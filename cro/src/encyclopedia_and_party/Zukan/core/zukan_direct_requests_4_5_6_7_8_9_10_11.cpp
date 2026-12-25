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
__global_reg(4) uintptr_t context_7;
__global_reg(5) uintptr_t context_8;
__global_reg(6) uintptr_t context_9;
__global_reg(7) uintptr_t context_10;
__global_reg(8) uintptr_t context_11;
extern "C" {
unsigned cro_target_Zukan_call_019da4(void *);
unsigned cro_target_Zukan_call_01cfe0(void *, unsigned, unsigned);
unsigned cro_target_Zukan_words_000188(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000200(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000210(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000218(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000270(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000280(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000288(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000290(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000298(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000320(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000370(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000388(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000398(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000410(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000430(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000518(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000528(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000530(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000560(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0006f0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000700(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0007e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000838(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000860(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0008c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0008e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a20(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a38(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a68(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000b88(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ca0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000cf8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d00(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d18(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d28(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d30(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d38(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ec8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01083c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_011ccc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013a7c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_014404(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_015158(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01722c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017b40(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017b98(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017e18(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018118(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018768(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a21c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b578(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b9e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01bb18(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c5c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cbb8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ced8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024d48(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_026580(unsigned, unsigned, unsigned, unsigned);
}

// File 0x000ff8, text +0x000e78.
extern "C" unsigned zukan_direct_request_at_000ff8(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000188(retained_0, retained_1, context_5, context_8);
    __nop();
    return result;
}

// File 0x00752c, text +0x0073ac.
extern "C" unsigned zukan_direct_request_at_00752c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 396);
    unsigned result = cro_target_Zukan_words_000530(context_8, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cde4, text +0x00cc64.
extern "C" void zukan_direct_request_at_00cde4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_8 = cro_target_Zukan_words_000290(context_5, 225u, retained_2, retained_3);
}

// File 0x0116c0, text +0x011540.
extern "C" unsigned zukan_direct_request_at_0116c0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    unsigned result = cro_target_Zukan_words_01c5c8(member_0, context_8, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x016ce0, text +0x016b60.
extern "C" void zukan_direct_request_at_016ce0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 36);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 12);
    context_8 = cro_target_Zukan_words_000a20(member_1, context_5, retained_2, retained_3);
}

// File 0x0012e0, text +0x001160.
extern "C" unsigned zukan_direct_request_at_0012e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cbb8(context_7, context_4, context_6, retained_3);
    __nop();
    return result;
}

// File 0x011e10, text +0x011c90.
extern "C" unsigned zukan_direct_request_at_011e10()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 44);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 4);
    unsigned result = cro_target_Zukan_words_000518(member_1, member_0, 11u, context_7);
    __nop();
    return result;
}

// File 0x017594, text +0x017414.
extern "C" unsigned zukan_direct_request_at_017594(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 40);
    unsigned result = cro_target_Zukan_words_017b40(member_0, context_6, context_7, retained_3);
    __nop();
    return result;
}

// File 0x00159c, text +0x00141c.
extern "C" unsigned zukan_direct_request_at_00159c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(context_9, retained_0, context_5, retained_3);
    __nop();
    return result;
}

// File 0x002a20, text +0x0028a0.
extern "C" void zukan_direct_request_at_002a20(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_9 = cro_target_Zukan_words_024d48(context_5, retained_1, retained_2, retained_3);
}

// File 0x00aea4, text +0x00ad24.
extern "C" void zukan_direct_request_at_00aea4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_000288(context_5, context_9, retained_2, retained_3);
}

// File 0x01bbb8, text +0x01ba38.
extern "C" unsigned zukan_direct_request_at_01bbb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uint16_t>(reinterpret_cast<const void *>(context_5), 0);
    unsigned result = cro_target_Zukan_words_0007e8(context_9, member_0, 1u, retained_3);
    __nop();
    return result;
}

// File 0x01bc38, text +0x01bab8.
extern "C" unsigned zukan_direct_request_at_01bc38(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uint16_t>(reinterpret_cast<const void *>(context_5), 0);
    unsigned result = cro_target_Zukan_words_0002c8(context_9, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x025418, text +0x025298.
extern "C" unsigned zukan_direct_request_at_025418(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002c8(context_9, static_cast<unsigned>(static_cast<uint16_t>(context_5)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002270, text +0x0020f0.
extern "C" unsigned zukan_direct_request_at_002270(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002c8(context_7, context_6, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004c74, text +0x004af4.
extern "C" unsigned zukan_direct_request_at_004c74(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000430(context_7, context_6, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011d10, text +0x011b90.
extern "C" unsigned zukan_direct_request_at_011d10(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 20);
    unsigned result = cro_target_Zukan_words_018118(member_0, context_7, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011d30, text +0x011bb0.
extern "C" unsigned zukan_direct_request_at_011d30(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 36);
    unsigned result = cro_target_Zukan_words_018768(member_0, context_7, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011d80, text +0x011c00.
extern "C" unsigned zukan_direct_request_at_011d80(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 20);
    unsigned result = cro_target_Zukan_words_017e18(member_0, context_7, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x017a14, text +0x017894.
extern "C" unsigned zukan_direct_request_at_017a14(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    unsigned result = cro_target_Zukan_words_000a68(context_7, retained_1, retained_2, context_6);
    __nop();
    return result;
}

// File 0x019ae8, text +0x019968.
extern "C" void zukan_direct_request_at_019ae8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_000b88(context_7, context_6, retained_2, retained_3);
}

// File 0x01a9fc, text +0x01a87c.
extern "C" unsigned zukan_direct_request_at_01a9fc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(context_7, retained_0, context_6, retained_3);
    __nop();
    return result;
}

// File 0x01d5c0, text +0x01d440.
extern "C" unsigned zukan_direct_request_at_01d5c0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000d18(context_7, context_6, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0027f0, text +0x002670.
extern "C" unsigned zukan_direct_request_at_0027f0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
    unsigned result = cro_target_Zukan_words_000320(member_0, context_10, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022878, text +0x0226f8.
extern "C" unsigned zukan_direct_request_at_022878(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_013a7c(context_10, retained_0, context_5, retained_3);
    __nop();
    return result;
}

// File 0x002edc, text +0x002d5c.
extern "C" unsigned zukan_direct_request_at_002edc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uint16_t>(reinterpret_cast<const void *>(context_4), 180);
    unsigned result = cro_target_Zukan_words_000370(static_cast<unsigned>((member_0 + 1u)), context_8, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00b164, text +0x00afe4.
extern "C" void zukan_direct_request_at_00b164()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    context_8 = cro_target_Zukan_call_019da4(reinterpret_cast<void *>(member_0));
}

// File 0x00b414, text +0x00b294.
extern "C" unsigned zukan_direct_request_at_00b414(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000700(context_8, context_4, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d4d0, text +0x00d350.
extern "C" void zukan_direct_request_at_00d4d0()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    context_8 = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(member_0), 3u, 9u);
}

// File 0x00ff8c, text +0x00fe0c.
extern "C" unsigned zukan_direct_request_at_00ff8c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uint16_t>(reinterpret_cast<const void *>(context_8), 0);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 64);
    unsigned result = cro_target_Zukan_words_000388(member_1, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010a0c, text +0x01088c.
extern "C" void zukan_direct_request_at_010a0c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_8 = cro_target_Zukan_words_000270(context_4, 2u, retained_2, retained_3);
}

// File 0x0176bc, text +0x01753c.
extern "C" unsigned zukan_direct_request_at_0176bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 2344);
    unsigned result = cro_target_Zukan_words_0006f0(context_8, member_0, 13u, retained_3);
    __nop();
    return result;
}

// File 0x0176d8, text +0x017558.
extern "C" unsigned zukan_direct_request_at_0176d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 2344);
    unsigned result = cro_target_Zukan_words_0006f0(context_8, member_0, 28u, retained_3);
    __nop();
    return result;
}

// File 0x01c6e8, text +0x01c568.
extern "C" unsigned zukan_direct_request_at_01c6e8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000560(context_8, context_4, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0215c0, text +0x021440.
extern "C" void zukan_direct_request_at_0215c0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_8 = cro_target_Zukan_words_000270(context_4, 1u, retained_2, retained_3);
}

// File 0x023a30, text +0x0238b0.
extern "C" unsigned zukan_direct_request_at_023a30()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 496);
    unsigned result = cro_target_Zukan_words_000ec8(member_0, 2u, context_8, 0u);
    __nop();
    return result;
}

// File 0x003608, text +0x003488.
extern "C" void zukan_direct_request_at_003608(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_000270(context_7, 0u, retained_2, retained_3);
}

// File 0x006d00, text +0x006b80.
extern "C" unsigned zukan_direct_request_at_006d00(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 392);
    unsigned result = cro_target_Zukan_words_000528(context_7, member_0, member_1, retained_3);
    __nop();
    return result;
}

// File 0x006da0, text +0x006c20.
extern "C" unsigned zukan_direct_request_at_006da0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 396);
    unsigned result = cro_target_Zukan_words_000530(context_7, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0073f4, text +0x007274.
extern "C" void zukan_direct_request_at_0073f4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_7 = cro_target_Zukan_words_000200(context_5, retained_1, retained_2, retained_3);
}

// File 0x007e7c, text +0x007cfc.
extern "C" unsigned zukan_direct_request_at_007e7c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(context_7, retained_0, context_5, retained_3);
    __nop();
    return result;
}

// File 0x00cdd4, text +0x00cc54.
extern "C" void zukan_direct_request_at_00cdd4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_7 = cro_target_Zukan_words_000290(context_5, 224u, retained_2, retained_3);
}

// File 0x013b2c, text +0x0139ac.
extern "C" unsigned zukan_direct_request_at_013b2c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_000838(retained_0, member_0, context_7, retained_3);
    __nop();
    return result;
}

// File 0x0196bc, text +0x01953c.
extern "C" void zukan_direct_request_at_0196bc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_7 = cro_target_Zukan_words_000410(retained_0, context_5, retained_2, retained_3);
}

// File 0x01b938, text +0x01b7b8.
extern "C" void zukan_direct_request_at_01b938(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const int8_t>(reinterpret_cast<const void *>(context_5), 4);
    const uintptr_t member_1 = field<const uint8_t>(reinterpret_cast<const void *>(context_5), 3);
    const uintptr_t member_2 = field<const uint8_t>(reinterpret_cast<const void *>(context_5), 2);
    context_7 = cro_target_Zukan_words_01b9e8(retained_0, member_2, member_1, member_0);
}

// File 0x01c8c4, text +0x01c744.
extern "C" unsigned zukan_direct_request_at_01c8c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 304);
    unsigned result = cro_target_Zukan_words_0006f0(context_7, member_0, 13u, retained_3);
    __nop();
    return result;
}

// File 0x01d614, text +0x01d494.
extern "C" unsigned zukan_direct_request_at_01d614(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000d30(context_7, context_5, 1u, retained_3);
    __nop();
    return result;
}

// File 0x004264, text +0x0040e4.
extern "C" void zukan_direct_request_at_004264(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_11 = cro_target_Zukan_words_000270(context_4, 0u, retained_2, retained_3);
}

// File 0x00af58, text +0x00add8.
extern "C" unsigned zukan_direct_request_at_00af58(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 832);
    unsigned result = cro_target_Zukan_words_0006f0(context_11, member_0, 103u, retained_3);
    __nop();
    return result;
}

// File 0x00afa8, text +0x00ae28.
extern "C" unsigned zukan_direct_request_at_00afa8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 836);
    unsigned result = cro_target_Zukan_words_0006f0(context_11, member_0, 104u, retained_3);
    __nop();
    return result;
}

// File 0x00c060, text +0x00bee0.
extern "C" void zukan_direct_request_at_00c060(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_11 = cro_target_Zukan_words_000270(context_4, 5u, retained_2, retained_3);
}

// File 0x00d484, text +0x00d304.
extern "C" unsigned zukan_direct_request_at_00d484(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_01b578(member_0, 3u, context_11, retained_3);
    __nop();
    return result;
}

// File 0x0142e4, text +0x014164.
extern "C" unsigned zukan_direct_request_at_0142e4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01bb18(context_4, retained_1, context_11, retained_3);
    __nop();
    return result;
}

// File 0x019030, text +0x018eb0.
extern "C" void zukan_direct_request_at_019030()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    context_11 = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(member_0), 0u, 9u);
}

// File 0x01c2a4, text +0x01c124.
extern "C" void zukan_direct_request_at_01c2a4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    context_11 = cro_target_Zukan_words_000290(retained_0, member_0, retained_2, retained_3);
}

// File 0x021ab0, text +0x021930.
extern "C" void zukan_direct_request_at_021ab0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    context_11 = cro_target_Zukan_words_01a21c(member_0, 17u, retained_2, retained_3);
}

// File 0x021cb4, text +0x021b34.
extern "C" unsigned zukan_direct_request_at_021cb4(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_014404(member_1, 7u, context_11, member_0);
    __nop();
    return result;
}

// File 0x021e40, text +0x021cc0.
extern "C" void zukan_direct_request_at_021e40(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    context_11 = cro_target_Zukan_words_01a21c(member_0, 13u, retained_2, retained_3);
}

// File 0x021ffc, text +0x021e7c.
extern "C" unsigned zukan_direct_request_at_021ffc(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_014404(member_1, 3u, context_11, member_0);
    __nop();
    return result;
}

// File 0x022940, text +0x0227c0.
extern "C" unsigned zukan_direct_request_at_022940(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_014404(member_1, 0u, context_11, member_0);
    __nop();
    return result;
}

// File 0x023a08, text +0x023888.
extern "C" unsigned zukan_direct_request_at_023a08()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 496);
    unsigned result = cro_target_Zukan_words_000ec8(member_0, 0u, context_11, 0u);
    __nop();
    return result;
}

// File 0x00428c, text +0x00410c.
extern "C" void zukan_direct_request_at_00428c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_10), 0);
    context_7 = cro_target_Zukan_words_000290(context_11, member_0, retained_2, retained_3);
}

// File 0x008894, text +0x008714.
extern "C" void zukan_direct_request_at_008894(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_10 = cro_target_Zukan_words_000398(context_11, context_7, 68u, retained_3);
}

// File 0x0042c0, text +0x004140.
extern "C" void zukan_direct_request_at_0042c0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_000410(context_11, context_7, retained_2, retained_3);
}

// File 0x01d6a4, text +0x01d524.
extern "C" unsigned zukan_direct_request_at_01d6a4()
{
    unsigned result = cro_target_Zukan_words_000d38(context_7, context_5, 1u, context_11);
    __nop();
    return result;
}

// File 0x0042d8, text +0x004158.
extern "C" void zukan_direct_request_at_0042d8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_8 = cro_target_Zukan_words_000410(context_11, context_7, retained_2, retained_3);
}

// File 0x0042f0, text +0x004170.
extern "C" unsigned zukan_direct_request_at_0042f0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000410(context_11, context_7, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006538, text +0x0063b8.
extern "C" void zukan_direct_request_at_006538(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_7 = cro_target_Zukan_words_000288(context_11, 176u, retained_2, retained_3);
}

// File 0x0088ac, text +0x00872c.
extern "C" void zukan_direct_request_at_0088ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_11 = cro_target_Zukan_words_0005c0(context_11, context_7, 86u, retained_3);
}

// File 0x0194dc, text +0x01935c.
extern "C" void zukan_direct_request_at_0194dc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_7 = cro_target_Zukan_words_000398(retained_0, context_11, retained_2, retained_3);
}

// File 0x01d608, text +0x01d488.
extern "C" void zukan_direct_request_at_01d608(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_11 = cro_target_Zukan_words_000d28(context_7, retained_1, retained_2, retained_3);
}

// File 0x0045d0, text +0x004450.
extern "C" unsigned zukan_direct_request_at_0045d0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000430(context_8, context_9, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014490, text +0x014310.
extern "C" unsigned zukan_direct_request_at_014490(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0008e0(retained_0, context_8, context_9, retained_3);
    __nop();
    return result;
}

// File 0x004b1c, text +0x00499c.
extern "C" unsigned zukan_direct_request_at_004b1c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000430(context_8, context_7, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0177b8, text +0x017638.
extern "C" unsigned zukan_direct_request_at_0177b8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(context_8, retained_0, context_7, retained_3);
    __nop();
    return result;
}

// File 0x006504, text +0x006384.
extern "C" void zukan_direct_request_at_006504(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_11 = cro_target_Zukan_words_000270(context_5, 1u, retained_2, retained_3);
}

// File 0x00af48, text +0x00adc8.
extern "C" unsigned zukan_direct_request_at_00af48(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(context_11, retained_0, context_5, retained_3);
    __nop();
    return result;
}

// File 0x022b78, text +0x0229f8.
extern "C" unsigned zukan_direct_request_at_022b78(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_013a7c(context_11, retained_0, context_5, retained_3);
    __nop();
    return result;
}

// File 0x00652c, text +0x0063ac.
extern "C" void zukan_direct_request_at_00652c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_000288(context_11, retained_1, retained_2, retained_3);
}

// File 0x0066c8, text +0x006548.
extern "C" void zukan_direct_request_at_0066c8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_000290(context_11, 157u, retained_2, retained_3);
}

// File 0x0066e0, text +0x006560.
extern "C" unsigned zukan_direct_request_at_0066e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000398(context_11, context_6, 132u, retained_3);
    __nop();
    return result;
}

// File 0x0066f8, text +0x006578.
extern "C" unsigned zukan_direct_request_at_0066f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000398(context_11, context_6, 134u, retained_3);
    __nop();
    return result;
}

// File 0x006710, text +0x006590.
extern "C" unsigned zukan_direct_request_at_006710(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000410(context_11, context_6, 138u, retained_3);
    __nop();
    return result;
}

// File 0x006754, text +0x0065d4.
extern "C" unsigned zukan_direct_request_at_006754(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000410(context_11, context_6, 136u, retained_3);
    __nop();
    return result;
}

// File 0x008764, text +0x0085e4.
extern "C" void zukan_direct_request_at_008764(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_8 = cro_target_Zukan_words_000398(context_9, context_7, 68u, retained_3);
}

// File 0x00e048, text +0x00dec8.
extern "C" unsigned zukan_direct_request_at_00e048(uintptr_t retained_0)
{
    unsigned result = cro_target_Zukan_words_01083c(retained_0, context_7, context_8, context_9);
    __nop();
    return result;
}

// File 0x00877c, text +0x0085fc.
extern "C" void zukan_direct_request_at_00877c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_9 = cro_target_Zukan_words_0005c0(context_9, context_7, 86u, retained_3);
}

// File 0x00aec4, text +0x00ad44.
extern "C" unsigned zukan_direct_request_at_00aec4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(context_7, context_9, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x024d18, text +0x024b98.
extern "C" unsigned zukan_direct_request_at_024d18(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0008c0(context_9, retained_1, context_7, retained_3);
    __nop();
    return result;
}

// File 0x0087ac, text +0x00862c.
extern "C" unsigned zukan_direct_request_at_0087ac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(context_10, retained_0, context_7, retained_3);
    __nop();
    return result;
}

// File 0x00b678, text +0x00b4f8.
extern "C" void zukan_direct_request_at_00b678(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_10 = cro_target_Zukan_words_0005c0(retained_0, context_7, 223u, retained_3);
}

// File 0x00b6e0, text +0x00b560.
extern "C" void zukan_direct_request_at_00b6e0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_10 = cro_target_Zukan_words_0005c0(retained_0, context_7, 249u, retained_3);
}

// File 0x0087c4, text +0x008644.
extern "C" unsigned zukan_direct_request_at_0087c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(context_10, context_8, retained_0, retained_3);
    __nop();
    return result;
}

// File 0x018ff4, text +0x018e74.
extern "C" unsigned zukan_direct_request_at_018ff4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000398(context_10, context_8, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019008, text +0x018e88.
extern "C" unsigned zukan_direct_request_at_019008(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0005c0(context_10, context_8, 93u, retained_3);
    __nop();
    return result;
}

// File 0x019020, text +0x018ea0.
extern "C" void zukan_direct_request_at_019020(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    context_8 = cro_target_Zukan_words_000298(context_10, retained_1, 27u, retained_3);
}

// File 0x00ade0, text +0x00ac60.
extern "C" void zukan_direct_request_at_00ade0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_10 = cro_target_Zukan_words_000270(context_4, 3u, retained_2, retained_3);
}

// File 0x00d30c, text +0x00d18c.
extern "C" void zukan_direct_request_at_00d30c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_10 = cro_target_Zukan_words_000270(context_4, 0u, retained_2, retained_3);
}

// File 0x010778, text +0x0105f8.
extern "C" void zukan_direct_request_at_010778(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    context_10 = cro_target_Zukan_words_000290(member_0, 348u, retained_2, retained_3);
}

// File 0x018fc8, text +0x018e48.
extern "C" void zukan_direct_request_at_018fc8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_10 = cro_target_Zukan_words_000270(context_4, 1u, retained_2, retained_3);
}

// File 0x01b2d4, text +0x01b154.
extern "C" void zukan_direct_request_at_01b2d4()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    context_10 = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(member_0), 6u, 9u);
}

// File 0x01c178, text +0x01bff8.
extern "C" void zukan_direct_request_at_01c178(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    context_10 = cro_target_Zukan_words_000290(retained_0, member_0, retained_2, retained_3);
}

// File 0x021a70, text +0x0218f0.
extern "C" void zukan_direct_request_at_021a70(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    context_10 = cro_target_Zukan_words_01a21c(member_0, 13u, retained_2, retained_3);
}

// File 0x021c44, text +0x021ac4.
extern "C" unsigned zukan_direct_request_at_021c44(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_014404(member_1, 3u, context_10, member_0);
    __nop();
    return result;
}

// File 0x022c04, text +0x022a84.
extern "C" unsigned zukan_direct_request_at_022c04(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_014404(member_1, 0u, context_10, member_0);
    __nop();
    return result;
}

// File 0x023a1c, text +0x02389c.
extern "C" unsigned zukan_direct_request_at_023a1c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 496);
    unsigned result = cro_target_Zukan_words_000ec8(member_0, 1u, context_10, 0u);
    __nop();
    return result;
}

