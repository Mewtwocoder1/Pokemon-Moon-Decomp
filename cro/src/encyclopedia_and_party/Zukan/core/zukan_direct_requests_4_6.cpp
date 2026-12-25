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
__global_reg(3) uintptr_t context_6;
extern "C" {
unsigned cro_target_Zukan_call_019da4(void *);
unsigned cro_target_Zukan_call_01cfe0(void *, unsigned, unsigned);
unsigned cro_target_Zukan_call_026530(void *);
unsigned cro_target_Zukan_words_000180(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000200(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000218(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000270(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000520(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000528(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000530(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000698(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0006f0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0007e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000868(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a08(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000aa0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000bc8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000bd0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000bd8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000be0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c70(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000cc0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d90(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000db0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ea8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_010dc8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018118(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018768(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a21c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c614(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c628(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c714(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ca30(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01d0cc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_020690(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_022d60(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024964(unsigned, unsigned, unsigned, unsigned);
}

// File 0x001cb8, text +0x001b38.
extern "C" void zukan_direct_request_at_001cb8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    context_6 = cro_target_Zukan_words_01c628(member_0, 0u, retained_2, retained_3);
}

// File 0x001dcc, text +0x001c4c.
extern "C" unsigned zukan_direct_request_at_001dcc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 328);
    unsigned result = cro_target_Zukan_words_01c614(member_0, context_6, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001f70, text +0x001df0.
extern "C" void zukan_direct_request_at_001f70(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_000270(context_4, 0u, retained_2, retained_3);
}

// File 0x006a70, text +0x0068f0.
extern "C" void zukan_direct_request_at_006a70(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_000180(context_4, retained_1, retained_2, retained_3);
}

// File 0x006b1c, text +0x00699c.
extern "C" unsigned zukan_direct_request_at_006b1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c714(context_6, static_cast<unsigned>((context_4 + 356u)), 4u, retained_3);
    __nop();
    return result;
}

// File 0x006bc0, text +0x006a40.
extern "C" unsigned zukan_direct_request_at_006bc0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 376);
    unsigned result = cro_target_Zukan_words_0001c0(context_6, retained_3, member_0, retained_3);
    __nop();
    return result;
}

// File 0x006ecc, text +0x006d4c.
extern "C" unsigned zukan_direct_request_at_006ecc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01ca30(context_6, context_4, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006ef0, text +0x006d70.
extern "C" unsigned zukan_direct_request_at_006ef0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a8(context_6, context_4, 1u, retained_3);
    __nop();
    return result;
}

// File 0x007210, text +0x007090.
extern "C" unsigned zukan_direct_request_at_007210(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 376);
    unsigned result = cro_target_Zukan_words_0001c0(context_6, retained_0, member_0, retained_0);
    __nop();
    return result;
}

// File 0x00780c, text +0x00768c.
extern "C" void zukan_direct_request_at_00780c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    context_6 = cro_target_Zukan_words_01d0cc(member_0, 9u, retained_2, retained_3);
}

// File 0x007dcc, text +0x007c4c.
extern "C" void zukan_direct_request_at_007dcc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_000270(context_4, 1u, retained_2, retained_3);
}

// File 0x0082f4, text +0x008174.
extern "C" unsigned zukan_direct_request_at_0082f4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 808);
    unsigned result = cro_target_Zukan_words_000218(context_6, member_0, retained_0, retained_3);
    __nop();
    return result;
}

// File 0x008ff4, text +0x008e74.
extern "C" void zukan_direct_request_at_008ff4()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    context_6 = cro_target_Zukan_call_026530(reinterpret_cast<void *>(member_0));
}

// File 0x00947c, text +0x0092fc.
extern "C" unsigned zukan_direct_request_at_00947c(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uint16_t>(reinterpret_cast<const void *>(context_6), 52);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 1072);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 1080);
    unsigned result = cro_target_Zukan_words_020690(retained_0, member_1, member_0, member_2);
    __nop();
    return result;
}

// File 0x00aa54, text +0x00a8d4.
extern "C" unsigned zukan_direct_request_at_00aa54()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 112);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 44);
    unsigned result = cro_target_Zukan_words_000698(context_6, 2u, member_0, member_1);
    __nop();
    return result;
}

// File 0x00c040, text +0x00bec0.
extern "C" void zukan_direct_request_at_00c040()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    context_6 = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(member_0), 0u, 9u);
}

// File 0x00d4a8, text +0x00d328.
extern "C" void zukan_direct_request_at_00d4a8()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    context_6 = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(member_0), 5u, 9u);
}

// File 0x0116a8, text +0x011528.
extern "C" unsigned zukan_direct_request_at_0116a8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 2360);
    unsigned result = cro_target_Zukan_words_01c614(member_0, context_6, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011e68, text +0x011ce8.
extern "C" unsigned zukan_direct_request_at_011e68(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 48);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 4);
    unsigned result = cro_target_Zukan_words_0006f0(member_1, member_0, 13u, retained_3);
    __nop();
    return result;
}

