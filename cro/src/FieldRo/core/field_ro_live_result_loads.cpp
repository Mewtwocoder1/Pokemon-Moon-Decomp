#ifdef NON_MATCHING
// Load the stacked inputs into two outgoing words and two
// saved values. Only the grouped transfer is placed.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned first_saved;
__global_reg(2) unsigned second_saved;
__global_reg(3) const unsigned *input;
struct Inputs { unsigned a, b, c, d; };

// File 0x020d2c, text +0x020bac.
extern "C" __value_in_regs LiveWords field_ro_load_result_group_at_020d2c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned, Inputs values)
{
    word_0 = values.a;
    word_3 = values.b;
    first_saved = values.c;
    second_saved = values.d;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
