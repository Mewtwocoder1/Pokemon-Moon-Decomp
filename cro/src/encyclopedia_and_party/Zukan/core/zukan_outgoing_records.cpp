#ifdef NON_MATCHING
// Each call receives the trailing record words on the stack. Only
// the store of those live words is selected, without the call itself.
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
extern "C" void pass_record_2(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x000fec, text +0x000e6c.
extern "C" void zukan_pass_record_at_000fec(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_2(word_0, word_1, word_2, word_3, saved_7, saved_8);
}
extern "C" void pass_record_3(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x001f48, text +0x001dc8.
extern "C" void zukan_pass_record_at_001f48(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_3(word_0, word_1, word_2, word_3, word_0, word_3, saved_8);
}
extern "C" void pass_record_2(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x002784, text +0x002604.
extern "C" void zukan_pass_record_at_002784(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_2(word_0, word_1, word_2, word_3, word_1, word_2);
}
extern "C" void pass_record_2(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x0036ac, text +0x00352c.
extern "C" void zukan_pass_record_at_0036ac(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_2(word_0, word_1, word_2, word_3, saved_6, saved_8);
}
extern "C" void pass_record_2(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x003d08, text +0x003b88.
extern "C" void zukan_pass_record_at_003d08(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_2(word_0, word_1, word_2, word_3, word_0, saved_7);
}
extern "C" void pass_record_2(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x00430c, text +0x00418c.
extern "C" void zukan_pass_record_at_00430c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_2(word_0, word_1, word_2, word_3, saved_5, saved_6);
}
extern "C" void pass_record_2(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x006894, text +0x006714.
extern "C" void zukan_pass_record_at_006894(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_2(word_0, word_1, word_2, word_3, saved_8, saved_10);
}
extern "C" void pass_record_3(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x006cf0, text +0x006b70.
extern "C" void zukan_pass_record_at_006cf0(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_3(word_0, word_1, word_2, word_3, word_2, word_3, saved_8);
}
extern "C" void pass_record_3(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x008e2c, text +0x008cac.
extern "C" void zukan_pass_record_at_008e2c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_3(word_0, word_1, word_2, word_3, word_0, word_1, word_2);
}
extern "C" void pass_record_2(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x0093e8, text +0x009268.
extern "C" void zukan_pass_record_at_0093e8(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_2(word_0, word_1, word_2, word_3, word_3, saved_10);
}
extern "C" void pass_record_2(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x009464, text +0x0092e4.
extern "C" void zukan_pass_record_at_009464(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_2(word_0, word_1, word_2, word_3, saved_5, saved_8);
}
extern "C" void pass_record_3(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x00b07c, text +0x00aefc.
extern "C" void zukan_pass_record_at_00b07c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_3(word_0, word_1, word_2, word_3, word_0, saved_6, saved_7);
}
extern "C" void pass_record_4(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x00b964, text +0x00b7e4.
extern "C" void zukan_pass_record_at_00b964(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_4(word_0, word_1, word_2, word_3, word_0, word_1, word_2, word_3);
}
extern "C" void pass_record_2(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x00bf04, text +0x00bd84.
extern "C" void zukan_pass_record_at_00bf04(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_2(word_0, word_1, word_2, word_3, word_1, saved_9);
}
extern "C" void pass_record_2(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x010854, text +0x0106d4.
extern "C" void zukan_pass_record_at_010854(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_2(word_0, word_1, word_2, word_3, word_1, word_3);
}
extern "C" void pass_record_2(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x01105c, text +0x010edc.
extern "C" void zukan_pass_record_at_01105c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_2(word_0, word_1, word_2, word_3, word_0, word_2);
}
extern "C" void pass_record_2(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x018cd0, text +0x018b50.
extern "C" void zukan_pass_record_at_018cd0(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_2(word_0, word_1, word_2, word_3, word_0, word_3);
}
extern "C" void pass_record_2(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x01976c, text +0x0195ec.
extern "C" void zukan_pass_record_at_01976c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_2(word_0, word_1, word_2, word_3, word_0, saved_4);
}
extern "C" void pass_record_2(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x01b088, text +0x01af08.
extern "C" void zukan_pass_record_at_01b088(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_2(word_0, word_1, word_2, word_3, word_1, saved_6);
}
extern "C" void pass_record_3(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x01b4b8, text +0x01b338.
extern "C" void zukan_pass_record_at_01b4b8(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_3(word_0, word_1, word_2, word_3, saved_7, saved_8, saved_9);
}
extern "C" void pass_record_3(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

// File 0x01f818, text +0x01f698.
extern "C" void zukan_pass_record_at_01f818(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    pass_record_3(word_0, word_1, word_2, word_3, word_2, word_3, saved_7);
}
#endif
