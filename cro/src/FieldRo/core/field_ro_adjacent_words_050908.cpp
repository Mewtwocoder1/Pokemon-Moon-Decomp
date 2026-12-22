#ifdef NON_MATCHING
// Copy adjacent words between a record and the live register group.
// Local arrays describe the original stack offsets. The surrounding
// operations supply and consume those records. Only the transfers and
// observed halfword narrowing are placed. Offsets mark the first use.
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
extern "C" void field_ro_read_local_words(unsigned *);
extern "C" void field_ro_use_local_words(const unsigned *, unsigned);

// File 0x050908, text +0x050788.
extern "C" void field_ro_adjacent_words_at_050908()
{
    unsigned record[28];
    field_ro_read_local_words(record);
    saved_8 = record[26];
    saved_9 = record[27];
}

// File 0x059624, text +0x0594a4.
extern "C" void field_ro_adjacent_words_at_059624()
{
    unsigned record[2];
    record[0] = saved_8;
    record[1] = saved_9;
    field_ro_use_local_words(record + 0, 2);
}

// File 0x062888, text +0x062708.
extern "C" void field_ro_adjacent_words_at_062888()
{
    unsigned record[3];
    record[1] = saved_8;
    record[2] = saved_9;
    field_ro_use_local_words(record + 1, 2);
}

// File 0x07dad8, text +0x07d958.
extern "C" void field_ro_adjacent_words_at_07dad8(unsigned word_0)
{
    const unsigned *record = reinterpret_cast<const unsigned *>(word_0);
    saved_8 = record[2];
    saved_9 = record[3];
}
#endif
