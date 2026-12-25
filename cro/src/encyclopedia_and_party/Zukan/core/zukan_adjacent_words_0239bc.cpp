#ifdef NON_MATCHING
// Copy adjacent words between a record and the live register group.
// Local arrays describe the original stack offsets. The surrounding
// operations supply and consume those records. Only the transfers and
// observed halfword narrowing are placed. Offsets mark the first use.
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
extern "C" void zukan_read_local_words(unsigned *);

// File 0x0239bc, text +0x02383c.
extern "C" void zukan_adjacent_words_at_0239bc()
{
    unsigned record[14];
    zukan_read_local_words(record);
    saved_8 = record[12];
    saved_9 = record[13];
}
#endif