// File 0x011ea4, text +0x011d24.
extern "C" unsigned zukan_direct_request_at_011ea4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 48);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 4);
    unsigned result = cro_target_Zukan_words_0006f0(member_1, member_0, 28u, retained_3);
    __nop();
    return result;
}

// File 0x011eb8, text +0x011d38.
extern "C" unsigned zukan_direct_request_at_011eb8()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 64);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 16);
    unsigned result = cro_target_Zukan_words_0001c0(member_1, member_2, member_0, 1u);
    __nop();
    return result;
}

// File 0x012060, text +0x011ee0.
extern "C" unsigned zukan_direct_request_at_012060(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 20);
    unsigned result = cro_target_Zukan_words_018118(member_0, context_6, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0134b8, text +0x013338.
extern "C" unsigned zukan_direct_request_at_0134b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uint8_t>(reinterpret_cast<const void *>(context_4), 3);
    const uintptr_t member_1 = field<const uint16_t>(reinterpret_cast<const void *>(context_4), 0);
    unsigned result = cro_target_Zukan_words_0007e8(context_6, member_1, member_0, retained_3);
    __nop();
    return result;
}

// File 0x013504, text +0x013384.
extern "C" unsigned zukan_direct_request_at_013504()
{
    const uintptr_t member_0 = field<const int8_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_1 = field<const uint8_t>(reinterpret_cast<const void *>(context_4), 3);
    const uintptr_t member_2 = field<const uint16_t>(reinterpret_cast<const void *>(context_4), 0);
    unsigned result = cro_target_Zukan_words_0002d8(context_6, member_2, member_1, member_0);
    __nop();
    return result;
}

// File 0x013cb8, text +0x013b38.
extern "C" unsigned zukan_direct_request_at_013cb8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000868(retained_0, context_6, static_cast<unsigned>((context_4 + 28u)), retained_3);
    __nop();
    return result;
}

// File 0x014d38, text +0x014bb8.
extern "C" void zukan_direct_request_at_014d38(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_000200(context_4, retained_1, retained_2, retained_3);
}

// File 0x014e84, text +0x014d04.
extern "C" unsigned zukan_direct_request_at_014e84()
{
    unsigned result = cro_target_Zukan_words_010dc8(context_4, context_6, 1u, 1u);
    __nop();
    return result;
}

// File 0x014f78, text +0x014df8.
extern "C" unsigned zukan_direct_request_at_014f78(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_010dc8(context_4, context_6, retained_3, retained_3);
    __nop();
    return result;
}

// File 0x015d38, text +0x015bb8.
extern "C" void zukan_direct_request_at_015d38(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_4 = cro_target_Zukan_words_000180(context_6, retained_1, retained_2, retained_3);
}

// File 0x0168b0, text +0x016730.
extern "C" unsigned zukan_direct_request_at_0168b0(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 8);
    unsigned result = cro_target_Zukan_words_000a08(retained_0, context_6, member_0, 0u);
    __nop();
    return result;
}

// File 0x017558, text +0x0173d8.
extern "C" unsigned zukan_direct_request_at_017558(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    unsigned result = cro_target_Zukan_words_018768(member_0, context_6, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0184d8, text +0x018358.
extern "C" unsigned zukan_direct_request_at_0184d8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 8);
    unsigned result = cro_target_Zukan_words_000aa0(retained_0, context_6, member_0, retained_3);
    __nop();
    return result;
}

