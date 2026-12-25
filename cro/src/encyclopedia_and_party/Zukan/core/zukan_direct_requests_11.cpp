#ifdef NON_MATCHING
// The words interfaces model live argument registers, without assigning a
// prototype to the destination. Local jumps represent shared continuations.
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(8) uintptr_t context_11;
extern "C" {
unsigned cro_target_Zukan_words_000180(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000210(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000258(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000288(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000410(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000568(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000718(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000b48(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c88(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a21c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cfa4(unsigned, unsigned, unsigned, unsigned);
}

// File 0x0026dc, text +0x00255c.
extern "C" unsigned zukan_direct_request_at_0026dc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002c8(retained_0, context_11, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002720, text +0x0025a0.
extern "C" unsigned zukan_direct_request_at_002720(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002d0(retained_0, context_11, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006548, text +0x0063c8.
extern "C" unsigned zukan_direct_request_at_006548(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(context_11, 177u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00add8, text +0x00ac58.
extern "C" void zukan_direct_request_at_00add8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_11 = cro_target_Zukan_words_000180(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00b868, text +0x00b6e8.
extern "C" unsigned zukan_direct_request_at_00b868(uintptr_t retained_0)
{
    unsigned result = cro_target_Zukan_words_000568(retained_0, 4u, context_11, 0u);
    __nop();
    return result;
}

// File 0x00b908, text +0x00b788.
extern "C" unsigned zukan_direct_request_at_00b908(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cfa4(retained_0, 4u, context_11, retained_3);
    __nop();
    return result;
}

// File 0x00d0bc, text +0x00cf3c.
extern "C" unsigned zukan_direct_request_at_00d0bc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(retained_0, context_11, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d0ec, text +0x00cf6c.
extern "C" unsigned zukan_direct_request_at_00d0ec(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000718(context_11, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013f54, text +0x013dd4.
extern "C" unsigned zukan_direct_request_at_013f54(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000258(retained_0, retained_1, 496u, context_11);
    __nop();
    return result;
}

// File 0x014324, text +0x0141a4.
extern "C" unsigned zukan_direct_request_at_014324(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002d0(context_11, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019430, text +0x0192b0.
extern "C" unsigned zukan_direct_request_at_019430(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000180(context_11, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019488, text +0x019308.
extern "C" unsigned zukan_direct_request_at_019488(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001d0(context_11, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0194f4, text +0x019374.
extern "C" unsigned zukan_direct_request_at_0194f4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000b48(retained_0, context_11, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01950c, text +0x01938c.
extern "C" unsigned zukan_direct_request_at_01950c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000410(retained_0, context_11, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01b1f0, text +0x01b070.
extern "C" unsigned zukan_direct_request_at_01b1f0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c88(context_11, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0227e0, text +0x022660.
extern "C" void zukan_direct_request_at_0227e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_11 = cro_target_Zukan_words_01a21c(retained_0, retained_1, retained_2, retained_3);
}
#endif
