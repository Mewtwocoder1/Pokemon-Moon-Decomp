#ifdef NON_MATCHING
// Keep the four argument words live while accessing a fifth argument.
// The caller supplies the initial pointer and consumes the updated values.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x0014a4, text +0x001324.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_0014a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned *>(word_3 + extra) = word_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002b8c, text +0x002a0c.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_002b8c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned char *>(saved_5 + extra) = saved_6;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002c88, text +0x002b08.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_002c88(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (word_2 > word_3) {
        extra = *reinterpret_cast<unsigned *>(extra);
    }
    *reinterpret_cast<unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002dfc, text +0x002c7c.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_002dfc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (word_2 > word_3) {
        saved_4 = *reinterpret_cast<unsigned *>(extra);
    }
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x006090, text +0x005f10.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_006090(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned char *>(extra + saved_6) = saved_5;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0092a0, text +0x009120.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_0092a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned *>(extra + 760) = word_3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009c80, text +0x009b00.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_009c80(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (word_2 != word_3) {
        *reinterpret_cast<unsigned *>(word_0 + 16) = extra;
    }
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00bb98, text +0x00ba18.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_00bb98(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned *>(extra + 796) = word_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00bc10, text +0x00ba90.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_00bc10(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned *>(extra + 740) = word_3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00bda4, text +0x00bc24.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_00bda4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (word_2 > word_3) {
        word_0 = word_0 + 164;
        extra = *reinterpret_cast<unsigned *>(word_0);
    }
    *reinterpret_cast<unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00fcd4, text +0x00fb54.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_00fcd4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned char *>(extra + 1789) = word_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00fd78, text +0x00fbf8.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_00fd78(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned char *>(extra + 1789) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01048c, text +0x01030c.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_01048c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned *>(extra) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0107c0, text +0x010640.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_0107c0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned *>(extra + saved_4) = saved_9;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01173c, text +0x0115bc.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_01173c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (word_2 > word_3) {
        extra = *reinterpret_cast<unsigned *>(word_2 + 176);
    }
    *reinterpret_cast<unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x014108, text +0x013f88.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_014108(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned short *>(extra) = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01881c, text +0x01869c.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_01881c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (word_2 > word_3) {
        extra = *reinterpret_cast<unsigned *>(saved_4 + 176);
    }
    *reinterpret_cast<unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x019fbc, text +0x019e3c.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_019fbc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_0 = word_0 + (word_1 << 3);
    word_1 = *reinterpret_cast<unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b65c, text +0x01b4dc.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_01b65c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_0 = word_0 + (saved_5 << 3);
    word_1 = *reinterpret_cast<unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b7c8, text +0x01b648.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_01b7c8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (word_2 != word_3) {
        word_0 = *reinterpret_cast<unsigned *>(extra + 3396);
    }
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c0b4, text +0x01bf34.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_01c0b4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (word_2 > word_3) {
        word_2 = word_2 + 164;
        extra = *reinterpret_cast<unsigned *>(word_2);
    }
    *reinterpret_cast<unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c524, text +0x01c3a4.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_01c524(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned *>(extra + (word_1 << 2)) = saved_9;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ca50, text +0x01c8d0.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_01ca50(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_0 = word_0 + (word_1 << 2);
    word_1 = *reinterpret_cast<unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01cadc, text +0x01c95c.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_01cadc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (word_2 != word_3) {
        extra = *reinterpret_cast<unsigned *>(word_0 + 8);
    }
    *reinterpret_cast<unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01caf0, text +0x01c970.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_01caf0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_0 = word_0 + word_3;
    word_1 = *reinterpret_cast<unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01cb7c, text +0x01c9fc.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_01cb7c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_0 = word_0 + word_3;
    word_1 = *reinterpret_cast<unsigned short *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024094, text +0x023f14.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_024094(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned *>(extra + 508) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0255d0, text +0x025450.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_0255d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (static_cast<int>(word_2) >= static_cast<int>(word_3)) {
        word_0 = word_0 + 164;
        saved_4 = *reinterpret_cast<unsigned *>(word_0);
    }
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0255d4, text +0x025454.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_0255d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (static_cast<int>(word_2) >= static_cast<int>(word_3)) {
        extra = *reinterpret_cast<unsigned *>(word_0 + 12);
    }
    *reinterpret_cast<unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0256a0, text +0x025520.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_0256a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (static_cast<int>(word_2) > static_cast<int>(word_3)) {
        word_0 = word_0 + 164;
        saved_4 = *reinterpret_cast<unsigned *>(word_0);
    }
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0256a4, text +0x025524.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_0256a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (static_cast<int>(word_2) > static_cast<int>(word_3)) {
        extra = *reinterpret_cast<unsigned *>(word_0 + 12);
    }
    *reinterpret_cast<unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cc38, text +0x02cab8.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_02cc38(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned *>(extra + 44) = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cc40, text +0x02cac0.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_02cc40(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned *>(extra + 48) = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cc48, text +0x02cac8.
extern "C" __value_in_regs LiveWords zukan_input_through_argument_02cc48(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned *>(extra + 52) = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
