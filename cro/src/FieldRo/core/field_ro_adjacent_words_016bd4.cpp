#ifdef NON_MATCHING
// Copy adjacent words between a record and the live register group.
// Local arrays describe the original stack offsets. The surrounding
// operations supply and consume those records. Only the transfers and
// observed halfword narrowing are placed. Offsets mark the first use.
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
struct Pair { unsigned first, second; };
struct Quad { unsigned first, second, third, fourth; };
extern "C" void field_ro_read_local_words(unsigned *);
extern "C" void field_ro_use_local_words(const unsigned *, unsigned);

// File 0x016bd4, text +0x016a54.
extern "C" void field_ro_adjacent_words_at_016bd4()
{
    unsigned record[2];
    record[0] = saved_6;
    record[1] = saved_7;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x01894c, text +0x0187cc.
extern "C" void field_ro_adjacent_words_at_01894c()
{
    unsigned record[2];
    record[0] = saved_4;
    record[1] = saved_6;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x01a83c, text +0x01a6bc.
extern "C" void field_ro_adjacent_words_at_01a83c()
{
    unsigned record[2];
    record[0] = saved_5;
    record[1] = saved_6;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x01e7b4, text +0x01e634.
extern "C" void field_ro_adjacent_words_at_01e7b4(unsigned word_0)
{
    unsigned *record = reinterpret_cast<unsigned *>(word_0);
    record[2] = saved_6;
    record[3] = saved_7;
}

// File 0x01e7b8, text +0x01e638.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_01e7b8(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_9);
    Quad result = {word_0, word_1, record[16], record[17]};
    return result;
}

// File 0x020204, text +0x020084.
extern "C" void field_ro_adjacent_words_at_020204()
{
    unsigned record[2];
    record[0] = saved_6;
    record[1] = saved_10;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x026074, text +0x025ef4.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_026074()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_6);
    Pair result = {record[3], record[4]};
    return result;
}

// File 0x026be4, text +0x026a64.
extern "C" void field_ro_adjacent_words_at_026be4()
{
    unsigned record[10];
    field_ro_read_local_words(record);
    saved_6 = record[8];
    saved_7 = record[9];
}

// File 0x0316c4, text +0x031544.
extern "C" void field_ro_adjacent_words_at_0316c4(unsigned word_0)
{
    unsigned record[2];
    record[0] = word_0;
    record[1] = saved_6;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x03cb80, text +0x03ca00.
extern "C" void field_ro_adjacent_words_at_03cb80(unsigned, unsigned word_1)
{
    unsigned record[2];
    record[0] = word_1;
    record[1] = saved_6;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x05246c, text +0x0522ec.
extern "C" __value_in_regs Quad field_ro_adjacent_words_at_05246c(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_6);
    Quad result = {word_0, word_1, record[8], record[9]};
    return result;
}

// File 0x05d518, text +0x05d398.
extern "C" void field_ro_adjacent_words_at_05d518()
{
    unsigned record[2];
    record[0] = saved_7;
    record[1] = saved_9;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x068ff0, text +0x068e70.
extern "C" void field_ro_adjacent_words_at_068ff0(unsigned, unsigned word_1)
{
    unsigned record[2];
    record[0] = word_1;
    record[1] = saved_9;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x078fac, text +0x078e2c.
extern "C" __value_in_regs Pair field_ro_adjacent_words_at_078fac()
{
    const unsigned *record = reinterpret_cast<const unsigned *>(saved_6);
    Pair result = {record[4], record[5]};
    return result;
}

// File 0x07b1d8, text +0x07b058.
extern "C" void field_ro_adjacent_words_at_07b1d8()
{
    unsigned record[13];
    record[11] = saved_6;
    record[12] = saved_7;
    field_ro_use_local_words(record + 11, 2);
}
#endif
