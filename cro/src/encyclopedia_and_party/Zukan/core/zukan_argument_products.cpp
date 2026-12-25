#ifdef NON_MATCHING
// Preserve the lower argument words until the product is passed on.
__global_reg(3) unsigned factor;
extern "C" void send_1(unsigned);
extern "C" void send_2(unsigned, unsigned);
extern "C" void send_3(unsigned, unsigned, unsigned);
extern "C" void send_4(unsigned, unsigned, unsigned, unsigned);

// File 0x006680, text +0x006500.
extern "C" void zukan_multiply_4_by_0_for_argument_1(unsigned a, unsigned b, unsigned c, unsigned d)
{
    send_1(factor * a);
}

// File 0x01423c, text +0x0140bc.
extern "C" void zukan_multiply_0_by_1_for_argument_2(unsigned a, unsigned b, unsigned c, unsigned d)
{
    send_2(a, a * b);
}

// File 0x01424c, text +0x0140cc.
extern "C" void zukan_multiply_3_by_1_for_argument_2(unsigned a, unsigned b, unsigned c, unsigned d)
{
    send_2(a, d * b);
}

// File 0x02e3c4, text +0x02e244.
extern "C" void zukan_multiply_3_by_2_for_argument_3(unsigned a, unsigned b, unsigned c, unsigned d)
{
    send_3(a, b, d * c);
}
#endif