// File 0x019110, text +0x018f90.
extern "C" unsigned zukan_direct_request_at_019110(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uint8_t>(reinterpret_cast<const void *>(context_4), 744);
    unsigned result = cro_target_Zukan_words_024964(context_6, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019c48, text +0x019ac8.
extern "C" void zukan_direct_request_at_019c48()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    context_6 = cro_target_Zukan_call_019da4(reinterpret_cast<void *>(member_0));
}

// File 0x019d10, text +0x019b90.
extern "C" unsigned zukan_direct_request_at_019d10(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 16);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 148);
    unsigned result = cro_target_Zukan_words_000bc8(member_1, context_4, member_0, retained_3);
    __nop();
    return result;
}

// File 0x019d30, text +0x019bb0.
extern "C" unsigned zukan_direct_request_at_019d30(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 16);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 148);
    unsigned result = cro_target_Zukan_words_000bd0(member_1, context_4, member_0, retained_3);
    __nop();
    return result;
}

// File 0x019d50, text +0x019bd0.
extern "C" unsigned zukan_direct_request_at_019d50(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 148);
    unsigned result = cro_target_Zukan_words_000bd8(member_1, context_4, member_0, retained_3);
    __nop();
    return result;
}

// File 0x019d70, text +0x019bf0.
extern "C" unsigned zukan_direct_request_at_019d70(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 40);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 148);
    unsigned result = cro_target_Zukan_words_000be0(member_1, context_4, member_0, 1u);
    __nop();
    return result;
}

// File 0x01c398, text +0x01c218.
extern "C" unsigned zukan_direct_request_at_01c398()
{
    const uintptr_t member_0 = field<const uint8_t>(reinterpret_cast<const void *>(context_4), 64);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 0);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 60);
    unsigned result = cro_target_Zukan_words_000c70(context_6, member_1, member_2, member_0);
    __nop();
    return result;
}

// File 0x01c3b0, text +0x01c230.
extern "C" unsigned zukan_direct_request_at_01c3b0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 0);
    unsigned result = cro_target_Zukan_words_000cc0(context_6, retained_1, member_0, retained_3);
    __nop();
    return result;
}

// File 0x01eaf0, text +0x01e970.
extern "C" void zukan_direct_request_at_01eaf0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    context_6 = cro_target_Zukan_words_000d90(member_2, retained_1, retained_2, retained_3);
}

// File 0x01eba8, text +0x01ea28.
extern "C" unsigned zukan_direct_request_at_01eba8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    unsigned result = cro_target_Zukan_words_000db0(member_2, context_6, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01f59c, text +0x01f41c.
extern "C" unsigned zukan_direct_request_at_01f59c(uintptr_t, uintptr_t retained_1)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 220);
    unsigned result = cro_target_Zukan_words_000520(context_6, retained_1, 0u, member_0);
    __nop();
    return result;
}

// File 0x01f5ac, text +0x01f42c.
extern "C" unsigned zukan_direct_request_at_01f5ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 228);
    unsigned result = cro_target_Zukan_words_000528(context_6, member_0, member_1, retained_3);
    __nop();
    return result;
}

// File 0x01f644, text +0x01f4c4.
extern "C" unsigned zukan_direct_request_at_01f644(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 236);
    unsigned result = cro_target_Zukan_words_000530(context_6, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022a60, text +0x0228e0.
extern "C" void zukan_direct_request_at_022a60(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    context_6 = cro_target_Zukan_words_01a21c(member_0, 1u, retained_2, retained_3);
}

// File 0x0232e4, text +0x023164.
extern "C" unsigned zukan_direct_request_at_0232e4(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 44);
    unsigned result = cro_target_Zukan_words_022d60(context_6, member_0, member_1, retained_0);
    __nop();
    return result;
}

// File 0x023874, text +0x0236f4.
extern "C" unsigned zukan_direct_request_at_023874()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 488);
    unsigned result = cro_target_Zukan_words_000ea8(member_0, 1u, context_6, 0u);
    __nop();
    return result;
}
#endif
