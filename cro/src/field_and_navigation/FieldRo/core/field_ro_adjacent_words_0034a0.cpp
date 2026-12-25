#ifdef NON_MATCHING
// Copy adjacent words between a record and the live register group.
// Local arrays describe the original stack offsets. The surrounding
// operations supply and consume those records. Only the transfers and
// observed halfword narrowing are placed. Offsets mark the first use.
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;
struct Pair { unsigned first, second; };
struct Quad { unsigned first, second, third, fourth; };
extern "C" void field_ro_read_local_words(unsigned *);
extern "C" void field_ro_use_local_words(const unsigned *, unsigned);

// File 0x0034a0, text +0x003320.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_0034a0(unsigned word_0, unsigned word_1)
{
    unsigned record[14];
    field_ro_read_local_words(record);
    Quad result = {word_0, word_1, record[12], record[13]};
    return result;
}

// File 0x003eb4, text +0x003d34.
extern "C" void field_ro_adjacent_words_at_003eb4(unsigned, unsigned word_1, unsigned word_2)
{
    unsigned record[2];
    record[0] = word_1;
    record[1] = word_2;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x004274, text +0x0040f4.
extern "C" void field_ro_adjacent_words_at_004274(unsigned word_0, unsigned word_1)
{
    unsigned record[2];
    record[0] = word_0;
    record[1] = word_1;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x005ea4, text +0x005d24.
extern "C" void field_ro_adjacent_words_at_005ea4(unsigned word_0, unsigned, unsigned, unsigned word_3)
{
    unsigned record[2];
    record[0] = word_0;
    record[1] = word_3;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x005f3c, text +0x005dbc.
extern "C" void field_ro_adjacent_words_at_005f3c(unsigned, unsigned word_1)
{
    unsigned record[2];
    record[0] = word_1;
    record[1] = saved_7;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x008548, text +0x0083c8.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_008548(unsigned word_0)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_0);
    Pair result = {record[0], record[1]};
    return result;
}

// File 0x00a398, text +0x00a218.
extern "C" void field_ro_adjacent_words_at_00a398(unsigned, unsigned word_1)
{
    unsigned record[2];
    record[0] = word_1;
    record[1] = saved_5;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x00b4c4, text +0x00b344.
extern "C" void field_ro_adjacent_words_at_00b4c4(unsigned, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_1);
    saved_4 = record[1];
    saved_5 = record[2];
}

// File 0x00be40, text +0x00bcc0.
extern "C" void field_ro_adjacent_words_at_00be40()
{
    unsigned record[2];
    record[0] = saved_4;
    record[1] = saved_5;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x00c3b8, text +0x00c238.
extern "C" void field_ro_adjacent_words_at_00c3b8(unsigned word_0, unsigned word_1)
{
    unsigned record[4];
    record[2] = word_0;
    record[3] = word_1;
    field_ro_use_local_words(record + 2, 2);
}

// File 0x00c3c0, text +0x00c240.
extern "C" void field_ro_adjacent_words_at_00c3c0(unsigned word_0, unsigned, unsigned word_2)
{
    unsigned record[2];
    record[0] = word_0;
    record[1] = word_2;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x00cc94, text +0x00cb14.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_00cc94(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Quad result = {word_0, word_1, record[5], record[6]};
    return result;
}

// File 0x00d684, text +0x00d504.
extern "C" void field_ro_adjacent_words_at_00d684()
{
    unsigned record[2];
    record[0] = saved_5;
    record[1] = saved_8;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x00d8bc, text +0x00d73c.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_00d8bc(unsigned, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_1);
    Pair result = {record[1], record[2]};
    return result;
}

// File 0x00e150, text +0x00dfd0.
extern "C" void field_ro_adjacent_words_at_00e150()
{
    unsigned record[2];
    record[0] = saved_4;
    record[1] = saved_8;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x00fef0, text +0x00fd70.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_00fef0(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Quad result = {word_0, word_1, record[3], record[4]};
    return result;
}

// File 0x0112f4, text +0x011174.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_0112f4(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_0);
    Quad result = {word_0, word_1, record[0], record[1]};
    return result;
}

// File 0x011b18, text +0x011998.
extern "C" void field_ro_adjacent_words_at_011b18(unsigned word_0)
{
    unsigned *record = reinterpret_cast<unsigned *>(word_0);
    record[1] = saved_4;
    record[2] = saved_5;
}

// File 0x01323c, text +0x0130bc.
extern "C" void field_ro_adjacent_words_at_01323c(unsigned, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_1);
    saved_10 = record[1];
    saved_11 = record[2];
}

// File 0x0158e0, text +0x015760.
extern "C" void field_ro_adjacent_words_at_0158e0(unsigned, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned record[3];
    record[0] = word_1;
    record[1] = word_2;
    record[2] = word_3;
    field_ro_use_local_words(record + 0, 3);
}

// File 0x01659c, text +0x01641c.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_01659c(unsigned word_0)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_0);
    Pair result = {record[36], record[37]};
    return result;
}

// File 0x0170c8, text +0x016f48.
extern "C" void field_ro_adjacent_words_at_0170c8()
{
    unsigned record[2];
    record[0] = saved_8;
    record[1] = saved_10;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x01769c, text +0x01751c.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_01769c(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_1);
    Quad result = {word_0, word_1, record[4], record[5]};
    return result;
}

// File 0x017a10, text +0x017890.
extern "C" void field_ro_adjacent_words_at_017a10(unsigned word_0, unsigned, unsigned word_2, unsigned word_3)
{
    unsigned *record = reinterpret_cast<unsigned *>(word_0);
    record[1] = word_2;
    record[2] = word_3;
}

// File 0x01c18c, text +0x01c00c.
extern "C" void field_ro_adjacent_words_at_01c18c()
{
    unsigned record[2];
    record[0] = saved_7;
    record[1] = saved_8;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x01dbac, text +0x01da2c.
extern "C" void field_ro_adjacent_words_at_01dbac(unsigned word_0, unsigned word_1)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_4);
    record[62] = word_0;
    record[63] = word_1;
}

// File 0x01f710, text +0x01f590.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_01f710(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_1);
    Quad result = {word_0, word_1, record[0], record[1]};
    return result;
}

