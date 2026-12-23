#ifdef NON_MATCHING
// Adjacent byte and halfword fields share a word. Only the
// combination of the two zero byte values is used.
struct Bits { unsigned a:8, b:8, c:16; };
__global_reg(1) unsigned *destination;
union PackedBits { Bits fields; unsigned word; };
extern "C" void submit_bits(unsigned, unsigned, Bits, Bits);

// File 0x0125e8, text +0x012468.
extern "C" void zukan_combine_bits_0_0_9(unsigned first, unsigned second)
{
    PackedBits value;
    value.word = 0;
    value.fields.a = 0;
    value.fields.b = 0;
    value.fields.c = 0;
    submit_bits(0, second, value.fields, value.fields);
}
#endif