// File 0x00aeb4, text +0x00ad34.
extern "C" void zukan_direct_request_at_00aeb4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_000288(context_6, context_9, retained_2, retained_3);
}

// File 0x025444, text +0x0252c4.
extern "C" unsigned zukan_direct_request_at_025444(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    unsigned result = cro_target_Zukan_words_0002d8(context_9, retained_1, retained_2, static_cast<unsigned>(static_cast<int8_t>(context_6)));
    __nop();
    return result;
}

// File 0x00aef8, text +0x00ad78.
extern "C" unsigned zukan_direct_request_at_00aef8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_10, static_cast<unsigned>((context_9 + 46u)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00af08, text +0x00ad88.
extern "C" unsigned zukan_direct_request_at_00af08(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_10, static_cast<unsigned>((context_9 + 48u)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00b7c0, text +0x00b640.
extern "C" unsigned zukan_direct_request_at_00b7c0()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 856);
    unsigned result = cro_target_Zukan_words_01ced8(member_0, context_8, context_7, 0u);
    __nop();
    return result;
}

// File 0x016d7c, text +0x016bfc.
extern "C" unsigned zukan_direct_request_at_016d7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000a38(context_7, context_8, context_5, retained_3);
    __nop();
    return result;
}

// File 0x00cdf4, text +0x00cc74.
extern "C" unsigned zukan_direct_request_at_00cdf4()
{
    unsigned result = cro_target_Zukan_words_000298(context_5, context_7, 73u, context_6);
    __nop();
    return result;
}

