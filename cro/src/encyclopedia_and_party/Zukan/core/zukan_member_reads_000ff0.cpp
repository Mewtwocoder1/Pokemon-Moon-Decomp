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

// File 0x000ff0, text +0x000e70.
extern "C" __value_in_regs LiveWords zukan_read_at_000ff0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 148);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001110, text +0x000f90.
extern "C" __value_in_regs LiveWords zukan_read_at_001110(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 48);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0011f4, text +0x001074.
extern "C" __value_in_regs LiveWords zukan_read_at_0011f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 160);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0012d4, text +0x001154.
extern "C" __value_in_regs LiveWords zukan_read_at_0012d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 324);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0012fc, text +0x00117c.
extern "C" __value_in_regs LiveWords zukan_read_at_0012fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 312);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001300, text +0x001180.
extern "C" __value_in_regs LiveWords zukan_read_at_001300(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001348, text +0x0011c8.
extern "C" __value_in_regs LiveWords zukan_read_at_001348(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001358, text +0x0011d8.
extern "C" __value_in_regs LiveWords zukan_read_at_001358(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 328);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0013b4, text +0x001234.
extern "C" __value_in_regs LiveWords zukan_read_at_0013b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 324);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0013f4, text +0x001274.
extern "C" __value_in_regs LiveWords zukan_read_at_0013f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 340);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001440, text +0x0012c0.
extern "C" __value_in_regs LiveWords zukan_read_at_001440(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 324);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001464, text +0x0012e4.
extern "C" __value_in_regs LiveWords zukan_read_at_001464(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 348);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001470, text +0x0012f0.
extern "C" __value_in_regs LiveWords zukan_read_at_001470(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 340);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001490, text +0x001310.
extern "C" __value_in_regs LiveWords zukan_read_at_001490(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 340);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00149c, text +0x00131c.
extern "C" __value_in_regs LiveWords zukan_read_at_00149c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned short *>(arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0014dc, text +0x00135c.
extern "C" __value_in_regs LiveWords zukan_read_at_0014dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 348);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0014e4, text +0x001364.
extern "C" __value_in_regs LiveWords zukan_read_at_0014e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_2 + saved_7);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001584, text +0x001404.
extern "C" __value_in_regs LiveWords zukan_read_at_001584(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 148);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0015ac, text +0x00142c.
extern "C" __value_in_regs LiveWords zukan_read_at_0015ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 308);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00160c, text +0x00148c.
extern "C" __value_in_regs LiveWords zukan_read_at_00160c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 340);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001610, text +0x001490.
extern "C" __value_in_regs LiveWords zukan_read_at_001610(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 348);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00161c, text +0x00149c.
extern "C" __value_in_regs LiveWords zukan_read_at_00161c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 348);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00175c, text +0x0015dc.
extern "C" __value_in_regs LiveWords zukan_read_at_00175c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 336);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001860, text +0x0016e0.
extern "C" __value_in_regs LiveWords zukan_read_at_001860(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 212);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001984, text +0x001804.
extern "C" __value_in_regs LiveWords zukan_read_at_001984(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 196);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001a1c, text +0x00189c.
extern "C" __value_in_regs LiveWords zukan_read_at_001a1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 184);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001a28, text +0x0018a8.
extern "C" __value_in_regs LiveWords zukan_read_at_001a28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 188);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001a64, text +0x0018e4.
extern "C" __value_in_regs LiveWords zukan_read_at_001a64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 168);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001a90, text +0x001910.
extern "C" __value_in_regs LiveWords zukan_read_at_001a90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 368);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001ad8, text +0x001958.
extern "C" __value_in_regs LiveWords zukan_read_at_001ad8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(saved_4 + 216);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001aec, text +0x00196c.
extern "C" __value_in_regs LiveWords zukan_read_at_001aec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_5 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001b28, text +0x0019a8.
extern "C" __value_in_regs LiveWords zukan_read_at_001b28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 360);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001df0, text +0x001c70.
extern "C" __value_in_regs LiveWords zukan_read_at_001df0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001df4, text +0x001c74.
extern "C" __value_in_regs LiveWords zukan_read_at_001df4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 17);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001ee4, text +0x001d64.
extern "C" __value_in_regs LiveWords zukan_read_at_001ee4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 48);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001f9c, text +0x001e1c.
extern "C" __value_in_regs LiveWords zukan_read_at_001f9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002168, text +0x001fe8.
extern "C" __value_in_regs LiveWords zukan_read_at_002168(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 216);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00219c, text +0x00201c.
extern "C" __value_in_regs LiveWords zukan_read_at_00219c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 320);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0021d4, text +0x002054.
extern "C" __value_in_regs LiveWords zukan_read_at_0021d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 332);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0021f0, text +0x002070.
extern "C" __value_in_regs LiveWords zukan_read_at_0021f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 328);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00220c, text +0x00208c.
extern "C" __value_in_regs LiveWords zukan_read_at_00220c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 292);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002248, text +0x0020c8.
extern "C" __value_in_regs LiveWords zukan_read_at_002248(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 36);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002258, text +0x0020d8.
extern "C" __value_in_regs LiveWords zukan_read_at_002258(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002280, text +0x002100.
extern "C" __value_in_regs LiveWords zukan_read_at_002280(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + (saved_4 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0022c0, text +0x002140.
extern "C" __value_in_regs LiveWords zukan_read_at_0022c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + (saved_4 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00247c, text +0x0022fc.
extern "C" __value_in_regs LiveWords zukan_read_at_00247c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 158);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0024ac, text +0x00232c.
extern "C" __value_in_regs LiveWords zukan_read_at_0024ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 158);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002500, text +0x002380.
extern "C" __value_in_regs LiveWords zukan_read_at_002500(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(saved_6 + 162);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002518, text +0x002398.
extern "C" __value_in_regs LiveWords zukan_read_at_002518(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_6 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002540, text +0x0023c0.
extern "C" __value_in_regs LiveWords zukan_read_at_002540(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(saved_5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002578, text +0x0023f8.
extern "C" __value_in_regs LiveWords zukan_read_at_002578(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0026e8, text +0x002568.
extern "C" __value_in_regs LiveWords zukan_read_at_0026e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + (saved_4 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00272c, text +0x0025ac.
extern "C" __value_in_regs LiveWords zukan_read_at_00272c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_6 + (saved_4 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002848, text +0x0026c8.
extern "C" __value_in_regs LiveWords zukan_read_at_002848(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00284c, text +0x0026cc.
extern "C" __value_in_regs LiveWords zukan_read_at_00284c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00293c, text +0x0027bc.
extern "C" __value_in_regs LiveWords zukan_read_at_00293c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_3 + 184);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002b84, text +0x002a04.
extern "C" __value_in_regs LiveWords zukan_read_at_002b84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(arg_0 + 168);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002b90, text +0x002a10.
extern "C" __value_in_regs LiveWords zukan_read_at_002b90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(arg_0 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002bac, text +0x002a2c.
extern "C" __value_in_regs LiveWords zukan_read_at_002bac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned *>(arg_0 + 168);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002bbc, text +0x002a3c.
extern "C" __value_in_regs LiveWords zukan_read_at_002bbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = *reinterpret_cast<const unsigned char *>(arg_2 + saved_5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002bc4, text +0x002a44.
extern "C" __value_in_regs LiveWords zukan_read_at_002bc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned *>(arg_0 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002be4, text +0x002a64.
extern "C" __value_in_regs LiveWords zukan_read_at_002be4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = *reinterpret_cast<const unsigned char *>(arg_2 + saved_5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002c08, text +0x002a88.
extern "C" __value_in_regs LiveWords zukan_read_at_002c08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002c10, text +0x002a90.
extern "C" __value_in_regs LiveWords zukan_read_at_002c10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002c18, text +0x002a98.
extern "C" __value_in_regs LiveWords zukan_read_at_002c18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned short *>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002c24, text +0x002aa4.
extern "C" __value_in_regs LiveWords zukan_read_at_002c24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002c2c, text +0x002aac.
extern "C" __value_in_regs LiveWords zukan_read_at_002c2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_2 + 7);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002c98, text +0x002b18.
extern "C" __value_in_regs LiveWords zukan_read_at_002c98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned char *>(arg_2 + arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d10, text +0x002b90.
extern "C" __value_in_regs LiveWords zukan_read_at_002d10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(saved_4 + 180);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d14, text +0x002b94.
extern "C" __value_in_regs LiveWords zukan_read_at_002d14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d18, text +0x002b98.
extern "C" __value_in_regs LiveWords zukan_read_at_002d18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d28, text +0x002ba8.
extern "C" __value_in_regs LiveWords zukan_read_at_002d28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d38, text +0x002bb8.
extern "C" __value_in_regs LiveWords zukan_read_at_002d38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 168);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d3c, text +0x002bbc.
extern "C" __value_in_regs LiveWords zukan_read_at_002d3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_3 + arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d7c, text +0x002bfc.
extern "C" __value_in_regs LiveWords zukan_read_at_002d7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d80, text +0x002c00.
extern "C" __value_in_regs LiveWords zukan_read_at_002d80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 168);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002d98, text +0x002c18.
extern "C" __value_in_regs LiveWords zukan_read_at_002d98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(saved_6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002da4, text +0x002c24.
extern "C" __value_in_regs LiveWords zukan_read_at_002da4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_1 + 7);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002e0c, text +0x002c8c.
extern "C" __value_in_regs LiveWords zukan_read_at_002e0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned char *>(arg_1 + arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002e5c, text +0x002cdc.
extern "C" __value_in_regs LiveWords zukan_read_at_002e5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned short *>(arg_0 + 172);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002e70, text +0x002cf0.
extern "C" __value_in_regs LiveWords zukan_read_at_002e70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(saved_4 + 180);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002e90, text +0x002d10.
extern "C" __value_in_regs LiveWords zukan_read_at_002e90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002e9c, text +0x002d1c.
extern "C" __value_in_regs LiveWords zukan_read_at_002e9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002ec8, text +0x002d48.
extern "C" __value_in_regs LiveWords zukan_read_at_002ec8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned short *>(arg_0 + 172);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002f30, text +0x002db0.
extern "C" __value_in_regs LiveWords zukan_read_at_002f30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002fa4, text +0x002e24.
extern "C" __value_in_regs LiveWords zukan_read_at_002fa4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002fa8, text +0x002e28.
extern "C" __value_in_regs LiveWords zukan_read_at_002fa8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_11 + saved_9);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002fd0, text +0x002e50.
extern "C" __value_in_regs LiveWords zukan_read_at_002fd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_11 + saved_9);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003030, text +0x002eb0.
extern "C" __value_in_regs LiveWords zukan_read_at_003030(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00303c, text +0x002ebc.
extern "C" __value_in_regs LiveWords zukan_read_at_00303c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_1 + arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003040, text +0x002ec0.
extern "C" __value_in_regs LiveWords zukan_read_at_003040(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0030a0, text +0x002f20.
extern "C" __value_in_regs LiveWords zukan_read_at_0030a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003338, text +0x0031b8.
extern "C" __value_in_regs LiveWords zukan_read_at_003338(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 320);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00336c, text +0x0031ec.
extern "C" __value_in_regs LiveWords zukan_read_at_00336c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_10 + (saved_6 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003388, text +0x003208.
extern "C" __value_in_regs LiveWords zukan_read_at_003388(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 243);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0033a0, text +0x003220.
extern "C" __value_in_regs LiveWords zukan_read_at_0033a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_1 + saved_7);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003570, text +0x0033f0.
extern "C" __value_in_regs LiveWords zukan_read_at_003570(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 240);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00357c, text +0x0033fc.
extern "C" __value_in_regs LiveWords zukan_read_at_00357c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_7 + 132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00369c, text +0x00351c.
extern "C" __value_in_regs LiveWords zukan_read_at_00369c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_7 + 220);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003710, text +0x003590.
extern "C" __value_in_regs LiveWords zukan_read_at_003710(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(arg_0 + 180);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003720, text +0x0035a0.
extern "C" __value_in_regs LiveWords zukan_read_at_003720(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_4 + 243);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003738, text +0x0035b8.
extern "C" __value_in_regs LiveWords zukan_read_at_003738(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 244);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00377c, text +0x0035fc.
extern "C" __value_in_regs LiveWords zukan_read_at_00377c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(saved_4 + 243);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003788, text +0x003608.
extern "C" __value_in_regs LiveWords zukan_read_at_003788(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_3 + arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0038a0, text +0x003720.
extern "C" __value_in_regs LiveWords zukan_read_at_0038a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0038c0, text +0x003740.
extern "C" __value_in_regs LiveWords zukan_read_at_0038c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_5 + 240);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0038d4, text +0x003754.
extern "C" __value_in_regs LiveWords zukan_read_at_0038d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_5 + 243);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003910, text +0x003790.
extern "C" __value_in_regs LiveWords zukan_read_at_003910(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 244);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00393c, text +0x0037bc.
extern "C" __value_in_regs LiveWords zukan_read_at_00393c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 243);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00394c, text +0x0037cc.
extern "C" __value_in_regs LiveWords zukan_read_at_00394c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0039e4, text +0x003864.
extern "C" __value_in_regs LiveWords zukan_read_at_0039e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 240);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003aa0, text +0x003920.
extern "C" __value_in_regs LiveWords zukan_read_at_003aa0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 304);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003b2c, text +0x0039ac.
extern "C" __value_in_regs LiveWords zukan_read_at_003b2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 232);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003bc0, text +0x003a40.
extern "C" __value_in_regs LiveWords zukan_read_at_003bc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(arg_0 + 548);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003cd4, text +0x003b54.
extern "C" __value_in_regs LiveWords zukan_read_at_003cd4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 188);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003cd8, text +0x003b58.
extern "C" __value_in_regs LiveWords zukan_read_at_003cd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003ddc, text +0x003c5c.
extern "C" __value_in_regs LiveWords zukan_read_at_003ddc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 220);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003e28, text +0x003ca8.
extern "C" __value_in_regs LiveWords zukan_read_at_003e28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 308);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00405c, text +0x003edc.
extern "C" __value_in_regs LiveWords zukan_read_at_00405c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004178, text +0x003ff8.
extern "C" __value_in_regs LiveWords zukan_read_at_004178(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned *>(arg_0 + 20);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00419c, text +0x00401c.
extern "C" __value_in_regs LiveWords zukan_read_at_00419c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned *>(arg_0 + 32);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0041c8, text +0x004048.
extern "C" __value_in_regs LiveWords zukan_read_at_0041c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 60);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0042b8, text +0x004138.
extern "C" __value_in_regs LiveWords zukan_read_at_0042b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_10 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0042d0, text +0x004150.
extern "C" __value_in_regs LiveWords zukan_read_at_0042d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_10 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0042e8, text +0x004168.
extern "C" __value_in_regs LiveWords zukan_read_at_0042e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_10 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004374, text +0x0041f4.
extern "C" __value_in_regs LiveWords zukan_read_at_004374(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 184);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00447c, text +0x0042fc.
extern "C" __value_in_regs LiveWords zukan_read_at_00447c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 256);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0044b4, text +0x004334.
extern "C" __value_in_regs LiveWords zukan_read_at_0044b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 480);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0044f4, text +0x004374.
extern "C" __value_in_regs LiveWords zukan_read_at_0044f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 252);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004554, text +0x0043d4.
extern "C" __value_in_regs LiveWords zukan_read_at_004554(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 161);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00459c, text +0x00441c.
extern "C" __value_in_regs LiveWords zukan_read_at_00459c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned *>(saved_5 + 40);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0045e0, text +0x004460.
extern "C" __value_in_regs LiveWords zukan_read_at_0045e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(saved_5 + 160);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0045f0, text +0x004470.
extern "C" __value_in_regs LiveWords zukan_read_at_0045f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(saved_5 + 161);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004728, text +0x0045a8.
extern "C" __value_in_regs LiveWords zukan_read_at_004728(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 162);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00473c, text +0x0045bc.
extern "C" __value_in_regs LiveWords zukan_read_at_00473c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004ac0, text +0x004940.
extern "C" __value_in_regs LiveWords zukan_read_at_004ac0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_5 + 160);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004b5c, text +0x0049dc.
extern "C" __value_in_regs LiveWords zukan_read_at_004b5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_5 + 162);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004b70, text +0x0049f0.
extern "C" __value_in_regs LiveWords zukan_read_at_004b70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004bc0, text +0x004a40.
extern "C" __value_in_regs LiveWords zukan_read_at_004bc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004bc4, text +0x004a44.
extern "C" __value_in_regs LiveWords zukan_read_at_004bc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c0c, text +0x004a8c.
extern "C" __value_in_regs LiveWords zukan_read_at_004c0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 161);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c34, text +0x004ab4.
extern "C" __value_in_regs LiveWords zukan_read_at_004c34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c50, text +0x004ad0.
extern "C" __value_in_regs LiveWords zukan_read_at_004c50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned *>(saved_4 + 40);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c84, text +0x004b04.
extern "C" __value_in_regs LiveWords zukan_read_at_004c84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_4 + 160);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c94, text +0x004b14.
extern "C" __value_in_regs LiveWords zukan_read_at_004c94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_4 + 161);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004cb4, text +0x004b34.
extern "C" __value_in_regs LiveWords zukan_read_at_004cb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 162);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004cd8, text +0x004b58.
extern "C" __value_in_regs LiveWords zukan_read_at_004cd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004cec, text +0x004b6c.
extern "C" __value_in_regs LiveWords zukan_read_at_004cec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d1c, text +0x004b9c.
extern "C" __value_in_regs LiveWords zukan_read_at_004d1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d40, text +0x004bc0.
extern "C" __value_in_regs LiveWords zukan_read_at_004d40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d50, text +0x004bd0.
extern "C" __value_in_regs LiveWords zukan_read_at_004d50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d60, text +0x004be0.
extern "C" __value_in_regs LiveWords zukan_read_at_004d60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 32);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d70, text +0x004bf0.
extern "C" __value_in_regs LiveWords zukan_read_at_004d70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 36);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d78, text +0x004bf8.
extern "C" __value_in_regs LiveWords zukan_read_at_004d78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 40);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d80, text +0x004c00.
extern "C" __value_in_regs LiveWords zukan_read_at_004d80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 44);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d90, text +0x004c10.
extern "C" __value_in_regs LiveWords zukan_read_at_004d90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 56);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d98, text +0x004c18.
extern "C" __value_in_regs LiveWords zukan_read_at_004d98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 60);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004da0, text +0x004c20.
extern "C" __value_in_regs LiveWords zukan_read_at_004da0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 64);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004da8, text +0x004c28.
extern "C" __value_in_regs LiveWords zukan_read_at_004da8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 52);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004db8, text +0x004c38.
extern "C" __value_in_regs LiveWords zukan_read_at_004db8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004dcc, text +0x004c4c.
extern "C" __value_in_regs LiveWords zukan_read_at_004dcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004e68, text +0x004ce8.
extern "C" __value_in_regs LiveWords zukan_read_at_004e68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004e78, text +0x004cf8.
extern "C" __value_in_regs LiveWords zukan_read_at_004e78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(saved_4 + 20);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004e7c, text +0x004cfc.
extern "C" __value_in_regs LiveWords zukan_read_at_004e7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(saved_6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004e88, text +0x004d08.
extern "C" __value_in_regs LiveWords zukan_read_at_004e88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 22);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004e8c, text +0x004d0c.
extern "C" __value_in_regs LiveWords zukan_read_at_004e8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_6 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004e98, text +0x004d18.
extern "C" __value_in_regs LiveWords zukan_read_at_004e98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 23);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004e9c, text +0x004d1c.
extern "C" __value_in_regs LiveWords zukan_read_at_004e9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_6 + 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004ea8, text +0x004d28.
extern "C" __value_in_regs LiveWords zukan_read_at_004ea8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const signed char *>(saved_4 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004eac, text +0x004d2c.
extern "C" __value_in_regs LiveWords zukan_read_at_004eac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const signed char *>(saved_6 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004eb8, text +0x004d38.
extern "C" __value_in_regs LiveWords zukan_read_at_004eb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const signed char *>(saved_4 + 25);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004ebc, text +0x004d3c.
extern "C" __value_in_regs LiveWords zukan_read_at_004ebc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const signed char *>(saved_6 + 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004ec8, text +0x004d48.
extern "C" __value_in_regs LiveWords zukan_read_at_004ec8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004ecc, text +0x004d4c.
extern "C" __value_in_regs LiveWords zukan_read_at_004ecc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004ef4, text +0x004d74.
extern "C" __value_in_regs LiveWords zukan_read_at_004ef4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(saved_5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004f04, text +0x004d84.
extern "C" __value_in_regs LiveWords zukan_read_at_004f04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_6 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004f14, text +0x004d94.
extern "C" __value_in_regs LiveWords zukan_read_at_004f14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_6 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004f58, text +0x004dd8.
extern "C" __value_in_regs LiveWords zukan_read_at_004f58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004fc8, text +0x004e48.
extern "C" __value_in_regs LiveWords zukan_read_at_004fc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004fec, text +0x004e6c.
extern "C" __value_in_regs LiveWords zukan_read_at_004fec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 168);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00500c, text +0x004e8c.
extern "C" __value_in_regs LiveWords zukan_read_at_00500c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 172);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00502c, text +0x004eac.
extern "C" __value_in_regs LiveWords zukan_read_at_00502c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00504c, text +0x004ecc.
extern "C" __value_in_regs LiveWords zukan_read_at_00504c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 180);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005080, text +0x004f00.
extern "C" __value_in_regs LiveWords zukan_read_at_005080(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005084, text +0x004f04.
extern "C" __value_in_regs LiveWords zukan_read_at_005084(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_1 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0050b8, text +0x004f38.
extern "C" __value_in_regs LiveWords zukan_read_at_0050b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 13);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0050cc, text +0x004f4c.
extern "C" __value_in_regs LiveWords zukan_read_at_0050cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 140);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0051d0, text +0x005050.
extern "C" __value_in_regs LiveWords zukan_read_at_0051d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_7 + 124);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0051e8, text +0x005068.
extern "C" __value_in_regs LiveWords zukan_read_at_0051e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0051f4, text +0x005074.
extern "C" __value_in_regs LiveWords zukan_read_at_0051f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0052b4, text +0x005134.
extern "C" __value_in_regs LiveWords zukan_read_at_0052b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_1 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005304, text +0x005184.
extern "C" __value_in_regs LiveWords zukan_read_at_005304(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0053dc, text +0x00525c.
extern "C" __value_in_regs LiveWords zukan_read_at_0053dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0053e0, text +0x005260.
extern "C" __value_in_regs LiveWords zukan_read_at_0053e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_6 + (saved_4 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0053fc, text +0x00527c.
extern "C" __value_in_regs LiveWords zukan_read_at_0053fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 36);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005414, text +0x005294.
extern "C" __value_in_regs LiveWords zukan_read_at_005414(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005470, text +0x0052f0.
extern "C" __value_in_regs LiveWords zukan_read_at_005470(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 56);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0054bc, text +0x00533c.
extern "C" __value_in_regs LiveWords zukan_read_at_0054bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + (saved_6 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0054c4, text +0x005344.
extern "C" __value_in_regs LiveWords zukan_read_at_0054c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_5 + 32);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00551c, text +0x00539c.
extern "C" __value_in_regs LiveWords zukan_read_at_00551c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_1 + (saved_7 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005548, text +0x0053c8.
extern "C" __value_in_regs LiveWords zukan_read_at_005548(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 56);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00555c, text +0x0053dc.
extern "C" __value_in_regs LiveWords zukan_read_at_00555c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + (saved_6 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005564, text +0x0053e4.
extern "C" __value_in_regs LiveWords zukan_read_at_005564(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + (saved_7 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005580, text +0x005400.
extern "C" __value_in_regs LiveWords zukan_read_at_005580(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_1 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0055b8, text +0x005438.
extern "C" __value_in_regs LiveWords zukan_read_at_0055b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 36);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0055e8, text +0x005468.
extern "C" __value_in_regs LiveWords zukan_read_at_0055e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + (saved_8 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0055f0, text +0x005470.
extern "C" __value_in_regs LiveWords zukan_read_at_0055f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + saved_6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0055fc, text +0x00547c.
extern "C" __value_in_regs LiveWords zukan_read_at_0055fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_1 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005660, text +0x0054e0.
extern "C" __value_in_regs LiveWords zukan_read_at_005660(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 100);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005678, text +0x0054f8.
extern "C" __value_in_regs LiveWords zukan_read_at_005678(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned *>(saved_5 + 104);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00567c, text +0x0054fc.
extern "C" __value_in_regs LiveWords zukan_read_at_00567c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0056b0, text +0x005530.
extern "C" __value_in_regs LiveWords zukan_read_at_0056b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 108);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0056b8, text +0x005538.
extern "C" __value_in_regs LiveWords zukan_read_at_0056b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 104);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0056cc, text +0x00554c.
extern "C" __value_in_regs LiveWords zukan_read_at_0056cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + (saved_4 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00571c, text +0x00559c.
extern "C" __value_in_regs LiveWords zukan_read_at_00571c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 116);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005784, text +0x005604.
extern "C" __value_in_regs LiveWords zukan_read_at_005784(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0057b4, text +0x005634.
extern "C" __value_in_regs LiveWords zukan_read_at_0057b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 76);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00589c, text +0x00571c.
extern "C" __value_in_regs LiveWords zukan_read_at_00589c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 84);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005918, text +0x005798.
extern "C" __value_in_regs LiveWords zukan_read_at_005918(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 92);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005930, text +0x0057b0.
extern "C" __value_in_regs LiveWords zukan_read_at_005930(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 88);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005970, text +0x0057f0.
extern "C" __value_in_regs LiveWords zukan_read_at_005970(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 100);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005984, text +0x005804.
extern "C" __value_in_regs LiveWords zukan_read_at_005984(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 104);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0059d0, text +0x005850.
extern "C" __value_in_regs LiveWords zukan_read_at_0059d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 108);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0059e0, text +0x005860.
extern "C" __value_in_regs LiveWords zukan_read_at_0059e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + (saved_6 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005b04, text +0x005984.
extern "C" __value_in_regs LiveWords zukan_read_at_005b04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + (saved_5 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005b08, text +0x005988.
extern "C" __value_in_regs LiveWords zukan_read_at_005b08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_7 + (saved_5 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005b44, text +0x0059c4.
extern "C" __value_in_regs LiveWords zukan_read_at_005b44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 108);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005b48, text +0x0059c8.
extern "C" __value_in_regs LiveWords zukan_read_at_005b48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 56);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005b4c, text +0x0059cc.
extern "C" __value_in_regs LiveWords zukan_read_at_005b4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_3 + (arg_0 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005b50, text +0x0059d0.
extern "C" __value_in_regs LiveWords zukan_read_at_005b50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_2 + (saved_11 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005b64, text +0x0059e4.
extern "C" __value_in_regs LiveWords zukan_read_at_005b64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + saved_8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005d9c, text +0x005c1c.
extern "C" __value_in_regs LiveWords zukan_read_at_005d9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 116);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005e14, text +0x005c94.
extern "C" __value_in_regs LiveWords zukan_read_at_005e14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 56);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005e24, text +0x005ca4.
extern "C" __value_in_regs LiveWords zukan_read_at_005e24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + saved_6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005e28, text +0x005ca8.
extern "C" __value_in_regs LiveWords zukan_read_at_005e28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005e2c, text +0x005cac.
extern "C" __value_in_regs LiveWords zukan_read_at_005e2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005e48, text +0x005cc8.
extern "C" __value_in_regs LiveWords zukan_read_at_005e48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + (saved_8 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005f34, text +0x005db4.
extern "C" __value_in_regs LiveWords zukan_read_at_005f34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 116);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005f68, text +0x005de8.
extern "C" __value_in_regs LiveWords zukan_read_at_005f68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 116);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005ff4, text +0x005e74.
extern "C" __value_in_regs LiveWords zukan_read_at_005ff4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00602c, text +0x005eac.
extern "C" __value_in_regs LiveWords zukan_read_at_00602c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 96);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0060e8, text +0x005f68.
extern "C" __value_in_regs LiveWords zukan_read_at_0060e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 92);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00616c, text +0x005fec.
extern "C" __value_in_regs LiveWords zukan_read_at_00616c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006178, text +0x005ff8.
extern "C" __value_in_regs LiveWords zukan_read_at_006178(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_2 + 20);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00617c, text +0x005ffc.
extern "C" __value_in_regs LiveWords zukan_read_at_00617c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0061e8, text +0x006068.
extern "C" __value_in_regs LiveWords zukan_read_at_0061e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 88);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00622c, text +0x0060ac.
extern "C" __value_in_regs LiveWords zukan_read_at_00622c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006268, text +0x0060e8.
extern "C" __value_in_regs LiveWords zukan_read_at_006268(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 60);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006428, text +0x0062a8.
extern "C" __value_in_regs LiveWords zukan_read_at_006428(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006440, text +0x0062c0.
extern "C" __value_in_regs LiveWords zukan_read_at_006440(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006470, text +0x0062f0.
extern "C" __value_in_regs LiveWords zukan_read_at_006470(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006560, text +0x0063e0.
extern "C" __value_in_regs LiveWords zukan_read_at_006560(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned char *>(arg_1 + 116);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00656c, text +0x0063ec.
extern "C" __value_in_regs LiveWords zukan_read_at_00656c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_6 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006580, text +0x006400.
extern "C" __value_in_regs LiveWords zukan_read_at_006580(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_7 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006730, text +0x0065b0.
extern "C" __value_in_regs LiveWords zukan_read_at_006730(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_5 + 396);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006738, text +0x0065b8.
extern "C" __value_in_regs LiveWords zukan_read_at_006738(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 384);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006784, text +0x006604.
extern "C" __value_in_regs LiveWords zukan_read_at_006784(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0067c4, text +0x006644.
extern "C" __value_in_regs LiveWords zukan_read_at_0067c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 160);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00682c, text +0x0066ac.
extern "C" __value_in_regs LiveWords zukan_read_at_00682c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_8 + 220);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006864, text +0x0066e4.
extern "C" __value_in_regs LiveWords zukan_read_at_006864(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + (saved_7 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006870, text +0x0066f0.
extern "C" __value_in_regs LiveWords zukan_read_at_006870(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_11 + saved_7);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0068e0, text +0x006760.
extern "C" __value_in_regs LiveWords zukan_read_at_0068e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_11 + saved_7);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0068e8, text +0x006768.
extern "C" __value_in_regs LiveWords zukan_read_at_0068e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_1 + arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006908, text +0x006788.
extern "C" __value_in_regs LiveWords zukan_read_at_006908(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 52);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006924, text +0x0067a4.
extern "C" __value_in_regs LiveWords zukan_read_at_006924(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_1 + arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006940, text +0x0067c0.
extern "C" __value_in_regs LiveWords zukan_read_at_006940(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 48);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006960, text +0x0067e0.
extern "C" __value_in_regs LiveWords zukan_read_at_006960(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 44);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006994, text +0x006814.
extern "C" __value_in_regs LiveWords zukan_read_at_006994(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 220);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0069a4, text +0x006824.
extern "C" __value_in_regs LiveWords zukan_read_at_0069a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_8 + (saved_6 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0069fc, text +0x00687c.
extern "C" __value_in_regs LiveWords zukan_read_at_0069fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_7 + (saved_4 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006a04, text +0x006884.
extern "C" __value_in_regs LiveWords zukan_read_at_006a04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_8 + (saved_4 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006c00, text +0x006a80.
extern "C" __value_in_regs LiveWords zukan_read_at_006c00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned *>(saved_4 + 216);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006c14, text +0x006a94.
extern "C" __value_in_regs LiveWords zukan_read_at_006c14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006c58, text +0x006ad8.
extern "C" __value_in_regs LiveWords zukan_read_at_006c58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 409);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006ce0, text +0x006b60.
extern "C" __value_in_regs LiveWords zukan_read_at_006ce0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_5 + 388);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006ce4, text +0x006b64.
extern "C" __value_in_regs LiveWords zukan_read_at_006ce4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_5 + 132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006d84, text +0x006c04.
extern "C" __value_in_regs LiveWords zukan_read_at_006d84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 396);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006e04, text +0x006c84.
extern "C" __value_in_regs LiveWords zukan_read_at_006e04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned *>(saved_5 + 216);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006e3c, text +0x006cbc.
extern "C" __value_in_regs LiveWords zukan_read_at_006e3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 400);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006e4c, text +0x006ccc.
extern "C" __value_in_regs LiveWords zukan_read_at_006e4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 304);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006fa0, text +0x006e20.
extern "C" __value_in_regs LiveWords zukan_read_at_006fa0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 380);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006fc0, text +0x006e40.
extern "C" __value_in_regs LiveWords zukan_read_at_006fc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 404);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007000, text +0x006e80.
extern "C" __value_in_regs LiveWords zukan_read_at_007000(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 409);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00707c, text +0x006efc.
extern "C" __value_in_regs LiveWords zukan_read_at_00707c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 401);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00729c, text +0x00711c.
extern "C" __value_in_regs LiveWords zukan_read_at_00729c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 372);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007380, text +0x007200.
extern "C" __value_in_regs LiveWords zukan_read_at_007380(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 408);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00766c, text +0x0074ec.
extern "C" __value_in_regs LiveWords zukan_read_at_00766c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 212);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0076fc, text +0x00757c.
extern "C" __value_in_regs LiveWords zukan_read_at_0076fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 - 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007868, text +0x0076e8.
extern "C" __value_in_regs LiveWords zukan_read_at_007868(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + 44);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0079b4, text +0x007834.
extern "C" __value_in_regs LiveWords zukan_read_at_0079b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 296);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007a6c, text +0x0078ec.
extern "C" __value_in_regs LiveWords zukan_read_at_007a6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 404);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007ad0, text +0x007950.
extern "C" __value_in_regs LiveWords zukan_read_at_007ad0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 396);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007bc4, text +0x007a44.
extern "C" __value_in_regs LiveWords zukan_read_at_007bc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_1 + (arg_0 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007bd8, text +0x007a58.
extern "C" __value_in_regs LiveWords zukan_read_at_007bd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned *>(arg_0 + 868);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007be4, text +0x007a64.
extern "C" __value_in_regs LiveWords zukan_read_at_007be4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 1084);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c84, text +0x007b04.
extern "C" __value_in_regs LiveWords zukan_read_at_007c84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 220);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c94, text +0x007b14.
extern "C" __value_in_regs LiveWords zukan_read_at_007c94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_5 + 61);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007d7c, text +0x007bfc.
extern "C" __value_in_regs LiveWords zukan_read_at_007d7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 1080);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007d9c, text +0x007c1c.
extern "C" __value_in_regs LiveWords zukan_read_at_007d9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(saved_4 + 868);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007e8c, text +0x007d0c.
extern "C" __value_in_regs LiveWords zukan_read_at_007e8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 800);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007eb0, text +0x007d30.
extern "C" __value_in_regs LiveWords zukan_read_at_007eb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 804);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007f64, text +0x007de4.
extern "C" __value_in_regs LiveWords zukan_read_at_007f64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 220);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007f80, text +0x007e00.
extern "C" __value_in_regs LiveWords zukan_read_at_007f80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 800);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007fa0, text +0x007e20.
extern "C" __value_in_regs LiveWords zukan_read_at_007fa0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 220);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007fa8, text +0x007e28.
extern "C" __value_in_regs LiveWords zukan_read_at_007fa8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 804);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007fb4, text +0x007e34.
extern "C" __value_in_regs LiveWords zukan_read_at_007fb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned char *>(arg_0 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007ff8, text +0x007e78.
extern "C" __value_in_regs LiveWords zukan_read_at_007ff8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_0 + 1085);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0080a8, text +0x007f28.
extern "C" __value_in_regs LiveWords zukan_read_at_0080a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 748);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0080c0, text +0x007f40.
extern "C" __value_in_regs LiveWords zukan_read_at_0080c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 748);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0080dc, text +0x007f5c.
extern "C" __value_in_regs LiveWords zukan_read_at_0080dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 748);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008104, text +0x007f84.
extern "C" __value_in_regs LiveWords zukan_read_at_008104(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_1 + 976);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008108, text +0x007f88.
extern "C" __value_in_regs LiveWords zukan_read_at_008108(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + 880);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008140, text +0x007fc0.
extern "C" __value_in_regs LiveWords zukan_read_at_008140(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 284);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0081a4, text +0x008024.
extern "C" __value_in_regs LiveWords zukan_read_at_0081a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 272);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00822c, text +0x0080ac.
extern "C" __value_in_regs LiveWords zukan_read_at_00822c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 816);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008250, text +0x0080d0.
extern "C" __value_in_regs LiveWords zukan_read_at_008250(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 812);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008370, text +0x0081f0.
extern "C" __value_in_regs LiveWords zukan_read_at_008370(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00846c, text +0x0082ec.
extern "C" __value_in_regs LiveWords zukan_read_at_00846c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 836);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0084c4, text +0x008344.
extern "C" __value_in_regs LiveWords zukan_read_at_0084c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 840);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00851c, text +0x00839c.
extern "C" __value_in_regs LiveWords zukan_read_at_00851c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 844);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008680, text +0x008500.
extern "C" __value_in_regs LiveWords zukan_read_at_008680(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_1 + 884);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008690, text +0x008510.
extern "C" __value_in_regs LiveWords zukan_read_at_008690(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 292);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008694, text +0x008514.
extern "C" __value_in_regs LiveWords zukan_read_at_008694(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 824);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0086c4, text +0x008544.
extern "C" __value_in_regs LiveWords zukan_read_at_0086c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 288);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008760, text +0x0085e0.
extern "C" __value_in_regs LiveWords zukan_read_at_008760(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned *>(arg_1 + 296);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0087f0, text +0x008670.
extern "C" __value_in_regs LiveWords zukan_read_at_0087f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 880);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00884c, text +0x0086cc.
extern "C" __value_in_regs LiveWords zukan_read_at_00884c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned *>(arg_0 + 760);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0089e4, text +0x008864.
extern "C" __value_in_regs LiveWords zukan_read_at_0089e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(arg_0 + 172);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0089ec, text +0x00886c.
extern "C" __value_in_regs LiveWords zukan_read_at_0089ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0089f0, text +0x008870.
extern "C" __value_in_regs LiveWords zukan_read_at_0089f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(arg_0 + 160);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008a08, text +0x008888.
extern "C" __value_in_regs LiveWords zukan_read_at_008a08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_7);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008a24, text +0x0088a4.
extern "C" __value_in_regs LiveWords zukan_read_at_008a24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008a38, text +0x0088b8.
extern "C" __value_in_regs LiveWords zukan_read_at_008a38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(saved_5 + 52);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008a4c, text +0x0088cc.
extern "C" __value_in_regs LiveWords zukan_read_at_008a4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 1080);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008a50, text +0x0088d0.
extern "C" __value_in_regs LiveWords zukan_read_at_008a50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008a8c, text +0x00890c.
extern "C" __value_in_regs LiveWords zukan_read_at_008a8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 1072);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008a9c, text +0x00891c.
extern "C" __value_in_regs LiveWords zukan_read_at_008a9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + 168);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008aa0, text +0x008920.
extern "C" __value_in_regs LiveWords zukan_read_at_008aa0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_2 + arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008b5c, text +0x0089dc.
extern "C" __value_in_regs LiveWords zukan_read_at_008b5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 856);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008c14, text +0x008a94.
extern "C" __value_in_regs LiveWords zukan_read_at_008c14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 864);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008ca8, text +0x008b28.
extern "C" __value_in_regs LiveWords zukan_read_at_008ca8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 1085);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008cb8, text +0x008b38.
extern "C" __value_in_regs LiveWords zukan_read_at_008cb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 868);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008cc4, text +0x008b44.
extern "C" __value_in_regs LiveWords zukan_read_at_008cc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 60);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008cfc, text +0x008b7c.
extern "C" __value_in_regs LiveWords zukan_read_at_008cfc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_5 + 60);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008df4, text +0x008c74.
extern "C" __value_in_regs LiveWords zukan_read_at_008df4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 876);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008df8, text +0x008c78.
extern "C" __value_in_regs LiveWords zukan_read_at_008df8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const signed char *>(arg_0 + 9);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008e60, text +0x008ce0.
extern "C" __value_in_regs LiveWords zukan_read_at_008e60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 872);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008f7c, text +0x008dfc.
extern "C" __value_in_regs LiveWords zukan_read_at_008f7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 828);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008fc0, text +0x008e40.
extern "C" __value_in_regs LiveWords zukan_read_at_008fc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 844);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008ff0, text +0x008e70.
extern "C" __value_in_regs LiveWords zukan_read_at_008ff0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const signed char *>(arg_0 + saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009658, text +0x0094d8.
extern "C" __value_in_regs LiveWords zukan_read_at_009658(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_6 + 60);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009774, text +0x0095f4.
extern "C" __value_in_regs LiveWords zukan_read_at_009774(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 836);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009790, text +0x009610.
extern "C" __value_in_regs LiveWords zukan_read_at_009790(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 840);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0097c8, text +0x009648.
extern "C" __value_in_regs LiveWords zukan_read_at_0097c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 828);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009850, text +0x0096d0.
extern "C" __value_in_regs LiveWords zukan_read_at_009850(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 1080);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00986c, text +0x0096ec.
extern "C" __value_in_regs LiveWords zukan_read_at_00986c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 1072);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0098a8, text +0x009728.
extern "C" __value_in_regs LiveWords zukan_read_at_0098a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const signed char *>(arg_1 + saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00997c, text +0x0097fc.
extern "C" __value_in_regs LiveWords zukan_read_at_00997c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_1 + 18);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0099e0, text +0x009860.
extern "C" __value_in_regs LiveWords zukan_read_at_0099e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = *reinterpret_cast<const unsigned char *>(saved_9 + 18);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009a98, text +0x009918.
extern "C" __value_in_regs LiveWords zukan_read_at_009a98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned char *>(saved_5 + 18);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009af4, text +0x009974.
extern "C" __value_in_regs LiveWords zukan_read_at_009af4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_10 = *reinterpret_cast<const unsigned char *>(saved_10 + 18);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009b84, text +0x009a04.
extern "C" __value_in_regs LiveWords zukan_read_at_009b84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_4 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009bb0, text +0x009a30.
extern "C" __value_in_regs LiveWords zukan_read_at_009bb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = *reinterpret_cast<const unsigned char *>(saved_11 + 18);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009bdc, text +0x009a5c.
extern "C" __value_in_regs LiveWords zukan_read_at_009bdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_4 + 13);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x009e5c, text +0x009cdc.
extern "C" __value_in_regs LiveWords zukan_read_at_009e5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_2 + 18);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a0ac, text +0x009f2c.
extern "C" __value_in_regs LiveWords zukan_read_at_00a0ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_3 + 18);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a10c, text +0x009f8c.
extern "C" __value_in_regs LiveWords zukan_read_at_00a10c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_1 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a180, text +0x00a000.
extern "C" __value_in_regs LiveWords zukan_read_at_00a180(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a188, text +0x00a008.
extern "C" __value_in_regs LiveWords zukan_read_at_00a188(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a1bc, text +0x00a03c.
extern "C" __value_in_regs LiveWords zukan_read_at_00a1bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 29);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a1fc, text +0x00a07c.
extern "C" __value_in_regs LiveWords zukan_read_at_00a1fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 36);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a200, text +0x00a080.
extern "C" __value_in_regs LiveWords zukan_read_at_00a200(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a218, text +0x00a098.
extern "C" __value_in_regs LiveWords zukan_read_at_00a218(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 20);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a258, text +0x00a0d8.
extern "C" __value_in_regs LiveWords zukan_read_at_00a258(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a2c4, text +0x00a144.
extern "C" __value_in_regs LiveWords zukan_read_at_00a2c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 32);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a2f8, text +0x00a178.
extern "C" __value_in_regs LiveWords zukan_read_at_00a2f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 14);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a304, text +0x00a184.
extern "C" __value_in_regs LiveWords zukan_read_at_00a304(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a324, text +0x00a1a4.
extern "C" __value_in_regs LiveWords zukan_read_at_00a324(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_0 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a378, text +0x00a1f8.
extern "C" __value_in_regs LiveWords zukan_read_at_00a378(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned *>(arg_1 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a3a4, text +0x00a224.
extern "C" __value_in_regs LiveWords zukan_read_at_00a3a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 18);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a3b8, text +0x00a238.
extern "C" __value_in_regs LiveWords zukan_read_at_00a3b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 74);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a3e8, text +0x00a268.
extern "C" __value_in_regs LiveWords zukan_read_at_00a3e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_1 + 74);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a3f4, text +0x00a274.
extern "C" __value_in_regs LiveWords zukan_read_at_00a3f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_1 + 75);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a4c0, text +0x00a340.
extern "C" __value_in_regs LiveWords zukan_read_at_00a4c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned char *>(saved_4 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a690, text +0x00a510.
extern "C" __value_in_regs LiveWords zukan_read_at_00a690(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 14);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a69c, text +0x00a51c.
extern "C" __value_in_regs LiveWords zukan_read_at_00a69c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a6dc, text +0x00a55c.
extern "C" __value_in_regs LiveWords zukan_read_at_00a6dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 76);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a6fc, text +0x00a57c.
extern "C" __value_in_regs LiveWords zukan_read_at_00a6fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 808);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a71c, text +0x00a59c.
extern "C" __value_in_regs LiveWords zukan_read_at_00a71c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 804);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a7a0, text +0x00a620.
extern "C" __value_in_regs LiveWords zukan_read_at_00a7a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 120);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a8b0, text +0x00a730.
extern "C" __value_in_regs LiveWords zukan_read_at_00a8b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 128);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a8cc, text +0x00a74c.
extern "C" __value_in_regs LiveWords zukan_read_at_00a8cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 124);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00a91c, text +0x00a79c.
extern "C" __value_in_regs LiveWords zukan_read_at_00a91c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 112);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00aaa8, text +0x00a928.
extern "C" __value_in_regs LiveWords zukan_read_at_00aaa8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 128);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00abec, text +0x00aa6c.
extern "C" __value_in_regs LiveWords zukan_read_at_00abec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ac40, text +0x00aac0.
extern "C" __value_in_regs LiveWords zukan_read_at_00ac40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00aca0, text +0x00ab20.
extern "C" __value_in_regs LiveWords zukan_read_at_00aca0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 9);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ae0c, text +0x00ac8c.
extern "C" __value_in_regs LiveWords zukan_read_at_00ae0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 216);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00aed0, text +0x00ad50.
extern "C" __value_in_regs LiveWords zukan_read_at_00aed0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_5 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00aee0, text +0x00ad60.
extern "C" __value_in_regs LiveWords zukan_read_at_00aee0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_6 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00af74, text +0x00adf4.
extern "C" __value_in_regs LiveWords zukan_read_at_00af74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned short *>(arg_0 + 172);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00af78, text +0x00adf8.
extern "C" __value_in_regs LiveWords zukan_read_at_00af78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned short *>(arg_0 + 156);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00aff8, text +0x00ae78.
extern "C" __value_in_regs LiveWords zukan_read_at_00aff8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 188);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b054, text +0x00aed4.
extern "C" __value_in_regs LiveWords zukan_read_at_00b054(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 208);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b0a0, text +0x00af20.
extern "C" __value_in_regs LiveWords zukan_read_at_00b0a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(saved_4 + 212);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b120, text +0x00afa0.
extern "C" __value_in_regs LiveWords zukan_read_at_00b120(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 216);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b1cc, text +0x00b04c.
extern "C" __value_in_regs LiveWords zukan_read_at_00b1cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 200);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b1d8, text +0x00b058.
extern "C" __value_in_regs LiveWords zukan_read_at_00b1d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 204);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b22c, text +0x00b0ac.
extern "C" __value_in_regs LiveWords zukan_read_at_00b22c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(arg_1 + 172);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b240, text +0x00b0c0.
extern "C" __value_in_regs LiveWords zukan_read_at_00b240(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 280);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b244, text +0x00b0c4.
extern "C" __value_in_regs LiveWords zukan_read_at_00b244(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 844);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b278, text +0x00b0f8.
extern "C" __value_in_regs LiveWords zukan_read_at_00b278(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 276);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b3cc, text +0x00b24c.
extern "C" __value_in_regs LiveWords zukan_read_at_00b3cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 272);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b3e4, text +0x00b264.
extern "C" __value_in_regs LiveWords zukan_read_at_00b3e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 216);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b404, text +0x00b284.
extern "C" __value_in_regs LiveWords zukan_read_at_00b404(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_10);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b440, text +0x00b2c0.
extern "C" __value_in_regs LiveWords zukan_read_at_00b440(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 848);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b4a8, text +0x00b328.
extern "C" __value_in_regs LiveWords zukan_read_at_00b4a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 840);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b4c8, text +0x00b348.
extern "C" __value_in_regs LiveWords zukan_read_at_00b4c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned *>(saved_5 + 212);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b530, text +0x00b3b0.
extern "C" __value_in_regs LiveWords zukan_read_at_00b530(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 868);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b534, text +0x00b3b4.
extern "C" __value_in_regs LiveWords zukan_read_at_00b534(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const signed char *>(arg_0 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}
#endif
