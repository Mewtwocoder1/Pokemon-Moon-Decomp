#ifdef NON_MATCHING
// These operations retain the first four argument words while an
// additional value is loaded, tested or stored through ip. Only the
// specified word transfer or test is placed. The caller supplies the
// other operands. Offsets mark the first use of each operation.
struct LiveWords { unsigned first, second, third, fourth; };
extern "C" void resume_words(unsigned, unsigned, unsigned, unsigned);
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(5) unsigned saved_8;

// File 0x00a560, text +0x00a3e0.
extern "C" void field_ro_test_scratch_at_00a560(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (*reinterpret_cast<const unsigned *>(word_0) != 0)
        resume_words(word_0, word_1, word_2, word_3);
}

// File 0x00ac28, text +0x00aaa8.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_00ac28(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_1 + 88);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00afd8, text +0x00ae58.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_00afd8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_1 + 16);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ef3c, text +0x00edbc.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_00ef3c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_1 + 8);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0112ec, text +0x01116c.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_0112ec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(saved_4 + 16);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0165b0, text +0x016430.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_0165b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_1 + 1476) =
        *reinterpret_cast<const unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017670, text +0x0174f0.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_017670(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 24) =
        *reinterpret_cast<const unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01767c, text +0x0174fc.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_01767c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 28) =
        *reinterpret_cast<const unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017a0c, text +0x01788c.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_017a0c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017f20, text +0x017da0.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_017f20(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_2 + 36);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0183a0, text +0x018220.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_0183a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_1 + 56);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0183f4, text +0x018274.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_0183f4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_1 + 64);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x018cdc, text +0x018b5c.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_018cdc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_2 + 56);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x018d04, text +0x018b84.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_018d04(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_2 + 60);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0192f0, text +0x019170.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_0192f0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_1) =
        *reinterpret_cast<const unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0192f4, text +0x019174.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_0192f4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_1 + 4) =
        *reinterpret_cast<const unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a638, text +0x01a4b8.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_01a638(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_1) =
        *reinterpret_cast<const unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a798, text +0x01a618.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_01a798(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_3 + 56);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c160, text +0x01bfe0.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_01c160(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 36) =
        *reinterpret_cast<const unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01d814, text +0x01d694.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_01d814(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_2) =
        *reinterpret_cast<const unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01d818, text +0x01d698.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_01d818(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_2 + 4) =
        *reinterpret_cast<const unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01d81c, text +0x01d69c.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_01d81c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_2 + 8) =
        *reinterpret_cast<const unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01e41c, text +0x01e29c.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_01e41c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_1 + 24);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ed4c, text +0x01ebcc.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_01ed4c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02099c, text +0x02081c.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_02099c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_1) =
        *reinterpret_cast<const unsigned *>(word_0 + 4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x021f1c, text +0x021d9c.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_021f1c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_1 + 180);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x022074, text +0x021ef4.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_022074(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_1 + 248);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x022b94, text +0x022a14.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_022b94(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_3 + 180);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02b438, text +0x02b2b8.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_02b438(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_1) =
        *reinterpret_cast<const unsigned *>(word_0 + 28);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02bda8, text +0x02bc28.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_02bda8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(saved_4 + 20);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02ccf8, text +0x02cb78.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_02ccf8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0 + 12) =
        *reinterpret_cast<const unsigned *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cd14, text +0x02cb94.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_02cd14(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0 + 32) =
        *reinterpret_cast<const unsigned *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cd18, text +0x02cb98.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_02cd18(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0 + 36) =
        *reinterpret_cast<const unsigned *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cd28, text +0x02cba8.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_02cd28(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0 + 100) =
        *reinterpret_cast<const unsigned *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cd2c, text +0x02cbac.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_02cd2c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0 + 104) =
        *reinterpret_cast<const unsigned *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cd30, text +0x02cbb0.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_02cd30(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0 + 108) =
        *reinterpret_cast<const unsigned *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cd34, text +0x02cbb4.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_02cd34(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0 + 112) =
        *reinterpret_cast<const unsigned *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02d258, text +0x02d0d8.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_02d258(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(saved_4 + 524);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02dac0, text +0x02d940.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_02dac0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(saved_4 + 4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0310dc, text +0x030f5c.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_0310dc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 40) =
        *reinterpret_cast<const unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0310ec, text +0x030f6c.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_0310ec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 44) =
        *reinterpret_cast<const unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x032760, text +0x0325e0.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_032760(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_1) =
        *reinterpret_cast<const unsigned *>(word_0 + 248);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x03305c, text +0x032edc.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_03305c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(saved_4 + 96);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x033cd0, text +0x033b50.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_033cd0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(saved_5 + 16);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0350ec, text +0x034f6c.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_0350ec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(saved_4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x036148, text +0x035fc8.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_036148(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_2 + 16) =
        *reinterpret_cast<const unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0377a4, text +0x037624.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_0377a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(saved_8 + 4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0377c8, text +0x037648.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_0377c8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_1) =
        *reinterpret_cast<const unsigned *>(word_0 + 16);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x037f68, text +0x037de8.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_037f68(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(saved_5 + 204);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04d154, text +0x04cfd4.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_04d154(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 60) =
        *reinterpret_cast<const unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x050cfc, text +0x050b7c.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_050cfc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_1 + 212);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x054b74, text +0x0549f4.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_054b74(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3) =
        *reinterpret_cast<const unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x055434, text +0x0552b4.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_055434(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_1) =
        *reinterpret_cast<const unsigned *>(word_0 + 56);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x061094, text +0x060f14.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_061094(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(saved_6 + 20);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x062e30, text +0x062cb0.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_062e30(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(saved_4 + 108);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0638d4, text +0x063754.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_0638d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(saved_5 + 4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x066554, text +0x0663d4.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_066554(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_1) =
        *reinterpret_cast<const unsigned *>(word_0 + 112);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x067518, text +0x067398.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_067518(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x069f84, text +0x069e04.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_069f84(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_1 + 52);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06e03c, text +0x06debc.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_06e03c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_1) =
        *reinterpret_cast<const unsigned *>(word_0 + 8);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07164c, text +0x0714cc.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_07164c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(saved_4 + 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07e038, text +0x07deb8.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_07e038(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_3 + 32) =
        *reinterpret_cast<const unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x080004, text +0x07fe84.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_080004(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_2 + 28);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x082340, text +0x0821c0.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_082340(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0) =
        *reinterpret_cast<const unsigned *>(word_3 + 52);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0884ec, text +0x08836c.
extern "C" __value_in_regs LiveWords field_ro_read_scratch_at_0884ec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_1) =
        *reinterpret_cast<const unsigned *>(word_0 + 44);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08aedc, text +0x08ad5c.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_08aedc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 40) =
        *reinterpret_cast<const unsigned *>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0ca108, text +0x0c9f88.
extern "C" __value_in_regs LiveWords field_ro_store_scratch_at_0ca108(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned *>(word_0 + 20) =
        *reinterpret_cast<const unsigned *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
