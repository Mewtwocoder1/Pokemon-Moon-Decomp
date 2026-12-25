#ifdef NON_MATCHING
// Model an access between live word arguments and a record.
// The additional stores keep the old register values live up to
// the access. Only the member read or write itself is placed.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(6) unsigned saved_9;

// File 0x003cac, text +0x003b2c.
extern "C" __value_in_regs LiveWords field_ro_member_read_at_003cac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_1;
    word_1 = *reinterpret_cast<volatile unsigned *>(extra);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x003cb4, text +0x003b34.
extern "C" __value_in_regs LiveWords field_ro_member_read_at_003cb4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_1;
    word_1 = *reinterpret_cast<volatile unsigned *>(extra + 4);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x003cbc, text +0x003b3c.
extern "C" __value_in_regs LiveWords field_ro_member_read_at_003cbc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_1;
    word_1 = *reinterpret_cast<volatile unsigned *>(extra + 8);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x007b5c, text +0x0079dc.
extern "C" __value_in_regs LiveWords field_ro_member_read_at_007b5c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(word_2 + (word_0 << 2));
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0165a8, text +0x016428.
extern "C" __value_in_regs LiveWords field_ro_member_read_at_0165a8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(word_2 + word_1);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a62c, text +0x01a4ac.
extern "C" __value_in_regs LiveWords field_ro_member_read_at_01a62c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_0;
    word_0 = *reinterpret_cast<volatile unsigned *>(extra + 140);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0209a8, text +0x020828.
extern "C" __value_in_regs LiveWords field_ro_member_read_at_0209a8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_3;
    word_3 = *reinterpret_cast<volatile unsigned *>(extra);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0209b4, text +0x020834.
extern "C" __value_in_regs LiveWords field_ro_member_read_at_0209b4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_2;
    word_2 = *reinterpret_cast<volatile unsigned *>(extra);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0209e4, text +0x020864.
extern "C" __value_in_regs LiveWords field_ro_member_read_at_0209e4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_0;
    word_0 = *reinterpret_cast<volatile unsigned *>(extra);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04c068, text +0x04bee8.
extern "C" __value_in_regs LiveWords field_ro_member_read_at_04c068(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    const unsigned component = *reinterpret_cast<volatile unsigned short *>(word_2 + extra);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0502b0, text +0x050130.
extern "C" __value_in_regs LiveWords field_ro_member_read_at_0502b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(word_3 + extra);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x050d48, text +0x050bc8.
extern "C" __value_in_regs LiveWords field_ro_member_read_at_050d48(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_3;
    word_3 = *reinterpret_cast<volatile unsigned *>(extra + (saved_4 << 2));
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x055440, text +0x0552c0.
extern "C" __value_in_regs LiveWords field_ro_member_read_at_055440(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_0;
    word_0 = *reinterpret_cast<volatile unsigned *>(extra + 32);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x055468, text +0x0552e8.
extern "C" __value_in_regs LiveWords field_ro_member_read_at_055468(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_0;
    word_0 = *reinterpret_cast<volatile unsigned *>(extra + 16);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x055498, text +0x055318.
extern "C" __value_in_regs LiveWords field_ro_member_read_at_055498(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_1;
    word_1 = *reinterpret_cast<volatile unsigned *>(extra + 20);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x066518, text +0x066398.
extern "C" __value_in_regs LiveWords field_ro_member_write_at_066518(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_5 + (word_1 << 4)) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08a7d4, text +0x08a654.
extern "C" __value_in_regs LiveWords field_ro_member_read_at_08a7d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_2;
    word_2 = *reinterpret_cast<volatile unsigned *>(extra + (word_0 << 2));
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
