#ifdef NON_MATCHING
// The local records and outgoing argument lists retain the original
// stack offsets. Only the selected transfers are placed.
extern "C" void use_values(void *);
extern "C" void transfer(unsigned *, unsigned *);
extern "C" void consume_word(unsigned);
extern "C" void consume_pair(unsigned, unsigned);
struct Pair { unsigned x, y; };
struct Bytes { volatile unsigned char data[128]; };
struct LiveWords { unsigned first, second, third, fourth; };

// File 0x024ffc, text +0x024e7c.
extern "C" __value_in_regs LiveWords zukan_return_incoming_byte_0(
    unsigned a, unsigned b, unsigned c, unsigned d, Bytes frame)
{
    d = frame.data[120];
    LiveWords result = {a, b, c, d};
    return result;
}
#endif
