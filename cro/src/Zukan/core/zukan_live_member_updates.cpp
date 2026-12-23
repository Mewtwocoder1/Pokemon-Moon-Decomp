#ifdef NON_MATCHING
// Model an access between live word arguments and a record.
// The additional stores keep the old register values live up to
// the access. Only the member read or write itself is placed.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x00148c, text +0x00130c.
extern "C" __value_in_regs LiveWords zukan_member_read_at_00148c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_4 + 348);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002b80, text +0x002a00.
extern "C" __value_in_regs LiveWords zukan_member_read_at_002b80(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned short *>(saved_4);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002b88, text +0x002a08.
extern "C" __value_in_regs LiveWords zukan_member_read_at_002b88(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = saved_6;
    saved_6 = *reinterpret_cast<volatile unsigned char *>(word_2 + extra);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002b98, text +0x002a18.
extern "C" __value_in_regs LiveWords zukan_member_write_at_002b98(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned short *>(saved_5) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002bb0, text +0x002a30.
extern "C" __value_in_regs LiveWords zukan_member_read_at_002bb0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = saved_5;
    saved_5 = *reinterpret_cast<volatile unsigned short *>(extra);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002bd8, text +0x002a58.
extern "C" __value_in_regs LiveWords zukan_member_read_at_002bd8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = saved_5;
    saved_5 = *reinterpret_cast<volatile unsigned short *>(extra + 2);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002bf0, text +0x002a70.
extern "C" __value_in_regs LiveWords zukan_member_read_at_002bf0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    const unsigned component = *reinterpret_cast<volatile unsigned short *>(extra + 2);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002bf4, text +0x002a74.
extern "C" __value_in_regs LiveWords zukan_member_write_at_002bf4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned short *>(saved_5 + saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002c0c, text +0x002a8c.
extern "C" __value_in_regs LiveWords zukan_member_read_at_002c0c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(word_0 + 168);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002c4c, text +0x002acc.
extern "C" __value_in_regs LiveWords zukan_member_read_at_002c4c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned char *>(word_2 + word_0);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002d78, text +0x002bf8.
extern "C" __value_in_regs LiveWords zukan_member_read_at_002d78(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned short *>(word_0 + 180);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002dc0, text +0x002c40.
extern "C" __value_in_regs LiveWords zukan_member_read_at_002dc0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned char *>(word_1 + word_0);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00417c, text +0x003ffc.
extern "C" __value_in_regs LiveWords zukan_member_read_at_00417c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(word_0 + 16);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004964, text +0x0047e4.
extern "C" __value_in_regs LiveWords zukan_member_read_at_004964(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned char *>(saved_5 + 160);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004970, text +0x0047f0.
extern "C" __value_in_regs LiveWords zukan_member_write_at_004970(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned char *>(saved_5 + 132) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004974, text +0x0047f4.
extern "C" __value_in_regs LiveWords zukan_member_read_at_004974(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned char *>(saved_5 + 161);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004980, text +0x004800.
extern "C" __value_in_regs LiveWords zukan_member_write_at_004980(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned char *>(saved_5 + 160) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004ae4, text +0x004964.
extern "C" __value_in_regs LiveWords zukan_member_write_at_004ae4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned char *>(saved_5 + 162) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x006058, text +0x005ed8.
extern "C" __value_in_regs LiveWords zukan_member_read_at_006058(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_4 + 88);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x006088, text +0x005f08.
extern "C" __value_in_regs LiveWords zukan_member_read_at_006088(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_4 + 92);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00608c, text +0x005f0c.
extern "C" __value_in_regs LiveWords zukan_member_read_at_00608c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = saved_5;
    saved_5 = *reinterpret_cast<volatile unsigned char *>(extra + saved_8);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00991c, text +0x00979c.
extern "C" __value_in_regs LiveWords zukan_member_write_at_00991c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_3 + 56) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009924, text +0x0097a4.
extern "C" __value_in_regs LiveWords zukan_member_write_at_009924(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_3 + 60) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00993c, text +0x0097bc.
extern "C" __value_in_regs LiveWords zukan_member_write_at_00993c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_3 + 64) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009a34, text +0x0098b4.
extern "C" __value_in_regs LiveWords zukan_member_write_at_009a34(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned char *>(saved_4 + 124) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009ba8, text +0x009a28.
extern "C" __value_in_regs LiveWords zukan_member_write_at_009ba8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned temp)
{
    output[0] = word_0;
    *reinterpret_cast<volatile unsigned char *>(saved_4 + 284) = temp;
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009d54, text +0x009bd4.
extern "C" __value_in_regs LiveWords zukan_member_write_at_009d54(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned temp)
{
    output[0] = word_0;
    *reinterpret_cast<volatile unsigned char *>(word_0 + 8) = temp;
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009dbc, text +0x009c3c.
extern "C" __value_in_regs LiveWords zukan_member_write_at_009dbc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned char *>(word_0 + 8) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00a478, text +0x00a2f8.
extern "C" __value_in_regs LiveWords zukan_member_write_at_00a478(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_0) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00a524, text +0x00a3a4.
extern "C" __value_in_regs LiveWords zukan_member_write_at_00a524(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned temp)
{
    output[0] = word_0;
    *reinterpret_cast<volatile unsigned char *>(saved_4 + 28) = temp;
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00a528, text +0x00a3a8.
extern "C" __value_in_regs LiveWords zukan_member_write_at_00a528(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned char *>(saved_4 + 29) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00a5dc, text +0x00a45c.
extern "C" __value_in_regs LiveWords zukan_member_write_at_00a5dc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned char *>(saved_4 + 23) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00a63c, text +0x00a4bc.
extern "C" __value_in_regs LiveWords zukan_member_write_at_00a63c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned char *>(saved_4 + 36) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00bc34, text +0x00bab4.
extern "C" __value_in_regs LiveWords zukan_member_read_at_00bc34(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00bc40, text +0x00bac0.
extern "C" __value_in_regs LiveWords zukan_member_write_at_00bc40(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_3 + 772) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00c950, text +0x00c7d0.
extern "C" __value_in_regs LiveWords zukan_member_read_at_00c950(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(word_0 + 48);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00d348, text +0x00d1c8.
extern "C" __value_in_regs LiveWords zukan_member_read_at_00d348(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(word_1 + 164);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00e4f8, text +0x00e378.
extern "C" __value_in_regs LiveWords zukan_member_read_at_00e4f8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_5 + 20);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00e9b8, text +0x00e838.
extern "C" __value_in_regs LiveWords zukan_member_read_at_00e9b8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_9);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ead8, text +0x00e958.
extern "C" __value_in_regs LiveWords zukan_member_read_at_00ead8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_4 + 12);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ec68, text +0x00eae8.
extern "C" __value_in_regs LiveWords zukan_member_read_at_00ec68(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_3;
    word_3 = *reinterpret_cast<volatile unsigned *>(saved_5 + (extra << 2));
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ec70, text +0x00eaf0.
extern "C" __value_in_regs LiveWords zukan_member_read_at_00ec70(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_5 + (saved_7 << 2));
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ec78, text +0x00eaf8.
extern "C" __value_in_regs LiveWords zukan_member_write_at_00ec78(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_1 + 188) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f6e4, text +0x00f564.
extern "C" __value_in_regs LiveWords zukan_member_read_at_00f6e4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_4 + 4);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00fdc8, text +0x00fc48.
extern "C" __value_in_regs LiveWords zukan_member_read_at_00fdc8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned char *>(word_2 + 68);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00fdd0, text +0x00fc50.
extern "C" __value_in_regs LiveWords zukan_member_write_at_00fdd0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned char *>(word_2 + 68) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01019c, text +0x01001c.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01019c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_4 + 56);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x011d5c, text +0x011bdc.
extern "C" __value_in_regs LiveWords zukan_member_read_at_011d5c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_0;
    word_0 = *reinterpret_cast<volatile unsigned char *>(extra + word_0);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0120a8, text +0x011f28.
extern "C" __value_in_regs LiveWords zukan_member_read_at_0120a8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = saved_10;
    saved_10 = *reinterpret_cast<volatile unsigned char *>(extra + word_0);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x012614, text +0x012494.
extern "C" __value_in_regs LiveWords zukan_member_write_at_012614(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_4 + 12) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0136e4, text +0x013564.
extern "C" __value_in_regs LiveWords zukan_member_read_at_0136e4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_2;
    word_2 = *reinterpret_cast<volatile unsigned *>(extra + 4);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0140f4, text +0x013f74.
extern "C" __value_in_regs LiveWords zukan_member_read_at_0140f4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_4 + 176);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0152d0, text +0x015150.
extern "C" __value_in_regs LiveWords zukan_member_read_at_0152d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned char *>(word_0 + 68);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0152d8, text +0x015158.
extern "C" __value_in_regs LiveWords zukan_member_write_at_0152d8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned char *>(word_0 + 68) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01564c, text +0x0154cc.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01564c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(word_0 + 36);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01613c, text +0x015fbc.
extern "C" __value_in_regs LiveWords zukan_member_write_at_01613c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_4 + 224) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017310, text +0x017190.
extern "C" __value_in_regs LiveWords zukan_member_write_at_017310(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned char *>(saved_7 + 113) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0173e0, text +0x017260.
extern "C" __value_in_regs LiveWords zukan_member_write_at_0173e0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned char *>(word_0 + 9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017584, text +0x017404.
extern "C" __value_in_regs LiveWords zukan_member_read_at_017584(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = saved_7;
    saved_7 = *reinterpret_cast<volatile unsigned char *>(extra + word_0);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017d64, text +0x017be4.
extern "C" __value_in_regs LiveWords zukan_member_read_at_017d64(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_4 + 152);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017d68, text +0x017be8.
extern "C" __value_in_regs LiveWords zukan_member_read_at_017d68(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output)
{
    output[0] = word_0;
    const unsigned temp = *reinterpret_cast<volatile unsigned *>(word_2);
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0181a0, text +0x018020.
extern "C" __value_in_regs LiveWords zukan_member_read_at_0181a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned char *>(word_0 + 5);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0188c0, text +0x018740.
extern "C" __value_in_regs LiveWords zukan_member_read_at_0188c0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_1;
    word_1 = *reinterpret_cast<volatile unsigned *>(extra + 168);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x019b0c, text +0x01998c.
extern "C" __value_in_regs LiveWords zukan_member_read_at_019b0c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_4 + 24);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a53c, text +0x01a3bc.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01a53c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned char *>(word_0 + 8);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b08c, text +0x01af0c.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01b08c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_5 + 480);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b798, text +0x01b618.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01b798(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = saved_5;
    saved_5 = *reinterpret_cast<volatile unsigned char *>(extra + 3392);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b7c0, text +0x01b640.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01b7c0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_0;
    word_0 = *reinterpret_cast<volatile unsigned char *>(extra + 3393);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b9fc, text +0x01b87c.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01b9fc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(word_0 + 12);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ba28, text +0x01b8a8.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01ba28(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(extra + 16);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bf94, text +0x01be14.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01bf94(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(word_1 + 16);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c1a0, text +0x01c020.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01c1a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_4);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c1b4, text +0x01c034.
extern "C" __value_in_regs LiveWords zukan_member_write_at_01c1b4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_3) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c1b8, text +0x01c038.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01c1b8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output)
{
    output[0] = word_0;
    const unsigned temp = *reinterpret_cast<volatile unsigned *>(saved_8 + (saved_5 << 2));
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c1c4, text +0x01c044.
extern "C" __value_in_regs LiveWords zukan_member_write_at_01c1c4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned temp)
{
    output[0] = word_0;
    *reinterpret_cast<volatile unsigned *>(word_3 + 12) = temp;
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c1c8, text +0x01c048.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01c1c8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output)
{
    output[0] = word_0;
    const unsigned temp = *reinterpret_cast<volatile unsigned *>(saved_4 + 20);
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c1cc, text +0x01c04c.
extern "C" __value_in_regs LiveWords zukan_member_write_at_01c1cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned temp)
{
    output[0] = word_0;
    *reinterpret_cast<volatile unsigned *>(word_3 + 16) = temp;
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c1d0, text +0x01c050.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01c1d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output)
{
    output[0] = word_0;
    const unsigned temp = *reinterpret_cast<volatile unsigned *>(saved_4 + 24);
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c1d4, text +0x01c054.
extern "C" __value_in_regs LiveWords zukan_member_write_at_01c1d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned temp)
{
    output[0] = word_0;
    *reinterpret_cast<volatile unsigned *>(word_3 + 20) = temp;
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c1d8, text +0x01c058.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01c1d8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output)
{
    output[0] = word_0;
    const unsigned temp = *reinterpret_cast<volatile unsigned *>(saved_4 + 28);
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c1dc, text +0x01c05c.
extern "C" __value_in_regs LiveWords zukan_member_write_at_01c1dc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned temp)
{
    output[0] = word_0;
    *reinterpret_cast<volatile unsigned *>(word_3 + 24) = temp;
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c1e0, text +0x01c060.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01c1e0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output)
{
    output[0] = word_0;
    const unsigned temp = *reinterpret_cast<volatile unsigned *>(saved_4 + 32);
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c1e4, text +0x01c064.
extern "C" __value_in_regs LiveWords zukan_member_write_at_01c1e4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned temp)
{
    output[0] = word_0;
    *reinterpret_cast<volatile unsigned *>(word_3 + 28) = temp;
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c1e8, text +0x01c068.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01c1e8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output)
{
    output[0] = word_0;
    const unsigned temp = *reinterpret_cast<volatile unsigned *>(saved_4 + 36);
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c1ec, text +0x01c06c.
extern "C" __value_in_regs LiveWords zukan_member_write_at_01c1ec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned temp)
{
    output[0] = word_0;
    *reinterpret_cast<volatile unsigned *>(word_3 + 32) = temp;
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c1f0, text +0x01c070.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01c1f0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output)
{
    output[0] = word_0;
    const unsigned temp = *reinterpret_cast<volatile unsigned *>(saved_4 + 40);
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c1f4, text +0x01c074.
extern "C" __value_in_regs LiveWords zukan_member_write_at_01c1f4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned temp)
{
    output[0] = word_0;
    *reinterpret_cast<volatile unsigned *>(word_3 + 36) = temp;
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c2d4, text +0x01c154.
extern "C" __value_in_regs LiveWords zukan_member_write_at_01c2d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_10 + (saved_8 << 2)) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c31c, text +0x01c19c.
extern "C" __value_in_regs LiveWords zukan_member_write_at_01c31c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned temp)
{
    output[0] = word_0;
    *reinterpret_cast<volatile unsigned *>(saved_8 + 4) = temp;
    output[1] = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c51c, text +0x01c39c.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01c51c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(word_2 + 24);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c534, text +0x01c3b4.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01c534(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_5 + 8);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01caac, text +0x01c92c.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01caac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(word_0 + (word_2 << 2));
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01cb68, text +0x01c9e8.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01cb68(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(word_0 + 8);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01f3b8, text +0x01f238.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01f3b8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_4 + 164);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01f3c0, text +0x01f240.
extern "C" __value_in_regs LiveWords zukan_member_read_at_01f3c0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    const unsigned component = *reinterpret_cast<volatile unsigned short *>(extra + 122);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020758, text +0x0205d8.
extern "C" __value_in_regs LiveWords zukan_member_read_at_020758(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_4 + 3164);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020784, text +0x020604.
extern "C" __value_in_regs LiveWords zukan_member_read_at_020784(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_8);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x023ce0, text +0x023b60.
extern "C" __value_in_regs LiveWords zukan_member_write_at_023ce0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned char *>(word_0 + 133) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x023ea0, text +0x023d20.
extern "C" __value_in_regs LiveWords zukan_member_read_at_023ea0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned char *>(saved_4 + 88);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025ee4, text +0x025d64.
extern "C" __value_in_regs LiveWords zukan_member_read_at_025ee4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_5 + (word_0 << 2));
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025ef0, text +0x025d70.
extern "C" __value_in_regs LiveWords zukan_member_write_at_025ef0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_1 + 52) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025efc, text +0x025d7c.
extern "C" __value_in_regs LiveWords zukan_member_read_at_025efc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_5 + (extra << 2));
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025f08, text +0x025d88.
extern "C" __value_in_regs LiveWords zukan_member_write_at_025f08(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_1 + 56) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025f20, text +0x025da0.
extern "C" __value_in_regs LiveWords zukan_member_write_at_025f20(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_1 + 64) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025f38, text +0x025db8.
extern "C" __value_in_regs LiveWords zukan_member_write_at_025f38(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_1 + 72) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025f5c, text +0x025ddc.
extern "C" __value_in_regs LiveWords zukan_member_write_at_025f5c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_1 + 80) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025f60, text +0x025de0.
extern "C" __value_in_regs LiveWords zukan_member_read_at_025f60(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_5 + (saved_4 << 2));
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025f6c, text +0x025dec.
extern "C" __value_in_regs LiveWords zukan_member_write_at_025f6c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_1 + 84) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025f7c, text +0x025dfc.
extern "C" __value_in_regs LiveWords zukan_member_write_at_025f7c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_1 + 88) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025f80, text +0x025e00.
extern "C" __value_in_regs LiveWords zukan_member_read_at_025f80(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_5 + (saved_8 << 2));
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025f88, text +0x025e08.
extern "C" __value_in_regs LiveWords zukan_member_write_at_025f88(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_1 + 92) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025f8c, text +0x025e0c.
extern "C" __value_in_regs LiveWords zukan_member_read_at_025f8c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_5 + (saved_10 << 2));
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025f90, text +0x025e10.
extern "C" __value_in_regs LiveWords zukan_member_write_at_025f90(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_1 + 96) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025f94, text +0x025e14.
extern "C" __value_in_regs LiveWords zukan_member_read_at_025f94(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned *>(saved_5 + (saved_11 << 2));
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025f98, text +0x025e18.
extern "C" __value_in_regs LiveWords zukan_member_write_at_025f98(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_1 + 104) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025fa0, text +0x025e20.
extern "C" __value_in_regs LiveWords zukan_member_write_at_025fa0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_1 + 108) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x026038, text +0x025eb8.
extern "C" __value_in_regs LiveWords zukan_member_write_at_026038(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned char *>(word_1) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x026428, text +0x0262a8.
extern "C" __value_in_regs LiveWords zukan_member_read_at_026428(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_3;
    word_3 = *reinterpret_cast<volatile unsigned char *>(extra + word_0);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02658c, text +0x02640c.
extern "C" __value_in_regs LiveWords zukan_member_read_at_02658c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned component = *reinterpret_cast<volatile unsigned char *>(word_0 + 12);
    *reinterpret_cast<unsigned *>(saved_9) = component;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02bd30, text +0x02bbb0.
extern "C" __value_in_regs LiveWords zukan_member_read_at_02bd30(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_2;
    word_2 = *reinterpret_cast<volatile unsigned *>(extra);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02bd98, text +0x02bc18.
extern "C" __value_in_regs LiveWords zukan_member_read_at_02bd98(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(saved_9) = word_1;
    word_1 = *reinterpret_cast<volatile unsigned *>(extra);
    *reinterpret_cast<volatile unsigned *>(saved_9) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02d254, text +0x02d0d4.
extern "C" __value_in_regs LiveWords zukan_member_write_at_02d254(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_2 + 52) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02d25c, text +0x02d0dc.
extern "C" __value_in_regs LiveWords zukan_member_write_at_02d25c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_2 + 116) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02d264, text +0x02d0e4.
extern "C" __value_in_regs LiveWords zukan_member_write_at_02d264(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_2 + 120) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02d26c, text +0x02d0ec.
extern "C" __value_in_regs LiveWords zukan_member_write_at_02d26c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<volatile unsigned *>(word_2 + 124) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
