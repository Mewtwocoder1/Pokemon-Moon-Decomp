#ifdef NON_MATCHING
// Indirect call positions preserve the observed argument registers.
// A following operation keeps the call inside the caller's frame.

// File 0x002850, text +0x0026d0.
extern "C" void zukan_invoke_argument_1_with_1_words(
    unsigned a0, void (*call)(unsigned), void (*after)())
{
    call(a0);
    after();
}

// File 0x005604, text +0x005484.
extern "C" void zukan_invoke_argument_3_with_3_words(
    unsigned a0, unsigned a1, unsigned a2, void (*call)(unsigned, unsigned, unsigned), void (*after)())
{
    call(a0, a1, a2);
    after();
}

// File 0x006008, text +0x005e88.
extern "C" void zukan_invoke_argument_0_with_4_words(
    void (*call)(unsigned, unsigned, unsigned, unsigned), unsigned a0, unsigned a1, unsigned a2, unsigned a3, void (*after)())
{
    call(a0, a1, a2, a3);
    after();
}

// File 0x00c724, text +0x00c5a4.
extern "C" void zukan_forward_argument_2_with_2_words(
    unsigned a0, unsigned a1, void (*call)(unsigned, unsigned))
{
    call(a0, a1);
}

// File 0x00ca50, text +0x00c8d0.
extern "C" void zukan_invoke_argument_2_with_2_words(
    unsigned a0, unsigned a1, void (*call)(unsigned, unsigned), void (*after)())
{
    call(a0, a1);
    after();
}

// File 0x0146e8, text +0x014568.
extern "C" void zukan_invoke_argument_0_with_0_words(
    void (*call)(), void (*after)())
{
    call();
    after();
}
#endif
