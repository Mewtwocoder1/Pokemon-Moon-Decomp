#ifdef NON_MATCHING
// The words interfaces model live argument registers, without assigning a
// prototype to the destination. Local jumps represent shared continuations.
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(7) uintptr_t context_10;
extern "C" {
unsigned cro_target_Zukan_call_01cfe0(void *, unsigned, unsigned);
unsigned cro_target_Zukan_words_000180(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000210(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000218(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000278(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000288(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000290(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000298(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000398(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000410(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000718(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0008b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d20(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017090(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0171ac(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a21c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cfa4(unsigned, unsigned, unsigned, unsigned);
}

// File 0x00872c, text +0x0085ac.
extern "C" void zukan_direct_request_at_00872c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_10 = cro_target_Zukan_words_000180(retained_0, retained_1, retained_2, retained_3);
}

// File 0x008744, text +0x0085c4.
extern "C" unsigned zukan_direct_request_at_008744(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000278(context_10, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0087d4, text +0x008654.
extern "C" unsigned zukan_direct_request_at_0087d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(context_10, 0u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x008900, text +0x008780.
extern "C" unsigned zukan_direct_request_at_008900(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(retained_0, context_10, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ae00, text +0x00ac80.
extern "C" unsigned zukan_direct_request_at_00ae00(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(context_10, 400u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00b74c, text +0x00b5cc.
extern "C" unsigned zukan_direct_request_at_00b74c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000298(retained_0, context_10, 11u, retained_3);
    __nop();
    return result;
}

// File 0x00d048, text +0x00cec8.
extern "C" unsigned zukan_direct_request_at_00d048(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(retained_0, context_10, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d078, text +0x00cef8.
extern "C" unsigned zukan_direct_request_at_00d078(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000718(context_10, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d438, text +0x00d2b8.
extern "C" unsigned zukan_direct_request_at_00d438(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(context_10, 161u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d56c, text +0x00d3ec.
extern "C" unsigned zukan_direct_request_at_00d56c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000290(context_10, 192u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d580, text +0x00d400.
extern "C" unsigned zukan_direct_request_at_00d580(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000398(context_10, retained_1, 37u, retained_3);
    __nop();
    return result;
}

// File 0x00d59c, text +0x00d41c.
extern "C" unsigned zukan_direct_request_at_00d59c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000290(context_10, 185u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d5b0, text +0x00d430.
extern "C" unsigned zukan_direct_request_at_00d5b0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000398(context_10, retained_1, 21u, retained_3);
    __nop();
    return result;
}

// File 0x00d5cc, text +0x00d44c.
extern "C" unsigned zukan_direct_request_at_00d5cc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000290(context_10, 221u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x017bac, text +0x017a2c.
extern "C" unsigned zukan_direct_request_at_017bac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0171ac(retained_0, context_10, retained_3, retained_3);
    __nop();
    return result;
}

// File 0x01aee8, text +0x01ad68.
extern "C" unsigned zukan_direct_request_at_01aee8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cfa4(retained_0, 0u, context_10, retained_3);
    __nop();
    return result;
}

// File 0x01b430, text +0x01b2b0.
extern "C" void zukan_direct_request_at_01b430(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_10 = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(retained_3), 6u, retained_0);
}

// File 0x01c190, text +0x01c010.
extern "C" unsigned zukan_direct_request_at_01c190(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000410(retained_0, context_10, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d64c, text +0x01d4cc.
extern "C" void zukan_direct_request_at_01d64c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_10 = cro_target_Zukan_words_017090(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01d660, text +0x01d4e0.
extern "C" unsigned zukan_direct_request_at_01d660(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0008b8(context_10, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d68c, text +0x01d50c.
extern "C" unsigned zukan_direct_request_at_01d68c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 36);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    unsigned result = cro_target_Zukan_words_000d20(static_cast<unsigned>(((member_1 + 8192u) + 916u)), context_10, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022afc, text +0x02297c.
extern "C" void zukan_direct_request_at_022afc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_10 = cro_target_Zukan_words_01a21c(retained_0, retained_1, retained_2, retained_3);
}
#endif
