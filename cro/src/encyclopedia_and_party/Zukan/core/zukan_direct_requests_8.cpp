#ifdef NON_MATCHING
// The words interfaces model live argument registers, without assigning a
// prototype to the destination. Local jumps represent shared continuations.
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(5) uintptr_t context_8;
extern "C" {
unsigned cro_target_Zukan_words_000180(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000200(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000210(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000218(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000288(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000370(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000398(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000410(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000430(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000460(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000538(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000700(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000710(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000730(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0007a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0008b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0008d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ad0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ad8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000b80(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c98(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b9e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ca30(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cfa4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025768(unsigned, unsigned, unsigned, unsigned);
}

// File 0x00346c, text +0x0032ec.
extern "C" unsigned zukan_direct_request_at_00346c(uintptr_t retained_0)
{
    unsigned result = cro_target_Zukan_words_0003c0(retained_0, context_8, 0u, 0u);
    __nop();
    return result;
}

// File 0x0045a0, text +0x004420.
extern "C" unsigned zukan_direct_request_at_0045a0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_8), 4);
    unsigned result = cro_target_Zukan_words_0001a0(120u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0046c0, text +0x004540.
extern "C" unsigned zukan_direct_request_at_0046c0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_8), 4);
    unsigned result = cro_target_Zukan_words_0001a0(132u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004938, text +0x0047b8.
extern "C" unsigned zukan_direct_request_at_004938(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_8), 4);
    unsigned result = cro_target_Zukan_words_0001a0(136u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004954, text +0x0047d4.
extern "C" unsigned zukan_direct_request_at_004954(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000430(context_8, retained_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004a94, text +0x004914.
extern "C" unsigned zukan_direct_request_at_004a94(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_8), 4);
    unsigned result = cro_target_Zukan_words_0001a0(244u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004afc, text +0x00497c.
extern "C" unsigned zukan_direct_request_at_004afc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_8), 4);
    unsigned result = cro_target_Zukan_words_0001a0(196u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00681c, text +0x00669c.
extern "C" unsigned zukan_direct_request_at_00681c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_8), 220);
    unsigned result = cro_target_Zukan_words_000398(retained_0, member_0, 17u, retained_3);
    __nop();
    return result;
}

// File 0x0073ec, text +0x00726c.
extern "C" void zukan_direct_request_at_0073ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_8 = cro_target_Zukan_words_000180(retained_0, retained_1, retained_2, retained_3);
}

// File 0x007458, text +0x0072d8.
extern "C" unsigned zukan_direct_request_at_007458(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 316);
    unsigned result = cro_target_Zukan_words_0001c0(context_8, 0u, member_0, 1u);
    __nop();
    return result;
}

// File 0x007538, text +0x0073b8.
extern "C" unsigned zukan_direct_request_at_007538(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000538(context_8, 1u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x00b8ac, text +0x00b72c.
extern "C" unsigned zukan_direct_request_at_00b8ac(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000700(retained_0, context_8, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cf7c, text +0x00cdfc.
extern "C" unsigned zukan_direct_request_at_00cf7c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000730(retained_0, 0u, context_8, retained_3);
    __nop();
    return result;
}

// File 0x00d01c, text +0x00ce9c.
extern "C" unsigned zukan_direct_request_at_00d01c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(retained_0, retained_1, context_8, retained_3);
    __nop();
    return result;
}

// File 0x010ad8, text +0x010958.
extern "C" unsigned zukan_direct_request_at_010ad8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(context_8, 143u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0130f0, text +0x012f70.
extern "C" unsigned zukan_direct_request_at_0130f0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_8), 36);
    unsigned result = cro_target_Zukan_words_0007a0(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0139d8, text +0x013858.
extern "C" unsigned zukan_direct_request_at_0139d8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000370(retained_0, context_8, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013fa0, text +0x013e20.
extern "C" unsigned zukan_direct_request_at_013fa0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000460(context_8, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01401c, text +0x013e9c.
extern "C" unsigned zukan_direct_request_at_01401c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0008b8(context_8, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014048, text +0x013ec8.
extern "C" unsigned zukan_direct_request_at_014048(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0008d0(context_8, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x015ad0, text +0x015950.
extern "C" void zukan_direct_request_at_015ad0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_8 = cro_target_Zukan_words_000200(retained_0, retained_1, retained_2, retained_3);
}

// File 0x015b14, text +0x015994.
extern "C" unsigned zukan_direct_request_at_015b14(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01ca30(context_8, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0176b0, text +0x017530.
extern "C" unsigned zukan_direct_request_at_0176b0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000710(context_8, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0176e8, text +0x017568.
extern "C" unsigned zukan_direct_request_at_0176e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(context_8, 0u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x0177d4, text +0x017654.
extern "C" unsigned zukan_direct_request_at_0177d4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(context_8, retained_1, 36u, retained_3);
    __nop();
    return result;
}

// File 0x01781c, text +0x01769c.
extern "C" unsigned zukan_direct_request_at_01781c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(context_8, retained_1, 35u, retained_3);
    __nop();
    return result;
}

// File 0x0187e8, text +0x018668.
extern "C" unsigned zukan_direct_request_at_0187e8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000ad0(context_8, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018800, text +0x018680.
extern "C" unsigned zukan_direct_request_at_018800(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000ad8(context_8, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0196a8, text +0x019528.
extern "C" void zukan_direct_request_at_0196a8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_8 = cro_target_Zukan_words_000410(retained_0, retained_1, retained_2, retained_3);
}

// File 0x019adc, text +0x01995c.
extern "C" void zukan_direct_request_at_019adc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_8 = cro_target_Zukan_words_000b80(retained_1, retained_1, retained_2, retained_3);
}

// File 0x01a5c8, text +0x01a448.
extern "C" unsigned zukan_direct_request_at_01a5c8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001a0(48u, context_8, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01afc8, text +0x01ae48.
extern "C" unsigned zukan_direct_request_at_01afc8(uintptr_t retained_0)
{
    unsigned result = cro_target_Zukan_words_01b9e8(context_8, retained_0, 0u, 0u);
    __nop();
    return result;
}

// File 0x01afe8, text +0x01ae68.
extern "C" unsigned zukan_direct_request_at_01afe8(uintptr_t retained_0)
{
    unsigned result = cro_target_Zukan_words_01b9e8(context_8, retained_0, 1u, 0u);
    __nop();
    return result;
}

// File 0x01b008, text +0x01ae88.
extern "C" unsigned zukan_direct_request_at_01b008(uintptr_t retained_0)
{
    unsigned result = cro_target_Zukan_words_01b9e8(context_8, retained_0, 0u, 1u);
    __nop();
    return result;
}

// File 0x01b028, text +0x01aea8.
extern "C" unsigned zukan_direct_request_at_01b028(uintptr_t retained_0)
{
    unsigned result = cro_target_Zukan_words_01b9e8(context_8, retained_0, 1u, 1u);
    __nop();
    return result;
}

// File 0x01b040, text +0x01aec0.
extern "C" unsigned zukan_direct_request_at_01b040(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_025768(context_8, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01b820, text +0x01b6a0.
extern "C" void zukan_direct_request_at_01b820(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_8 = cro_target_Zukan_words_000c98(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01ccb8, text +0x01cb38.
extern "C" unsigned zukan_direct_request_at_01ccb8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cfa4(context_8, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0215f8, text +0x021478.
extern "C" unsigned zukan_direct_request_at_0215f8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 520);
    unsigned result = cro_target_Zukan_words_0005c0(context_8, member_0, 86u, retained_3);
    __nop();
    return result;
}
#endif