// File 0x013c34, text +0x013ab4.
extern "C" unsigned zukan_direct_request_at_013c34(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_000860(retained_0, context_7, context_6, member_0);
    __nop();
    return result;
}

// File 0x01f378, text +0x01f1f8.
extern "C" unsigned zukan_direct_request_at_01f378(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000388(context_6, context_7, static_cast<unsigned>(((context_5 + 1u) & 255u)), retained_3);
    __nop();
    return result;
}

// File 0x00ce0c, text +0x00cc8c.
extern "C" unsigned zukan_direct_request_at_00ce0c()
{
    unsigned result = cro_target_Zukan_words_000298(context_5, context_8, 73u, context_6);
    __nop();
    return result;
}

// File 0x00edc8, text +0x00ec48.
extern "C" unsigned zukan_direct_request_at_00edc8()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_8), 0);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 44);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    unsigned result = cro_target_Zukan_words_000518(member_2, member_1, 11u, member_0);
    __nop();
    return result;
}

// File 0x01768c, text +0x01750c.
extern "C" unsigned zukan_direct_request_at_01768c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 2340);
    const uintptr_t member_1 = field<const int16_t>(reinterpret_cast<const void *>(context_5), 2);
    unsigned result = cro_target_Zukan_words_000518(context_8, member_0, 11u, member_1);
    __nop();
    return result;
}

