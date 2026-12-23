#ifdef NON_MATCHING
// Call arguments may point into the enclosing function's local record.
// Only the verified stack offsets and transfers are placed.
extern "C" void use_local(void *);
template<unsigned N> struct Frame { unsigned words[N]; };
struct LiveWords { unsigned first, second, third, fourth; };

// File 0x001140, text +0x000fc0.
extern "C" __value_in_regs LiveWords zukan_local_word_0_in_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned value)
{
    volatile unsigned local[1];
    local[0] = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00229c, text +0x00211c.
extern "C" void zukan_form_pointer_3_at_word_3(unsigned, unsigned, unsigned, void (*consume)(unsigned, unsigned, unsigned, void *))
{
    Frame<4> frame;
    consume(0, 0, 0, &frame.words[3]);
}

// File 0x0022a0, text +0x002120.
extern "C" void zukan_form_pointer_2_at_word_2(unsigned, unsigned, void (*consume)(unsigned, unsigned, void *))
{
    Frame<3> frame;
    consume(0, 0, &frame.words[2]);
}

// File 0x005724, text +0x0055a4.
extern "C" void zukan_form_pointer_2_at_word_0(unsigned, unsigned, void (*consume)(unsigned, unsigned, void *))
{
    Frame<1> frame;
    consume(0, 0, &frame.words[0]);
}

// File 0x008688, text +0x008508.
extern "C" __value_in_regs LiveWords zukan_local_word_9_in_10(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned value)
{
    volatile unsigned local[10];
    local[9] = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00b200, text +0x00b080.
extern "C" void zukan_form_pointer_3_at_word_13(unsigned, unsigned, unsigned, void (*consume)(unsigned, unsigned, unsigned, void *))
{
    Frame<14> frame;
    consume(0, 0, 0, &frame.words[13]);
}

// File 0x00ec80, text +0x00eb00.
extern "C" __value_in_regs LiveWords zukan_local_word_0_in_2(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned value)
{
    volatile unsigned local[2];
    local[0] = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x011f2c, text +0x011dac.
extern "C" void zukan_form_pointer_2_at_word_3(unsigned, unsigned, void (*consume)(unsigned, unsigned, void *))
{
    Frame<4> frame;
    consume(0, 0, &frame.words[3]);
}

// File 0x01799c, text +0x01781c.
extern "C" void zukan_stack_record_0_in_2()
{
    Frame<2> frame;
    use_local(&frame.words[0]);
}

// File 0x019fc0, text +0x019e40.
extern "C" void zukan_form_pointer_4_at_word_0(unsigned, unsigned, unsigned, unsigned, void (*consume)(unsigned, unsigned, unsigned, unsigned, void *))
{
    Frame<1> frame;
    consume(0, 0, 0, 0, &frame.words[0]);
}

// File 0x01f618, text +0x01f498.
extern "C" void zukan_form_pointer_1_at_word_0(unsigned, void (*consume)(unsigned, void *))
{
    Frame<1> frame;
    consume(0, &frame.words[0]);
}

// File 0x01fafc, text +0x01f97c.
extern "C" void zukan_stack_record_8_in_9()
{
    Frame<9> frame;
    use_local(&frame.words[8]);
}

// File 0x024af0, text +0x024970.
extern "C" void zukan_form_pointer_3_at_word_1(unsigned, unsigned, unsigned, void (*consume)(unsigned, unsigned, unsigned, void *))
{
    Frame<2> frame;
    consume(0, 0, 0, &frame.words[1]);
}

// File 0x0250c8, text +0x024f48.
extern "C" void zukan_form_pointer_1_at_word_2(unsigned, void (*consume)(unsigned, void *))
{
    Frame<3> frame;
    consume(0, &frame.words[2]);
}

// File 0x0251a0, text +0x025020.
extern "C" void zukan_stack_record_2_in_3()
{
    Frame<3> frame;
    use_local(&frame.words[2]);
}
#endif
