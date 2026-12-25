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
__global_reg(4) uintptr_t context_7;
extern "C" {
unsigned cro_target_Zukan_call_018868(void *);
unsigned cro_target_Zukan_call_019da4(void *);
unsigned cro_target_Zukan_call_01cfe0(void *, unsigned, unsigned);
unsigned cro_target_Zukan_words_000180(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000268(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000270(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000298(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000398(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000460(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000560(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000750(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000758(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0009a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a10(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ab0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ea8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_014404(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017090(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a21c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c5c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c5fc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c628(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ca30(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02481c(unsigned, unsigned, unsigned, unsigned);
}

// File 0x001de4, text +0x001c64.
extern "C" unsigned zukan_direct_request_at_001de4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 336);
    unsigned result = cro_target_Zukan_words_01c5c8(member_0, context_7, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001f80, text +0x001e00.
extern "C" void zukan_direct_request_at_001f80(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_7 = cro_target_Zukan_words_000270(context_4, 1u, retained_2, retained_3);
}

// File 0x00260c, text +0x00248c.
extern "C" void zukan_direct_request_at_00260c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 84);
    context_7 = cro_target_Zukan_words_02481c(member_0, retained_1, retained_2, retained_3);
}

// File 0x006ff4, text +0x006e74.
extern "C" void zukan_direct_request_at_006ff4()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    context_7 = cro_target_Zukan_call_019da4(reinterpret_cast<void *>(member_0));
}

// File 0x007408, text +0x007288.
extern "C" unsigned zukan_direct_request_at_007408(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01ca30(context_7, context_4, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007428, text +0x0072a8.
extern "C" unsigned zukan_direct_request_at_007428(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a0(context_7, context_4, 1u, retained_3);
    __nop();
    return result;
}

// File 0x009418, text +0x009298.
extern "C" void zukan_direct_request_at_009418(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_7 = cro_target_Zukan_words_000270(context_4, 0u, retained_2, retained_3);
}

// File 0x00c054, text +0x00bed4.
extern "C" void zukan_direct_request_at_00c054()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    context_7 = cro_target_Zukan_call_018868(reinterpret_cast<void *>(member_0));
}

// File 0x00d4bc, text +0x00d33c.
extern "C" void zukan_direct_request_at_00d4bc()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    context_7 = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(member_0), 4u, 9u);
}

// File 0x00dafc, text +0x00d97c.
extern "C" unsigned zukan_direct_request_at_00dafc()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 152);
    unsigned result = cro_target_Zukan_words_0001b8(context_4, member_0, member_1, context_7);
    __nop();
    return result;
}

// File 0x00e9e8, text +0x00e868.
extern "C" unsigned zukan_direct_request_at_00e9e8()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 92);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000298(member_1, member_0, 82u, static_cast<unsigned>((context_4 + 8u)));
    __nop();
    return result;
}

// File 0x00ea00, text +0x00e880.
extern "C" unsigned zukan_direct_request_at_00ea00()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 92);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000298(member_1, member_0, 77u, static_cast<unsigned>((context_4 + 8u)));
    __nop();
    return result;
}

// File 0x00ea18, text +0x00e898.
extern "C" unsigned zukan_direct_request_at_00ea18()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 92);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000298(member_1, member_0, 85u, static_cast<unsigned>((context_4 + 8u)));
    __nop();
    return result;
}

// File 0x00eaf4, text +0x00e974.
extern "C" unsigned zukan_direct_request_at_00eaf4()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 124);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000398(member_1, member_0, 100u, static_cast<unsigned>((context_4 + 8u)));
    __nop();
    return result;
}

// File 0x00eb0c, text +0x00e98c.
extern "C" unsigned zukan_direct_request_at_00eb0c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 124);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000398(member_1, member_0, 105u, static_cast<unsigned>((context_4 + 8u)));
    __nop();
    return result;
}

// File 0x00f474, text +0x00f2f4.
extern "C" unsigned zukan_direct_request_at_00f474()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 56);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    unsigned result = cro_target_Zukan_words_0001c0(member_1, member_2, member_0, 1u);
    __nop();
    return result;
}

// File 0x00f4e4, text +0x00f364.
extern "C" unsigned zukan_direct_request_at_00f4e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 56);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    unsigned result = cro_target_Zukan_words_000560(member_1, member_2, member_0, retained_3);
    __nop();
    return result;
}

// File 0x00f61c, text +0x00f49c.
extern "C" unsigned zukan_direct_request_at_00f61c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 84);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    unsigned result = cro_target_Zukan_words_0001c0(member_1, member_2, member_0, 1u);
    __nop();
    return result;
}

// File 0x00f660, text +0x00f4e0.
extern "C" unsigned zukan_direct_request_at_00f660(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 84);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    unsigned result = cro_target_Zukan_words_000560(member_1, member_2, member_0, retained_3);
    __nop();
    return result;
}

// File 0x00f940, text +0x00f7c0.
extern "C" unsigned zukan_direct_request_at_00f940(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    unsigned result = cro_target_Zukan_words_0001c0(member_0, retained_1, retained_2, context_7);
    __nop();
    return result;
}

// File 0x00fa08, text +0x00f888.
extern "C" unsigned zukan_direct_request_at_00fa08()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 72);
    unsigned result = cro_target_Zukan_words_0001c0(member_0, member_1, member_2, 1u);
    __nop();
    return result;
}

// File 0x00fa24, text +0x00f8a4.
extern "C" unsigned zukan_direct_request_at_00fa24()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 100);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    unsigned result = cro_target_Zukan_words_0001c0(member_1, member_2, member_0, 1u);
    __nop();
    return result;
}

