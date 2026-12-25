#ifdef NON_MATCHING
// The words interfaces model live argument registers, without assigning a
// prototype to the destination. Local jumps represent shared continuations.
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(6) uintptr_t context_9;
extern "C" {
unsigned cro_target_Zukan_words_000210(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000218(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000288(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000290(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000298(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000350(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000398(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000468(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000718(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000798(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0008c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017b98(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018118(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c714(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cfa4(unsigned, unsigned, unsigned, unsigned);
}

// File 0x0013d0, text +0x001250.
extern "C" unsigned zukan_direct_request_at_0013d0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cfa4(context_9, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0015b8, text +0x001438.
extern "C" unsigned zukan_direct_request_at_0015b8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(context_9, retained_1, 36u, retained_3);
    __nop();
    return result;
}

// File 0x001838, text +0x0016b8.
extern "C" unsigned zukan_direct_request_at_001838(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(context_9, retained_1, 35u, retained_3);
    __nop();
    return result;
}

// File 0x001844, text +0x0016c4.
extern "C" unsigned zukan_direct_request_at_001844(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(context_9, 0u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x0029f0, text +0x002870.
extern "C" void zukan_direct_request_at_0029f0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_9 = cro_target_Zukan_words_000350(retained_0, retained_1, retained_2, retained_3);
}

// File 0x003244, text +0x0030c4.
extern "C" unsigned zukan_direct_request_at_003244(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000290(context_9, 228u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003258, text +0x0030d8.
extern "C" unsigned zukan_direct_request_at_003258(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000298(context_9, retained_1, 11u, retained_3);
    __nop();
    return result;
}

// File 0x003268, text +0x0030e8.
extern "C" unsigned zukan_direct_request_at_003268(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(context_9, 161u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003278, text +0x0030f8.
extern "C" unsigned zukan_direct_request_at_003278(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000290(context_9, 180u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00329c, text +0x00311c.
extern "C" unsigned zukan_direct_request_at_00329c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(context_9, 231u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0032d8, text +0x003158.
extern "C" unsigned zukan_direct_request_at_0032d8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000290(context_9, 207u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0032ec, text +0x00316c.
extern "C" unsigned zukan_direct_request_at_0032ec(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000398(context_9, retained_1, 21u, retained_3);
    __nop();
    return result;
}

// File 0x003308, text +0x003188.
extern "C" unsigned zukan_direct_request_at_003308(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000290(context_9, 190u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00331c, text +0x00319c.
extern "C" unsigned zukan_direct_request_at_00331c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000398(context_9, retained_1, 53u, retained_3);
    __nop();
    return result;
}

// File 0x00337c, text +0x0031fc.
extern "C" unsigned zukan_direct_request_at_00337c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000298(context_9, retained_1, 93u, retained_3);
    __nop();
    return result;
}

// File 0x0034c4, text +0x003344.
extern "C" unsigned zukan_direct_request_at_0034c4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000290(context_9, 203u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0034f4, text +0x003374.
extern "C" unsigned zukan_direct_request_at_0034f4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000290(context_9, 188u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0048f0, text +0x004770.
extern "C" unsigned zukan_direct_request_at_0048f0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000468(context_9, retained_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00b3c4, text +0x00b244.
extern "C" void zukan_direct_request_at_00b3c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_9 = cro_target_Zukan_words_0003e0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00b468, text +0x00b2e8.
extern "C" unsigned zukan_direct_request_at_00b468(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003e8(context_9, 4u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cfbc, text +0x00ce3c.
extern "C" unsigned zukan_direct_request_at_00cfbc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(retained_0, context_9, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cfec, text +0x00ce6c.
extern "C" unsigned zukan_direct_request_at_00cfec(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000718(context_9, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ee3c, text +0x00ecbc.
extern "C" unsigned zukan_direct_request_at_00ee3c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_017b98(retained_0, retained_1, context_9, retained_3);
    __nop();
    return result;
}

// File 0x00ffb8, text +0x00fe38.
extern "C" unsigned zukan_direct_request_at_00ffb8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018118(retained_0, context_9, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011990, text +0x011810.
extern "C" unsigned zukan_direct_request_at_011990(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c714(retained_0, context_9, 3u, retained_3);
    __nop();
    return result;
}

// File 0x012bbc, text +0x012a3c.
extern "C" unsigned zukan_direct_request_at_012bbc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000798(context_9, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014030, text +0x013eb0.
extern "C" unsigned zukan_direct_request_at_014030(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0008c0(context_9, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014070, text +0x013ef0.
extern "C" unsigned zukan_direct_request_at_014070(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002d0(context_9, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019090, text +0x018f10.
extern "C" unsigned zukan_direct_request_at_019090(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cfa4(retained_0, 1u, context_9, retained_3);
    __nop();
    return result;
}

// File 0x01aec0, text +0x01ad40.
extern "C" unsigned zukan_direct_request_at_01aec0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cfa4(retained_0, 0u, context_9, retained_3);
    __nop();
    return result;
}
#endif
