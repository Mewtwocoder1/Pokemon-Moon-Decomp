#ifdef NON_MATCHING
// The lookup advances the base to the accessed member. Retain all
// other incoming words when returning the updated cursor and value.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;

// File 0x00105c, text +0x000edc.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_00105c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_5 += 4;
    word_0 = *reinterpret_cast<unsigned *>(saved_5);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004cfc, text +0x004b7c.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_004cfc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 4;
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004e00, text +0x004c80.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_004e00(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 4;
    *reinterpret_cast<unsigned *>(word_0) = word_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004f48, text +0x004dc8.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_004f48(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 16;
    word_2 = *reinterpret_cast<unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x006a14, text +0x006894.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_006a14(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 68;
    word_1 = *reinterpret_cast<unsigned char *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0091d8, text +0x009058.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_0091d8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 876;
    *reinterpret_cast<unsigned *>(word_0) = saved_8;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00a49c, text +0x00a31c.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_00a49c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 40;
    *reinterpret_cast<unsigned *>(word_0) = saved_5;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ca3c, text +0x00c8bc.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_00ca3c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 += 176;
    word_0 = *reinterpret_cast<unsigned *>(saved_4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00d250, text +0x00d0d0.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_00d250(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 += 36;
    word_0 = *reinterpret_cast<unsigned *>(saved_4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00d368, text +0x00d1e8.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_00d368(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_5 += 16;
    word_1 = *reinterpret_cast<unsigned *>(saved_5);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00d9b8, text +0x00d838.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_00d9b8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 272;
    *reinterpret_cast<unsigned *>(word_0) = saved_6;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00eed4, text +0x00ed54.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_00eed4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 += 88;
    word_0 = *reinterpret_cast<unsigned *>(saved_6);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f204, text +0x00f084.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_00f204(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 1792;
    word_1 = *reinterpret_cast<unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f59c, text +0x00f41c.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_00f59c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 1792;
    word_2 = *reinterpret_cast<unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f6c4, text +0x00f544.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_00f6c4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 += 1792;
    word_0 = *reinterpret_cast<unsigned *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00fc14, text +0x00fa94.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_00fc14(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 += 520;
    word_2 = *reinterpret_cast<unsigned char *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00fc50, text +0x00fad0.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_00fc50(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 += 1040;
    saved_5 = *reinterpret_cast<unsigned char *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0104e8, text +0x010368.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_0104e8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 12;
    *reinterpret_cast<unsigned short *>(word_0) = saved_5;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0114ec, text +0x01136c.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_0114ec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 1572;
    *reinterpret_cast<unsigned *>(word_0) = saved_10;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x011a9c, text +0x01191c.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_011a9c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 += 1816;
    word_0 = *reinterpret_cast<unsigned *>(saved_6);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0125ec, text +0x01246c.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_0125ec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_4) = word_1;
    saved_4 += 4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x012a04, text +0x012884.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_012a04(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 12;
    *reinterpret_cast<unsigned *>(word_0) = saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01335c, text +0x0131dc.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_01335c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 += 4;
    word_0 = *reinterpret_cast<unsigned *>(saved_4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x013a90, text +0x013910.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_013a90(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    word_0 += 20;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015328, text +0x0151a8.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_015328(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 += 3304;
    *reinterpret_cast<unsigned *>(saved_4) = saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015658, text +0x0154d8.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_015658(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 68;
    word_2 = *reinterpret_cast<unsigned char *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0172a8, text +0x017128.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_0172a8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 += 52;
    word_0 = *reinterpret_cast<unsigned *>(saved_6);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0173a8, text +0x017228.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_0173a8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 100;
    *reinterpret_cast<unsigned *>(word_0) = word_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0173b0, text +0x017230.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_0173b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 4;
    *reinterpret_cast<unsigned *>(word_0) = saved_10;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017c48, text +0x017ac8.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_017c48(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_5) = saved_8;
    saved_5 += 4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017df4, text +0x017c74.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_017df4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 += 148;
    *reinterpret_cast<unsigned *>(saved_4) = saved_9;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017edc, text +0x017d5c.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_017edc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 += 4;
    word_1 = *reinterpret_cast<unsigned *>(saved_4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01815c, text +0x017fdc.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_01815c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_5 += 4;
    word_2 = *reinterpret_cast<unsigned *>(saved_5);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0185e8, text +0x018468.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_0185e8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = word_2;
    word_0 += 4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0185ec, text +0x01846c.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_0185ec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    word_0 += 8;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a564, text +0x01a3e4.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_01a564(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 4;
    saved_8 = *reinterpret_cast<unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bb8c, text +0x01ba0c.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_01bb8c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 += 16;
    word_0 = *reinterpret_cast<unsigned *>(saved_4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c3ac, text +0x01c22c.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_01c3ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = *reinterpret_cast<unsigned *>(saved_4);
    saved_4 += 68;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ec84, text +0x01eb04.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_01ec84(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    word_0 += 128;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01f0cc, text +0x01ef4c.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_01f0cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 += 304;
    *reinterpret_cast<unsigned *>(word_1) = saved_6;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01f4a4, text +0x01f324.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_01f4a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 += 240;
    *reinterpret_cast<unsigned *>(saved_4) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0209a0, text +0x020820.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_0209a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = word_1;
    word_0 += 4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x026084, text +0x025f04.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_026084(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 += 1;
    *reinterpret_cast<unsigned char *>(word_2) = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0260a8, text +0x025f28.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_0260a8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 += 2;
    *reinterpret_cast<unsigned char *>(word_2) = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0263e8, text +0x026268.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_0263e8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 += 4;
    word_1 = *reinterpret_cast<unsigned *>(saved_6);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x027078, text +0x026ef8.
extern "C" __value_in_regs LiveWords zukan_advance_cursor_at_027078(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 1;
    word_2 = *reinterpret_cast<unsigned char *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
