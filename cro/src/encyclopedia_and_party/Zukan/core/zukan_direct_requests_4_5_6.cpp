#ifdef NON_MATCHING
// The words interfaces model live argument registers, without assigning a
// prototype to the destination. Local jumps represent shared continuations.
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;
__global_reg(2) uintptr_t context_5;
__global_reg(3) uintptr_t context_6;
extern "C" {
unsigned cro_target_Zukan_words_000188(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_002380(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_008718(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b9e8(unsigned, unsigned, unsigned, unsigned);
}

// File 0x001008, text +0x000e88.
extern "C" unsigned zukan_direct_request_at_001008()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 148);
    unsigned result = cro_target_Zukan_words_000188(context_6, member_0, context_5, 1u);
    __nop();
    return result;
}

// File 0x0019dc, text +0x00185c.
extern "C" unsigned zukan_direct_request_at_0019dc()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 148);
    unsigned result = cro_target_Zukan_words_000188(context_6, member_0, context_5, 0u);
    __nop();
    return result;
}

// File 0x003ae4, text +0x003964.
extern "C" unsigned zukan_direct_request_at_003ae4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 148);
    unsigned result = cro_target_Zukan_words_000188(context_6, member_0, context_5, retained_3);
    __nop();
    return result;
}

// File 0x007608, text +0x007488.
extern "C" unsigned zukan_direct_request_at_007608()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 148);
    unsigned result = cro_target_Zukan_words_000188(context_6, member_0, context_5, 2u);
    __nop();
    return result;
}

// File 0x007620, text +0x0074a0.
extern "C" unsigned zukan_direct_request_at_007620()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 148);
    unsigned result = cro_target_Zukan_words_000188(context_6, member_0, context_5, 3u);
    __nop();
    return result;
}

// File 0x00b2f0, text +0x00b170.
extern "C" unsigned zukan_direct_request_at_00b2f0()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 148);
    unsigned result = cro_target_Zukan_words_000188(context_6, member_0, context_5, 5u);
    __nop();
    return result;
}

// File 0x00b308, text +0x00b188.
extern "C" unsigned zukan_direct_request_at_00b308()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 148);
    unsigned result = cro_target_Zukan_words_000188(context_6, member_0, context_5, 7u);
    __nop();
    return result;
}

// File 0x00b384, text +0x00b204.
extern "C" unsigned zukan_direct_request_at_00b384()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 148);
    unsigned result = cro_target_Zukan_words_000188(context_6, member_0, context_5, 4u);
    __nop();
    return result;
}

// File 0x00efb0, text +0x00ee30.
extern "C" unsigned zukan_direct_request_at_00efb0()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 32);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 52);
    unsigned result = cro_target_Zukan_words_0001c0(member_0, member_1, member_2, context_4);
    __nop();
    return result;
}

// File 0x013aa4, text +0x013924.
extern "C" unsigned zukan_direct_request_at_013aa4()
{
    unsigned result = cro_target_Zukan_words_002380(context_4, 0u, context_5, context_6);
    __nop();
    return result;
}

// File 0x021638, text +0x0214b8.
extern "C" unsigned zukan_direct_request_at_021638(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_008718(context_4, context_5, context_6, retained_3);
    __nop();
    return result;
}

// File 0x024d28, text +0x024ba8.
extern "C" unsigned zukan_direct_request_at_024d28(uintptr_t, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_01b9e8(context_4, retained_1, context_5, context_6);
    __nop();
    return result;
}
#endif
