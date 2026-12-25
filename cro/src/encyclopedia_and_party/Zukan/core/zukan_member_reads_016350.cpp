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

// File 0x016350, text +0x0161d0.
extern "C" __value_in_regs LiveWords zukan_read_at_016350(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 242);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0165cc, text +0x01644c.
extern "C" __value_in_regs LiveWords zukan_read_at_0165cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016708, text +0x016588.
extern "C" __value_in_regs LiveWords zukan_read_at_016708(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 492);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0167cc, text +0x01664c.
extern "C" __value_in_regs LiveWords zukan_read_at_0167cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 500);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0167d4, text +0x016654.
extern "C" __value_in_regs LiveWords zukan_read_at_0167d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 500);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016834, text +0x0166b4.
extern "C" __value_in_regs LiveWords zukan_read_at_016834(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 484);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016920, text +0x0167a0.
extern "C" __value_in_regs LiveWords zukan_read_at_016920(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 488);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0169a8, text +0x016828.
extern "C" __value_in_regs LiveWords zukan_read_at_0169a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 496);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016a54, text +0x0168d4.
extern "C" __value_in_regs LiveWords zukan_read_at_016a54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 120);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016ae0, text +0x016960.
extern "C" __value_in_regs LiveWords zukan_read_at_016ae0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 112);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016b00, text +0x016980.
extern "C" __value_in_regs LiveWords zukan_read_at_016b00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 120);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016b08, text +0x016988.
extern "C" __value_in_regs LiveWords zukan_read_at_016b08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 124);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016b58, text +0x0169d8.
extern "C" __value_in_regs LiveWords zukan_read_at_016b58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 194);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016bf8, text +0x016a78.
extern "C" __value_in_regs LiveWords zukan_read_at_016bf8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 194);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016cd8, text +0x016b58.
extern "C" __value_in_regs LiveWords zukan_read_at_016cd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(arg_0 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016d24, text +0x016ba4.
extern "C" __value_in_regs LiveWords zukan_read_at_016d24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 52);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016dc4, text +0x016c44.
extern "C" __value_in_regs LiveWords zukan_read_at_016dc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_1 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016df0, text +0x016c70.
extern "C" __value_in_regs LiveWords zukan_read_at_016df0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016e5c, text +0x016cdc.
extern "C" __value_in_regs LiveWords zukan_read_at_016e5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 217);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017094, text +0x016f14.
extern "C" __value_in_regs LiveWords zukan_read_at_017094(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 194);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0171c0, text +0x017040.
extern "C" __value_in_regs LiveWords zukan_read_at_0171c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned short *>(arg_0 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0171d0, text +0x017050.
extern "C" __value_in_regs LiveWords zukan_read_at_0171d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned short *>(arg_0 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0171d4, text +0x017054.
extern "C" __value_in_regs LiveWords zukan_read_at_0171d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned short *>(arg_0 + 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017280, text +0x017100.
extern "C" __value_in_regs LiveWords zukan_read_at_017280(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 196);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017294, text +0x017114.
extern "C" __value_in_regs LiveWords zukan_read_at_017294(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_7 + 100);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0172cc, text +0x01714c.
extern "C" __value_in_regs LiveWords zukan_read_at_0172cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_9 + 124);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017340, text +0x0171c0.
extern "C" __value_in_regs LiveWords zukan_read_at_017340(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 100);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017430, text +0x0172b0.
extern "C" __value_in_regs LiveWords zukan_read_at_017430(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned *>(arg_2 + (arg_1 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017434, text +0x0172b4.
extern "C" __value_in_regs LiveWords zukan_read_at_017434(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017480, text +0x017300.
extern "C" __value_in_regs LiveWords zukan_read_at_017480(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = *reinterpret_cast<const unsigned *>(arg_1 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017534, text +0x0173b4.
extern "C" __value_in_regs LiveWords zukan_read_at_017534(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned *>(arg_1 + (arg_0 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017700, text +0x017580.
extern "C" __value_in_regs LiveWords zukan_read_at_017700(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 2336);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017718, text +0x017598.
extern "C" __value_in_regs LiveWords zukan_read_at_017718(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 1808);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017778, text +0x0175f8.
extern "C" __value_in_regs LiveWords zukan_read_at_017778(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 2372);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0177c8, text +0x017648.
extern "C" __value_in_regs LiveWords zukan_read_at_0177c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 2348);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01783c, text +0x0176bc.
extern "C" __value_in_regs LiveWords zukan_read_at_01783c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 2352);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017898, text +0x017718.
extern "C" __value_in_regs LiveWords zukan_read_at_017898(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 216);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017b68, text +0x0179e8.
extern "C" __value_in_regs LiveWords zukan_read_at_017b68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_2 + 60);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017bdc, text +0x017a5c.
extern "C" __value_in_regs LiveWords zukan_read_at_017bdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + 60);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017c78, text +0x017af8.
extern "C" __value_in_regs LiveWords zukan_read_at_017c78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 96);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017cb8, text +0x017b38.
extern "C" __value_in_regs LiveWords zukan_read_at_017cb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_5 + 124);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017e70, text +0x017cf0.
extern "C" __value_in_regs LiveWords zukan_read_at_017e70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017e98, text +0x017d18.
extern "C" __value_in_regs LiveWords zukan_read_at_017e98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_7 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017f08, text +0x017d88.
extern "C" __value_in_regs LiveWords zukan_read_at_017f08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_7 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017ffc, text +0x017e7c.
extern "C" __value_in_regs LiveWords zukan_read_at_017ffc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_4 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018014, text +0x017e94.
extern "C" __value_in_regs LiveWords zukan_read_at_018014(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned char *>(arg_0 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018034, text +0x017eb4.
extern "C" __value_in_regs LiveWords zukan_read_at_018034(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + saved_7);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018058, text +0x017ed8.
extern "C" __value_in_regs LiveWords zukan_read_at_018058(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + saved_5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018088, text +0x017f08.
extern "C" __value_in_regs LiveWords zukan_read_at_018088(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0180e8, text +0x017f68.
extern "C" __value_in_regs LiveWords zukan_read_at_0180e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + (arg_0 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01818c, text +0x01800c.
extern "C" __value_in_regs LiveWords zukan_read_at_01818c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned short *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018198, text +0x018018.
extern "C" __value_in_regs LiveWords zukan_read_at_018198(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_0 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0181a4, text +0x018024.
extern "C" __value_in_regs LiveWords zukan_read_at_0181a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(saved_4 + 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0181b8, text +0x018038.
extern "C" __value_in_regs LiveWords zukan_read_at_0181b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018238, text +0x0180b8.
extern "C" __value_in_regs LiveWords zukan_read_at_018238(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 124);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018258, text +0x0180d8.
extern "C" __value_in_regs LiveWords zukan_read_at_018258(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 88);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018264, text +0x0180e4.
extern "C" __value_in_regs LiveWords zukan_read_at_018264(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 100);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018288, text +0x018108.
extern "C" __value_in_regs LiveWords zukan_read_at_018288(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 92);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0182c4, text +0x018144.
extern "C" __value_in_regs LiveWords zukan_read_at_0182c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 124);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0182e0, text +0x018160.
extern "C" __value_in_regs LiveWords zukan_read_at_0182e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_7 + saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018328, text +0x0181a8.
extern "C" __value_in_regs LiveWords zukan_read_at_018328(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 13);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0183dc, text +0x01825c.
extern "C" __value_in_regs LiveWords zukan_read_at_0183dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 13);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018550, text +0x0183d0.
extern "C" __value_in_regs LiveWords zukan_read_at_018550(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 108);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0186b0, text +0x018530.
extern "C" __value_in_regs LiveWords zukan_read_at_0186b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned char *>(saved_4 + 17);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018710, text +0x018590.
extern "C" __value_in_regs LiveWords zukan_read_at_018710(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + saved_5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018770, text +0x0185f0.
extern "C" __value_in_regs LiveWords zukan_read_at_018770(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 158);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0187d8, text +0x018658.
extern "C" __value_in_regs LiveWords zukan_read_at_0187d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned char *>(saved_4 + 17);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018810, text +0x018690.
extern "C" __value_in_regs LiveWords zukan_read_at_018810(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned short *>(saved_4 + 172);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018838, text +0x0186b8.
extern "C" __value_in_regs LiveWords zukan_read_at_018838(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned short *>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0188c4, text +0x018744.
extern "C" __value_in_regs LiveWords zukan_read_at_0188c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_1 + arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018900, text +0x018780.
extern "C" __value_in_regs LiveWords zukan_read_at_018900(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 61);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01898c, text +0x01880c.
extern "C" __value_in_regs LiveWords zukan_read_at_01898c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned *>(arg_0 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0189bc, text +0x01883c.
extern "C" __value_in_regs LiveWords zukan_read_at_0189bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const short *>(arg_1 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018a34, text +0x0188b4.
extern "C" __value_in_regs LiveWords zukan_read_at_018a34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 14);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018a40, text +0x0188c0.
extern "C" __value_in_regs LiveWords zukan_read_at_018a40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 17);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018a64, text +0x0188e4.
extern "C" __value_in_regs LiveWords zukan_read_at_018a64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 40);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018a68, text +0x0188e8.
extern "C" __value_in_regs LiveWords zukan_read_at_018a68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned char *>(arg_0 + saved_7);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018a74, text +0x0188f4.
extern "C" __value_in_regs LiveWords zukan_read_at_018a74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_9 = *reinterpret_cast<const unsigned char *>(saved_4 + 75);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018ba0, text +0x018a20.
extern "C" __value_in_regs LiveWords zukan_read_at_018ba0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 52);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018bd4, text +0x018a54.
extern "C" __value_in_regs LiveWords zukan_read_at_018bd4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 31);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018c00, text +0x018a80.
extern "C" __value_in_regs LiveWords zukan_read_at_018c00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018c28, text +0x018aa8.
extern "C" __value_in_regs LiveWords zukan_read_at_018c28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned *>(saved_4 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018cb4, text +0x018b34.
extern "C" __value_in_regs LiveWords zukan_read_at_018cb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_6 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018d20, text +0x018ba0.
extern "C" __value_in_regs LiveWords zukan_read_at_018d20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 75);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018d3c, text +0x018bbc.
extern "C" __value_in_regs LiveWords zukan_read_at_018d3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 72);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018d6c, text +0x018bec.
extern "C" __value_in_regs LiveWords zukan_read_at_018d6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_4 + 75);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018d84, text +0x018c04.
extern "C" __value_in_regs LiveWords zukan_read_at_018d84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + saved_7);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018da0, text +0x018c20.
extern "C" __value_in_regs LiveWords zukan_read_at_018da0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 75);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018f08, text +0x018d88.
extern "C" __value_in_regs LiveWords zukan_read_at_018f08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 1084);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0194e8, text +0x019368.
extern "C" __value_in_regs LiveWords zukan_read_at_0194e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019500, text +0x019380.
extern "C" __value_in_regs LiveWords zukan_read_at_019500(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0195c0, text +0x019440.
extern "C" __value_in_regs LiveWords zukan_read_at_0195c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01971c, text +0x01959c.
extern "C" __value_in_regs LiveWords zukan_read_at_01971c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_10 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019724, text +0x0195a4.
extern "C" __value_in_regs LiveWords zukan_read_at_019724(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_10 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019838, text +0x0196b8.
extern "C" __value_in_regs LiveWords zukan_read_at_019838(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 752);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019858, text +0x0196d8.
extern "C" __value_in_regs LiveWords zukan_read_at_019858(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 820);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019914, text +0x019794.
extern "C" __value_in_regs LiveWords zukan_read_at_019914(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 272);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019984, text +0x019804.
extern "C" __value_in_regs LiveWords zukan_read_at_019984(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 284);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019a00, text +0x019880.
extern "C" __value_in_regs LiveWords zukan_read_at_019a00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 3292);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019b3c, text +0x0199bc.
extern "C" __value_in_regs LiveWords zukan_read_at_019b3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 188);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019c64, text +0x019ae4.
extern "C" __value_in_regs LiveWords zukan_read_at_019c64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 228);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019ca8, text +0x019b28.
extern "C" __value_in_regs LiveWords zukan_read_at_019ca8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_1 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019cac, text +0x019b2c.
extern "C" __value_in_regs LiveWords zukan_read_at_019cac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_1 + 52);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019cb4, text +0x019b34.
extern "C" __value_in_regs LiveWords zukan_read_at_019cb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_6 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019ce4, text +0x019b64.
extern "C" __value_in_regs LiveWords zukan_read_at_019ce4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019e08, text +0x019c88.
extern "C" __value_in_regs LiveWords zukan_read_at_019e08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 108);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019e28, text +0x019ca8.
extern "C" __value_in_regs LiveWords zukan_read_at_019e28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 100);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019e8c, text +0x019d0c.
extern "C" __value_in_regs LiveWords zukan_read_at_019e8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 56);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019e94, text +0x019d14.
extern "C" __value_in_regs LiveWords zukan_read_at_019e94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + (saved_7 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019ea0, text +0x019d20.
extern "C" __value_in_regs LiveWords zukan_read_at_019ea0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + saved_8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019ef4, text +0x019d74.
extern "C" __value_in_regs LiveWords zukan_read_at_019ef4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + (saved_5 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a004, text +0x019e84.
extern "C" __value_in_regs LiveWords zukan_read_at_01a004(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned *>(arg_0 + 20);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a224, text +0x01a0a4.
extern "C" __value_in_regs LiveWords zukan_read_at_01a224(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_1 + 75);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a240, text +0x01a0c0.
extern "C" __value_in_regs LiveWords zukan_read_at_01a240(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_1 + 76);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a420, text +0x01a2a0.
extern "C" __value_in_regs LiveWords zukan_read_at_01a420(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 91);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a4a4, text +0x01a324.
extern "C" __value_in_regs LiveWords zukan_read_at_01a4a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(saved_4 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a52c, text +0x01a3ac.
extern "C" __value_in_regs LiveWords zukan_read_at_01a52c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a56c, text +0x01a3ec.
extern "C" __value_in_regs LiveWords zukan_read_at_01a56c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned *>(arg_0 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a630, text +0x01a4b0.
extern "C" __value_in_regs LiveWords zukan_read_at_01a630(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const signed char *>(arg_0 + 91);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a664, text +0x01a4e4.
extern "C" __value_in_regs LiveWords zukan_read_at_01a664(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(arg_0 + 76);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a66c, text +0x01a4ec.
extern "C" __value_in_regs LiveWords zukan_read_at_01a66c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 78);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a6a0, text +0x01a520.
extern "C" __value_in_regs LiveWords zukan_read_at_01a6a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned *>(saved_4 + 92);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a6a4, text +0x01a524.
extern "C" __value_in_regs LiveWords zukan_read_at_01a6a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 48);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a6dc, text +0x01a55c.
extern "C" __value_in_regs LiveWords zukan_read_at_01a6dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const signed char *>(saved_9 + saved_6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a730, text +0x01a5b0.
extern "C" __value_in_regs LiveWords zukan_read_at_01a730(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const signed char *>(saved_9 + saved_8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a7c4, text +0x01a644.
extern "C" __value_in_regs LiveWords zukan_read_at_01a7c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 168);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a7d8, text +0x01a658.
extern "C" __value_in_regs LiveWords zukan_read_at_01a7d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned char *>(saved_9);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a7e0, text +0x01a660.
extern "C" __value_in_regs LiveWords zukan_read_at_01a7e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_8 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a87c, text +0x01a6fc.
extern "C" __value_in_regs LiveWords zukan_read_at_01a87c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned char *>(saved_10);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a94c, text +0x01a7cc.
extern "C" __value_in_regs LiveWords zukan_read_at_01a94c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 248);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a960, text +0x01a7e0.
extern "C" __value_in_regs LiveWords zukan_read_at_01a960(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned char *>(arg_0 + saved_8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a974, text +0x01a7f4.
extern "C" __value_in_regs LiveWords zukan_read_at_01a974(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_2 + arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a9bc, text +0x01a83c.
extern "C" __value_in_regs LiveWords zukan_read_at_01a9bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 316);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ab94, text +0x01aa14.
extern "C" __value_in_regs LiveWords zukan_read_at_01ab94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 240);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ac84, text +0x01ab04.
extern "C" __value_in_regs LiveWords zukan_read_at_01ac84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_1 + 168);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ac88, text +0x01ab08.
extern "C" __value_in_regs LiveWords zukan_read_at_01ac88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned char *>(arg_2 + arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ad00, text +0x01ab80.
extern "C" __value_in_regs LiveWords zukan_read_at_01ad00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 256);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ad38, text +0x01abb8.
extern "C" __value_in_regs LiveWords zukan_read_at_01ad38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 340);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ad78, text +0x01abf8.
extern "C" __value_in_regs LiveWords zukan_read_at_01ad78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 332);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01af08, text +0x01ad88.
extern "C" __value_in_regs LiveWords zukan_read_at_01af08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_5 + 336);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01af24, text +0x01ada4.
extern "C" __value_in_regs LiveWords zukan_read_at_01af24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 344);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b0c4, text +0x01af44.
extern "C" __value_in_regs LiveWords zukan_read_at_01b0c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_5 + 242);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b100, text +0x01af80.
extern "C" __value_in_regs LiveWords zukan_read_at_01b100(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 241);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b11c, text +0x01af9c.
extern "C" __value_in_regs LiveWords zukan_read_at_01b11c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 240);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b1e8, text +0x01b068.
extern "C" __value_in_regs LiveWords zukan_read_at_01b1e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(saved_7);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b204, text +0x01b084.
extern "C" __value_in_regs LiveWords zukan_read_at_01b204(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_9 + saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b414, text +0x01b294.
extern "C" __value_in_regs LiveWords zukan_read_at_01b414(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 243);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b418, text +0x01b298.
extern "C" __value_in_regs LiveWords zukan_read_at_01b418(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 244);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b45c, text +0x01b2dc.
extern "C" __value_in_regs LiveWords zukan_read_at_01b45c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 488);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b494, text +0x01b314.
extern "C" __value_in_regs LiveWords zukan_read_at_01b494(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 492);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b49c, text +0x01b31c.
extern "C" __value_in_regs LiveWords zukan_read_at_01b49c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 496);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b4e8, text +0x01b368.
extern "C" __value_in_regs LiveWords zukan_read_at_01b4e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 312);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b520, text +0x01b3a0.
extern "C" __value_in_regs LiveWords zukan_read_at_01b520(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 242);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b558, text +0x01b3d8.
extern "C" __value_in_regs LiveWords zukan_read_at_01b558(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 241);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b5b0, text +0x01b430.
extern "C" __value_in_regs LiveWords zukan_read_at_01b5b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 133);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b5e0, text +0x01b460.
extern "C" __value_in_regs LiveWords zukan_read_at_01b5e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_2 + (arg_1 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b5f4, text +0x01b474.
extern "C" __value_in_regs LiveWords zukan_read_at_01b5f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned short *>(saved_4 + 76);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b62c, text +0x01b4ac.
extern "C" __value_in_regs LiveWords zukan_read_at_01b62c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_2 + (arg_0 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b650, text +0x01b4d0.
extern "C" __value_in_regs LiveWords zukan_read_at_01b650(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_1 + saved_5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b6ec, text +0x01b56c.
extern "C" __value_in_regs LiveWords zukan_read_at_01b6ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned short *>(saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b77c, text +0x01b5fc.
extern "C" __value_in_regs LiveWords zukan_read_at_01b77c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned short *>(arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b800, text +0x01b680.
extern "C" __value_in_regs LiveWords zukan_read_at_01b800(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_7 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b92c, text +0x01b7ac.
extern "C" __value_in_regs LiveWords zukan_read_at_01b92c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const short *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c0a4, text +0x01bf24.
extern "C" __value_in_regs LiveWords zukan_read_at_01c0a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned short *>(arg_2 + 172);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c0d8, text +0x01bf58.
extern "C" __value_in_regs LiveWords zukan_read_at_01c0d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_2 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c2e0, text +0x01c160.
extern "C" __value_in_regs LiveWords zukan_read_at_01c2e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 20);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c2f8, text +0x01c178.
extern "C" __value_in_regs LiveWords zukan_read_at_01c2f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c300, text +0x01c180.
extern "C" __value_in_regs LiveWords zukan_read_at_01c300(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 32);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c308, text +0x01c188.
extern "C" __value_in_regs LiveWords zukan_read_at_01c308(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 36);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c310, text +0x01c190.
extern "C" __value_in_regs LiveWords zukan_read_at_01c310(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 40);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c320, text +0x01c1a0.
extern "C" __value_in_regs LiveWords zukan_read_at_01c320(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 16);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c500, text +0x01c380.
extern "C" __value_in_regs LiveWords zukan_read_at_01c500(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_1 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c5d0, text +0x01c450.
extern "C" __value_in_regs LiveWords zukan_read_at_01c5d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(arg_1 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c62c, text +0x01c4ac.
extern "C" __value_in_regs LiveWords zukan_read_at_01c62c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_0 + 155);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c644, text +0x01c4c4.
extern "C" __value_in_regs LiveWords zukan_read_at_01c644(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 156);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c654, text +0x01c4d4.
extern "C" __value_in_regs LiveWords zukan_read_at_01c654(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 808);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c6dc, text +0x01c55c.
extern "C" __value_in_regs LiveWords zukan_read_at_01c6dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_5 + (saved_4 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c810, text +0x01c690.
extern "C" __value_in_regs LiveWords zukan_read_at_01c810(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c960, text +0x01c7e0.
extern "C" __value_in_regs LiveWords zukan_read_at_01c960(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 316);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ca34, text +0x01c8b4.
extern "C" __value_in_regs LiveWords zukan_read_at_01ca34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cb84, text +0x01ca04.
extern "C" __value_in_regs LiveWords zukan_read_at_01cb84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(arg_0 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cc18, text +0x01ca98.
extern "C" __value_in_regs LiveWords zukan_read_at_01cc18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned *>(arg_1 + (arg_0 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ccdc, text +0x01cb5c.
extern "C" __value_in_regs LiveWords zukan_read_at_01ccdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const signed char *>(arg_0 + 244);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cd00, text +0x01cb80.
extern "C" __value_in_regs LiveWords zukan_read_at_01cd00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(arg_0 + 76);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cd10, text +0x01cb90.
extern "C" __value_in_regs LiveWords zukan_read_at_01cd10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 78);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cd14, text +0x01cb94.
extern "C" __value_in_regs LiveWords zukan_read_at_01cd14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_5 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cd20, text +0x01cba0.
extern "C" __value_in_regs LiveWords zukan_read_at_01cd20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const signed char *>(saved_4 + 81);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cd24, text +0x01cba4.
extern "C" __value_in_regs LiveWords zukan_read_at_01cd24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const signed char *>(saved_5 + 5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cd30, text +0x01cbb0.
extern "C" __value_in_regs LiveWords zukan_read_at_01cd30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 79);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cd34, text +0x01cbb4.
extern "C" __value_in_regs LiveWords zukan_read_at_01cd34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_5 + 3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cd40, text +0x01cbc0.
extern "C" __value_in_regs LiveWords zukan_read_at_01cd40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const signed char *>(saved_4 + 80);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cd44, text +0x01cbc4.
extern "C" __value_in_regs LiveWords zukan_read_at_01cd44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const signed char *>(saved_5 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cd80, text +0x01cc00.
extern "C" __value_in_regs LiveWords zukan_read_at_01cd80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ce40, text +0x01ccc0.
extern "C" __value_in_regs LiveWords zukan_read_at_01ce40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(saved_4 + 76);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cf04, text +0x01cd84.
extern "C" __value_in_regs LiveWords zukan_read_at_01cf04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + saved_5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cf0c, text +0x01cd8c.
extern "C" __value_in_regs LiveWords zukan_read_at_01cf0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cf80, text +0x01ce00.
extern "C" __value_in_regs LiveWords zukan_read_at_01cf80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d0d0, text +0x01cf50.
extern "C" __value_in_regs LiveWords zukan_read_at_01d0d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_0 + 75);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d0e8, text +0x01cf68.
extern "C" __value_in_regs LiveWords zukan_read_at_01d0e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_0 + 76);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d0f8, text +0x01cf78.
extern "C" __value_in_regs LiveWords zukan_read_at_01d0f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 804);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d1ec, text +0x01d06c.
extern "C" __value_in_regs LiveWords zukan_read_at_01d1ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 244);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d2a0, text +0x01d120.
extern "C" __value_in_regs LiveWords zukan_read_at_01d2a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d304, text +0x01d184.
extern "C" __value_in_regs LiveWords zukan_read_at_01d304(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_0 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d3dc, text +0x01d25c.
extern "C" __value_in_regs LiveWords zukan_read_at_01d3dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 192);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d6d4, text +0x01d554.
extern "C" __value_in_regs LiveWords zukan_read_at_01d6d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 195);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d754, text +0x01d5d4.
extern "C" __value_in_regs LiveWords zukan_read_at_01d754(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 193);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d8e8, text +0x01d768.
extern "C" __value_in_regs LiveWords zukan_read_at_01d8e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d908, text +0x01d788.
extern "C" __value_in_regs LiveWords zukan_read_at_01d908(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 136);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d92c, text +0x01d7ac.
extern "C" __value_in_regs LiveWords zukan_read_at_01d92c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 112);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d97c, text +0x01d7fc.
extern "C" __value_in_regs LiveWords zukan_read_at_01d97c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 56);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01da04, text +0x01d884.
extern "C" __value_in_regs LiveWords zukan_read_at_01da04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 80);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01df20, text +0x01dda0.
extern "C" __value_in_regs LiveWords zukan_read_at_01df20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 233);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e030, text +0x01deb0.
extern "C" __value_in_regs LiveWords zukan_read_at_01e030(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 228);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e09c, text +0x01df1c.
extern "C" __value_in_regs LiveWords zukan_read_at_01e09c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 228);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e1b8, text +0x01e038.
extern "C" __value_in_regs LiveWords zukan_read_at_01e1b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e528, text +0x01e3a8.
extern "C" __value_in_regs LiveWords zukan_read_at_01e528(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 264);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e5a4, text +0x01e424.
extern "C" __value_in_regs LiveWords zukan_read_at_01e5a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned *>(saved_4 + 40);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e600, text +0x01e480.
extern "C" __value_in_regs LiveWords zukan_read_at_01e600(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e858, text +0x01e6d8.
extern "C" __value_in_regs LiveWords zukan_read_at_01e858(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 180);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e878, text +0x01e6f8.
extern "C" __value_in_regs LiveWords zukan_read_at_01e878(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 184);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e9d8, text +0x01e858.
extern "C" __value_in_regs LiveWords zukan_read_at_01e9d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 116);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01eac0, text +0x01e940.
extern "C" __value_in_regs LiveWords zukan_read_at_01eac0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 184);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f0a8, text +0x01ef28.
extern "C" __value_in_regs LiveWords zukan_read_at_01f0a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_10 + (saved_4 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f0b8, text +0x01ef38.
extern "C" __value_in_regs LiveWords zukan_read_at_01f0b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_11 + (saved_4 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f0dc, text +0x01ef5c.
extern "C" __value_in_regs LiveWords zukan_read_at_01f0dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + (saved_4 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f100, text +0x01ef80.
extern "C" __value_in_regs LiveWords zukan_read_at_01f100(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_0 + 116);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f16c, text +0x01efec.
extern "C" __value_in_regs LiveWords zukan_read_at_01f16c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_5 + 236);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f1d0, text +0x01f050.
extern "C" __value_in_regs LiveWords zukan_read_at_01f1d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 324);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f234, text +0x01f0b4.
extern "C" __value_in_regs LiveWords zukan_read_at_01f234(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 240);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f258, text +0x01f0d8.
extern "C" __value_in_regs LiveWords zukan_read_at_01f258(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 356);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f27c, text +0x01f0fc.
extern "C" __value_in_regs LiveWords zukan_read_at_01f27c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 360);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f3ac, text +0x01f22c.
extern "C" __value_in_regs LiveWords zukan_read_at_01f3ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_3 - 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f3dc, text +0x01f25c.
extern "C" __value_in_regs LiveWords zukan_read_at_01f3dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 - 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f40c, text +0x01f28c.
extern "C" __value_in_regs LiveWords zukan_read_at_01f40c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_1 - 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f41c, text +0x01f29c.
extern "C" __value_in_regs LiveWords zukan_read_at_01f41c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(arg_1 + 122);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f47c, text +0x01f2fc.
extern "C" __value_in_regs LiveWords zukan_read_at_01f47c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 128);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f488, text +0x01f308.
extern "C" __value_in_regs LiveWords zukan_read_at_01f488(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_1 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f528, text +0x01f3a8.
extern "C" __value_in_regs LiveWords zukan_read_at_01f528(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 348);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f584, text +0x01f404.
extern "C" __value_in_regs LiveWords zukan_read_at_01f584(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 224);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f588, text +0x01f408.
extern "C" __value_in_regs LiveWords zukan_read_at_01f588(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f628, text +0x01f4a8.
extern "C" __value_in_regs LiveWords zukan_read_at_01f628(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 248);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f694, text +0x01f514.
extern "C" __value_in_regs LiveWords zukan_read_at_01f694(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(saved_5 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f6b8, text +0x01f538.
extern "C" __value_in_regs LiveWords zukan_read_at_01f6b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(saved_5 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f6dc, text +0x01f55c.
extern "C" __value_in_regs LiveWords zukan_read_at_01f6dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(saved_5 + 6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f700, text +0x01f580.
extern "C" __value_in_regs LiveWords zukan_read_at_01f700(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(saved_5 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f724, text +0x01f5a4.
extern "C" __value_in_regs LiveWords zukan_read_at_01f724(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned short *>(saved_5 + 10);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f80c, text +0x01f68c.
extern "C" __value_in_regs LiveWords zukan_read_at_01f80c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01f928, text +0x01f7a8.
extern "C" __value_in_regs LiveWords zukan_read_at_01f928(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 344);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01fad4, text +0x01f954.
extern "C" __value_in_regs LiveWords zukan_read_at_01fad4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01fd48, text +0x01fbc8.
extern "C" __value_in_regs LiveWords zukan_read_at_01fd48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_0 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02001c, text +0x01fe9c.
extern "C" __value_in_regs LiveWords zukan_read_at_02001c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 176);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0203ac, text +0x02022c.
extern "C" __value_in_regs LiveWords zukan_read_at_0203ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 252);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0203d4, text +0x020254.
extern "C" __value_in_regs LiveWords zukan_read_at_0203d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 156);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020454, text +0x0202d4.
extern "C" __value_in_regs LiveWords zukan_read_at_020454(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 232);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020604, text +0x020484.
extern "C" __value_in_regs LiveWords zukan_read_at_020604(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0206c0, text +0x020540.
extern "C" __value_in_regs LiveWords zukan_read_at_0206c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(arg_1 + 84);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0206f8, text +0x020578.
extern "C" __value_in_regs LiveWords zukan_read_at_0206f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 3304);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020708, text +0x020588.
extern "C" __value_in_regs LiveWords zukan_read_at_020708(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 3160);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020718, text +0x020598.
extern "C" __value_in_regs LiveWords zukan_read_at_020718(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 3152);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020720, text +0x0205a0.
extern "C" __value_in_regs LiveWords zukan_read_at_020720(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 3132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020724, text +0x0205a4.
extern "C" __value_in_regs LiveWords zukan_read_at_020724(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_0 + arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020754, text +0x0205d4.
extern "C" __value_in_regs LiveWords zukan_read_at_020754(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02075c, text +0x0205dc.
extern "C" __value_in_regs LiveWords zukan_read_at_02075c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 3128);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0207a4, text +0x020624.
extern "C" __value_in_regs LiveWords zukan_read_at_0207a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 3168);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0207ec, text +0x02066c.
extern "C" __value_in_regs LiveWords zukan_read_at_0207ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 3298);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0207fc, text +0x02067c.
extern "C" __value_in_regs LiveWords zukan_read_at_0207fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_6 + 225);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020840, text +0x0206c0.
extern "C" __value_in_regs LiveWords zukan_read_at_020840(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(saved_6 + 84);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020844, text +0x0206c4.
extern "C" __value_in_regs LiveWords zukan_read_at_020844(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 3304);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0208f8, text +0x020778.
extern "C" __value_in_regs LiveWords zukan_read_at_0208f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_4 + 3300);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020924, text +0x0207a4.
extern "C" __value_in_regs LiveWords zukan_read_at_020924(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_4 + 3300);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020948, text +0x0207c8.
extern "C" __value_in_regs LiveWords zukan_read_at_020948(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_6 + 224);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0209c8, text +0x020848.
extern "C" __value_in_regs LiveWords zukan_read_at_0209c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a1c, text +0x02089c.
extern "C" __value_in_regs LiveWords zukan_read_at_020a1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_9 + 3144);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a20, text +0x0208a0.
extern "C" __value_in_regs LiveWords zukan_read_at_020a20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + (saved_11 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a58, text +0x0208d8.
extern "C" __value_in_regs LiveWords zukan_read_at_020a58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_8 + (saved_7 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a70, text +0x0208f0.
extern "C" __value_in_regs LiveWords zukan_read_at_020a70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_7 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a84, text +0x020904.
extern "C" __value_in_regs LiveWords zukan_read_at_020a84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_7 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020a9c, text +0x02091c.
extern "C" __value_in_regs LiveWords zukan_read_at_020a9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_7 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020ad4, text +0x020954.
extern "C" __value_in_regs LiveWords zukan_read_at_020ad4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 32);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020af0, text +0x020970.
extern "C" __value_in_regs LiveWords zukan_read_at_020af0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_9 + 3132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020af4, text +0x020974.
extern "C" __value_in_regs LiveWords zukan_read_at_020af4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_9 + 3124);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020af8, text +0x020978.
extern "C" __value_in_regs LiveWords zukan_read_at_020af8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned short *>(arg_0 + 160);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020b4c, text +0x0209cc.
extern "C" __value_in_regs LiveWords zukan_read_at_020b4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(saved_9 + 3292);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020bc0, text +0x020a40.
extern "C" __value_in_regs LiveWords zukan_read_at_020bc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 3132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020bcc, text +0x020a4c.
extern "C" __value_in_regs LiveWords zukan_read_at_020bcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 3168);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020f50, text +0x020dd0.
extern "C" __value_in_regs LiveWords zukan_read_at_020f50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 116);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x020f90, text +0x020e10.
extern "C" __value_in_regs LiveWords zukan_read_at_020f90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x021090, text +0x020f10.
extern "C" __value_in_regs LiveWords zukan_read_at_021090(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 112);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x021248, text +0x0210c8.
extern "C" __value_in_regs LiveWords zukan_read_at_021248(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_4 + 128);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0213c4, text +0x021244.
extern "C" __value_in_regs LiveWords zukan_read_at_0213c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_2 + saved_5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0213cc, text +0x02124c.
extern "C" __value_in_regs LiveWords zukan_read_at_0213cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_2 + 24);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0213d8, text +0x021258.
extern "C" __value_in_regs LiveWords zukan_read_at_0213d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_0 + saved_5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x021780, text +0x021600.
extern "C" __value_in_regs LiveWords zukan_read_at_021780(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 348);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0219f8, text +0x021878.
extern "C" __value_in_regs LiveWords zukan_read_at_0219f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x021ce8, text +0x021b68.
extern "C" __value_in_regs LiveWords zukan_read_at_021ce8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(saved_4 + 96);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x021da0, text +0x021c20.
extern "C" __value_in_regs LiveWords zukan_read_at_021da0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned *>(arg_0 + 544);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0220b8, text +0x021f38.
extern "C" __value_in_regs LiveWords zukan_read_at_0220b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_4 + 113);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0220f0, text +0x021f70.
extern "C" __value_in_regs LiveWords zukan_read_at_0220f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 116);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022110, text +0x021f90.
extern "C" __value_in_regs LiveWords zukan_read_at_022110(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 80);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0224fc, text +0x02237c.
extern "C" __value_in_regs LiveWords zukan_read_at_0224fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 80);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0226a8, text +0x022528.
extern "C" __value_in_regs LiveWords zukan_read_at_0226a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(saved_4 + 60);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x022954, text +0x0227d4.
extern "C" __value_in_regs LiveWords zukan_read_at_022954(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned *>(saved_4 + 100);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023460, text +0x0232e0.
extern "C" __value_in_regs LiveWords zukan_read_at_023460(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_1 + 28);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023468, text +0x0232e8.
extern "C" __value_in_regs LiveWords zukan_read_at_023468(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_1 + 32);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023470, text +0x0232f0.
extern "C" __value_in_regs LiveWords zukan_read_at_023470(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_6 + 504);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023518, text +0x023398.
extern "C" __value_in_regs LiveWords zukan_read_at_023518(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 152);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023540, text +0x0233c0.
extern "C" __value_in_regs LiveWords zukan_read_at_023540(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 148);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023560, text +0x0233e0.
extern "C" __value_in_regs LiveWords zukan_read_at_023560(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 144);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0235a0, text +0x023420.
extern "C" __value_in_regs LiveWords zukan_read_at_0235a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned *>(arg_0 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023708, text +0x023588.
extern "C" __value_in_regs LiveWords zukan_read_at_023708(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023714, text +0x023594.
extern "C" __value_in_regs LiveWords zukan_read_at_023714(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_5 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023720, text +0x0235a0.
extern "C" __value_in_regs LiveWords zukan_read_at_023720(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_2 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023968, text +0x0237e8.
extern "C" __value_in_regs LiveWords zukan_read_at_023968(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 508);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0239c0, text +0x023840.
extern "C" __value_in_regs LiveWords zukan_read_at_0239c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 492);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023af8, text +0x023978.
extern "C" __value_in_regs LiveWords zukan_read_at_023af8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 548);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023b3c, text +0x0239bc.
extern "C" __value_in_regs LiveWords zukan_read_at_023b3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_5 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023b68, text +0x0239e8.
extern "C" __value_in_regs LiveWords zukan_read_at_023b68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(saved_4 + 8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023c48, text +0x023ac8.
extern "C" __value_in_regs LiveWords zukan_read_at_023c48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 133);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023c54, text +0x023ad4.
extern "C" __value_in_regs LiveWords zukan_read_at_023c54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_0 + 132);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023c64, text +0x023ae4.
extern "C" __value_in_regs LiveWords zukan_read_at_023c64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 96);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023c68, text +0x023ae8.
extern "C" __value_in_regs LiveWords zukan_read_at_023c68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_3);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023ca0, text +0x023b20.
extern "C" __value_in_regs LiveWords zukan_read_at_023ca0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_3 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023ca4, text +0x023b24.
extern "C" __value_in_regs LiveWords zukan_read_at_023ca4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 100);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023d2c, text +0x023bac.
extern "C" __value_in_regs LiveWords zukan_read_at_023d2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 544);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023e7c, text +0x023cfc.
extern "C" __value_in_regs LiveWords zukan_read_at_023e7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const signed char *>(saved_4 + 89);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023e80, text +0x023d00.
extern "C" __value_in_regs LiveWords zukan_read_at_023e80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const signed char *>(saved_4 + 90);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023e84, text +0x023d04.
extern "C" __value_in_regs LiveWords zukan_read_at_023e84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 48);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x023e98, text +0x023d18.
extern "C" __value_in_regs LiveWords zukan_read_at_023e98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const signed char *>(arg_0 + 53);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0240e0, text +0x023f60.
extern "C" __value_in_regs LiveWords zukan_read_at_0240e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 548);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024108, text +0x023f88.
extern "C" __value_in_regs LiveWords zukan_read_at_024108(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 544);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024130, text +0x023fb0.
extern "C" __value_in_regs LiveWords zukan_read_at_024130(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 508);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024170, text +0x023ff0.
extern "C" __value_in_regs LiveWords zukan_read_at_024170(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 504);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0241b8, text +0x024038.
extern "C" __value_in_regs LiveWords zukan_read_at_0241b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 492);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0241f4, text +0x024074.
extern "C" __value_in_regs LiveWords zukan_read_at_0241f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 484);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024244, text +0x0240c4.
extern "C" __value_in_regs LiveWords zukan_read_at_024244(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + 160);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02427c, text +0x0240fc.
extern "C" __value_in_regs LiveWords zukan_read_at_02427c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 140);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024328, text +0x0241a8.
extern "C" __value_in_regs LiveWords zukan_read_at_024328(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 500);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024344, text +0x0241c4.
extern "C" __value_in_regs LiveWords zukan_read_at_024344(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 496);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024368, text +0x0241e8.
extern "C" __value_in_regs LiveWords zukan_read_at_024368(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 488);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024414, text +0x024294.
extern "C" __value_in_regs LiveWords zukan_read_at_024414(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 48);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024454, text +0x0242d4.
extern "C" __value_in_regs LiveWords zukan_read_at_024454(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 21);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02449c, text +0x02431c.
extern "C" __value_in_regs LiveWords zukan_read_at_02449c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_5 + 13);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0244d8, text +0x024358.
extern "C" __value_in_regs LiveWords zukan_read_at_0244d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_5 + 548);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024518, text +0x024398.
extern "C" __value_in_regs LiveWords zukan_read_at_024518(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(saved_6 + 508);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0249e8, text +0x024868.
extern "C" __value_in_regs LiveWords zukan_read_at_0249e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned *>(saved_6 + (saved_4 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024b68, text +0x0249e8.
extern "C" __value_in_regs LiveWords zukan_read_at_024b68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024d10, text +0x024b90.
extern "C" __value_in_regs LiveWords zukan_read_at_024d10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned short *>(saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x024fd0, text +0x024e50.
extern "C" __value_in_regs LiveWords zukan_read_at_024fd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_8 + saved_6);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025188, text +0x025008.
extern "C" __value_in_regs LiveWords zukan_read_at_025188(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_8 + saved_7);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025288, text +0x025108.
extern "C" __value_in_regs LiveWords zukan_read_at_025288(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_9 + saved_8);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0253c0, text +0x025240.
extern "C" __value_in_regs LiveWords zukan_read_at_0253c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned short *>(saved_8 + 162);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025408, text +0x025288.
extern "C" __value_in_regs LiveWords zukan_read_at_025408(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_3 + saved_4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0254d0, text +0x025350.
extern "C" __value_in_regs LiveWords zukan_read_at_0254d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned short *>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0254d4, text +0x025354.
extern "C" __value_in_regs LiveWords zukan_read_at_0254d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_3 + arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025864, text +0x0256e4.
extern "C" __value_in_regs LiveWords zukan_read_at_025864(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_0 + 92);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025868, text +0x0256e8.
extern "C" __value_in_regs LiveWords zukan_read_at_025868(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02587c, text +0x0256fc.
extern "C" __value_in_regs LiveWords zukan_read_at_02587c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 88);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0258a4, text +0x025724.
extern "C" __value_in_regs LiveWords zukan_read_at_0258a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 96);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0258e0, text +0x025760.
extern "C" __value_in_regs LiveWords zukan_read_at_0258e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_0 + 92);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0258e4, text +0x025764.
extern "C" __value_in_regs LiveWords zukan_read_at_0258e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_2 + arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025b60, text +0x0259e0.
extern "C" __value_in_regs LiveWords zukan_read_at_025b60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned *>(arg_0 + 164);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025b70, text +0x0259f0.
extern "C" __value_in_regs LiveWords zukan_read_at_025b70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned short *>(arg_1 + 122);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025b7c, text +0x0259fc.
extern "C" __value_in_regs LiveWords zukan_read_at_025b7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned *>(arg_1 - 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025ba8, text +0x025a28.
extern "C" __value_in_regs LiveWords zukan_read_at_025ba8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_8 = *reinterpret_cast<const unsigned *>(saved_8 - 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025c24, text +0x025aa4.
extern "C" __value_in_regs LiveWords zukan_read_at_025c24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned char *>(arg_1 + 75);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025c38, text +0x025ab8.
extern "C" __value_in_regs LiveWords zukan_read_at_025c38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_1 + 76);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025d08, text +0x025b88.
extern "C" __value_in_regs LiveWords zukan_read_at_025d08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_10 + (saved_8 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025d2c, text +0x025bac.
extern "C" __value_in_regs LiveWords zukan_read_at_025d2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_11 + (saved_8 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025f0c, text +0x025d8c.
extern "C" __value_in_regs LiveWords zukan_read_at_025f0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_4 = *reinterpret_cast<const unsigned *>(saved_5 + (saved_4 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x025fbc, text +0x025e3c.
extern "C" __value_in_regs LiveWords zukan_read_at_025fbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_7 = *reinterpret_cast<const unsigned *>(arg_1 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0260b4, text +0x025f34.
extern "C" __value_in_regs LiveWords zukan_read_at_0260b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned char *>(saved_6 + saved_5);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0261d4, text +0x026054.
extern "C" __value_in_regs LiveWords zukan_read_at_0261d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(saved_6 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0261fc, text +0x02607c.
extern "C" __value_in_regs LiveWords zukan_read_at_0261fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_5 = *reinterpret_cast<const unsigned short *>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0262e4, text +0x026164.
extern "C" __value_in_regs LiveWords zukan_read_at_0262e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned short *>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0263f0, text +0x026270.
extern "C" __value_in_regs LiveWords zukan_read_at_0263f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned *>(arg_0 + (saved_9 << 2));
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026414, text +0x026294.
extern "C" __value_in_regs LiveWords zukan_read_at_026414(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    saved_6 = *reinterpret_cast<const unsigned char *>(saved_11 + 2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0264e4, text +0x026364.
extern "C" __value_in_regs LiveWords zukan_read_at_0264e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_1 = *reinterpret_cast<const unsigned char *>(arg_0 + 3298);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0264f4, text +0x026374.
extern "C" __value_in_regs LiveWords zukan_read_at_0264f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_0 + 3297);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026608, text +0x026488.
extern "C" __value_in_regs LiveWords zukan_read_at_026608(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(arg_2 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026614, text +0x026494.
extern "C" __value_in_regs LiveWords zukan_read_at_026614(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(saved_6 + 12);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x026660, text +0x0264e0.
extern "C" __value_in_regs LiveWords zukan_read_at_026660(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_0 = *reinterpret_cast<const unsigned char *>(saved_7 + 68);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02669c, text +0x02651c.
extern "C" __value_in_regs LiveWords zukan_read_at_02669c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_1 + 4);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02706c, text +0x026eec.
extern "C" __value_in_regs LiveWords zukan_read_at_02706c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned char *>(arg_0);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d5f0, text +0x02d470.
extern "C" __value_in_regs LiveWords zukan_read_at_02d5f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_2 = *reinterpret_cast<const unsigned *>(arg_2);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x02d900, text +0x02d780.
extern "C" __value_in_regs LiveWords zukan_read_at_02d900(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    arg_3 = *reinterpret_cast<const unsigned *>(arg_1);
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}
#endif