// File 0x01f7f8, text +0x01f678.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_01f7f8()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Pair result = {record[0], record[1]};
    return result;
}

// File 0x020210, text +0x020090.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_020210(unsigned word_0, unsigned word_1)
{
    unsigned record[22];
    field_ro_read_local_words(record);
    Quad result = {word_0, word_1, record[20], record[21]};
    return result;
}

// File 0x020510, text +0x020390.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_020510()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_5);
    Pair result = {record[0], record[1]};
    return result;
}

// File 0x02161c, text +0x02149c.
extern "C" void field_ro_adjacent_words_at_02161c(unsigned, unsigned word_1)
{
    unsigned record[2];
    record[0] = word_1;
    record[1] = saved_11;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x02224c, text +0x0220cc.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_02224c()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Pair result = {record[1], record[2]};
    return result;
}

// File 0x022758, text +0x0225d8.
extern "C" void field_ro_adjacent_words_at_022758()
{
    unsigned record[2];
    record[0] = saved_4;
    record[1] = saved_10;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x0232c8, text +0x023148.
extern "C" void field_ro_adjacent_words_at_0232c8(unsigned, unsigned word_1)
{
    unsigned record[2];
    record[0] = word_1;
    record[1] = saved_10;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x024ba8, text +0x024a28.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_024ba8()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Pair result = {record[7], record[8]};
    return result;
}

// File 0x024d94, text +0x024c14.
extern "C" void field_ro_adjacent_words_at_024d94(unsigned word_0, unsigned word_1)
{
    unsigned record[3];
    record[1] = word_0;
    record[2] = word_1;
    field_ro_use_local_words(record + 1, 2);
}

// File 0x0257a0, text +0x025620.
extern "C" void field_ro_adjacent_words_at_0257a0()
{
    unsigned record[2];
    record[0] = saved_10;
    record[1] = saved_11;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x025bf4, text +0x025a74.
extern "C" void field_ro_adjacent_words_at_025bf4(unsigned word_0)
{
    unsigned record[2];
    record[0] = word_0;
    record[1] = saved_4;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x02891c, text +0x02879c.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_02891c()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Pair result = {record[44], record[45]};
    return result;
}

// File 0x02bdd8, text +0x02bc58.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_02bdd8()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Pair result = {record[5], static_cast<unsigned short>(record[6])};
    return result;
}

// File 0x02bddc, text +0x02bc5c.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_02bddc(unsigned word_0, unsigned word_1)
{
    unsigned record[6];
    field_ro_read_local_words(record);
    Quad result = {word_0, word_1, record[4], record[5]};
    return result;
}

// File 0x02bedc, text +0x02bd5c.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_02bedc(unsigned word_0, unsigned word_1)
{
    unsigned record[8];
    field_ro_read_local_words(record);
    Quad result = {word_0, word_1, record[6], record[7]};
    return result;
}

// File 0x02bfd4, text +0x02be54.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_02bfd4(unsigned word_0, unsigned word_1)
{
    unsigned record[10];
    field_ro_read_local_words(record);
    Quad result = {word_0, word_1, record[8], record[9]};
    return result;
}

// File 0x02d9ac, text +0x02d82c.
extern "C" void field_ro_adjacent_words_at_02d9ac(unsigned word_0, unsigned word_1)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_4);
    record[11] = word_0;
    record[12] = word_1;
}

