#ifdef NON_MATCHING
// Copy adjacent words between a record and the live register group.
// Local arrays describe the original stack offsets. The surrounding
// operations supply and consume those records. Only the transfers and
// observed halfword narrowing are placed. Offsets mark the first use.
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;
struct Quad { unsigned first, second, third, fourth; };
extern "C" void zukan_read_local_words(unsigned *);
extern "C" void zukan_use_local_words(const unsigned *, unsigned);

// File 0x001eb4, text +0x001d34.
extern "C" __value_in_regs Quad zukan_adjacent_words_at_001eb4(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_0);
    Quad result = {word_0, word_1, record[1], record[2]};
    return result;
}

// File 0x002790, text +0x002610.
extern "C" __value_in_regs Quad zukan_adjacent_words_at_002790(unsigned word_0, unsigned word_1)
{
    unsigned record[5];
    zukan_read_local_words(record);
    Quad result = {word_0, word_1, record[3], record[4]};
    return result;
}

// File 0x0041ec, text +0x00406c.
extern "C" void zukan_adjacent_words_at_0041ec(unsigned word_0, unsigned word_1)
{
    unsigned record[3];
    record[1] = word_0;
    record[2] = word_1;
    zukan_use_local_words(record + 1, 2);
}

// File 0x008810, text +0x008690.
extern "C" __value_in_regs Quad zukan_adjacent_words_at_008810(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_0);
    Quad result = {word_0, word_1, record[8], record[9]};
    return result;
}

// File 0x00b7b8, text +0x00b638.
extern "C" void zukan_adjacent_words_at_00b7b8(unsigned word_0, unsigned word_1)
{
    unsigned record[2];
    record[0] = word_0;
    record[1] = word_1;
    zukan_use_local_words(record + 0, 2);
}

// File 0x00c66c, text +0x00c4ec.
extern "C" __value_in_regs Quad zukan_adjacent_words_at_00c66c(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_0);
    Quad result = {word_0, word_1, record[3], record[4]};
    return result;
}

// File 0x00e984, text +0x00e804.
extern "C" void zukan_adjacent_words_at_00e984()
{
    unsigned record[26];
    zukan_read_local_words(record);
    saved_10 = record[24];
    saved_11 = record[25];
}

// File 0x01b4a8, text +0x01b328.
extern "C" void zukan_adjacent_words_at_01b4a8(unsigned word_0, unsigned word_1)
{
    unsigned record[7];
    record[5] = word_0;
    record[6] = word_1;
    zukan_use_local_words(record + 5, 2);
}

// File 0x020408, text +0x020288.
extern "C" void zukan_adjacent_words_at_020408()
{
    unsigned record[9];
    record[7] = saved_10;
    record[8] = saved_11;
    zukan_use_local_words(record + 7, 2);
}

// File 0x021624, text +0x0214a4.
extern "C" __value_in_regs Quad zukan_adjacent_words_at_021624(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_1);
    Quad result = {word_0, word_1, record[8], record[9]};
    return result;
}

// File 0x0226fc, text +0x02257c.
extern "C" __value_in_regs Quad zukan_adjacent_words_at_0226fc(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_0);
    Quad result = {word_0, word_1, record[4], record[5]};
    return result;
}

// File 0x0239b8, text +0x023838.
extern "C" void zukan_adjacent_words_at_0239b8()
{
    unsigned record[16];
    zukan_read_local_words(record);
    saved_6 = record[14];
    saved_7 = record[15];
}

// File 0x0253fc, text +0x02527c.
extern "C" __value_in_regs Quad zukan_adjacent_words_at_0253fc(unsigned word_0, unsigned word_1)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_0);
    Quad result = {word_0, word_1, record[41], record[42]};
    return result;
}

// File 0x025cfc, text +0x025b7c.
extern "C" void zukan_adjacent_words_at_025cfc()
{
    unsigned record[20];
    zukan_read_local_words(record);
    saved_10 = record[18];
    saved_11 = record[19];
}
#endif
