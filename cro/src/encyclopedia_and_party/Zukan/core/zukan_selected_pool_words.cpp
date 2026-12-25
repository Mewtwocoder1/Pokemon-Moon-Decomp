#ifdef NON_MATCHING
// Each placement loads a constant or loader address from its original
// pool. The calling routine supplies the condition flags and the live
// words or components. Only the load is placed.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;

// File 0x001378, text +0x0011f8.
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_001378(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 > word_3)
        saved_8 = 0x00003fffu;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x008668, text +0x0084e8.
extern "C" char cro_address_Zukan_00870c;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_008668(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_Zukan_00870c);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0086a8, text +0x008528.
extern "C" char cro_address_Zukan_008710;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_0086a8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_Zukan_008710);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00a474, text +0x00a2f4.
extern "C" char cro_address_Zukan_00a648;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_00a474(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_Zukan_00a648);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00b824, text +0x00b6a4.
extern "C" char cro_address_Zukan_00ba94;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_00b824(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == word_3)
        word_0 = reinterpret_cast<unsigned>(&cro_address_Zukan_00ba94);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00d010, text +0x00ce90.
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_00d010(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == word_3)
        saved_8 = 0x00000323u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00de70, text +0x00dcf0.
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_00de70(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_2) > static_cast<int>(word_3))
        *reinterpret_cast<unsigned *>(word_0) = 0x55555556u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01033c, text +0x0101bc.
extern "C" char cro_address_Zukan_010390;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_01033c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_Zukan_010390);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0105d4, text +0x010454.
extern "C" char cro_address_Zukan_0107e4;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_0105d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_Zukan_0107e4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x010974, text +0x0107f4.
extern "C" char cro_address_Zukan_010998;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_010974(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_Zukan_010998);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x011f00, text +0x011d80.
extern "C" char cro_address_Zukan_012008;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_011f00(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == word_3)
        word_0 = reinterpret_cast<unsigned>(&cro_address_Zukan_012008);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x012fd8, text +0x012e58.
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_012fd8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 > word_3)
        saved_7 = 0x00003fffu;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x014ae0, text +0x014960.
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_014ae0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = 0x0000010du;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015208, text +0x015088.
extern "C" char cro_address_Zukan_015244;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_015208(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == word_3)
        word_0 = reinterpret_cast<unsigned>(&cro_address_Zukan_015244);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0163ac, text +0x01622c.
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_0163ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 != word_3)
        word_0 = 0x00050074u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0163b0, text +0x016230.
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_0163b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == word_3)
        word_0 = 0x00050075u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x019870, text +0x0196f0.
extern "C" char cro_address_Zukan_0198dc;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_019870(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_Zukan_0198dc);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ad70, text +0x01abf0.
extern "C" char cro_address_Zukan_01af98;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_01ad70(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == word_3)
        word_0 = reinterpret_cast<unsigned>(&cro_address_Zukan_01af98);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b60c, text +0x01b48c.
extern "C" char cro_address_Zukan_01b6c0;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_01b60c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == word_3)
        word_1 = reinterpret_cast<unsigned>(&cro_address_Zukan_01b6c0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b610, text +0x01b490.
extern "C" char cro_address_Zukan_01b6c4;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_01b610(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 != word_3)
        word_1 = reinterpret_cast<unsigned>(&cro_address_Zukan_01b6c4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b6e0, text +0x01b560.
extern "C" char cro_address_Zukan_01b72c;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_01b6e0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_Zukan_01b72c);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c724, text +0x01c5a4.
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_01c724(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 > word_3)
        saved_8 = 0x0000ffffu;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c958, text +0x01c7d8.
extern "C" char cro_address_Zukan_01c9c0;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_01c958(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == word_3)
        word_0 = reinterpret_cast<unsigned>(&cro_address_Zukan_01c9c0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ce64, text +0x01cce4.
extern "C" char cro_address_Zukan_01cec8;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_01ce64(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == word_3)
        word_1 = reinterpret_cast<unsigned>(&cro_address_Zukan_01cec8);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ce68, text +0x01cce8.
extern "C" char cro_address_Zukan_01cecc;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_01ce68(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 != word_3)
        word_1 = reinterpret_cast<unsigned>(&cro_address_Zukan_01cecc);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020210, text +0x020090.
extern "C" char cro_address_Zukan_0204a4;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_020210(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_Zukan_0204a4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0249d4, text +0x024854.
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_0249d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 > word_3)
        saved_9 = 0x0000ffffu;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025c70, text +0x025af0.
extern "C" char cro_address_Zukan_025ca8;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_025c70(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_Zukan_025ca8);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02bc34, text +0x02bab4.
extern "C" char cro_address_Zukan_02bfbc;
extern "C" __value_in_regs LiveWords zukan_word_from_pool_at_02bc34(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_Zukan_02bfbc);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