// File 0x02f684, text +0x02f504.
extern "C" void field_ro_adjacent_words_at_02f684(unsigned word_0)
{
    unsigned record[2];
    record[0] = word_0;
    record[1] = saved_5;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x02f8a4, text +0x02f724.
extern "C" void field_ro_adjacent_words_at_02f8a4(unsigned word_0, unsigned word_1)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_4);
    record[38] = word_0;
    record[39] = word_1;
}

// File 0x03090c, text +0x03078c.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_03090c(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Quad result = {word_0, word_1, record[56], record[57]};
    return result;
}

// File 0x031128, text +0x030fa8.
extern "C" void field_ro_adjacent_words_at_031128(unsigned, unsigned, unsigned word_2, unsigned word_3)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_4);
    record[17] = word_2;
    record[18] = word_3;
}

// File 0x031984, text +0x031804.
extern "C" void field_ro_adjacent_words_at_031984(unsigned word_0, unsigned word_1)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_4);
    record[40] = word_0;
    record[41] = word_1;
}

// File 0x031ca0, text +0x031b20.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_031ca0(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_0);
    Quad result = {word_0, word_1, record[6], record[7]};
    return result;
}

// File 0x031cac, text +0x031b2c.
extern "C" void field_ro_adjacent_words_at_031cac(unsigned, unsigned, unsigned word_2, unsigned word_3)
{
    unsigned record[8];
    record[6] = word_2;
    record[7] = word_3;
    field_ro_use_local_words(record + 6, 2);
}

// File 0x031dd0, text +0x031c50.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_031dd0(unsigned, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_1);
    Pair result = {record[2], record[3]};
    return result;
}

// File 0x031dd8, text +0x031c58.
extern "C" void field_ro_adjacent_words_at_031dd8(unsigned word_0, unsigned word_1)
{
    unsigned record[5];
    record[3] = word_0;
    record[4] = word_1;
    field_ro_use_local_words(record + 3, 2);
}

// File 0x033588, text +0x033408.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_033588()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Pair result = {record[24], record[25]};
    return result;
}

