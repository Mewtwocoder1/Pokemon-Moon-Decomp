#ifdef NON_MATCHING
// Multiple table lookups use a retained index for the final
// field. The preceding field is consumed before that read.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x025f9c, text +0x025e1c.
extern "C" __value_in_regs LiveWords zukan_table_fields_0_1_0_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned arg, unsigned temp)
{
    const unsigned *table = reinterpret_cast<const unsigned *>(saved_5);
    unsigned first = temp;
    unsigned index = arg;
    *reinterpret_cast<volatile unsigned *>(saved_10) = first;
    *reinterpret_cast<volatile unsigned *>(saved_11) = table[index];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
