#ifdef NON_MATCHING
// The words interfaces model live argument registers, without assigning a
// prototype to the destination. Local jumps represent shared continuations.
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) uintptr_t context_5;
__global_reg(3) uintptr_t context_6;
extern "C" {
unsigned cro_target_Zukan_call_019da4(void *);
unsigned cro_target_Zukan_words_0001c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000210(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000268(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000388(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003f0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000410(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000430(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000650(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0009c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000b00(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000b08(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000b20(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000bc0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cbb8(unsigned, unsigned, unsigned, unsigned);
}

// File 0x002ffc, text +0x002e7c.
extern "C" unsigned zukan_direct_request_at_002ffc(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_000388(member_0, context_6, 1u, retained_3);
    __nop();
    return result;
}

// File 0x007314, text +0x007194.
extern "C" unsigned zukan_direct_request_at_007314(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003f0(context_5, context_6, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007994, text +0x007814.
extern "C" unsigned zukan_direct_request_at_007994(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cbb8(context_6, context_5, 0u, retained_3);
    __nop();
    return result;
}

// File 0x0082d8, text +0x008158.
extern "C" unsigned zukan_direct_request_at_0082d8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(context_6, retained_0, context_5, retained_3);
    __nop();
    return result;
}

// File 0x00a268, text +0x00a0e8.
extern "C" unsigned zukan_direct_request_at_00a268(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    unsigned result = cro_target_Zukan_words_000650(member_0, context_6, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00b434, text +0x00b2b4.
extern "C" void zukan_direct_request_at_00b434()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 160);
    context_6 = cro_target_Zukan_call_019da4(reinterpret_cast<void *>(member_0));
}

// File 0x00efd4, text +0x00ee54.
extern "C" unsigned zukan_direct_request_at_00efd4()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 80);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 32);
    unsigned result = cro_target_Zukan_words_0001c0(member_1, member_2, member_0, 1u);
    __nop();
    return result;
}

// File 0x014d78, text +0x014bf8.
extern "C" unsigned zukan_direct_request_at_014d78(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0009c0(context_6, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018bb0, text +0x018a30.
extern "C" unsigned zukan_direct_request_at_018bb0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_000b00(member_0, static_cast<unsigned>((context_6 + 32u)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018be4, text +0x018a64.
extern "C" unsigned zukan_direct_request_at_018be4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 32);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_000b08(member_1, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018d54, text +0x018bd4.
extern "C" unsigned zukan_direct_request_at_018d54(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 12);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_000b20(member_1, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0196d4, text +0x019554.
extern "C" void zukan_direct_request_at_0196d4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_000410(retained_0, context_5, retained_2, retained_3);
}

// File 0x019ccc, text +0x019b4c.
extern "C" unsigned zukan_direct_request_at_019ccc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 152);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 160);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_000bc0(member_1, member_2, member_0, retained_3);
    __nop();
    return result;
}

// File 0x01c550, text +0x01c3d0.
extern "C" unsigned zukan_direct_request_at_01c550(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_000268(member_1, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01e5c8, text +0x01e448.
extern "C" unsigned zukan_direct_request_at_01e5c8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000430(context_6, context_5, retained_2, retained_3);
    __nop();
    return result;
}
#endif