// File 0x033590, text +0x033410.
extern "C" void field_ro_adjacent_words_at_033590(unsigned word_0, unsigned word_1)
{
    unsigned record[17];
    record[15] = word_0;
    record[16] = word_1;
    field_ro_use_local_words(record + 15, 2);
}

// File 0x0336e4, text +0x033564.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_0336e4(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_5);
    Quad result = {word_0, word_1, record[55], record[56]};
    return result;
}

// File 0x0336ec, text +0x03356c.
extern "C" void field_ro_adjacent_words_at_0336ec(unsigned, unsigned, unsigned word_2, unsigned word_3)
{
    unsigned record[2];
    record[0] = word_2;
    record[1] = word_3;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x033704, text +0x033584.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_033704()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Pair result = {record[34], record[35]};
    return result;
}

// File 0x03370c, text +0x03358c.
extern "C" void field_ro_adjacent_words_at_03370c(unsigned word_0, unsigned word_1)
{
    unsigned record[27];
    record[25] = word_0;
    record[26] = word_1;
    field_ro_use_local_words(record + 25, 2);
}

// File 0x0338d4, text +0x033754.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_0338d4()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Pair result = {record[19], record[20]};
    return result;
}

// File 0x0338e4, text +0x033764.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_0338e4()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Pair result = {record[28], record[29]};
    return result;
}

// File 0x033ef4, text +0x033d74.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_033ef4(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_0);
    Quad result = {word_0, word_1, record[8], record[9]};
    return result;
}

// File 0x034428, text +0x0342a8.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_034428()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Pair result = {record[4], record[5]};
    return result;
}

// File 0x034f68, text +0x034de8.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_034f68()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_5);
    Pair result = {record[3], record[4]};
    return result;
}

// File 0x034f7c, text +0x034dfc.
extern "C" void field_ro_adjacent_words_at_034f7c(unsigned word_0, unsigned word_1)
{
    unsigned record[18];
    record[16] = word_0;
    record[17] = word_1;
    field_ro_use_local_words(record + 16, 2);
}

// File 0x0353ac, text +0x03522c.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_0353ac()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_5);
    Pair result = {record[17], record[18]};
    return result;
}

// File 0x03721c, text +0x03709c.
extern "C" void field_ro_adjacent_words_at_03721c(unsigned word_0, unsigned, unsigned word_2, unsigned word_3)
{
    unsigned *record = reinterpret_cast<unsigned *>(word_0);
    record[10] = word_2;
    record[11] = word_3;
}

// File 0x037ff0, text +0x037e70.
extern "C" void field_ro_adjacent_words_at_037ff0(unsigned, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned *record = reinterpret_cast<unsigned *>(word_1);
    record[0] = word_2;
    record[1] = word_3;
}

// File 0x03a2d0, text +0x03a150.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_03a2d0()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Pair result = {record[16], record[17]};
    return result;
}

// File 0x03a3a0, text +0x03a220.
extern "C" void field_ro_adjacent_words_at_03a3a0(unsigned word_0, unsigned word_1)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_4);
    record[16] = word_0;
    record[17] = word_1;
}

// File 0x03a7fc, text +0x03a67c.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_03a7fc()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Pair result = {record[6], record[7]};
    return result;
}

// File 0x03b60c, text +0x03b48c.
extern "C" void field_ro_adjacent_words_at_03b60c(unsigned, unsigned word_1, unsigned, unsigned word_3)
{
    unsigned record[2];
    record[0] = word_1;
    record[1] = word_3;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x03cb88, text +0x03ca08.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_03cb88()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Pair result = {record[5], record[6]};
    return result;
}

// File 0x0408dc, text +0x04075c.
extern "C" void field_ro_adjacent_words_at_0408dc(unsigned word_0, unsigned word_1, unsigned word_2)
{
    unsigned record[3];
    record[0] = word_0;
    record[1] = word_1;
    record[2] = word_2;
    field_ro_use_local_words(record + 0, 3);
}