// File 0x0192c8, text +0x019148.
extern "C" unsigned zukan_direct_request_at_0192c8()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_026580(member_0, context_8, context_5, 9u);
    __nop();
    return result;
}

// File 0x01cc48, text +0x01cac8.
extern "C" unsigned zukan_direct_request_at_01cc48(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 296);
    unsigned result = cro_target_Zukan_words_000218(context_8, member_0, context_4, retained_3);
    __nop();
    return result;
}

// File 0x00ee44, text +0x00ecc4.
extern "C" unsigned zukan_direct_request_at_00ee44()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_8), 0);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 60);
    unsigned result = cro_target_Zukan_words_017b98(member_2, member_1, context_9, member_0);
    __nop();
    return result;
}

// File 0x00ee58, text +0x00ecd8.
extern "C" unsigned zukan_direct_request_at_00ee58()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_8), 0);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 60);
    unsigned result = cro_target_Zukan_words_017b98(member_2, member_1, context_9, member_0);
    __nop();
    return result;
}

// File 0x00ee6c, text +0x00ecec.
extern "C" unsigned zukan_direct_request_at_00ee6c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_8), 0);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 20);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 60);
    unsigned result = cro_target_Zukan_words_017b98(member_2, member_1, context_9, member_0);
    __nop();
    return result;
}

