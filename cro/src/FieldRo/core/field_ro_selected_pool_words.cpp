#ifdef NON_MATCHING
// Each placement loads a constant or loader address from its original
// pool. The calling routine supplies the condition flags and the live
// words or components. Only the load is placed.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(5) unsigned saved_8;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x002f14, text +0x002d94.
extern "C" char cro_address_FieldRo_002fd8;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_002f14(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 > word_3)
        saved_10 = reinterpret_cast<unsigned>(&cro_address_FieldRo_002fd8);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004548, text +0x0043c8.
extern "C" char cro_address_FieldRo_004888;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_004548(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 > word_3)
        saved_10 = reinterpret_cast<unsigned>(&cro_address_FieldRo_004888);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005598, text +0x005418.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_005598(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = 0x358637bdu;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00b640, text +0x00b4c0.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_00b640(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_2) > static_cast<int>(word_3))
        word_1 = 0x66666667u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00c5bc, text +0x00c43c.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_00c5bc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_2) > static_cast<int>(word_3))
        word_1 = 0x66666667u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0179f8, text +0x017878.
extern "C" char cro_address_FieldRo_017b10;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_0179f8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_FieldRo_017b10);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a7b0, text +0x01a630.
extern "C" char cro_address_FieldRo_01a7d8;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_01a7b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_FieldRo_01a7d8);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c894, text +0x01c714.
extern "C" char cro_address_FieldRo_01c914;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_01c894(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_FieldRo_01c914);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01f078, text +0x01eef8.
extern "C" char cro_address_FieldRo_01f138;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_01f078(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 > word_3)
        saved_8 = reinterpret_cast<unsigned>(&cro_address_FieldRo_01f138);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01f3a8, text +0x01f228.
extern "C" char cro_address_FieldRo_01f400;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_01f3a8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_FieldRo_01f400);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0221e0, text +0x022060.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_0221e0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 != word_3)
        word_1 = 0x000013b4u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0221e4, text +0x022064.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_0221e4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == word_3)
        word_1 = 0x000013b5u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x027224, text +0x0270a4.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_027224(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 > word_3)
        saved_11 = 0x0000fffeu;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x027b54, text +0x0279d4.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_027b54(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 > word_3)
        saved_10 = 0x0000fffeu;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02a434, text +0x02a2b4.
extern "C" char cro_address_FieldRo_02a568;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_02a434(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 != word_3)
        word_0 = reinterpret_cast<unsigned>(&cro_address_FieldRo_02a568);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02ac74, text +0x02aaf4.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_02ac74(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == word_3)
        word_2 = 0x00052a1cu;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02af6c, text +0x02adec.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_02af6c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == word_3)
        word_2 = 0x00052a1cu;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cd90, text +0x02cc10.
extern "C" char cro_address_FieldRo_02cdbc;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_02cd90(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 < word_3)
        word_1 = reinterpret_cast<unsigned>(&cro_address_FieldRo_02cdbc);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02d674, text +0x02d4f4.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_02d674(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == word_3)
        saved_5 = 0x000013b1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x036e60, text +0x036ce0.
extern "C" char cro_address_FieldRo_036f08;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_036e60(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_FieldRo_036f08);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0371ac, text +0x03702c.
extern "C" char cro_address_FieldRo_03722c;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_0371ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_FieldRo_03722c);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x03750c, text +0x03738c.
extern "C" char cro_address_FieldRo_037600;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_03750c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_FieldRo_037600);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x043ad4, text +0x043954.
extern "C" char cro_address_FieldRo_043bdc;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_043ad4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_FieldRo_043bdc);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x046eb8, text +0x046d38.
extern "C" char cro_address_FieldRo_046ef8;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_046eb8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_FieldRo_046ef8);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04c058, text +0x04bed8.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_04c058(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 > word_3)
        saved_5 = 0x0000ffffu;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x055774, text +0x0555f4.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_055774(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 <= word_3)
        word_0 = 0x0000ffffu;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0594b8, text +0x059338.
extern "C" char cro_address_FieldRo_059640;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_0594b8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == word_3)
        saved_4 = reinterpret_cast<unsigned>(&cro_address_FieldRo_059640);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x070d40, text +0x070bc0.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_070d40(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 > word_3)
        saved_5 = 0x0000ffffu;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0792e4, text +0x079164.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_0792e4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 != word_3)
        word_2 = 0x0000148cu;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x079334, text +0x0791b4.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_079334(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 != word_3)
        word_3 = 0x00001494u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x079950, text +0x0797d0.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_079950(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 != word_3)
        word_1 = 0x00001484u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07bcf8, text +0x07bb78.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_07bcf8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 != word_3)
        word_1 = 0x00001484u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d8e4, text +0x07d764.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_07d8e4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 != word_3)
        word_2 = 0x00001488u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07e5ec, text +0x07e46c.
extern "C" char cro_address_FieldRo_07e708;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_07e5ec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 > word_3)
        saved_11 = reinterpret_cast<unsigned>(&cro_address_FieldRo_07e708);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x081d34, text +0x081bb4.
extern "C" char cro_address_FieldRo_081f30;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_081d34(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 != word_3)
        word_2 = reinterpret_cast<unsigned>(&cro_address_FieldRo_081f30);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08589c, text +0x08571c.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_08589c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == word_3)
        word_2 = 0x00052a1cu;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08590c, text +0x08578c.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_08590c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == word_3)
        word_2 = 0x00052a1cu;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086c44, text +0x086ac4.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_086c44(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = 0x0000fffeu;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x087d20, text +0x087ba0.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_087d20(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 <= word_3)
        word_0 = 0x0000ffffu;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x088138, text +0x087fb8.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_088138(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = 0x804f02c0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08ee9c, text +0x08ed1c.
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_08ee9c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = 0x804f02c0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0ca0e8, text +0x0c9f68.
extern "C" char cro_address_FieldRo_0ca11c;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_0ca0e8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_FieldRo_0ca11c);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0ca16c, text +0x0c9fec.
extern "C" char cro_address_FieldRo_0ca19c;
extern "C" __value_in_regs LiveWords field_ro_word_from_pool_at_0ca16c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) = reinterpret_cast<unsigned>(&cro_address_FieldRo_0ca19c);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