// File 0x041314, text +0x041194.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_041314()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Pair result = {record[8], record[9]};
    return result;
}

// File 0x04bd50, text +0x04bbd0.
extern "C" void field_ro_adjacent_words_at_04bd50(unsigned, unsigned, unsigned, unsigned word_3)
{
    unsigned record[2];
    record[0] = word_3;
    record[1] = saved_5;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x04f760, text +0x04f5e0.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_04f760()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Pair result = {record[18], record[19]};
    return result;
}

// File 0x0546a0, text +0x054520.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_0546a0()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_8);
    Pair result = {record[0], record[1]};
    return result;
}

// File 0x05c6b4, text +0x05c534.
extern "C" void field_ro_adjacent_words_at_05c6b4(unsigned word_0, unsigned word_1)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_4);
    record[2] = word_0;
    record[3] = word_1;
}

// File 0x05c6b8, text +0x05c538.
extern "C" void field_ro_adjacent_words_at_05c6b8(unsigned, unsigned, unsigned word_2, unsigned word_3)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_4);
    record[0] = word_2;
    record[1] = word_3;
}

// File 0x05d1f8, text +0x05d078.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_05d1f8()
{
    unsigned record[26];
    field_ro_read_local_words(record);
    Pair result = {record[24], record[25]};
    return result;
}

// File 0x05d1fc, text +0x05d07c.
extern "C" void field_ro_adjacent_words_at_05d1fc(unsigned word_0, unsigned word_1)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_4);
    record[8] = word_0;
    record[9] = word_1;
}

// File 0x05f428, text +0x05f2a8.
extern "C" void field_ro_adjacent_words_at_05f428(unsigned word_0, unsigned word_1)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_4);
    record[19] = word_0;
    record[20] = word_1;
}

// File 0x0613f0, text +0x061270.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_0613f0()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_4);
    Pair result = {record[3], record[4]};
    return result;
}

// File 0x0638a4, text +0x063724.
extern "C" void field_ro_adjacent_words_at_0638a4(unsigned word_0, unsigned, unsigned word_2, unsigned word_3)
{
    unsigned *record = reinterpret_cast<unsigned *>(word_0);
    record[2] = word_2;
    record[3] = word_3;
}

// File 0x064cb4, text +0x064b34.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_064cb4()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_5);
    Pair result = {record[8], record[9]};
    return result;
}

// File 0x064cb8, text +0x064b38.
extern "C" void field_ro_adjacent_words_at_064cb8(unsigned word_0, unsigned word_1)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_8);
    record[9] = word_0;
    record[10] = word_1;
}

// File 0x064cc8, text +0x064b48.
extern "C" void field_ro_adjacent_words_at_064cc8()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_5);
    saved_4 = record[5];
    saved_5 = record[6];
}

// File 0x064cd0, text +0x064b50.
extern "C" void field_ro_adjacent_words_at_064cd0()
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_8);
    record[6] = saved_4;
    record[7] = saved_5;
}

// File 0x06b540, text +0x06b3c0.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_06b540()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_5);
    Pair result = {record[62], record[63]};
    return result;
}

// File 0x06c9a0, text +0x06c820.
extern "C" void field_ro_adjacent_words_at_06c9a0(unsigned word_0, unsigned word_1)
{
    unsigned record[15];
    record[13] = word_0;
    record[14] = word_1;
    field_ro_use_local_words(record + 13, 2);
}

// File 0x06ce48, text +0x06ccc8.
extern "C" void field_ro_adjacent_words_at_06ce48(unsigned word_0, unsigned word_1)
{
    unsigned record[13];
    record[11] = word_0;
    record[12] = word_1;
    field_ro_use_local_words(record + 11, 2);
}

// File 0x07111c, text +0x070f9c.
extern "C" void field_ro_adjacent_words_at_07111c(unsigned word_0, unsigned word_1)
{
    unsigned record[6];
    record[4] = word_0;
    record[5] = word_1;
    field_ro_use_local_words(record + 4, 2);
}

