#ifdef NON_MATCHING
// Address local fields relative to the enclosing stack frame. The local
// buffer models only the referenced extent. The consumer represents code
// using the address before the frame is released. Place only the address
// calculation. The offset identifies the first site of each access.
extern "C" void field_ro_use_address_0(unsigned char *);
extern "C" void field_ro_use_address_1(unsigned, unsigned char *);
extern "C" void field_ro_use_address_2(unsigned, unsigned, unsigned char *);
extern "C" void field_ro_use_address_3(unsigned, unsigned, unsigned, unsigned char *);

// File 0x0033f8, text +0x003278.
extern "C" void field_ro_local_address_at_0033f8(unsigned word_0, unsigned word_1, unsigned word_2)
{
    unsigned char record[100];
    field_ro_use_address_3(word_0, word_1, word_2, record + 96);
}

// File 0x0034a4, text +0x003324.
extern "C" void field_ro_local_address_at_0034a4()
{
    unsigned char record[116];
    field_ro_use_address_0(record + 112);
}

// File 0x003634, text +0x0034b4.
extern "C" void field_ro_local_address_at_003634(unsigned word_0, unsigned word_1)
{
    unsigned char record[68];
    field_ro_use_address_2(word_0, word_1, record + 64);
}

// File 0x0057e8, text +0x005668.
extern "C" void field_ro_local_address_at_0057e8(unsigned word_0)
{
    unsigned char record[96];
    field_ro_use_address_1(word_0, record + 92);
}

// File 0x0059c4, text +0x005844.
extern "C" void field_ro_local_address_at_0059c4(unsigned word_0)
{
    unsigned char record[12];
    field_ro_use_address_1(word_0, record + 8);
}

// File 0x0070c0, text +0x006f40.
extern "C" void field_ro_local_address_at_0070c0()
{
    unsigned char record[16];
    field_ro_use_address_0(record + 12);
}

// File 0x00b7c8, text +0x00b648.
extern "C" void field_ro_local_address_at_00b7c8(unsigned word_0, unsigned word_1, unsigned word_2)
{
    unsigned char record[24];
    field_ro_use_address_3(word_0, word_1, word_2, record + 20);
}

// File 0x00cf2c, text +0x00cdac.
extern "C" void field_ro_local_address_at_00cf2c(unsigned word_0, unsigned word_1)
{
    unsigned char record[4];
    field_ro_use_address_2(word_0, word_1, record + 0);
}

// File 0x00d4c4, text +0x00d344.
extern "C" void field_ro_local_address_at_00d4c4(unsigned word_0, unsigned word_1)
{
    unsigned char record[8];
    field_ro_use_address_2(word_0, word_1, record + 4);
}

// File 0x010174, text +0x00fff4.
extern "C" void field_ro_local_address_at_010174()
{
    unsigned char record[152];
    field_ro_use_address_0(record + 148);
}

// File 0x011824, text +0x0116a4.
extern "C" void field_ro_local_address_at_011824(unsigned word_0, unsigned word_1)
{
    unsigned char record[20];
    field_ro_use_address_2(word_0, word_1, record + 16);
}

// File 0x01219c, text +0x01201c.
extern "C" void field_ro_local_address_at_01219c()
{
    unsigned char record[76];
    field_ro_use_address_0(record + 72);
}

// File 0x01378c, text +0x01360c.
extern "C" void field_ro_local_address_at_01378c(unsigned word_0)
{
    unsigned char record[4];
    field_ro_use_address_1(word_0, record + 0);
}

// File 0x016cf0, text +0x016b70.
extern "C" void field_ro_local_address_at_016cf0()
{
    unsigned char record[32];
    field_ro_use_address_0(record + 28);
}

// File 0x01d58c, text +0x01d40c.
extern "C" void field_ro_local_address_at_01d58c(unsigned word_0, unsigned word_1, unsigned word_2)
{
    unsigned char record[20];
    field_ro_use_address_3(word_0, word_1, word_2, record + 16);
}

// File 0x01d640, text +0x01d4c0.
extern "C" void field_ro_local_address_at_01d640(unsigned word_0, unsigned word_1)
{
    unsigned char record[52];
    field_ro_use_address_2(word_0, word_1, record + 48);
}

