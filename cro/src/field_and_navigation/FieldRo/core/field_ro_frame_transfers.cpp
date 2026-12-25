#ifdef NON_MATCHING
// The four live words precede the frame in the calling convention.
// Volatile accesses preserve the conditional stack stores. Only the
// individual load or store is placed in the containing routine.
struct LiveWords { unsigned first, second, third, fourth; };
template <unsigned Count> struct WordFrame { unsigned slot[Count]; };
template <unsigned Count> struct ByteFrame { unsigned char slot[Count]; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x003380, text +0x003200.
extern "C" __value_in_regs LiveWords field_ro_frame_write_at_003380(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<10> frame)
{
    if (word_2 != word_3)
        frame.slot[9] = word_1;
    word_2 = frame.slot[9];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00591c, text +0x00579c.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_00591c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<35> frame)
{
    saved_7 = frame.slot[34];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0070fc, text +0x006f7c.
extern "C" __value_in_regs LiveWords field_ro_frame_write_at_0070fc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<21> frame)
{
    if (word_2 == word_3)
        frame.slot[20] = word_0;
    word_2 = frame.slot[20];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ba0c, text +0x00b88c.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_00ba0c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<1> frame)
{
    if (word_2 != word_3)
        word_1 = frame.slot[0];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ba1c, text +0x00b89c.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_00ba1c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<2> frame)
{
    if (word_2 != word_3)
        word_1 = frame.slot[1];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00d29c, text +0x00d11c.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_00d29c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<7> frame)
{
    word_1 = frame.slot[6];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00e9a8, text +0x00e828.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_00e9a8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<14> frame)
{
    word_0 = frame.slot[13];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00e9ac, text +0x00e82c.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_00e9ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<2> frame)
{
    word_3 = frame.slot[1];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00e9d0, text +0x00e850.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_00e9d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<2> frame)
{
    word_1 = frame.slot[1];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00fdc8, text +0x00fc48.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_00fdc8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<2> frame)
{
    word_0 = frame.slot[1];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01125c, text +0x0110dc.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_01125c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<6> frame)
{
    if (word_2 <= word_3)
        word_0 = frame.slot[5];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01728c, text +0x01710c.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_01728c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<31> frame)
{
    saved_5 = frame.slot[30];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017290, text +0x017110.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_017290(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<27> frame)
{
    saved_11 = frame.slot[26];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017294, text +0x017114.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_017294(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<33> frame)
{
    saved_6 = frame.slot[32];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017408, text +0x017288.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_017408(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<28> frame)
{
    word_2 = frame.slot[27];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x018374, text +0x0181f4.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_018374(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<3> frame)
{
    word_0 = frame.slot[2];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01af38, text +0x01adb8.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_01af38(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<4> frame)
{
    if (static_cast<int>(word_2) >= static_cast<int>(word_3))
        word_1 = frame.slot[3];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01d5e8, text +0x01d468.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_01d5e8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile ByteFrame<17> frame)
{
    if (word_2 != word_3)
        word_1 = frame.slot[16];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01f218, text +0x01f098.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_01f218(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<1> frame)
{
    if (static_cast<int>(word_2) > static_cast<int>(word_3))
        saved_7 = frame.slot[0];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01f9c0, text +0x01f840.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_01f9c0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<1> frame)
{
    if (word_2 > word_3)
        word_3 = frame.slot[0];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x022560, text +0x0223e0.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_022560(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<2> frame)
{
    if (word_2 != word_3)
        word_0 = frame.slot[1];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02a674, text +0x02a4f4.
extern "C" __value_in_regs LiveWords field_ro_frame_write_at_02a674(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<1> frame)
{
    if (word_2 == word_3)
        frame.slot[0] = word_1;
    word_2 = frame.slot[0];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x03526c, text +0x0350ec.
extern "C" __value_in_regs LiveWords field_ro_frame_write_at_03526c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<4> frame)
{
    if (word_2 == word_3)
        frame.slot[3] = saved_6;
    word_2 = frame.slot[3];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0352d0, text +0x035150.
extern "C" __value_in_regs LiveWords field_ro_frame_write_at_0352d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<1> frame)
{
    if (word_2 == word_3)
        frame.slot[0] = saved_6;
    word_2 = frame.slot[0];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x038b50, text +0x0389d0.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_038b50(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<15> frame)
{
    saved_6 = frame.slot[14];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x050970, text +0x0507f0.
extern "C" __value_in_regs LiveWords field_ro_frame_write_at_050970(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<11> frame)
{
    if (word_2 == word_3)
        frame.slot[10] = word_0;
    word_2 = frame.slot[10];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0509fc, text +0x05087c.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_0509fc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<17> frame)
{
    word_0 = frame.slot[16];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x050b3c, text +0x0509bc.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_050b3c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<38> frame)
{
    saved_7 = frame.slot[37];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x050b40, text +0x0509c0.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_050b40(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<37> frame)
{
    saved_10 = frame.slot[36];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05457c, text +0x0543fc.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_05457c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    ByteFrame<4> frame)
{
    word_0 = frame.slot[word_1];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x054680, text +0x054500.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_054680(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile ByteFrame<4> frame)
{
    if (word_2 < word_3)
        saved_6 = frame.slot[word_0];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0546ac, text +0x05452c.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_0546ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile ByteFrame<4> frame)
{
    if (word_2 < word_3)
        word_0 = frame.slot[saved_5];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x054bec, text +0x054a6c.
extern "C" __value_in_regs LiveWords field_ro_frame_write_at_054bec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<1> frame)
{
    if (word_2 == word_3)
        frame.slot[0] = word_0;
    word_2 = frame.slot[0];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05b428, text +0x05b2a8.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_05b428(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<8> frame)
{
    word_0 = frame.slot[7];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05cf30, text +0x05cdb0.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_05cf30(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<6> frame)
{
    if (word_2 != word_3)
        word_0 = frame.slot[5];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05cf34, text +0x05cdb4.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_05cf34(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<5> frame)
{
    if (word_2 != word_3)
        saved_5 = frame.slot[4];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05cfd8, text +0x05ce58.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_05cfd8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<7> frame)
{
    if (word_2 == word_3)
        saved_6 = frame.slot[6];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0610d0, text +0x060f50.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_0610d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<5> frame)
{
    if (word_2 == word_3)
        word_0 = frame.slot[4];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x064008, text +0x063e88.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_064008(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<5> frame)
{
    word_3 = frame.slot[4];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x065148, text +0x064fc8.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_065148(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<15> frame)
{
    saved_9 = frame.slot[14];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0652e0, text +0x065160.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_0652e0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<4> frame)
{
    word_2 = frame.slot[3];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x068058, text +0x067ed8.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_068058(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<41> frame)
{
    saved_9 = frame.slot[40];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x068770, text +0x0685f0.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_068770(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<4> frame)
{
    word_1 = frame.slot[saved_4];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0697d0, text +0x069650.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_0697d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<35> frame)
{
    saved_10 = frame.slot[34];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06b818, text +0x06b698.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_06b818(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<51> frame)
{
    word_0 = frame.slot[50];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06e34c, text +0x06e1cc.
extern "C" __value_in_regs LiveWords field_ro_frame_write_at_06e34c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<1> frame)
{
    if (word_2 != word_3)
        frame.slot[0] = word_3;
    word_2 = frame.slot[0];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x074a70, text +0x0748f0.
extern "C" __value_in_regs LiveWords field_ro_frame_write_at_074a70(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<8> frame)
{
    if (word_2 == word_3)
        frame.slot[7] = saved_11;
    word_2 = frame.slot[7];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x079bbc, text +0x079a3c.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_079bbc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<94> frame)
{
    word_0 = frame.slot[93];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x079fd4, text +0x079e54.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_079fd4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<31> frame)
{
    word_0 = frame.slot[30];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x079fe4, text +0x079e64.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_079fe4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<32> frame)
{
    word_0 = frame.slot[31];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x079ff0, text +0x079e70.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_079ff0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<33> frame)
{
    word_0 = frame.slot[32];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x079ff8, text +0x079e78.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_079ff8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<34> frame)
{
    word_0 = frame.slot[33];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07a000, text +0x079e80.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_07a000(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<35> frame)
{
    word_0 = frame.slot[34];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07b754, text +0x07b5d4.
extern "C" __value_in_regs LiveWords field_ro_frame_write_at_07b754(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<8> frame)
{
    if (word_2 == word_3)
        frame.slot[7] = word_0;
    word_2 = frame.slot[7];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07b77c, text +0x07b5fc.
extern "C" __value_in_regs LiveWords field_ro_frame_write_at_07b77c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<10> frame)
{
    if (word_2 == word_3)
        frame.slot[9] = word_0;
    word_2 = frame.slot[9];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07b7a4, text +0x07b624.
extern "C" __value_in_regs LiveWords field_ro_frame_write_at_07b7a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<9> frame)
{
    if (word_2 == word_3)
        frame.slot[8] = word_0;
    word_2 = frame.slot[8];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07b7cc, text +0x07b64c.
extern "C" __value_in_regs LiveWords field_ro_frame_write_at_07b7cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<12> frame)
{
    if (word_2 == word_3)
        frame.slot[11] = word_1;
    word_2 = frame.slot[11];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c600, text +0x07c480.
extern "C" __value_in_regs LiveWords field_ro_frame_write_at_07c600(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile ByteFrame<1> frame)
{
    if (word_2 == word_3)
        frame.slot[0] = word_0;
    word_2 = frame.slot[0];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07de24, text +0x07dca4.
extern "C" __value_in_regs LiveWords field_ro_frame_write_at_07de24(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile ByteFrame<22> frame)
{
    if (word_2 != word_3)
        frame.slot[21] = word_0;
    word_2 = frame.slot[21];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086a30, text +0x0868b0.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_086a30(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<23> frame)
{
    saved_11 = frame.slot[22];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086c54, text +0x086ad4.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_086c54(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<49> frame)
{
    saved_10 = frame.slot[48];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086d00, text +0x086b80.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_086d00(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<6> frame)
{
    saved_9 = frame.slot[5];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086d04, text +0x086b84.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_086d04(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<10> frame)
{
    saved_8 = frame.slot[9];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086d08, text +0x086b88.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_086d08(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<14> frame)
{
    saved_4 = frame.slot[13];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08d190, text +0x08d010.
extern "C" __value_in_regs LiveWords field_ro_frame_read_at_08d190(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<3> frame)
{
    word_3 = frame.slot[2];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