// File 0x071264, text +0x0710e4.
extern "C" void field_ro_adjacent_words_at_071264(unsigned word_0)
{
    unsigned record[2];
    record[0] = word_0;
    record[1] = saved_10;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x0716f4, text +0x071574.
extern "C" void field_ro_adjacent_words_at_0716f4()
{
    unsigned record[2];
    record[0] = saved_5;
    record[1] = saved_7;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x071854, text +0x0716d4.
extern "C" void field_ro_adjacent_words_at_071854(unsigned word_0)
{
    unsigned record[2];
    record[0] = word_0;
    record[1] = saved_7;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x071d88, text +0x071c08.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_071d88(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_5);
    Quad result = {word_0, word_1, record[1], record[2]};
    return result;
}

// File 0x0740f0, text +0x073f70.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_0740f0()
{
    unsigned record[6];
    field_ro_read_local_words(record);
    Pair result = {record[4], record[5]};
    return result;
}

// File 0x074520, text +0x0743a0.
extern "C" void field_ro_adjacent_words_at_074520(unsigned word_0, unsigned word_1)
{
    unsigned record[9];
    record[7] = word_0;
    record[8] = word_1;
    field_ro_use_local_words(record + 7, 2);
}

// File 0x07507c, text +0x074efc.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_07507c()
{
    unsigned record[2];
    field_ro_read_local_words(record);
    Pair result = {record[0], record[1]};
    return result;
}

// File 0x07a100, text +0x079f80.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_07a100(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_8);
    Quad result = {word_0, word_1, record[12], record[13]};
    return result;
}

// File 0x07b1b8, text +0x07b038.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_07b1b8()
{
    unsigned record[10];
    field_ro_read_local_words(record);
    Pair result = {record[8], record[9]};
    return result;
}

// File 0x07c40c, text +0x07c28c.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_07c40c()
{
    unsigned record[7];
    field_ro_read_local_words(record);
    Pair result = {record[5], record[6]};
    return result;
}

// File 0x07c9a4, text +0x07c824.
extern "C" void field_ro_adjacent_words_at_07c9a4(unsigned word_0, unsigned word_1)
{
    unsigned record[12];
    record[10] = word_0;
    record[11] = word_1;
    field_ro_use_local_words(record + 10, 2);
}

// File 0x07c9b8, text +0x07c838.
extern "C" void field_ro_adjacent_words_at_07c9b8(unsigned word_0, unsigned word_1)
{
    unsigned record[8];
    record[6] = word_0;
    record[7] = word_1;
    field_ro_use_local_words(record + 6, 2);
}

// File 0x07cb30, text +0x07c9b0.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_07cb30()
{
    unsigned record[8];
    field_ro_read_local_words(record);
    Pair result = {record[6], record[7]};
    return result;
}

// File 0x07f444, text +0x07f2c4.
extern "C" void field_ro_adjacent_words_at_07f444(unsigned, unsigned, unsigned word_2, unsigned word_3)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_4);
    record[6] = word_2;
    record[7] = word_3;
}

// File 0x07fd0c, text +0x07fb8c.
extern "C" void field_ro_adjacent_words_at_07fd0c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned record[4];
    record[0] = word_0;
    record[1] = word_1;
    record[2] = word_2;
    record[3] = word_3;
    field_ro_use_local_words(record + 0, 4);
}

// File 0x086bd8, text +0x086a58.
extern "C" void field_ro_adjacent_words_at_086bd8(unsigned word_0, unsigned word_1)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_4);
    record[0] = word_0;
    record[1] = word_1;
}

// File 0x087c20, text +0x087aa0.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_087c20()
{
    unsigned record[4];
    field_ro_read_local_words(record);
    Pair result = {record[2], record[3]};
    return result;
}
#endif
