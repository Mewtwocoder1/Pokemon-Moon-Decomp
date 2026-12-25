struct ZukanDefaults {
    unsigned char flag_00;
    unsigned word_04;
    unsigned word_08;
    unsigned word_0c;
    unsigned word_10;
    unsigned word_14;
    unsigned char flag_18;
};

// File 0x000fa0, text +0x000e20.
extern "C" void zukan_initialize_defaults(ZukanDefaults *out)
{
    out->flag_00 = 0;
    out->word_04 = 32;
    out->word_08 = 4;
    out->word_0c = 16;
    out->word_10 = 4;
    out->word_14 = 4;
    out->flag_18 = 0;
}