// File 0x0120b8, text +0x011f38.
extern "C" unsigned zukan_direct_request_at_0120b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 40);
    unsigned result = cro_target_Zukan_words_017b40(member_0, context_6, context_10, retained_3);
    __nop();
    return result;
}

// File 0x012358, text +0x0121d8.
extern "C" unsigned zukan_direct_request_at_012358(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_011ccc(context_4, context_7, context_8, retained_3);
    __nop();
    return result;
}

// File 0x0249f4, text +0x024874.
extern "C" unsigned zukan_direct_request_at_0249f4()
{
    unsigned result = cro_target_Zukan_words_000cf8(context_7, context_4, context_8, 1u);
    __nop();
    return result;
}

// File 0x024a0c, text +0x02488c.
extern "C" unsigned zukan_direct_request_at_024a0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000d00(context_7, context_4, context_8, retained_3);
    __nop();
    return result;
}

// File 0x015700, text +0x015580.
extern "C" unsigned zukan_direct_request_at_015700()
{
    unsigned result = cro_target_Zukan_words_015158(context_5, context_4, context_9, context_6);
    __nop();
    return result;
}

// File 0x015bac, text +0x015a2c.
extern "C" void zukan_direct_request_at_015bac(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_8 = cro_target_Zukan_words_000200(context_6, retained_1, retained_2, retained_3);
}

