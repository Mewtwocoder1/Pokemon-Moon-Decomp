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
__global_reg(6) uintptr_t context_9;
extern "C" {
unsigned cro_target_Zukan_call_01cfe0(void *, unsigned, unsigned);
unsigned cro_target_Zukan_words_000180(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000270(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000470(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000790(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ec8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_014404(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018118(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01821c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a21c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01bb18(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0248a8(unsigned, unsigned, unsigned, unsigned);
}

// File 0x00132c, text +0x0011ac.
extern "C" void zukan_direct_request_at_00132c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_9 = cro_target_Zukan_words_000180(context_4, retained_1, retained_2, retained_3);
}

// File 0x0025f4, text +0x002474.
extern "C" void zukan_direct_request_at_0025f4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 0);
    context_9 = cro_target_Zukan_words_0248a8(member_0, retained_1, retained_2, retained_3);
}

// File 0x003168, text +0x002fe8.
extern "C" void zukan_direct_request_at_003168(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_9 = cro_target_Zukan_words_000270(context_4, 0u, retained_2, retained_3);
}

// File 0x005070, text +0x004ef0.
extern "C" unsigned zukan_direct_request_at_005070(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000470(context_9, static_cast<unsigned>((context_4 + 160u)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008734, text +0x0085b4.
extern "C" void zukan_direct_request_at_008734(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_9 = cro_target_Zukan_words_000270(context_4, 1u, retained_2, retained_3);
}

// File 0x00d4e4, text +0x00d364.
extern "C" void zukan_direct_request_at_00d4e4()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    context_9 = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(member_0), 2u, 9u);
}

// File 0x00e2dc, text +0x00e15c.
extern "C" unsigned zukan_direct_request_at_00e2dc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01821c(context_4, context_9, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x012b98, text +0x012a18.
extern "C" unsigned zukan_direct_request_at_012b98(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000790(context_9, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013fe4, text +0x013e64.
extern "C" unsigned zukan_direct_request_at_013fe4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01bb18(context_4, retained_1, context_9, retained_3);
    __nop();
    return result;
}

// File 0x01744c, text +0x0172cc.
extern "C" unsigned zukan_direct_request_at_01744c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 20);
    unsigned result = cro_target_Zukan_words_018118(member_0, context_9, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01b2ac, text +0x01b12c.
extern "C" void zukan_direct_request_at_01b2ac()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    context_9 = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(member_0), 4u, 9u);
}

// File 0x021a60, text +0x0218e0.
extern "C" void zukan_direct_request_at_021a60(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    context_9 = cro_target_Zukan_words_01a21c(member_0, 12u, retained_2, retained_3);
}

// File 0x021c28, text +0x021aa8.
extern "C" unsigned zukan_direct_request_at_021c28(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_014404(member_1, 2u, context_9, member_0);
    __nop();
    return result;
}

// File 0x021e80, text +0x021d00.
extern "C" void zukan_direct_request_at_021e80(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    context_9 = cro_target_Zukan_words_01a21c(member_0, 18u, retained_2, retained_3);
}

// File 0x02206c, text +0x021eec.
extern "C" unsigned zukan_direct_request_at_02206c(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_014404(member_1, 8u, context_9, member_0);
    __nop();
    return result;
}

// File 0x023a44, text +0x0238c4.
extern "C" unsigned zukan_direct_request_at_023a44()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 496);
    unsigned result = cro_target_Zukan_words_000ec8(member_0, 3u, context_9, 0u);
    __nop();
    return result;
}
#endif