// File 0x00fa4c, text +0x00f8cc.
extern "C" unsigned zukan_direct_request_at_00fa4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 72);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    unsigned result = cro_target_Zukan_words_000750(member_1, member_2, member_0, retained_3);
    __nop();
    return result;
}

// File 0x00fa60, text +0x00f8e0.
extern "C" unsigned zukan_direct_request_at_00fa60(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 72);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    unsigned result = cro_target_Zukan_words_000758(member_1, member_2, member_0, retained_3);
    __nop();
    return result;
}

// File 0x00fa8c, text +0x00f90c.
extern "C" unsigned zukan_direct_request_at_00fa8c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 76);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    unsigned result = cro_target_Zukan_words_0001c0(member_1, member_2, member_0, 1u);
    __nop();
    return result;
}

// File 0x00fab4, text +0x00f934.
extern "C" unsigned zukan_direct_request_at_00fab4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 100);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    unsigned result = cro_target_Zukan_words_000750(member_1, member_2, member_0, retained_3);
    __nop();
    return result;
}

// File 0x00fac8, text +0x00f948.
extern "C" unsigned zukan_direct_request_at_00fac8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 100);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    unsigned result = cro_target_Zukan_words_000758(member_1, member_2, member_0, retained_3);
    __nop();
    return result;
}

// File 0x00faf4, text +0x00f974.
extern "C" unsigned zukan_direct_request_at_00faf4()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 104);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    unsigned result = cro_target_Zukan_words_0001c0(member_1, member_2, member_0, 1u);
    __nop();
    return result;
}

// File 0x0115a4, text +0x011424.
extern "C" void zukan_direct_request_at_0115a4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    context_7 = cro_target_Zukan_words_01c628(member_0, 1u, retained_2, retained_3);
}

// File 0x0116b4, text +0x011534.
extern "C" unsigned zukan_direct_request_at_0116b4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 2364);
    unsigned result = cro_target_Zukan_words_01c5fc(member_0, context_7, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0141f8, text +0x014078.
extern "C" unsigned zukan_direct_request_at_0141f8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uint16_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_000268(member_0, context_7, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014aa0, text +0x014920.
extern "C" unsigned zukan_direct_request_at_014aa0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 28);
    unsigned result = cro_target_Zukan_words_0009a0(retained_0, context_7, member_0, retained_3);
    __nop();
    return result;
}

// File 0x0168c4, text +0x016744.
extern "C" unsigned zukan_direct_request_at_0168c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 28);
    unsigned result = cro_target_Zukan_words_000a10(retained_0, context_7, member_0, retained_3);
    __nop();
    return result;
}

// File 0x01796c, text +0x0177ec.
extern "C" void zukan_direct_request_at_01796c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_7 = cro_target_Zukan_words_01a21c(context_4, 10u, retained_2, retained_3);
}

// File 0x0184f0, text +0x018370.
extern "C" unsigned zukan_direct_request_at_0184f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    unsigned result = cro_target_Zukan_words_000ab0(member_0, context_7, 200u, retained_3);
    __nop();
    return result;
}

// File 0x01d598, text +0x01d418.
extern "C" void zukan_direct_request_at_01d598(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_7 = cro_target_Zukan_words_017090(context_4, retained_1, retained_2, retained_3);
}

// File 0x01f334, text +0x01f1b4.
extern "C" void zukan_direct_request_at_01f334(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    context_7 = cro_target_Zukan_words_000460(member_2, retained_1, retained_2, retained_3);
}

// File 0x0215b4, text +0x021434.
extern "C" void zukan_direct_request_at_0215b4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_7 = cro_target_Zukan_words_000180(context_4, retained_1, retained_2, retained_3);
}

// File 0x021a80, text +0x021900.
extern "C" void zukan_direct_request_at_021a80(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    context_7 = cro_target_Zukan_words_01a21c(member_0, 14u, retained_2, retained_3);
}

// File 0x021c60, text +0x021ae0.
extern "C" unsigned zukan_direct_request_at_021c60(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_014404(member_1, 4u, context_7, member_0);
    __nop();
    return result;
}

// File 0x023860, text +0x0236e0.
extern "C" unsigned zukan_direct_request_at_023860()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 488);
    unsigned result = cro_target_Zukan_words_000ea8(member_0, 0u, context_7, 0u);
    __nop();
    return result;
}

// File 0x025d54, text +0x025bd4.
extern "C" unsigned zukan_direct_request_at_025d54()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000298(member_1, member_0, 82u, static_cast<unsigned>((context_4 + 8u)));
    __nop();
    return result;
}

// File 0x025d6c, text +0x025bec.
extern "C" unsigned zukan_direct_request_at_025d6c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000298(member_1, member_0, 77u, static_cast<unsigned>((context_4 + 8u)));
    __nop();
    return result;
}

// File 0x025d84, text +0x025c04.
extern "C" unsigned zukan_direct_request_at_025d84()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000298(member_1, member_0, 85u, static_cast<unsigned>((context_4 + 8u)));
    __nop();
    return result;
}

// File 0x025e68, text +0x025ce8.
extern "C" unsigned zukan_direct_request_at_025e68()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 36);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000398(member_1, member_0, 100u, static_cast<unsigned>((context_4 + 8u)));
    __nop();
    return result;
}

// File 0x025e80, text +0x025d00.
extern "C" unsigned zukan_direct_request_at_025e80()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 36);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000398(member_1, member_0, 105u, static_cast<unsigned>((context_4 + 8u)));
    __nop();
    return result;
}
#endif