// File 0x017668, text +0x0174e8.
extern "C" unsigned zukan_direct_request_at_017668(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(context_8, retained_0, context_6, retained_3);
    __nop();
    return result;
}

// File 0x0174a4, text +0x017324.
extern "C" unsigned zukan_direct_request_at_0174a4()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 40);
    unsigned result = cro_target_Zukan_words_01722c(member_1, member_0, context_9, context_10);
    __nop();
    return result;
}

// File 0x0174b8, text +0x017338.
extern "C" unsigned zukan_direct_request_at_0174b8()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 40);
    unsigned result = cro_target_Zukan_words_01722c(member_1, member_0, context_9, context_10);
    __nop();
    return result;
}

// File 0x0174cc, text +0x01734c.
extern "C" unsigned zukan_direct_request_at_0174cc()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 16);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 40);
    unsigned result = cro_target_Zukan_words_01722c(member_1, member_0, context_9, context_10);
    __nop();
    return result;
}

// File 0x0174e0, text +0x017360.
extern "C" unsigned zukan_direct_request_at_0174e0()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 20);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 40);
    unsigned result = cro_target_Zukan_words_01722c(member_1, member_0, context_9, context_10);
    __nop();
    return result;
}

// File 0x01bb7c, text +0x01b9fc.
extern "C" void zukan_direct_request_at_01bb7c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uint16_t>(reinterpret_cast<const void *>(context_5), 0);
    context_6 = cro_target_Zukan_words_0007e8(context_9, member_0, retained_2, retained_3);
}

