#ifdef NON_MATCHING
// The four live words precede the frame in the calling convention.
// Volatile accesses preserve the conditional stack stores. Only the
// individual load or store is placed in the containing routine.
struct LiveWords { unsigned first, second, third, fourth; };
template <unsigned Count> struct WordFrame { unsigned slot[Count]; };
template <unsigned Count> struct ByteFrame { unsigned char slot[Count]; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(7) unsigned saved_10;

// File 0x002508, text +0x002388.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_002508(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<5> frame)
{
    if (word_2 <= word_3)
        word_0 = frame.slot[4];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002628, text +0x0024a8.
extern "C" __value_in_regs LiveWords zukan_frame_write_at_002628(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<11> frame)
{
    if (word_2 != word_3)
        frame.slot[10] = word_0;
    word_2 = frame.slot[10];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002638, text +0x0024b8.
extern "C" __value_in_regs LiveWords zukan_frame_write_at_002638(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<4> frame)
{
    if (word_2 != word_3)
        frame.slot[3] = word_0;
    word_2 = frame.slot[3];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002648, text +0x0024c8.
extern "C" __value_in_regs LiveWords zukan_frame_write_at_002648(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<5> frame)
{
    if (word_2 != word_3)
        frame.slot[4] = word_0;
    word_2 = frame.slot[4];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002658, text +0x0024d8.
extern "C" __value_in_regs LiveWords zukan_frame_write_at_002658(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<7> frame)
{
    if (word_2 != word_3)
        frame.slot[6] = word_0;
    word_2 = frame.slot[6];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002668, text +0x0024e8.
extern "C" __value_in_regs LiveWords zukan_frame_write_at_002668(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<8> frame)
{
    if (word_2 != word_3)
        frame.slot[7] = word_0;
    word_2 = frame.slot[7];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002974, text +0x0027f4.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_002974(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile ByteFrame<9> frame)
{
    if (word_2 == word_3)
        word_0 = frame.slot[8];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ba3c, text +0x00b8bc.
extern "C" __value_in_regs LiveWords zukan_frame_write_at_00ba3c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<7> frame)
{
    if (word_2 <= word_3)
        frame.slot[6] = word_0;
    word_2 = frame.slot[6];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00c124, text +0x00bfa4.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_00c124(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<1> frame)
{
    word_1 = frame.slot[0];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ce44, text +0x00ccc4.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_00ce44(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<29> frame)
{
    saved_5 = frame.slot[28];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00d008, text +0x00ce88.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_00d008(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile ByteFrame<19> frame)
{
    if (word_2 == word_3)
        word_0 = frame.slot[18];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ffe0, text +0x00fe60.
extern "C" __value_in_regs LiveWords zukan_frame_write_at_00ffe0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<7> frame)
{
    if (word_2 > word_3)
        frame.slot[6] = word_0;
    word_2 = frame.slot[6];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x011784, text +0x011604.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_011784(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<1> frame)
{
    if (word_2 != word_3)
        word_1 = frame.slot[0];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0133b0, text +0x013230.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_0133b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<6> frame)
{
    saved_5 = frame.slot[5];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0146e4, text +0x014564.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_0146e4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<4> frame)
{
    word_0 = frame.slot[saved_4];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017958, text +0x0177d8.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_017958(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<31> frame)
{
    saved_8 = frame.slot[30];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x019408, text +0x019288.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_019408(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<62> frame)
{
    saved_10 = frame.slot[61];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x019414, text +0x019294.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_019414(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<65> frame)
{
    saved_4 = frame.slot[64];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0195f4, text +0x019474.
extern "C" __value_in_regs LiveWords zukan_frame_write_at_0195f4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<26> frame)
{
    if (word_2 < word_3)
        frame.slot[25] = word_0;
    word_2 = frame.slot[25];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01970c, text +0x01958c.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_01970c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<21> frame)
{
    word_0 = frame.slot[20];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b4a4, text +0x01b324.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_01b4a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<4> frame)
{
    word_1 = frame.slot[word_0];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01be0c, text +0x01bc8c.
extern "C" __value_in_regs LiveWords zukan_frame_write_at_01be0c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<1> frame)
{
    if (word_2 > word_3)
        frame.slot[0] = word_0;
    word_2 = frame.slot[0];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01d6e8, text +0x01d568.
extern "C" __value_in_regs LiveWords zukan_frame_write_at_01d6e8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<3> frame)
{
    if (word_2 == word_3)
        frame.slot[2] = word_0;
    word_2 = frame.slot[2];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x021ad8, text +0x021958.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_021ad8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<2> frame)
{
    if (word_2 != word_3)
        word_0 = frame.slot[1];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x021b04, text +0x021984.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_021b04(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<10> frame)
{
    if (word_2 != word_3)
        word_0 = frame.slot[9];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x021b14, text +0x021994.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_021b14(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<9> frame)
{
    if (word_2 != word_3)
        word_0 = frame.slot[8];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x021ea8, text +0x021d28.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_021ea8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<11> frame)
{
    if (word_2 != word_3)
        word_0 = frame.slot[10];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024aa0, text +0x024920.
extern "C" __value_in_regs LiveWords zukan_frame_write_at_024aa0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<2> frame)
{
    if (word_2 >= word_3)
        frame.slot[1] = saved_4;
    word_2 = frame.slot[1];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024ad0, text +0x024950.
extern "C" __value_in_regs LiveWords zukan_frame_write_at_024ad0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<2> frame)
{
    if (static_cast<int>(word_2) < static_cast<int>(word_3))
        frame.slot[1] = saved_4;
    word_2 = frame.slot[1];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024b08, text +0x024988.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_024b08(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile WordFrame<3> frame)
{
    if (static_cast<int>(word_2) >= static_cast<int>(word_3))
        word_0 = frame.slot[2];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024cc8, text +0x024b48.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_024cc8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    WordFrame<11> frame)
{
    saved_7 = frame.slot[10];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024e0c, text +0x024c8c.
extern "C" __value_in_regs LiveWords zukan_frame_write_at_024e0c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile ByteFrame<121> frame)
{
    if (word_2 == word_3)
        frame.slot[120] = word_0;
    word_2 = frame.slot[120];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024e24, text +0x024ca4.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_024e24(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile ByteFrame<117> frame)
{
    if (word_2 != word_3)
        word_0 = frame.slot[116];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024e2c, text +0x024cac.
extern "C" __value_in_regs LiveWords zukan_frame_write_at_024e2c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile ByteFrame<117> frame)
{
    if (word_2 > word_3)
        frame.slot[116] = word_1;
    word_2 = frame.slot[116];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024e30, text +0x024cb0.
extern "C" __value_in_regs LiveWords zukan_frame_write_at_024e30(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile ByteFrame<121> frame)
{
    if (word_2 > word_3)
        frame.slot[120] = word_0;
    word_2 = frame.slot[120];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025168, text +0x024fe8.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_025168(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile ByteFrame<54> frame)
{
    if (word_2 != word_3)
        word_0 = frame.slot[53];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025264, text +0x0250e4.
extern "C" __value_in_regs LiveWords zukan_frame_read_at_025264(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile ByteFrame<62> frame)
{
    if (word_2 != word_3)
        word_0 = frame.slot[61];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