// File 0x01f0fc, text +0x01ef7c.
extern "C" void field_ro_local_address_at_01f0fc()
{
    unsigned char record[44];
    field_ro_use_address_0(record + 40);
}

// File 0x020c24, text +0x020aa4.
extern "C" void field_ro_local_address_at_020c24()
{
    unsigned char record[84];
    field_ro_use_address_0(record + 80);
}

// File 0x0211a4, text +0x021024.
extern "C" void field_ro_local_address_at_0211a4()
{
    unsigned char record[92];
    field_ro_use_address_0(record + 88);
}

// File 0x036544, text +0x0363c4.
extern "C" void field_ro_local_address_at_036544(unsigned word_0, unsigned word_1)
{
    unsigned char record[36];
    field_ro_use_address_2(word_0, word_1, record + 32);
}

// File 0x0381f4, text +0x038074.
extern "C" void field_ro_local_address_at_0381f4(unsigned word_0)
{
    unsigned char record[68];
    field_ro_use_address_1(word_0, record + 64);
}

// File 0x03833c, text +0x0381bc.
extern "C" void field_ro_local_address_at_03833c(unsigned word_0)
{
    unsigned char record[84];
    field_ro_use_address_1(word_0, record + 80);
}

// File 0x05b270, text +0x05b0f0.
extern "C" void field_ro_local_address_at_05b270()
{
    unsigned char record[8];
    field_ro_use_address_0(record + 4);
}

// File 0x063c5c, text +0x063adc.
extern "C" void field_ro_local_address_at_063c5c(unsigned word_0)
{
    unsigned char record[28];
    field_ro_use_address_1(word_0, record + 24);
}

// File 0x06cf80, text +0x06ce00.
extern "C" void field_ro_local_address_at_06cf80(unsigned word_0)
{
    unsigned char record[20];
    field_ro_use_address_1(word_0, record + 16);
}

// File 0x0741b4, text +0x074034.
extern "C" void field_ro_local_address_at_0741b4(unsigned word_0, unsigned word_1, unsigned word_2)
{
    unsigned char record[8];
    field_ro_use_address_3(word_0, word_1, word_2, record + 4);
}

// File 0x07689c, text +0x07671c.
extern "C" void field_ro_local_address_at_07689c(unsigned word_0)
{
    unsigned char record[36];
    field_ro_use_address_1(word_0, record + 32);
}

// File 0x07b390, text +0x07b210.
extern "C" void field_ro_local_address_at_07b390(unsigned word_0, unsigned word_1, unsigned word_2)
{
    unsigned char record[4];
    field_ro_use_address_3(word_0, word_1, word_2, record + 0);
}

// File 0x07d744, text +0x07d5c4.
extern "C" void field_ro_local_address_at_07d744()
{
    unsigned char record[12];
    field_ro_use_address_0(record + 8);
}

// File 0x086cfc, text +0x086b7c.
extern "C" void field_ro_local_address_at_086cfc(unsigned word_0, unsigned word_1, unsigned word_2)
{
    unsigned char record[44];
    field_ro_use_address_3(word_0, word_1, word_2, record + 40);
}

// File 0x088478, text +0x0882f8.
extern "C" void field_ro_local_address_at_088478()
{
    unsigned char record[436];
    field_ro_use_address_0(record + 432);
}

// File 0x088e58, text +0x088cd8.
extern "C" void field_ro_local_address_at_088e58()
{
    unsigned char record[164];
    field_ro_use_address_0(record + 160);
}

// File 0x088ec8, text +0x088d48.
extern "C" void field_ro_local_address_at_088ec8()
{
    unsigned char record[516];
    field_ro_use_address_0(record + 512);
}

// File 0x089c7c, text +0x089afc.
extern "C" void field_ro_local_address_at_089c7c()
{
    unsigned char record[4];
    field_ro_use_address_0(record + 0);
}

// File 0x08dbf4, text +0x08da74.
extern "C" void field_ro_local_address_at_08dbf4(unsigned word_0, unsigned word_1)
{
    unsigned char record[16];
    field_ro_use_address_2(word_0, word_1, record + 12);
}
#endif
