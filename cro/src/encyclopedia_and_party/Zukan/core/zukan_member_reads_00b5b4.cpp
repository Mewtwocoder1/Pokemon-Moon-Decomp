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

// File 0x00b5b4, text +0x00b434.
extern "C" __value_in_regs LiveWords zukan_read_at_00b5b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 864);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b63c, text +0x00b4bc.
extern "C" __value_in_regs LiveWords zukan_read_at_00b63c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 736);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b640, text +0x00b4c0.
extern "C" __value_in_regs LiveWords zukan_read_at_00b640(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_5 + 216);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b65c, text +0x00b4dc.
extern "C" __value_in_regs LiveWords zukan_read_at_00b65c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_11 = *reinterpret_cast<const unsigned *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b664, text +0x00b4e4.
extern "C" __value_in_regs LiveWords zukan_read_at_00b664(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned *>(arg_1 + (saved_8 << 5));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b6c0, text +0x00b540.
extern "C" __value_in_regs LiveWords zukan_read_at_00b6c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 40);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b740, text +0x00b5c0.
extern "C" __value_in_regs LiveWords zukan_read_at_00b740(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned *>(arg_0 + 32);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b764, text +0x00b5e4.
extern "C" __value_in_regs LiveWords zukan_read_at_00b764(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_1 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b768, text +0x00b5e8.
extern "C" __value_in_regs LiveWords zukan_read_at_00b768(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_1 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b7d4, text +0x00b654.
extern "C" __value_in_regs LiveWords zukan_read_at_00b7d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_10 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b808, text +0x00b688.
extern "C" __value_in_regs LiveWords zukan_read_at_00b808(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_10 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b820, text +0x00b6a0.
extern "C" __value_in_regs LiveWords zukan_read_at_00b820(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b838, text +0x00b6b8.
extern "C" __value_in_regs LiveWords zukan_read_at_00b838(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_7);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b858, text +0x00b6d8.
extern "C" __value_in_regs LiveWords zukan_read_at_00b858(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b878, text +0x00b6f8.
extern "C" __value_in_regs LiveWords zukan_read_at_00b878(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b96c, text +0x00b7ec.
extern "C" __value_in_regs LiveWords zukan_read_at_00b96c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const short *>(saved_10 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00b9e8, text +0x00b868.
extern "C" __value_in_regs LiveWords zukan_read_at_00b9e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 20);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bc04, text +0x00ba84.
extern "C" __value_in_regs LiveWords zukan_read_at_00bc04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bd20, text +0x00bba0.
extern "C" __value_in_regs LiveWords zukan_read_at_00bd20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 208);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bd9c, text +0x00bc1c.
extern "C" __value_in_regs LiveWords zukan_read_at_00bd9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned short *>(arg_0 + 172);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bdc0, text +0x00bc40.
extern "C" __value_in_regs LiveWords zukan_read_at_00bdc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bdd8, text +0x00bc58.
extern "C" __value_in_regs LiveWords zukan_read_at_00bdd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 196);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00bed0, text +0x00bd50.
extern "C" __value_in_regs LiveWords zukan_read_at_00bed0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(saved_4 + 216);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c0f8, text +0x00bf78.
extern "C" __value_in_regs LiveWords zukan_read_at_00c0f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 860);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c154, text +0x00bfd4.
extern "C" __value_in_regs LiveWords zukan_read_at_00c154(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(arg_1 + 180);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c158, text +0x00bfd8.
extern "C" __value_in_regs LiveWords zukan_read_at_00c158(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_1 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c15c, text +0x00bfdc.
extern "C" __value_in_regs LiveWords zukan_read_at_00c15c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c170, text +0x00bff0.
extern "C" __value_in_regs LiveWords zukan_read_at_00c170(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const short *>(arg_0 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c2a0, text +0x00c120.
extern "C" __value_in_regs LiveWords zukan_read_at_00c2a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 280);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c320, text +0x00c1a0.
extern "C" __value_in_regs LiveWords zukan_read_at_00c320(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 184);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c550, text +0x00c3d0.
extern "C" __value_in_regs LiveWords zukan_read_at_00c550(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 856);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c604, text +0x00c484.
extern "C" __value_in_regs LiveWords zukan_read_at_00c604(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 160);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c660, text +0x00c4e0.
extern "C" __value_in_regs LiveWords zukan_read_at_00c660(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 224);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c664, text +0x00c4e4.
extern "C" __value_in_regs LiveWords zukan_read_at_00c664(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const signed char *>(arg_0 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c688, text +0x00c508.
extern "C" __value_in_regs LiveWords zukan_read_at_00c688(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 224);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c69c, text +0x00c51c.
extern "C" __value_in_regs LiveWords zukan_read_at_00c69c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 232);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c6f4, text +0x00c574.
extern "C" __value_in_regs LiveWords zukan_read_at_00c6f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 212);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c6f8, text +0x00c578.
extern "C" __value_in_regs LiveWords zukan_read_at_00c6f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_1 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c704, text +0x00c584.
extern "C" __value_in_regs LiveWords zukan_read_at_00c704(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 236);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c710, text +0x00c590.
extern "C" __value_in_regs LiveWords zukan_read_at_00c710(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_2 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c718, text +0x00c598.
extern "C" __value_in_regs LiveWords zukan_read_at_00c718(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + 36);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c728, text +0x00c5a8.
extern "C" __value_in_regs LiveWords zukan_read_at_00c728(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + 32);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c738, text +0x00c5b8.
extern "C" __value_in_regs LiveWords zukan_read_at_00c738(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 236);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c740, text +0x00c5c0.
extern "C" __value_in_regs LiveWords zukan_read_at_00c740(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c750, text +0x00c5d0.
extern "C" __value_in_regs LiveWords zukan_read_at_00c750(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_2 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c810, text +0x00c690.
extern "C" __value_in_regs LiveWords zukan_read_at_00c810(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 220);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c948, text +0x00c7c8.
extern "C" __value_in_regs LiveWords zukan_read_at_00c948(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 228);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c954, text +0x00c7d4.
extern "C" __value_in_regs LiveWords zukan_read_at_00c954(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const signed char *>(arg_0 + 30);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c958, text +0x00c7d8.
extern "C" __value_in_regs LiveWords zukan_read_at_00c958(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const signed char *>(arg_0 + 29);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c988, text +0x00c808.
extern "C" __value_in_regs LiveWords zukan_read_at_00c988(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 228);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00c9fc, text +0x00c87c.
extern "C" __value_in_regs LiveWords zukan_read_at_00c9fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 32);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ca04, text +0x00c884.
extern "C" __value_in_regs LiveWords zukan_read_at_00ca04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 36);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ca0c, text +0x00c88c.
extern "C" __value_in_regs LiveWords zukan_read_at_00ca0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 40);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ca28, text +0x00c8a8.
extern "C" __value_in_regs LiveWords zukan_read_at_00ca28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 236);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ca30, text +0x00c8b0.
extern "C" __value_in_regs LiveWords zukan_read_at_00ca30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + (arg_3 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ca40, text +0x00c8c0.
extern "C" __value_in_regs LiveWords zukan_read_at_00ca40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 60);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ca44, text +0x00c8c4.
extern "C" __value_in_regs LiveWords zukan_read_at_00ca44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + (arg_2 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cc64, text +0x00cae4.
extern "C" __value_in_regs LiveWords zukan_read_at_00cc64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 224);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ce3c, text +0x00ccbc.
extern "C" __value_in_regs LiveWords zukan_read_at_00ce3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 40);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ce54, text +0x00ccd4.
extern "C" __value_in_regs LiveWords zukan_read_at_00ce54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_1 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ce8c, text +0x00cd0c.
extern "C" __value_in_regs LiveWords zukan_read_at_00ce8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 36);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ceb4, text +0x00cd34.
extern "C" __value_in_regs LiveWords zukan_read_at_00ceb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 104);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cedc, text +0x00cd5c.
extern "C" __value_in_regs LiveWords zukan_read_at_00cedc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 108);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cf44, text +0x00cdc4.
extern "C" __value_in_regs LiveWords zukan_read_at_00cf44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const short *>(saved_6 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00cfdc, text +0x00ce5c.
extern "C" __value_in_regs LiveWords zukan_read_at_00cfdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d014, text +0x00ce94.
extern "C" __value_in_regs LiveWords zukan_read_at_00d014(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 96);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d088, text +0x00cf08.
extern "C" __value_in_regs LiveWords zukan_read_at_00d088(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 100);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d0fc, text +0x00cf7c.
extern "C" __value_in_regs LiveWords zukan_read_at_00d0fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 112);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d1e4, text +0x00d064.
extern "C" __value_in_regs LiveWords zukan_read_at_00d1e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 120);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d340, text +0x00d1c0.
extern "C" __value_in_regs LiveWords zukan_read_at_00d340(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned short *>(arg_1 + 180);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d344, text +0x00d1c4.
extern "C" __value_in_regs LiveWords zukan_read_at_00d344(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_1 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d354, text +0x00d1d4.
extern "C" __value_in_regs LiveWords zukan_read_at_00d354(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned short *>(arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d358, text +0x00d1d8.
extern "C" __value_in_regs LiveWords zukan_read_at_00d358(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_1 + arg_3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d444, text +0x00d2c4.
extern "C" __value_in_regs LiveWords zukan_read_at_00d444(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d448, text +0x00d2c8.
extern "C" __value_in_regs LiveWords zukan_read_at_00d448(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_0 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00d77c, text +0x00d5fc.
extern "C" __value_in_regs LiveWords zukan_read_at_00d77c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 268);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dd9c, text +0x00dc1c.
extern "C" __value_in_regs LiveWords zukan_read_at_00dd9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 52);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ddb4, text +0x00dc34.
extern "C" __value_in_regs LiveWords zukan_read_at_00ddb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 80);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ddb8, text +0x00dc38.
extern "C" __value_in_regs LiveWords zukan_read_at_00ddb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_6 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de68, text +0x00dce8.
extern "C" __value_in_regs LiveWords zukan_read_at_00de68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 80);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de80, text +0x00dd00.
extern "C" __value_in_regs LiveWords zukan_read_at_00de80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 88);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00de98, text +0x00dd18.
extern "C" __value_in_regs LiveWords zukan_read_at_00de98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 92);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dea8, text +0x00dd28.
extern "C" __value_in_regs LiveWords zukan_read_at_00dea8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 96);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dee4, text +0x00dd64.
extern "C" __value_in_regs LiveWords zukan_read_at_00dee4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_1 + (arg_0 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00df1c, text +0x00dd9c.
extern "C" __value_in_regs LiveWords zukan_read_at_00df1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00df20, text +0x00dda0.
extern "C" __value_in_regs LiveWords zukan_read_at_00df20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned *>(saved_4 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00df9c, text +0x00de1c.
extern "C" __value_in_regs LiveWords zukan_read_at_00df9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(saved_4 + 104);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dfa8, text +0x00de28.
extern "C" __value_in_regs LiveWords zukan_read_at_00dfa8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned *>(saved_4 + 48);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00dfac, text +0x00de2c.
extern "C" __value_in_regs LiveWords zukan_read_at_00dfac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = *reinterpret_cast<const unsigned *>(saved_4 + 36);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e094, text +0x00df14.
extern "C" __value_in_regs LiveWords zukan_read_at_00e094(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 108);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e0cc, text +0x00df4c.
extern "C" __value_in_regs LiveWords zukan_read_at_00e0cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 124);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e12c, text +0x00dfac.
extern "C" __value_in_regs LiveWords zukan_read_at_00e12c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 108);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e130, text +0x00dfb0.
extern "C" __value_in_regs LiveWords zukan_read_at_00e130(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(saved_4 + 128);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e134, text +0x00dfb4.
extern "C" __value_in_regs LiveWords zukan_read_at_00e134(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = *reinterpret_cast<const unsigned *>(saved_4 + 124);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e158, text +0x00dfd8.
extern "C" __value_in_regs LiveWords zukan_read_at_00e158(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 88);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e160, text +0x00dfe0.
extern "C" __value_in_regs LiveWords zukan_read_at_00e160(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_2 + saved_9);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e190, text +0x00e010.
extern "C" __value_in_regs LiveWords zukan_read_at_00e190(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 100);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e194, text +0x00e014.
extern "C" __value_in_regs LiveWords zukan_read_at_00e194(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_1 + saved_9);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e300, text +0x00e180.
extern "C" __value_in_regs LiveWords zukan_read_at_00e300(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_1 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e36c, text +0x00e1ec.
extern "C" __value_in_regs LiveWords zukan_read_at_00e36c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + (arg_0 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e380, text +0x00e200.
extern "C" __value_in_regs LiveWords zukan_read_at_00e380(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_5 + 29);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e3a4, text +0x00e224.
extern "C" __value_in_regs LiveWords zukan_read_at_00e3a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 29);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e3f0, text +0x00e270.
extern "C" __value_in_regs LiveWords zukan_read_at_00e3f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_5 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e418, text +0x00e298.
extern "C" __value_in_regs LiveWords zukan_read_at_00e418(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e41c, text +0x00e29c.
extern "C" __value_in_regs LiveWords zukan_read_at_00e41c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_5 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e420, text +0x00e2a0.
extern "C" __value_in_regs LiveWords zukan_read_at_00e420(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e42c, text +0x00e2ac.
extern "C" __value_in_regs LiveWords zukan_read_at_00e42c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_2 + arg_3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e444, text +0x00e2c4.
extern "C" __value_in_regs LiveWords zukan_read_at_00e444(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 20);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e4ec, text +0x00e36c.
extern "C" __value_in_regs LiveWords zukan_read_at_00e4ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_5 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e504, text +0x00e384.
extern "C" __value_in_regs LiveWords zukan_read_at_00e504(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_1 + arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e51c, text +0x00e39c.
extern "C" __value_in_regs LiveWords zukan_read_at_00e51c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 30);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e530, text +0x00e3b0.
extern "C" __value_in_regs LiveWords zukan_read_at_00e530(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_5 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e540, text +0x00e3c0.
extern "C" __value_in_regs LiveWords zukan_read_at_00e540(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_3 + arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e5b8, text +0x00e438.
extern "C" __value_in_regs LiveWords zukan_read_at_00e5b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e644, text +0x00e4c4.
extern "C" __value_in_regs LiveWords zukan_read_at_00e644(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 31);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e6c8, text +0x00e548.
extern "C" __value_in_regs LiveWords zukan_read_at_00e6c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned *>(arg_1 + (arg_0 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e6dc, text +0x00e55c.
extern "C" __value_in_regs LiveWords zukan_read_at_00e6dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(saved_4 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e720, text +0x00e5a0.
extern "C" __value_in_regs LiveWords zukan_read_at_00e720(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 76);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e830, text +0x00e6b0.
extern "C" __value_in_regs LiveWords zukan_read_at_00e830(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 104);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e8d0, text +0x00e750.
extern "C" __value_in_regs LiveWords zukan_read_at_00e8d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 104);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e990, text +0x00e810.
extern "C" __value_in_regs LiveWords zukan_read_at_00e990(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_9);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e99c, text +0x00e81c.
extern "C" __value_in_regs LiveWords zukan_read_at_00e99c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_2 + (saved_8 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00e9c0, text +0x00e840.
extern "C" __value_in_regs LiveWords zukan_read_at_00e9c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_1 + (saved_8 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ea50, text +0x00e8d0.
extern "C" __value_in_regs LiveWords zukan_read_at_00ea50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_10 + (saved_7 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ea74, text +0x00e8f4.
extern "C" __value_in_regs LiveWords zukan_read_at_00ea74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_11 + (saved_7 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ebb0, text +0x00ea30.
extern "C" __value_in_regs LiveWords zukan_read_at_00ebb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_5 + (arg_0 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ebcc, text +0x00ea4c.
extern "C" __value_in_regs LiveWords zukan_read_at_00ebcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_5 + (arg_3 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec1c, text +0x00ea9c.
extern "C" __value_in_regs LiveWords zukan_read_at_00ec1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned *>(saved_5 + (saved_7 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec30, text +0x00eab0.
extern "C" __value_in_regs LiveWords zukan_read_at_00ec30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = *reinterpret_cast<const unsigned *>(saved_5 + (saved_9 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec48, text +0x00eac8.
extern "C" __value_in_regs LiveWords zukan_read_at_00ec48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_5 + (arg_2 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec7c, text +0x00eafc.
extern "C" __value_in_regs LiveWords zukan_read_at_00ec7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned *>(saved_5 + (saved_8 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec88, text +0x00eb08.
extern "C" __value_in_regs LiveWords zukan_read_at_00ec88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned *>(saved_5 + (saved_9 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ec98, text +0x00eb18.
extern "C" __value_in_regs LiveWords zukan_read_at_00ec98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned *>(saved_5 + (saved_10 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eca8, text +0x00eb28.
extern "C" __value_in_regs LiveWords zukan_read_at_00eca8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_5 + (saved_11 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ecf0, text +0x00eb70.
extern "C" __value_in_regs LiveWords zukan_read_at_00ecf0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 84);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ed1c, text +0x00eb9c.
extern "C" __value_in_regs LiveWords zukan_read_at_00ed1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_6 + 1788);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ed24, text +0x00eba4.
extern "C" __value_in_regs LiveWords zukan_read_at_00ed24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(saved_6 + 1283);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ed28, text +0x00eba8.
extern "C" __value_in_regs LiveWords zukan_read_at_00ed28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_6 + 1282);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ed30, text +0x00ebb0.
extern "C" __value_in_regs LiveWords zukan_read_at_00ed30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 52);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ed38, text +0x00ebb8.
extern "C" __value_in_regs LiveWords zukan_read_at_00ed38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_6 + 1276);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ed68, text +0x00ebe8.
extern "C" __value_in_regs LiveWords zukan_read_at_00ed68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_0 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ede4, text +0x00ec64.
extern "C" __value_in_regs LiveWords zukan_read_at_00ede4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned short *>(arg_0 + saved_6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ee04, text +0x00ec84.
extern "C" __value_in_regs LiveWords zukan_read_at_00ee04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_6 + 1287);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ee08, text +0x00ec88.
extern "C" __value_in_regs LiveWords zukan_read_at_00ee08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 32);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ee2c, text +0x00ecac.
extern "C" __value_in_regs LiveWords zukan_read_at_00ee2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_6 + 1784);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ee30, text +0x00ecb0.
extern "C" __value_in_regs LiveWords zukan_read_at_00ee30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ee34, text +0x00ecb4.
extern "C" __value_in_regs LiveWords zukan_read_at_00ee34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 60);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eec4, text +0x00ed44.
extern "C" __value_in_regs LiveWords zukan_read_at_00eec4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_9 + 1788);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eedc, text +0x00ed5c.
extern "C" __value_in_regs LiveWords zukan_read_at_00eedc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_9 + 1285);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00eefc, text +0x00ed7c.
extern "C" __value_in_regs LiveWords zukan_read_at_00eefc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_10);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ef00, text +0x00ed80.
extern "C" __value_in_regs LiveWords zukan_read_at_00ef00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 32);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ef2c, text +0x00edac.
extern "C" __value_in_regs LiveWords zukan_read_at_00ef2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ef4c, text +0x00edcc.
extern "C" __value_in_regs LiveWords zukan_read_at_00ef4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_9 + 1285);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ef58, text +0x00edd8.
extern "C" __value_in_regs LiveWords zukan_read_at_00ef58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_9 + 1286);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ef74, text +0x00edf4.
extern "C" __value_in_regs LiveWords zukan_read_at_00ef74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 20);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ef9c, text +0x00ee1c.
extern "C" __value_in_regs LiveWords zukan_read_at_00ef9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_11 + 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f004, text +0x00ee84.
extern "C" __value_in_regs LiveWords zukan_read_at_00f004(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_9 + 1287);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f044, text +0x00eec4.
extern "C" __value_in_regs LiveWords zukan_read_at_00f044(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 76);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f0d4, text +0x00ef54.
extern "C" __value_in_regs LiveWords zukan_read_at_00f0d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 1789);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f144, text +0x00efc4.
extern "C" __value_in_regs LiveWords zukan_read_at_00f144(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 84);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f168, text +0x00efe8.
extern "C" __value_in_regs LiveWords zukan_read_at_00f168(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 1788);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f16c, text +0x00efec.
extern "C" __value_in_regs LiveWords zukan_read_at_00f16c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 1789);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f1ec, text +0x00f06c.
extern "C" __value_in_regs LiveWords zukan_read_at_00f1ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f224, text +0x00f0a4.
extern "C" __value_in_regs LiveWords zukan_read_at_00f224(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 48);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f234, text +0x00f0b4.
extern "C" __value_in_regs LiveWords zukan_read_at_00f234(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 1287);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f25c, text +0x00f0dc.
extern "C" __value_in_regs LiveWords zukan_read_at_00f25c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 44);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f2e0, text +0x00f160.
extern "C" __value_in_regs LiveWords zukan_read_at_00f2e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f328, text +0x00f1a8.
extern "C" __value_in_regs LiveWords zukan_read_at_00f328(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_2 + 1287);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f3c8, text +0x00f248.
extern "C" __value_in_regs LiveWords zukan_read_at_00f3c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 1285);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f3e0, text +0x00f260.
extern "C" __value_in_regs LiveWords zukan_read_at_00f3e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 32);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f5ac, text +0x00f42c.
extern "C" __value_in_regs LiveWords zukan_read_at_00f5ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f5bc, text +0x00f43c.
extern "C" __value_in_regs LiveWords zukan_read_at_00f5bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_1 + 1287);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f5c0, text +0x00f440.
extern "C" __value_in_regs LiveWords zukan_read_at_00f5c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_2 + (arg_1 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f5d8, text +0x00f458.
extern "C" __value_in_regs LiveWords zukan_read_at_00f5d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + (arg_1 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f7c0, text +0x00f640.
extern "C" __value_in_regs LiveWords zukan_read_at_00f7c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_7 + 1792);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f93c, text +0x00f7bc.
extern "C" __value_in_regs LiveWords zukan_read_at_00f93c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00f9ac, text +0x00f82c.
extern "C" __value_in_regs LiveWords zukan_read_at_00f9ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fb60, text +0x00f9e0.
extern "C" __value_in_regs LiveWords zukan_read_at_00fb60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_11);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fb84, text +0x00fa04.
extern "C" __value_in_regs LiveWords zukan_read_at_00fb84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fc38, text +0x00fab8.
extern "C" __value_in_regs LiveWords zukan_read_at_00fc38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned char *>(arg_1 + 520);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fc44, text +0x00fac4.
extern "C" __value_in_regs LiveWords zukan_read_at_00fc44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(saved_6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fc80, text +0x00fb00.
extern "C" __value_in_regs LiveWords zukan_read_at_00fc80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_11);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fc8c, text +0x00fb0c.
extern "C" __value_in_regs LiveWords zukan_read_at_00fc8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 84);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fda8, text +0x00fc28.
extern "C" __value_in_regs LiveWords zukan_read_at_00fda8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 84);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fdbc, text +0x00fc3c.
extern "C" __value_in_regs LiveWords zukan_read_at_00fdbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_3 + 88);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fdd4, text +0x00fc54.
extern "C" __value_in_regs LiveWords zukan_read_at_00fdd4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_3 + 112);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fdec, text +0x00fc6c.
extern "C" __value_in_regs LiveWords zukan_read_at_00fdec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_3 + 120);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fdf8, text +0x00fc78.
extern "C" __value_in_regs LiveWords zukan_read_at_00fdf8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_2 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fe18, text +0x00fc98.
extern "C" __value_in_regs LiveWords zukan_read_at_00fe18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fe34, text +0x00fcb4.
extern "C" __value_in_regs LiveWords zukan_read_at_00fe34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_2 + arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00fef4, text +0x00fd74.
extern "C" __value_in_regs LiveWords zukan_read_at_00fef4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ffb0, text +0x00fe30.
extern "C" __value_in_regs LiveWords zukan_read_at_00ffb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 52);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00ffd0, text +0x00fe50.
extern "C" __value_in_regs LiveWords zukan_read_at_00ffd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_11 + (arg_1 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010060, text +0x00fee0.
extern "C" __value_in_regs LiveWords zukan_read_at_010060(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(saved_8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010074, text +0x00fef4.
extern "C" __value_in_regs LiveWords zukan_read_at_010074(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 84);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010078, text +0x00fef8.
extern "C" __value_in_regs LiveWords zukan_read_at_010078(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_8 + 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01008c, text +0x00ff0c.
extern "C" __value_in_regs LiveWords zukan_read_at_01008c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_8 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0100a0, text +0x00ff20.
extern "C" __value_in_regs LiveWords zukan_read_at_0100a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_8 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0100c0, text +0x00ff40.
extern "C" __value_in_regs LiveWords zukan_read_at_0100c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 84);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010118, text +0x00ff98.
extern "C" __value_in_regs LiveWords zukan_read_at_010118(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010184, text +0x010004.
extern "C" __value_in_regs LiveWords zukan_read_at_010184(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_0 + 1283);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01018c, text +0x01000c.
extern "C" __value_in_regs LiveWords zukan_read_at_01018c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_0 + 1282);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0102d0, text +0x010150.
extern "C" __value_in_regs LiveWords zukan_read_at_0102d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_0 + 1287);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0102d8, text +0x010158.
extern "C" __value_in_regs LiveWords zukan_read_at_0102d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + (arg_2 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0102fc, text +0x01017c.
extern "C" __value_in_regs LiveWords zukan_read_at_0102fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_11 + (arg_0 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010394, text +0x010214.
extern "C" __value_in_regs LiveWords zukan_read_at_010394(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 76);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0103d8, text +0x010258.
extern "C" __value_in_regs LiveWords zukan_read_at_0103d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_8 + (saved_5 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0103dc, text +0x01025c.
extern "C" __value_in_regs LiveWords zukan_read_at_0103dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_9 + (saved_6 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010404, text +0x010284.
extern "C" __value_in_regs LiveWords zukan_read_at_010404(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_6 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010450, text +0x0102d0.
extern "C" __value_in_regs LiveWords zukan_read_at_010450(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010480, text +0x010300.
extern "C" __value_in_regs LiveWords zukan_read_at_010480(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010500, text +0x010380.
extern "C" __value_in_regs LiveWords zukan_read_at_010500(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010618, text +0x010498.
extern "C" __value_in_regs LiveWords zukan_read_at_010618(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010758, text +0x0105d8.
extern "C" __value_in_regs LiveWords zukan_read_at_010758(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01085c, text +0x0106dc.
extern "C" __value_in_regs LiveWords zukan_read_at_01085c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_8 + (saved_6 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0108ac, text +0x01072c.
extern "C" __value_in_regs LiveWords zukan_read_at_0108ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 20);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0108bc, text +0x01073c.
extern "C" __value_in_regs LiveWords zukan_read_at_0108bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0108d4, text +0x010754.
extern "C" __value_in_regs LiveWords zukan_read_at_0108d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 40);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0108dc, text +0x01075c.
extern "C" __value_in_regs LiveWords zukan_read_at_0108dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 44);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010a74, text +0x0108f4.
extern "C" __value_in_regs LiveWords zukan_read_at_010a74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 17);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010a7c, text +0x0108fc.
extern "C" __value_in_regs LiveWords zukan_read_at_010a7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(arg_0 - 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010af8, text +0x010978.
extern "C" __value_in_regs LiveWords zukan_read_at_010af8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 - 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010b30, text +0x0109b0.
extern "C" __value_in_regs LiveWords zukan_read_at_010b30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(arg_0 + 172);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010b4c, text +0x0109cc.
extern "C" __value_in_regs LiveWords zukan_read_at_010b4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 216);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010b60, text +0x0109e0.
extern "C" __value_in_regs LiveWords zukan_read_at_010b60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010b78, text +0x0109f8.
extern "C" __value_in_regs LiveWords zukan_read_at_010b78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_7 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010b84, text +0x010a04.
extern "C" __value_in_regs LiveWords zukan_read_at_010b84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(saved_7);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010bec, text +0x010a6c.
extern "C" __value_in_regs LiveWords zukan_read_at_010bec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 140);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010c0c, text +0x010a8c.
extern "C" __value_in_regs LiveWords zukan_read_at_010c0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010c24, text +0x010aa4.
extern "C" __value_in_regs LiveWords zukan_read_at_010c24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_7 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010d24, text +0x010ba4.
extern "C" __value_in_regs LiveWords zukan_read_at_010d24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 188);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010d9c, text +0x010c1c.
extern "C" __value_in_regs LiveWords zukan_read_at_010d9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 2352);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010e04, text +0x010c84.
extern "C" __value_in_regs LiveWords zukan_read_at_010e04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 1792);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010e08, text +0x010c88.
extern "C" __value_in_regs LiveWords zukan_read_at_010e08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 1788);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010ee0, text +0x010d60.
extern "C" __value_in_regs LiveWords zukan_read_at_010ee0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 1792);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010f24, text +0x010da4.
extern "C" __value_in_regs LiveWords zukan_read_at_010f24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010f2c, text +0x010dac.
extern "C" __value_in_regs LiveWords zukan_read_at_010f2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned short *>(arg_2 + 172);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011060, text +0x010ee0.
extern "C" __value_in_regs LiveWords zukan_read_at_011060(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned *>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01106c, text +0x010eec.
extern "C" __value_in_regs LiveWords zukan_read_at_01106c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned *>(saved_5 + 1788);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01107c, text +0x010efc.
extern "C" __value_in_regs LiveWords zukan_read_at_01107c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned *>(arg_1 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011088, text +0x010f08.
extern "C" __value_in_regs LiveWords zukan_read_at_011088(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned *>(saved_5 + 1792);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0111d0, text +0x011050.
extern "C" __value_in_regs LiveWords zukan_read_at_0111d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 1792);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0111d4, text +0x011054.
extern "C" __value_in_regs LiveWords zukan_read_at_0111d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 1788);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0112e0, text +0x011160.
extern "C" __value_in_regs LiveWords zukan_read_at_0112e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 1808);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011730, text +0x0115b0.
extern "C" __value_in_regs LiveWords zukan_read_at_011730(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(arg_2 + 172);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011748, text +0x0115c8.
extern "C" __value_in_regs LiveWords zukan_read_at_011748(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned short *>(arg_3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011754, text +0x0115d4.
extern "C" __value_in_regs LiveWords zukan_read_at_011754(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_3 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011834, text +0x0116b4.
extern "C" __value_in_regs LiveWords zukan_read_at_011834(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011ad0, text +0x011950.
extern "C" __value_in_regs LiveWords zukan_read_at_011ad0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 2372);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011af4, text +0x011974.
extern "C" __value_in_regs LiveWords zukan_read_at_011af4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 212);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011b10, text +0x011990.
extern "C" __value_in_regs LiveWords zukan_read_at_011b10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 2368);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011b2c, text +0x0119ac.
extern "C" __value_in_regs LiveWords zukan_read_at_011b2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 2364);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011b48, text +0x0119c8.
extern "C" __value_in_regs LiveWords zukan_read_at_011b48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 2360);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011b7c, text +0x0119fc.
extern "C" __value_in_regs LiveWords zukan_read_at_011b7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 56);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011bf8, text +0x011a78.
extern "C" __value_in_regs LiveWords zukan_read_at_011bf8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 56);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011c18, text +0x011a98.
extern "C" __value_in_regs LiveWords zukan_read_at_011c18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 56);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011c40, text +0x011ac0.
extern "C" __value_in_regs LiveWords zukan_read_at_011c40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 57);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011c84, text +0x011b04.
extern "C" __value_in_regs LiveWords zukan_read_at_011c84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 58);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011d04, text +0x011b84.
extern "C" __value_in_regs LiveWords zukan_read_at_011d04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 52);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011d3c, text +0x011bbc.
extern "C" __value_in_regs LiveWords zukan_read_at_011d3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_6 + 36);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011d48, text +0x011bc8.
extern "C" __value_in_regs LiveWords zukan_read_at_011d48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(arg_1 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011e28, text +0x011ca8.
extern "C" __value_in_regs LiveWords zukan_read_at_011e28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_6 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011e4c, text +0x011ccc.
extern "C" __value_in_regs LiveWords zukan_read_at_011e4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_9 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011ed0, text +0x011d50.
extern "C" __value_in_regs LiveWords zukan_read_at_011ed0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_9 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011efc, text +0x011d7c.
extern "C" __value_in_regs LiveWords zukan_read_at_011efc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011f88, text +0x011e08.
extern "C" __value_in_regs LiveWords zukan_read_at_011f88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 40);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011fc0, text +0x011e40.
extern "C" __value_in_regs LiveWords zukan_read_at_011fc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 20);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011fe0, text +0x011e60.
extern "C" __value_in_regs LiveWords zukan_read_at_011fe0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01203c, text +0x011ebc.
extern "C" __value_in_regs LiveWords zukan_read_at_01203c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 48);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012044, text +0x011ec4.
extern "C" __value_in_regs LiveWords zukan_read_at_012044(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned *>(arg_2 + (arg_1 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012048, text +0x011ec8.
extern "C" __value_in_regs LiveWords zukan_read_at_012048(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = *reinterpret_cast<const unsigned *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012094, text +0x011f14.
extern "C" __value_in_regs LiveWords zukan_read_at_012094(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned *>(arg_1 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0120e0, text +0x011f60.
extern "C" __value_in_regs LiveWords zukan_read_at_0120e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_7);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0120f0, text +0x011f70.
extern "C" __value_in_regs LiveWords zukan_read_at_0120f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_7 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0121dc, text +0x01205c.
extern "C" __value_in_regs LiveWords zukan_read_at_0121dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_1 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0121ec, text +0x01206c.
extern "C" __value_in_regs LiveWords zukan_read_at_0121ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_2 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012208, text +0x012088.
extern "C" __value_in_regs LiveWords zukan_read_at_012208(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_2 + 32);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012318, text +0x012198.
extern "C" __value_in_regs LiveWords zukan_read_at_012318(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 32);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012344, text +0x0121c4.
extern "C" __value_in_regs LiveWords zukan_read_at_012344(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012384, text +0x012204.
extern "C" __value_in_regs LiveWords zukan_read_at_012384(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_0 + 56);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01249c, text +0x01231c.
extern "C" __value_in_regs LiveWords zukan_read_at_01249c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0125d4, text +0x012454.
extern "C" __value_in_regs LiveWords zukan_read_at_0125d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 120);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012658, text +0x0124d8.
extern "C" __value_in_regs LiveWords zukan_read_at_012658(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012668, text +0x0124e8.
extern "C" __value_in_regs LiveWords zukan_read_at_012668(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 48);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012690, text +0x012510.
extern "C" __value_in_regs LiveWords zukan_read_at_012690(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0126a8, text +0x012528.
extern "C" __value_in_regs LiveWords zukan_read_at_0126a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 20);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0126b8, text +0x012538.
extern "C" __value_in_regs LiveWords zukan_read_at_0126b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0126d8, text +0x012558.
extern "C" __value_in_regs LiveWords zukan_read_at_0126d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 44);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0127c4, text +0x012644.
extern "C" __value_in_regs LiveWords zukan_read_at_0127c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0127e4, text +0x012664.
extern "C" __value_in_regs LiveWords zukan_read_at_0127e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 44);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0127f0, text +0x012670.
extern "C" __value_in_regs LiveWords zukan_read_at_0127f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012810, text +0x012690.
extern "C" __value_in_regs LiveWords zukan_read_at_012810(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 148);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01284c, text +0x0126cc.
extern "C" __value_in_regs LiveWords zukan_read_at_01284c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_6 + 124);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012904, text +0x012784.
extern "C" __value_in_regs LiveWords zukan_read_at_012904(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 152);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012b7c, text +0x0129fc.
extern "C" __value_in_regs LiveWords zukan_read_at_012b7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_1 + 96);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012ca4, text +0x012b24.
extern "C" __value_in_regs LiveWords zukan_read_at_012ca4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_7 + 72);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012d74, text +0x012bf4.
extern "C" __value_in_regs LiveWords zukan_read_at_012d74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_8 + (saved_5 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012da0, text +0x012c20.
extern "C" __value_in_regs LiveWords zukan_read_at_012da0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_6 + (saved_5 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012db8, text +0x012c38.
extern "C" __value_in_regs LiveWords zukan_read_at_012db8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_7 + (saved_5 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012e24, text +0x012ca4.
extern "C" __value_in_regs LiveWords zukan_read_at_012e24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 384);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012fa0, text +0x012e20.
extern "C" __value_in_regs LiveWords zukan_read_at_012fa0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 56);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013100, text +0x012f80.
extern "C" __value_in_regs LiveWords zukan_read_at_013100(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_1 + 64);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013170, text +0x012ff0.
extern "C" __value_in_regs LiveWords zukan_read_at_013170(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 64);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013204, text +0x013084.
extern "C" __value_in_regs LiveWords zukan_read_at_013204(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 264);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0132b0, text +0x013130.
extern "C" __value_in_regs LiveWords zukan_read_at_0132b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 388);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0132f0, text +0x013170.
extern "C" __value_in_regs LiveWords zukan_read_at_0132f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 388);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01333c, text +0x0131bc.
extern "C" __value_in_regs LiveWords zukan_read_at_01333c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0134a0, text +0x013320.
extern "C" __value_in_regs LiveWords zukan_read_at_0134a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0134ac, text +0x01332c.
extern "C" __value_in_regs LiveWords zukan_read_at_0134ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const signed char *>(saved_4 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0134fc, text +0x01337c.
extern "C" __value_in_regs LiveWords zukan_read_at_0134fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013568, text +0x0133e8.
extern "C" __value_in_regs LiveWords zukan_read_at_013568(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(saved_6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01365c, text +0x0134dc.
extern "C" __value_in_regs LiveWords zukan_read_at_01365c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_2 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01366c, text +0x0134ec.
extern "C" __value_in_regs LiveWords zukan_read_at_01366c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(arg_0 + 60);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013678, text +0x0134f8.
extern "C" __value_in_regs LiveWords zukan_read_at_013678(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013690, text +0x013510.
extern "C" __value_in_regs LiveWords zukan_read_at_013690(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned char *>(arg_0 + 78);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0136a4, text +0x013524.
extern "C" __value_in_regs LiveWords zukan_read_at_0136a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const short *>(arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0136b8, text +0x013538.
extern "C" __value_in_regs LiveWords zukan_read_at_0136b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const short *>(arg_2 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013958, text +0x0137d8.
extern "C" __value_in_regs LiveWords zukan_read_at_013958(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_5 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01395c, text +0x0137dc.
extern "C" __value_in_regs LiveWords zukan_read_at_01395c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_9 + saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0139b4, text +0x013834.
extern "C" __value_in_regs LiveWords zukan_read_at_0139b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_9 + saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0139cc, text +0x01384c.
extern "C" __value_in_regs LiveWords zukan_read_at_0139cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(saved_7 + 122);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013a20, text +0x0138a0.
extern "C" __value_in_regs LiveWords zukan_read_at_013a20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_6 + 116);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013ad4, text +0x013954.
extern "C" __value_in_regs LiveWords zukan_read_at_013ad4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 140);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013bec, text +0x013a6c.
extern "C" __value_in_regs LiveWords zukan_read_at_013bec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 136);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013c60, text +0x013ae0.
extern "C" __value_in_regs LiveWords zukan_read_at_013c60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 21);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013cf8, text +0x013b78.
extern "C" __value_in_regs LiveWords zukan_read_at_013cf8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 52);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013d70, text +0x013bf0.
extern "C" __value_in_regs LiveWords zukan_read_at_013d70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 60);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013db0, text +0x013c30.
extern "C" __value_in_regs LiveWords zukan_read_at_013db0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 64);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013dcc, text +0x013c4c.
extern "C" __value_in_regs LiveWords zukan_read_at_013dcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013de8, text +0x013c68.
extern "C" __value_in_regs LiveWords zukan_read_at_013de8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 72);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013e64, text +0x013ce4.
extern "C" __value_in_regs LiveWords zukan_read_at_013e64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_0 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013ea8, text +0x013d28.
extern "C" __value_in_regs LiveWords zukan_read_at_013ea8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 88);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013edc, text +0x013d5c.
extern "C" __value_in_regs LiveWords zukan_read_at_013edc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_4 + 114);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013eec, text +0x013d6c.
extern "C" __value_in_regs LiveWords zukan_read_at_013eec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 112);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013f74, text +0x013df4.
extern "C" __value_in_regs LiveWords zukan_read_at_013f74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(saved_4 + 160);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014090, text +0x013f10.
extern "C" __value_in_regs LiveWords zukan_read_at_014090(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(saved_4 + 162);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0140cc, text +0x013f4c.
extern "C" __value_in_regs LiveWords zukan_read_at_0140cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0140d4, text +0x013f54.
extern "C" __value_in_regs LiveWords zukan_read_at_0140d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(saved_4 + 172);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0140e0, text +0x013f60.
extern "C" __value_in_regs LiveWords zukan_read_at_0140e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(saved_4 + 160);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014184, text +0x014004.
extern "C" __value_in_regs LiveWords zukan_read_at_014184(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 3400);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014238, text +0x0140b8.
extern "C" __value_in_regs LiveWords zukan_read_at_014238(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 3400);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0142f8, text +0x014178.
extern "C" __value_in_regs LiveWords zukan_read_at_0142f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_6 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01435c, text +0x0141dc.
extern "C" __value_in_regs LiveWords zukan_read_at_01435c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 3404);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014380, text +0x014200.
extern "C" __value_in_regs LiveWords zukan_read_at_014380(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 3400);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0143cc, text +0x01424c.
extern "C" __value_in_regs LiveWords zukan_read_at_0143cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(saved_9 + 80);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0143d8, text +0x014258.
extern "C" __value_in_regs LiveWords zukan_read_at_0143d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(saved_4 + 162);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014450, text +0x0142d0.
extern "C" __value_in_regs LiveWords zukan_read_at_014450(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned char *>(saved_6 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014538, text +0x0143b8.
extern "C" __value_in_regs LiveWords zukan_read_at_014538(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 505);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014598, text +0x014418.
extern "C" __value_in_regs LiveWords zukan_read_at_014598(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 506);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0145a8, text +0x014428.
extern "C" __value_in_regs LiveWords zukan_read_at_0145a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_7 + arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0145bc, text +0x01443c.
extern "C" __value_in_regs LiveWords zukan_read_at_0145bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 506);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01467c, text +0x0144fc.
extern "C" __value_in_regs LiveWords zukan_read_at_01467c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_1 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014684, text +0x014504.
extern "C" __value_in_regs LiveWords zukan_read_at_014684(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_1 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01468c, text +0x01450c.
extern "C" __value_in_regs LiveWords zukan_read_at_01468c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_1 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014694, text +0x014514.
extern "C" __value_in_regs LiveWords zukan_read_at_014694(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_1 + 20);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01469c, text +0x01451c.
extern "C" __value_in_regs LiveWords zukan_read_at_01469c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_1 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0146a4, text +0x014524.
extern "C" __value_in_regs LiveWords zukan_read_at_0146a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 504);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014700, text +0x014580.
extern "C" __value_in_regs LiveWords zukan_read_at_014700(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + (saved_4 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014714, text +0x014594.
extern "C" __value_in_regs LiveWords zukan_read_at_014714(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + (saved_4 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014718, text +0x014598.
extern "C" __value_in_regs LiveWords zukan_read_at_014718(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_7 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014744, text +0x0145c4.
extern "C" __value_in_regs LiveWords zukan_read_at_014744(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_1 + (saved_4 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014994, text +0x014814.
extern "C" __value_in_regs LiveWords zukan_read_at_014994(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 91);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0149f0, text +0x014870.
extern "C" __value_in_regs LiveWords zukan_read_at_0149f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 32);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014c68, text +0x014ae8.
extern "C" __value_in_regs LiveWords zukan_read_at_014c68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 248);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014c6c, text +0x014aec.
extern "C" __value_in_regs LiveWords zukan_read_at_014c6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const signed char *>(saved_4 + 244);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014c7c, text +0x014afc.
extern "C" __value_in_regs LiveWords zukan_read_at_014c7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 240);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014e08, text +0x014c88.
extern "C" __value_in_regs LiveWords zukan_read_at_014e08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 2356);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014e38, text +0x014cb8.
extern "C" __value_in_regs LiveWords zukan_read_at_014e38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 53);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014ef8, text +0x014d78.
extern "C" __value_in_regs LiveWords zukan_read_at_014ef8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned *>(saved_4 + 212);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014fb8, text +0x014e38.
extern "C" __value_in_regs LiveWords zukan_read_at_014fb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 3292);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014fdc, text +0x014e5c.
extern "C" __value_in_regs LiveWords zukan_read_at_014fdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 3308);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014fe0, text +0x014e60.
extern "C" __value_in_regs LiveWords zukan_read_at_014fe0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(arg_1 + saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0150b0, text +0x014f30.
extern "C" __value_in_regs LiveWords zukan_read_at_0150b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 3304);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0150cc, text +0x014f4c.
extern "C" __value_in_regs LiveWords zukan_read_at_0150cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 3308);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01516c, text +0x014fec.
extern "C" __value_in_regs LiveWords zukan_read_at_01516c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015180, text +0x015000.
extern "C" __value_in_regs LiveWords zukan_read_at_015180(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 3160);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015184, text +0x015004.
extern "C" __value_in_regs LiveWords zukan_read_at_015184(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 3132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015190, text +0x015010.
extern "C" __value_in_regs LiveWords zukan_read_at_015190(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0151a4, text +0x015024.
extern "C" __value_in_regs LiveWords zukan_read_at_0151a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_2 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0151c0, text +0x015040.
extern "C" __value_in_regs LiveWords zukan_read_at_0151c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_2 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0151e0, text +0x015060.
extern "C" __value_in_regs LiveWords zukan_read_at_0151e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0151f8, text +0x015078.
extern "C" __value_in_regs LiveWords zukan_read_at_0151f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned *>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0152f8, text +0x015178.
extern "C" __value_in_regs LiveWords zukan_read_at_0152f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 3168);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0152fc, text +0x01517c.
extern "C" __value_in_regs LiveWords zukan_read_at_0152fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + (saved_5 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015318, text +0x015198.
extern "C" __value_in_regs LiveWords zukan_read_at_015318(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 3132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015350, text +0x0151d0.
extern "C" __value_in_regs LiveWords zukan_read_at_015350(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 3308);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0153a8, text +0x015228.
extern "C" __value_in_regs LiveWords zukan_read_at_0153a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_1 + 3172);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0153b0, text +0x015230.
extern "C" __value_in_regs LiveWords zukan_read_at_0153b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_2 + 3172);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015634, text +0x0154b4.
extern "C" __value_in_regs LiveWords zukan_read_at_015634(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned *>(saved_8 + 160);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015638, text +0x0154b8.
extern "C" __value_in_regs LiveWords zukan_read_at_015638(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_2 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015648, text +0x0154c8.
extern "C" __value_in_regs LiveWords zukan_read_at_015648(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned *>(arg_0 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01568c, text +0x01550c.
extern "C" __value_in_regs LiveWords zukan_read_at_01568c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 3308);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0156c0, text +0x015540.
extern "C" __value_in_regs LiveWords zukan_read_at_0156c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 3164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015748, text +0x0155c8.
extern "C" __value_in_regs LiveWords zukan_read_at_015748(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 212);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01584c, text +0x0156cc.
extern "C" __value_in_regs LiveWords zukan_read_at_01584c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 188);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0158f8, text +0x015778.
extern "C" __value_in_regs LiveWords zukan_read_at_0158f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_4 + 220);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0159b8, text +0x015838.
extern "C" __value_in_regs LiveWords zukan_read_at_0159b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + (arg_2 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0159bc, text +0x01583c.
extern "C" __value_in_regs LiveWords zukan_read_at_0159bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_3 + 880);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015abc, text +0x01593c.
extern "C" __value_in_regs LiveWords zukan_read_at_015abc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_6 + 304);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015ad8, text +0x015958.
extern "C" __value_in_regs LiveWords zukan_read_at_015ad8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_6 + 212);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015adc, text +0x01595c.
extern "C" __value_in_regs LiveWords zukan_read_at_015adc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned *>(saved_6 + 304);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015af8, text +0x015978.
extern "C" __value_in_regs LiveWords zukan_read_at_015af8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 304);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015dc0, text +0x015c40.
extern "C" __value_in_regs LiveWords zukan_read_at_015dc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 160);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015dfc, text +0x015c7c.
extern "C" __value_in_regs LiveWords zukan_read_at_015dfc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned *>(saved_6 + 216);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015e24, text +0x015ca4.
extern "C" __value_in_regs LiveWords zukan_read_at_015e24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 404);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015e48, text +0x015cc8.
extern "C" __value_in_regs LiveWords zukan_read_at_015e48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned short *>(arg_1 + 138);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015e60, text +0x015ce0.
extern "C" __value_in_regs LiveWords zukan_read_at_015e60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_6 + 188);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015e74, text +0x015cf4.
extern "C" __value_in_regs LiveWords zukan_read_at_015e74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_6 + 192);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015f00, text +0x015d80.
extern "C" __value_in_regs LiveWords zukan_read_at_015f00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 380);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0161e0, text +0x016060.
extern "C" __value_in_regs LiveWords zukan_read_at_0161e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0161ec, text +0x01606c.
extern "C" __value_in_regs LiveWords zukan_read_at_0161ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned short *>(arg_3 + 180);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0161f0, text +0x016070.
extern "C" __value_in_regs LiveWords zukan_read_at_0161f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned *>(arg_3 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0161f4, text +0x016074.
extern "C" __value_in_regs LiveWords zukan_read_at_0161f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = *reinterpret_cast<const unsigned *>(arg_3 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0161f8, text +0x016078.
extern "C" __value_in_regs LiveWords zukan_read_at_0161f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_3 + 168);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016200, text +0x016080.
extern "C" __value_in_regs LiveWords zukan_read_at_016200(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned short *>(saved_5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01620c, text +0x01608c.
extern "C" __value_in_regs LiveWords zukan_read_at_01620c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(saved_5 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016214, text +0x016094.
extern "C" __value_in_regs LiveWords zukan_read_at_016214(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned char *>(arg_3 + saved_8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0162dc, text +0x01615c.
extern "C" __value_in_regs LiveWords zukan_read_at_0162dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned short *>(arg_0 + 180);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0162e4, text +0x016164.
extern "C" __value_in_regs LiveWords zukan_read_at_0162e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 168);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0162f0, text +0x016170.
extern "C" __value_in_regs LiveWords zukan_read_at_0162f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}
#endif
