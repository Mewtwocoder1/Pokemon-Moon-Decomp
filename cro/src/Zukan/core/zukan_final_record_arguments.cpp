#ifdef NON_MATCHING
// The final argument follows six adjacent record pointers. The
// enclosing call consumes the first three words in place.
extern "C" void send_rows(unsigned, unsigned, unsigned, unsigned,
                          unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x025c94, text +0x025b14.
extern "C" void zukan_send_records_0_0(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned arg)
{
    unsigned end = arg;
    send_rows(word_0, word_1, word_2, 9, word_3, saved_4, saved_5, saved_6, saved_7, saved_8, end);
}
#endif