// File 0x01bf08, text +0x01bd88.
extern "C" void zukan_direct_request_at_01bf08(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    context_9 = cro_target_Zukan_words_000ca0(member_0, context_10, context_11, 0u);
}

// File 0x01bf24, text +0x01bda4.
extern "C" unsigned zukan_direct_request_at_01bf24(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    unsigned result = cro_target_Zukan_words_000ca0(member_0, context_10, context_11, 1u);
    __nop();
    return result;
}

// File 0x01c8a0, text +0x01c720.
extern "C" unsigned zukan_direct_request_at_01c8a0()
{
    const uintptr_t member_0 = field<const int16_t>(reinterpret_cast<const void *>(context_4), 2);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 300);
    unsigned result = cro_target_Zukan_words_000518(context_7, member_1, context_8, member_0);
    __nop();
    return result;
}

// File 0x01d674, text +0x01d4f4.
extern "C" unsigned zukan_direct_request_at_01d674(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000d18(context_10, context_6, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0207b0, text +0x020630.
extern "C" unsigned zukan_direct_request_at_0207b0()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 0);
    unsigned result = cro_target_Zukan_words_015158(context_4, context_5, context_7, member_0);
    __nop();
    return result;
}

// File 0x024cf4, text +0x024b74.
extern "C" unsigned zukan_direct_request_at_024cf4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01bb18(context_11, retained_1, context_9, retained_3);
    __nop();
    return result;
}
#endif
