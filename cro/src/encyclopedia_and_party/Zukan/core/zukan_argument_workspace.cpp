#ifdef NON_MATCHING
// Addressable arguments, callbacks and local records preserve the
// original stack layout. Only the matching frame operations are placed.
extern "C" void use_argument(void *);
extern "C" void finish_values(unsigned *);
extern "C" void copy_values(unsigned *, unsigned);
struct LiveWords { unsigned first, second, third, fourth; };
struct InputFrame { unsigned char bytes[124]; };

// File 0x001314, text +0x001194.
extern "C" void zukan_argument_workspace(unsigned *input, unsigned word)
{
    unsigned *values = input;
    unsigned char workspace[132];
    const unsigned w0 = values[0];
    const unsigned w1 = values[1];
    const unsigned w2 = values[2];
    const unsigned w3 = values[3];
    const unsigned w4 = values[4];
    const unsigned w5 = values[5];
    const unsigned w6 = values[6];
    use_argument(&input);
    use_argument(&word);
    use_argument(workspace);
    values[0] = w0;
    values[1] = w1;
    values[2] = w2;
    values[3] = w3;
    values[4] = w4;
    values[5] = w5;
    values[6] = w6;
}

// File 0x002f80, text +0x002e00.
extern "C" void zukan_resume_7_words(unsigned *values, void (*run)())
{
    const unsigned w0 = values[0];
    const unsigned w1 = values[1];
    const unsigned w2 = values[2];
    const unsigned w3 = values[3];
    const unsigned w4 = values[4];
    const unsigned w5 = values[5];
    const unsigned w6 = values[6];
    run();
    values[0] = w0;
    values[1] = w1;
    values[2] = w2;
    values[3] = w3;
    values[4] = w4;
    values[5] = w5;
    values[6] = w6;
    finish_values(values);
}

// File 0x007db4, text +0x007c34.
extern "C" void zukan_forward_1_words(unsigned *values, unsigned (*run)())
{
    volatile unsigned record[1];
    const unsigned w0 = values[0];
    record[0] = run();
    values[0] = w0;
    finish_values(values);
}

// File 0x017404, text +0x017284.
extern "C" void zukan_return_if_empty(unsigned *values, unsigned count)
{
    if (count == 0)
        return;
    use_argument(values);
    copy_values(values, count);
}

// File 0x018f54, text +0x018dd4.
extern "C" void zukan_forward_3_words(unsigned *values, unsigned (*run)())
{
    volatile unsigned record[1];
    const unsigned w0 = values[0];
    const unsigned w1 = values[1];
    const unsigned w2 = values[2];
    record[0] = run();
    values[0] = w0;
    values[1] = w1;
    values[2] = w2;
    finish_values(values);
}

// File 0x01ac24, text +0x01aaa4.
extern "C" void zukan_forward_5_words(unsigned *values, unsigned (*run)())
{
    volatile unsigned record[1];
    const unsigned w0 = values[0];
    const unsigned w1 = values[1];
    const unsigned w2 = values[2];
    const unsigned w3 = values[3];
    const unsigned w4 = values[4];
    record[0] = run();
    values[0] = w0;
    values[1] = w1;
    values[2] = w2;
    values[3] = w3;
    values[4] = w4;
    finish_values(values);
}
#endif
