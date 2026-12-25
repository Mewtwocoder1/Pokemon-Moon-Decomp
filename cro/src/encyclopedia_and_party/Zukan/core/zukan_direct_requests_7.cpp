#ifdef NON_MATCHING
// The words interfaces model live argument registers, without assigning a
// prototype to the destination. Local jumps represent shared continuations.
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(4) uintptr_t context_7;
extern "C" {
unsigned cro_target_Zukan_call_01cfe0(void *, unsigned, unsigned);
unsigned cro_target_Zukan_words_000180(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000200(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000210(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000218(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000278(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000280(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000288(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000290(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000298(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000370(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000398(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000428(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000518(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000538(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000540(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000548(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000708(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000710(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000768(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0008b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a28(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a60(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ac0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c00(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c18(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000cb0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d20(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0133a4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018118(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019fa4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a110(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c0f4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cfa4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024b50(unsigned, unsigned, unsigned, unsigned);
}

// File 0x0012c8, text +0x001148.
extern "C" void zukan_direct_request_at_0012c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_7 = cro_target_Zukan_words_000200(retained_0, retained_1, retained_2, retained_3);
}

// File 0x001fe0, text +0x001e60.
extern "C" unsigned zukan_direct_request_at_001fe0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_7, 58u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001ff0, text +0x001e70.
extern "C" unsigned zukan_direct_request_at_001ff0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(context_7, 69u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002000, text +0x001e80.
extern "C" unsigned zukan_direct_request_at_002000(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000290(context_7, 60u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002014, text +0x001e94.
extern "C" unsigned zukan_direct_request_at_002014(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000298(context_7, retained_1, 0u, retained_3);
    __nop();
    return result;
}

// File 0x0035c8, text +0x003448.
extern "C" unsigned zukan_direct_request_at_0035c8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 132);
    unsigned result = cro_target_Zukan_words_01c0f4(member_0, context_7, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0036b0, text +0x003530.
extern "C" unsigned zukan_direct_request_at_0036b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 132);
    unsigned result = cro_target_Zukan_words_01c0f4(member_0, context_7, 0u, retained_3);
    __nop();
    return result;
}

// File 0x004b14, text +0x004994.
extern "C" void zukan_direct_request_at_004b14(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_7 = cro_target_Zukan_words_01a110(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004c54, text +0x004ad4.
extern "C" unsigned zukan_direct_request_at_004c54(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 4);
    unsigned result = cro_target_Zukan_words_0001a0(196u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005d34, text +0x005bb4.
extern "C" unsigned zukan_direct_request_at_005d34(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_019fa4(context_7, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005d80, text +0x005c00.
extern "C" unsigned zukan_direct_request_at_005d80(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_019fa4(context_7, 2u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006c44, text +0x006ac4.
extern "C" void zukan_direct_request_at_006c44(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_7 = cro_target_Zukan_words_000180(retained_0, retained_1, retained_2, retained_3);
}

// File 0x006dac, text +0x006c2c.
extern "C" unsigned zukan_direct_request_at_006dac(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000538(context_7, 0u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x006dcc, text +0x006c4c.
extern "C" unsigned zukan_direct_request_at_006dcc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000540(context_7, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006f20, text +0x006da0.
extern "C" unsigned zukan_direct_request_at_006f20(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 312);
    unsigned result = cro_target_Zukan_words_0001c0(context_7, 0u, member_0, 1u);
    __nop();
    return result;
}

// File 0x007188, text +0x007008.
extern "C" unsigned zukan_direct_request_at_007188(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000548(context_7, 1u, 3u, retained_3);
    __nop();
    return result;
}

// File 0x007498, text +0x007318.
extern "C" unsigned zukan_direct_request_at_007498(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a0(context_7, 6u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x007ddc, text +0x007c5c.
extern "C" unsigned zukan_direct_request_at_007ddc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000278(context_7, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007ea0, text +0x007d20.
extern "C" unsigned zukan_direct_request_at_007ea0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(context_7, retained_0, 100u, retained_3);
    __nop();
    return result;
}

// File 0x007ec4, text +0x007d44.
extern "C" unsigned zukan_direct_request_at_007ec4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(context_7, retained_0, 101u, retained_3);
    __nop();
    return result;
}

// File 0x007ed4, text +0x007d54.
extern "C" unsigned zukan_direct_request_at_007ed4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(context_7, 0u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x0088e4, text +0x008764.
extern "C" unsigned zukan_direct_request_at_0088e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(retained_0, retained_1, context_7, retained_3);
    __nop();
    return result;
}

// File 0x00b690, text +0x00b510.
extern "C" unsigned zukan_direct_request_at_00b690(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000398(retained_0, context_7, 212u, retained_3);
    __nop();
    return result;
}

// File 0x00b6a8, text +0x00b528.
extern "C" unsigned zukan_direct_request_at_00b6a8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000398(retained_0, context_7, 221u, retained_3);
    __nop();
    return result;
}

// File 0x00b6f8, text +0x00b578.
extern "C" unsigned zukan_direct_request_at_00b6f8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000398(retained_0, context_7, 238u, retained_3);
    __nop();
    return result;
}

// File 0x00b710, text +0x00b590.
extern "C" unsigned zukan_direct_request_at_00b710(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000398(retained_0, context_7, 247u, retained_3);
    __nop();
    return result;
}

// File 0x00b728, text +0x00b5a8.
extern "C" unsigned zukan_direct_request_at_00b728(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000398(retained_0, context_7, 252u, retained_3);
    __nop();
    return result;
}

// File 0x00ce84, text +0x00cd04.
extern "C" void zukan_direct_request_at_00ce84(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_7 = cro_target_Zukan_words_000708(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00d42c, text +0x00d2ac.
extern "C" unsigned zukan_direct_request_at_00d42c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cfa4(retained_0, 0u, context_7, retained_3);
    __nop();
    return result;
}

// File 0x00f9d0, text +0x00f850.
extern "C" unsigned zukan_direct_request_at_00f9d0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 40);
    unsigned result = cro_target_Zukan_words_024b50(retained_0, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00fff4, text +0x00fe74.
extern "C" unsigned zukan_direct_request_at_00fff4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018118(retained_0, context_7, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010a3c, text +0x0108bc.
extern "C" unsigned zukan_direct_request_at_010a3c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_7, 60u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010a5c, text +0x0108dc.
extern "C" unsigned zukan_direct_request_at_010a5c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_7, 62u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010aac, text +0x01092c.
extern "C" unsigned zukan_direct_request_at_010aac(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_7, 68u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011914, text +0x011794.
extern "C" unsigned zukan_direct_request_at_011914(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0133a4(context_7, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x012cd4, text +0x012b54.
extern "C" unsigned zukan_direct_request_at_012cd4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 48);
    unsigned result = cro_target_Zukan_words_000428(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x016d30, text +0x016bb0.
extern "C" unsigned zukan_direct_request_at_016d30(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000a28(context_7, retained_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01736c, text +0x0171ec.
extern "C" unsigned zukan_direct_request_at_01736c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 120);
    unsigned result = cro_target_Zukan_words_000768(member_0, static_cast<unsigned>((context_7 + 4u)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0179ec, text +0x01786c.
extern "C" unsigned zukan_direct_request_at_0179ec(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000a60(context_7, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018714, text +0x018594.
extern "C" unsigned zukan_direct_request_at_018714(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000ac0(context_7, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019438, text +0x0192b8.
extern "C" unsigned zukan_direct_request_at_019438(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000278(retained_0, context_7, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019af8, text +0x019978.
extern "C" unsigned zukan_direct_request_at_019af8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003a0(context_7, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01a26c, text +0x01a0ec.
extern "C" void zukan_direct_request_at_01a26c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_7 = cro_target_Zukan_words_000c00(retained_0, 0u, retained_2, retained_3);
}

// File 0x01a2a4, text +0x01a124.
extern "C" unsigned zukan_direct_request_at_01a2a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c18(context_7, 256u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01a31c, text +0x01a19c.
extern "C" unsigned zukan_direct_request_at_01a31c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c18(context_7, 512u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01a6cc, text +0x01a54c.
extern "C" unsigned zukan_direct_request_at_01a6cc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000370(retained_0, context_7, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01aa1c, text +0x01a89c.
extern "C" unsigned zukan_direct_request_at_01aa1c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(context_7, retained_1, 105u, retained_3);
    __nop();
    return result;
}

// File 0x01aa34, text +0x01a8b4.
extern "C" unsigned zukan_direct_request_at_01aa34(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(context_7, retained_1, 42u, retained_3);
    __nop();
    return result;
}

// File 0x01b288, text +0x01b108.
extern "C" void zukan_direct_request_at_01b288(uintptr_t retained_0)
{
    context_7 = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(retained_0), 2u, 9u);
}

// File 0x01c23c, text +0x01c0bc.
extern "C" unsigned zukan_direct_request_at_01c23c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    unsigned result = cro_target_Zukan_words_000cb0(retained_0, retained_1, retained_2, context_7);
    __nop();
    return result;
}

// File 0x01c8b8, text +0x01c738.
extern "C" unsigned zukan_direct_request_at_01c8b8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000710(context_7, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d5b0, text +0x01d430.
extern "C" unsigned zukan_direct_request_at_01d5b0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0008b8(context_7, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d5d0, text +0x01d450.
extern "C" unsigned zukan_direct_request_at_01d5d0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 36);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    unsigned result = cro_target_Zukan_words_000d20(static_cast<unsigned>(((member_1 + 8192u) + 916u)), context_7, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01f10c, text +0x01ef8c.
extern "C" unsigned zukan_direct_request_at_01f10c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000518(retained_0, context_7, retained_2, retained_3);
    __nop();
    return result;
}
#endif
