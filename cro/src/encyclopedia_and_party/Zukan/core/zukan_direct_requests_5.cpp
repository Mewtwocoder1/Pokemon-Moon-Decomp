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
extern "C" {
bool cro_target_Zukan_call_02651c(void *);
bool cro_target_Zukan_call_026558(void *);
unsigned cro_target_Zukan_call_018868(void *);
unsigned cro_target_Zukan_call_019da4(void *);
unsigned cro_target_Zukan_call_01cfe0(void *, unsigned, unsigned);
unsigned cro_target_Zukan_one_0001d8(unsigned);
unsigned cro_target_Zukan_words_000180(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000188(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000190(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000200(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000210(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000218(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000258(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000260(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000268(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000270(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000278(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000280(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000288(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000290(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002b0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002f8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000328(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000330(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000350(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000368(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000390(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003f0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000420(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000428(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000438(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000440(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000448(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000450(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000458(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000460(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000498(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000508(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000520(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000560(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000568(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000570(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000590(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000710(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000768(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000788(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0007d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0007e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000840(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000850(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0008f8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000938(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0009e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a30(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a40(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a78(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ae0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000b40(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000b68(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000b70(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c70(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ce0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d60(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d70(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d98(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000dc0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000dc8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000e50(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000e90(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000e98(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_002850(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_002c04(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_002cdc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_006390(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00639c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00b114(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01264c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01353c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013828(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013cf0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0168e4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017fe0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018768(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018970(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0189e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018a28(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018f9c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0198e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019a20(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019bf4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019bfc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019ca0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a198(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a21c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a49c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a520(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b1a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b258(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b578(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b884(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b9b4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c6bc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c714(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ca30(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ca34(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cb58(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ced8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_021320(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024a34(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0254bc(unsigned, unsigned, unsigned, unsigned);
}

// File 0x001764, text +0x0015e4.
extern "C" unsigned zukan_direct_request_at_001764(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01ca34(retained_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0018f4, text +0x001774.
extern "C" unsigned zukan_direct_request_at_0018f4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01ca30(retained_2, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001ae4, text +0x001964.
extern "C" unsigned zukan_direct_request_at_001ae4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    unsigned result = cro_target_Zukan_words_000200(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001f68, text +0x001de8.
extern "C" void zukan_direct_request_at_001f68(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_000180(retained_0, retained_1, retained_2, retained_3);
}

// File 0x001f90, text +0x001e10.
extern "C" unsigned zukan_direct_request_at_001f90(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000278(context_5, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002044, text +0x001ec4.
extern "C" unsigned zukan_direct_request_at_002044(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a0(context_5, 5u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x002068, text +0x001ee8.
extern "C" unsigned zukan_direct_request_at_002068(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a8(context_5, 5u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x0027b0, text +0x002630.
extern "C" unsigned zukan_direct_request_at_0027b0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
    unsigned result = cro_target_Zukan_words_0002f8(member_0, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002820, text +0x0026a0.
extern "C" unsigned zukan_direct_request_at_002820(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
    unsigned result = cro_target_Zukan_words_000328(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002834, text +0x0026b4.
extern "C" unsigned zukan_direct_request_at_002834(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 24);
    return cro_target_Zukan_words_002850(member_0, member_2, retained_2, retained_3);
}

// File 0x002858, text +0x0026d8.
extern "C" unsigned zukan_direct_request_at_002858(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 32);
    return cro_target_Zukan_words_002850(member_0, member_2, retained_2, retained_3);
}

// File 0x002868, text +0x0026e8.
extern "C" unsigned zukan_direct_request_at_002868(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 36);
    return cro_target_Zukan_words_002850(member_0, member_2, retained_2, retained_3);
}

// File 0x0028a8, text +0x002728.
extern "C" unsigned zukan_direct_request_at_0028a8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
    unsigned result = cro_target_Zukan_words_000330(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002a30, text +0x0028b0.
extern "C" unsigned zukan_direct_request_at_002a30(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b884(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002d64, text +0x002be4.
extern "C" unsigned zukan_direct_request_at_002d64(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002d8(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002f98, text +0x002e18.
extern "C" unsigned zukan_direct_request_at_002f98(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b9b4(static_cast<unsigned>((context_5 + 20u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0031cc, text +0x00304c.
extern "C" unsigned zukan_direct_request_at_0031cc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0031e8, text +0x003068.
extern "C" unsigned zukan_direct_request_at_0031e8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(context_5, 280u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0031f8, text +0x003078.
extern "C" unsigned zukan_direct_request_at_0031f8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(context_5, 276u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00320c, text +0x00308c.
extern "C" unsigned zukan_direct_request_at_00320c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00322c, text +0x0030ac.
extern "C" unsigned zukan_direct_request_at_00322c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000390(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0032d0, text +0x003150.
extern "C" unsigned zukan_direct_request_at_0032d0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(retained_0, retained_1, context_5, retained_3);
    __nop();
    return result;
}

// File 0x003464, text +0x0032e4.
extern "C" unsigned zukan_direct_request_at_003464(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003b8(retained_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0038e0, text +0x003760.
extern "C" unsigned zukan_direct_request_at_0038e0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000200(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0038e8, text +0x003768.
extern "C" unsigned zukan_direct_request_at_0038e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 244);
    unsigned result = cro_target_Zukan_words_0003d0(retained_0, member_0, 0u, retained_3);
    __nop();
    return result;
}

// File 0x0038fc, text +0x00377c.
extern "C" unsigned zukan_direct_request_at_0038fc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 244);
    unsigned result = cro_target_Zukan_words_0003d8(retained_0, member_0, 0u, retained_3);
    __nop();
    return result;
}

// File 0x0039dc, text +0x00385c.
extern "C" void zukan_direct_request_at_0039dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_000200(retained_0, retained_1, retained_2, retained_3);
}

// File 0x003a10, text +0x003890.
extern "C" unsigned zukan_direct_request_at_003a10(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a0(context_5, 1u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x003a2c, text +0x0038ac.
extern "C" unsigned zukan_direct_request_at_003a2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a8(context_5, 1u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x003a6c, text +0x0038ec.
extern "C" unsigned zukan_direct_request_at_003a6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a0(context_5, 10u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x003a90, text +0x003910.
extern "C" unsigned zukan_direct_request_at_003a90(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a8(context_5, 10u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x003b6c, text +0x0039ec.
extern "C" unsigned zukan_direct_request_at_003b6c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003e8(context_5, 4u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003ba8, text +0x003a28.
extern "C" bool zukan_direct_request_at_003ba8()
{
    bool result = cro_target_Zukan_call_026558(reinterpret_cast<void *>(context_5));
    __nop();
    return result;
}

// File 0x003bc4, text +0x003a44.
extern "C" bool zukan_direct_request_at_003bc4()
{
    bool result = cro_target_Zukan_call_02651c(reinterpret_cast<void *>(context_5));
    __nop();
    return result;
}

// File 0x003c64, text +0x003ae4.
extern "C" unsigned zukan_direct_request_at_003c64(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01a520(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003c78, text +0x003af8.
extern "C" unsigned zukan_direct_request_at_003c78(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01a49c(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003d0c, text +0x003b8c.
extern "C" unsigned zukan_direct_request_at_003d0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003f0(context_5, 0u, 6u, retained_3);
    __nop();
    return result;
}

// File 0x00436c, text +0x0041ec.
extern "C" void zukan_direct_request_at_00436c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_0003e0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0043cc, text +0x00424c.
extern "C" unsigned zukan_direct_request_at_0043cc()
{
    unsigned result = cro_target_Zukan_words_000420(context_5, 0u, 6u, 2u);
    __nop();
    return result;
}

// File 0x0047e8, text +0x004668.
extern "C" unsigned zukan_direct_request_at_0047e8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uint8_t>(reinterpret_cast<const void *>(member_1), 4);
    const uintptr_t member_3 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    unsigned result = cro_target_Zukan_words_000438(member_3, member_2, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004808, text +0x004688.
extern "C" unsigned zukan_direct_request_at_004808(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uint8_t>(reinterpret_cast<const void *>(member_1), 4);
    const uintptr_t member_3 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    unsigned result = cro_target_Zukan_words_000440(member_3, member_2, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00484c, text +0x0046cc.
extern "C" unsigned zukan_direct_request_at_00484c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uint8_t>(reinterpret_cast<const void *>(member_1), 4);
    const uintptr_t member_3 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    unsigned result = cro_target_Zukan_words_000448(member_3, member_2, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004874, text +0x0046f4.
extern "C" unsigned zukan_direct_request_at_004874(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    unsigned result = cro_target_Zukan_words_000450(member_2, 2u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004898, text +0x004718.
extern "C" unsigned zukan_direct_request_at_004898(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uint8_t>(reinterpret_cast<const void *>(member_1), 4);
    const uintptr_t member_3 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    unsigned result = cro_target_Zukan_words_000458(member_3, member_2, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0048e0, text +0x004760.
extern "C" unsigned zukan_direct_request_at_0048e0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    unsigned result = cro_target_Zukan_words_000460(member_2, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004a7c, text +0x0048fc.
extern "C" unsigned zukan_direct_request_at_004a7c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01a198(retained_0, static_cast<unsigned>((context_5 + 76u)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005284, text +0x005104.
extern "C" unsigned zukan_direct_request_at_005284(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000498(retained_0, context_5, 512u, retained_3);
    __nop();
    return result;
}

// File 0x0053b4, text +0x005234.
extern "C" unsigned zukan_direct_request_at_0053b4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 16);
    unsigned result = cro_target_Zukan_words_000288(member_0, 56u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0053c4, text +0x005244.
extern "C" unsigned zukan_direct_request_at_0053c4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 16);
    unsigned result = cro_target_Zukan_words_000288(member_0, 45u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005444, text +0x0052c4.
extern "C" unsigned zukan_direct_request_at_005444(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_000268(80u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005498, text +0x005318.
extern "C" unsigned zukan_direct_request_at_005498(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(164u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0054c4, text +0x005344.
extern "C" unsigned zukan_direct_request_at_0054c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 32);
    unsigned result = cro_target_Zukan_words_0004b8(member_0, retained_0, member_0, retained_3);
    __nop();
    return result;
}

// File 0x0054d8, text +0x005358.
extern "C" unsigned zukan_direct_request_at_0054d8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(192u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00564c, text +0x0054cc.
extern "C" unsigned zukan_direct_request_at_00564c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_000268(60u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0056f8, text +0x005578.
extern "C" unsigned zukan_direct_request_at_0056f8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 16);
    unsigned result = cro_target_Zukan_words_000390(member_0, 57u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005708, text +0x005588.
extern "C" unsigned zukan_direct_request_at_005708(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 16);
    unsigned result = cro_target_Zukan_words_000390(member_0, 54u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0060b4, text +0x005f34.
extern "C" void zukan_direct_request_at_0060b4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_0004d0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0060d0, text +0x005f50.
extern "C" unsigned zukan_direct_request_at_0060d0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0004e0(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006144, text +0x005fc4.
extern "C" void zukan_direct_request_at_006144(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_0004c8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0064f4, text +0x006374.
extern "C" unsigned zukan_direct_request_at_0064f4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000270(context_5, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006724, text +0x0065a4.
extern "C" unsigned zukan_direct_request_at_006724(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 396);
    unsigned result = cro_target_Zukan_words_000508(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0067d4, text +0x006654.
extern "C" unsigned zukan_direct_request_at_0067d4()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 160);
    unsigned result = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(member_0), 0u, 9u);
    __nop();
    return result;
}

// File 0x006b8c, text +0x006a0c.
extern "C" unsigned zukan_direct_request_at_006b8c()
{
    unsigned result = cro_target_Zukan_words_000420(context_5, 4u, 1u, 2u);
    __nop();
    return result;
}

// File 0x006c90, text +0x006b10.
extern "C" unsigned zukan_direct_request_at_006c90(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000180(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006c98, text +0x006b18.
extern "C" unsigned zukan_direct_request_at_006c98(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c6bc(retained_0, static_cast<unsigned>((context_5 + 356u)), 4u, retained_3);
    __nop();
    return result;
}

// File 0x006cf4, text +0x006b74.
extern "C" unsigned zukan_direct_request_at_006cf4(uintptr_t retained_0, uintptr_t retained_1)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 384);
    unsigned result = cro_target_Zukan_words_000520(retained_0, retained_1, 1u, member_0);
    __nop();
    return result;
}

// File 0x006d28, text +0x006ba8.
extern "C" unsigned zukan_direct_request_at_006d28(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 404);
    unsigned result = cro_target_Zukan_words_00639c(member_0, 1u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x006df0, text +0x006c70.
extern "C" unsigned zukan_direct_request_at_006df0()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 304);
    unsigned result = cro_target_Zukan_words_019bfc(context_5, member_0, 0u, 0u);
    __nop();
    return result;
}

// File 0x0072a8, text +0x007128.
extern "C" unsigned zukan_direct_request_at_0072a8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000570(context_5, 4u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007524, text +0x0073a4.
extern "C" unsigned zukan_direct_request_at_007524(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 160);
    unsigned result = cro_target_Zukan_words_019ca0(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007554, text +0x0073d4.
extern "C" unsigned zukan_direct_request_at_007554()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 160);
    unsigned result = cro_target_Zukan_call_019da4(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x007578, text +0x0073f8.
extern "C" unsigned zukan_direct_request_at_007578(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 404);
    unsigned result = cro_target_Zukan_words_006390(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007660, text +0x0074e0.
extern "C" void zukan_direct_request_at_007660(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 160);
    context_5 = cro_target_Zukan_call_019da4(reinterpret_cast<void *>(member_0));
}

// File 0x007da0, text +0x007c20.
extern "C" unsigned zukan_direct_request_at_007da0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000590(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0087bc, text +0x00863c.
extern "C" unsigned zukan_direct_request_at_0087bc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0198e0(static_cast<unsigned>((context_5 & 255u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008944, text +0x0087c4.
extern "C" unsigned zukan_direct_request_at_008944(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018f9c(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008d24, text +0x008ba4.
extern "C" unsigned zukan_direct_request_at_008d24(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a8(context_5, 2u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x008d58, text +0x008bd8.
extern "C" unsigned zukan_direct_request_at_008d58(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a0(context_5, 2u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x008e38, text +0x008cb8.
extern "C" unsigned zukan_direct_request_at_008e38(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003f0(context_5, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008f94, text +0x008e14.
extern "C" unsigned zukan_direct_request_at_008f94(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0005d8(context_5, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008fd4, text +0x008e54.
extern "C" unsigned zukan_direct_request_at_008fd4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0005e0(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a6ac, text +0x00a52c.
extern "C" unsigned zukan_direct_request_at_00a6ac(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018a28(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ae30, text +0x00acb0.
extern "C" unsigned zukan_direct_request_at_00ae30(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(context_5, 344u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00b204, text +0x00b084.
extern "C" unsigned zukan_direct_request_at_00b204(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uint16_t>(reinterpret_cast<const void *>(retained_0), 180);
    const uintptr_t member_1 = field<const uint16_t>(reinterpret_cast<const void *>(retained_0), 172);
    unsigned result = cro_target_Zukan_words_024a34(context_5, member_1, member_0, retained_3);
    __nop();
    return result;
}

// File 0x00b2e0, text +0x00b160.
extern "C" unsigned zukan_direct_request_at_00b2e0(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000188(retained_0, retained_1, context_5, 6u);
    __nop();
    return result;
}

// File 0x00b488, text +0x00b308.
extern "C" unsigned zukan_direct_request_at_00b488(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c6bc(retained_0, static_cast<unsigned>((context_5 + 796u)), 8u, retained_3);
    __nop();
    return result;
}

// File 0x00b4a0, text +0x00b320.
extern "C" unsigned zukan_direct_request_at_00b4a0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00b114(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00b544, text +0x00b3c4.
extern "C" unsigned zukan_direct_request_at_00b544(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 868);
    unsigned result = cro_target_Zukan_words_018970(member_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00b56c, text +0x00b3ec.
extern "C" unsigned zukan_direct_request_at_00b56c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 160);
    unsigned result = cro_target_Zukan_words_019bf4(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00b5a0, text +0x00b420.
extern "C" unsigned zukan_direct_request_at_00b5a0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000190(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00b5fc, text +0x00b47c.
extern "C" unsigned zukan_direct_request_at_00b5fc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000270(context_5, 4u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00b798, text +0x00b618.
extern "C" unsigned zukan_direct_request_at_00b798()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 160);
    unsigned result = cro_target_Zukan_call_018868(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x00c1b8, text +0x00c038.
extern "C" unsigned zukan_direct_request_at_00c1b8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(context_5, 392u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cd44, text +0x00cbc4.
extern "C" unsigned zukan_direct_request_at_00cd44(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_5, 141u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cd54, text +0x00cbd4.
extern "C" unsigned zukan_direct_request_at_00cd54(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_5, 143u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cd64, text +0x00cbe4.
extern "C" unsigned zukan_direct_request_at_00cd64(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_5, 127u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cd74, text +0x00cbf4.
extern "C" unsigned zukan_direct_request_at_00cd74(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_5, 129u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cd84, text +0x00cc04.
extern "C" unsigned zukan_direct_request_at_00cd84(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_5, 131u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cd94, text +0x00cc14.
extern "C" unsigned zukan_direct_request_at_00cd94(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_5, 133u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cda4, text +0x00cc24.
extern "C" unsigned zukan_direct_request_at_00cda4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_5, 135u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cdb4, text +0x00cc34.
extern "C" unsigned zukan_direct_request_at_00cdb4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_5, 137u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cdc4, text +0x00cc44.
extern "C" unsigned zukan_direct_request_at_00cdc4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_5, 139u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d1ec, text +0x00d06c.
extern "C" unsigned zukan_direct_request_at_00d1ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(retained_0, retained_1, context_5, retained_3);
    __nop();
    return result;
}

// File 0x00d230, text +0x00d0b0.
extern "C" void zukan_direct_request_at_00d230(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_000350(6u, retained_1, retained_2, retained_3);
}

// File 0x00e4dc, text +0x00e35c.
extern "C" unsigned zukan_direct_request_at_00e4dc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
    unsigned result = cro_target_Zukan_words_0001c0(retained_0, member_0, retained_2, 1u);
    __nop();
    return result;
}

// File 0x00e5bc, text +0x00e43c.
extern "C" unsigned zukan_direct_request_at_00e5bc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    unsigned result = cro_target_Zukan_words_000560(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00e650, text +0x00e4d0.
extern "C" unsigned zukan_direct_request_at_00e650(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_017fe0(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00e6e8, text +0x00e568.
extern "C" unsigned zukan_direct_request_at_00e6e8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018768(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ede8, text +0x00ec68.
extern "C" unsigned zukan_direct_request_at_00ede8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    unsigned result = cro_target_Zukan_words_000710(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ee14, text +0x00ec94.
extern "C" unsigned zukan_direct_request_at_00ee14(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 88);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    unsigned result = cro_target_Zukan_words_0001c0(member_1, retained_1, member_0, retained_3);
    __nop();
    return result;
}

// File 0x00ee90, text +0x00ed10.
extern "C" unsigned zukan_direct_request_at_00ee90(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    unsigned result = cro_target_Zukan_words_000210(member_0, 0u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x00f014, text +0x00ee94.
extern "C" unsigned zukan_direct_request_at_00f014(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_2), 108);
    unsigned result = cro_target_Zukan_words_0001c0(member_0, retained_1, member_1, retained_3);
    __nop();
    return result;
}

// File 0x010bb4, text +0x010a34.
extern "C" unsigned zukan_direct_request_at_010bb4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_002c04(retained_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010d58, text +0x010bd8.
extern "C" unsigned zukan_direct_request_at_010d58(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c714(retained_0, context_5, 3u, retained_3);
    __nop();
    return result;
}

// File 0x011204, text +0x011084.
extern "C" unsigned zukan_direct_request_at_011204(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 164);
    unsigned result = cro_target_Zukan_words_0189e8(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01128c, text +0x01110c.
extern "C" unsigned zukan_direct_request_at_01128c(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000188(retained_0, retained_1, context_5, 2u);
    __nop();
    return result;
}

// File 0x011318, text +0x011198.
extern "C" unsigned zukan_direct_request_at_011318(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c6bc(retained_0, context_5, 3u, retained_3);
    __nop();
    return result;
}

// File 0x0113fc, text +0x01127c.
extern "C" unsigned zukan_direct_request_at_0113fc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 48);
    unsigned result = cro_target_Zukan_words_000560(context_5, 1u, member_0, retained_3);
    __nop();
    return result;
}

// File 0x011a88, text +0x011908.
extern "C" unsigned zukan_direct_request_at_011a88(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 160);
    unsigned result = cro_target_Zukan_words_01b578(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011abc, text +0x01193c.
extern "C" unsigned zukan_direct_request_at_011abc()
{
    unsigned result = cro_target_Zukan_one_0001d8(context_5);
    __nop();
    return result;
}

// File 0x011aec, text +0x01196c.
extern "C" unsigned zukan_direct_request_at_011aec(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001e0(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x012440, text +0x0122c0.
extern "C" unsigned zukan_direct_request_at_012440(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_0001a0(1008u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x012954, text +0x0127d4.
extern "C" unsigned zukan_direct_request_at_012954(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01264c(context_5, static_cast<unsigned>((retained_0 + 48u)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x012cb0, text +0x012b30.
extern "C" unsigned zukan_direct_request_at_012cb0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000788(static_cast<unsigned>((context_5 + 28u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x012e9c, text +0x012d1c.
extern "C" unsigned zukan_direct_request_at_012e9c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cb58(retained_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013524, text +0x0133a4.
extern "C" void zukan_direct_request_at_013524(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_01353c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x013b3c, text +0x0139bc.
extern "C" unsigned zukan_direct_request_at_013b3c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_000840(retained_0, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013b60, text +0x0139e0.
extern "C" unsigned zukan_direct_request_at_013b60(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_0001a0(40u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013b78, text +0x0139f8.
extern "C" unsigned zukan_direct_request_at_013b78(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_000850(retained_0, 8u, 64u, member_0);
    __nop();
    return result;
}

// File 0x013b98, text +0x013a18.
extern "C" unsigned zukan_direct_request_at_013b98(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_0001a0(16u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013bb0, text +0x013a30.
extern "C" unsigned zukan_direct_request_at_013bb0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_000260(retained_0, 512u, member_0, retained_3);
    __nop();
    return result;
}

// File 0x0141e8, text +0x014068.
extern "C" unsigned zukan_direct_request_at_0141e8(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000258(retained_0, retained_1, 496u, context_5);
    __nop();
    return result;
}

// File 0x014580, text +0x014400.
extern "C" unsigned zukan_direct_request_at_014580(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_0001a0(24u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0145ac, text +0x01442c.
extern "C" unsigned zukan_direct_request_at_0145ac(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0008f8(retained_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0147b8, text +0x014638.
extern "C" unsigned zukan_direct_request_at_0147b8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_0001a0(116u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014868, text +0x0146e8.
extern "C" unsigned zukan_direct_request_at_014868(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000938(context_5, 0u, static_cast<unsigned>(static_cast<uintptr_t>(-1)), retained_3);
    __nop();
    return result;
}

// File 0x014958, text +0x0147d8.
extern "C" unsigned zukan_direct_request_at_014958(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_0001a0(344u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014a50, text +0x0148d0.
extern "C" unsigned zukan_direct_request_at_014a50(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_0001a0(8u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014a78, text +0x0148f8.
extern "C" unsigned zukan_direct_request_at_014a78(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_0001a0(168u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014ed4, text +0x014d54.
extern "C" unsigned zukan_direct_request_at_014ed4(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 48);
    unsigned result = cro_target_Zukan_words_0001c0(context_5, 1u, member_0, 1u);
    __nop();
    return result;
}

// File 0x015b70, text +0x0159f0.
extern "C" unsigned zukan_direct_request_at_015b70(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000368(retained_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x016768, text +0x0165e8.
extern "C" unsigned zukan_direct_request_at_016768(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_0001a0(12u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x016798, text +0x016618.
extern "C" unsigned zukan_direct_request_at_016798(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_0001a0(312u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x016d48, text +0x016bc8.
extern "C" unsigned zukan_direct_request_at_016d48(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000a30(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x016f48, text +0x016dc8.
extern "C" void zukan_direct_request_at_016f48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_0007e0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x016f9c, text +0x016e1c.
extern "C" unsigned zukan_direct_request_at_016f9c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000a40(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x017c28, text +0x017aa8.
extern "C" unsigned zukan_direct_request_at_017c28(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 120);
    unsigned result = cro_target_Zukan_words_000768(member_0, static_cast<unsigned>((context_5 + 4u)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0180a4, text +0x017f24.
extern "C" unsigned zukan_direct_request_at_0180a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    unsigned result = cro_target_Zukan_words_0001c0(retained_0, retained_1, retained_2, context_5);
    __nop();
    return result;
}

// File 0x0188f4, text +0x018774.
extern "C" void zukan_direct_request_at_0188f4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_0004d0(retained_0, 0u, retained_2, retained_3);
}

// File 0x01890c, text +0x01878c.
extern "C" unsigned zukan_direct_request_at_01890c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0004d8(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018920, text +0x0187a0.
extern "C" unsigned zukan_direct_request_at_018920(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000ae0(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01947c, text +0x0192fc.
extern "C" unsigned zukan_direct_request_at_01947c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000b40(retained_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019690, text +0x019510.
extern "C" void zukan_direct_request_at_019690(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_000290(retained_0, retained_1, retained_2, retained_3);
}

// File 0x019758, text +0x0195d8.
extern "C" void zukan_direct_request_at_019758(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_0005a8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x019770, text +0x0195f0.
extern "C" unsigned zukan_direct_request_at_019770(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    unsigned result = cro_target_Zukan_words_000b68(context_5, retained_1, retained_2, 0u);
    __nop();
    return result;
}

// File 0x019780, text +0x019600.
extern "C" unsigned zukan_direct_request_at_019780(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    unsigned result = cro_target_Zukan_words_000b70(context_5, static_cast<unsigned>((retained_2 - 1u)), retained_2, static_cast<unsigned>(static_cast<uintptr_t>(-1)));
    __nop();
    return result;
}

// File 0x019b90, text +0x019a10.
extern "C" unsigned zukan_direct_request_at_019b90()
{
    unsigned result = cro_target_Zukan_words_000568(context_5, 1u, 4u, 0u);
    __nop();
    return result;
}

// File 0x01a93c, text +0x01a7bc.
extern "C" unsigned zukan_direct_request_at_01a93c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b1a8(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01aad8, text +0x01a958.
extern "C" unsigned zukan_direct_request_at_01aad8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c70(context_5, 0u, 4u, retained_3);
    __nop();
    return result;
}

// File 0x01ab00, text +0x01a980.
extern "C" unsigned zukan_direct_request_at_01ab00(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c70(context_5, 1u, 8u, retained_3);
    __nop();
    return result;
}

// File 0x01ab30, text +0x01a9b0.
extern "C" unsigned zukan_direct_request_at_01ab30(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c70(context_5, 9u, 4u, retained_3);
    __nop();
    return result;
}

// File 0x01ab58, text +0x01a9d8.
extern "C" unsigned zukan_direct_request_at_01ab58(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c70(context_5, 10u, 8u, retained_3);
    __nop();
    return result;
}

// File 0x01abc4, text +0x01aa44.
extern "C" unsigned zukan_direct_request_at_01abc4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a0(context_5, 3u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x01abe8, text +0x01aa68.
extern "C" unsigned zukan_direct_request_at_01abe8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a8(context_5, 3u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x01ad48, text +0x01abc8.
extern "C" unsigned zukan_direct_request_at_01ad48(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 252);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 332);
    unsigned result = cro_target_Zukan_words_021320(member_0, retained_1, member_1, retained_3);
    __nop();
    return result;
}

// File 0x01b128, text +0x01afa8.
extern "C" unsigned zukan_direct_request_at_01b128(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 164);
    unsigned result = cro_target_Zukan_words_002cdc(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01b148, text +0x01afc8.
extern "C" unsigned zukan_direct_request_at_01b148(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 164);
    unsigned result = cro_target_Zukan_words_0254bc(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01b194, text +0x01b014.
extern "C" unsigned zukan_direct_request_at_01b194(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b258(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01c254, text +0x01c0d4.
extern "C" unsigned zukan_direct_request_at_01c254(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000270(retained_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01c928, text +0x01c7a8.
extern "C" unsigned zukan_direct_request_at_01c928()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 320);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 316);
    unsigned result = cro_target_Zukan_words_01ced8(member_0, 0u, member_1, 0u);
    __nop();
    return result;
}

// File 0x01cccc, text +0x01cb4c.
extern "C" unsigned zukan_direct_request_at_01cccc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 324);
    unsigned result = cro_target_Zukan_words_000ce0(retained_0, member_0, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01d2d0, text +0x01d150.
extern "C" unsigned zukan_direct_request_at_01d2d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0007d8(context_5, 64u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01d8d8, text +0x01d758.
extern "C" unsigned zukan_direct_request_at_01d8d8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 56);
    unsigned result = cro_target_Zukan_words_0168e4(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01dd08, text +0x01db88.
extern "C" unsigned zukan_direct_request_at_01dd08(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0007d8(context_5, 256u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01dd40, text +0x01dbc0.
extern "C" unsigned zukan_direct_request_at_01dd40(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0007d8(context_5, 512u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01dd6c, text +0x01dbec.
extern "C" unsigned zukan_direct_request_at_01dd6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000d60(context_5, 256u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01dd9c, text +0x01dc1c.
extern "C" unsigned zukan_direct_request_at_01dd9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000d60(context_5, 512u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01ddc8, text +0x01dc48.
extern "C" unsigned zukan_direct_request_at_01ddc8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0007d8(context_5, 1u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01ddf4, text +0x01dc74.
extern "C" unsigned zukan_direct_request_at_01ddf4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0007d8(context_5, 2u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01de20, text +0x01dca0.
extern "C" unsigned zukan_direct_request_at_01de20(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000d60(context_5, 1u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01de4c, text +0x01dccc.
extern "C" unsigned zukan_direct_request_at_01de4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000d60(context_5, 2u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01e5c0, text +0x01e440.
extern "C" void zukan_direct_request_at_01e5c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_000d70(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01eb40, text +0x01e9c0.
extern "C" unsigned zukan_direct_request_at_01eb40(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000d98(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01ee80, text +0x01ed00.
extern "C" unsigned zukan_direct_request_at_01ee80(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0007d8(context_5, 16u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01eeac, text +0x01ed2c.
extern "C" unsigned zukan_direct_request_at_01eeac(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0007d8(context_5, 4u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01eed8, text +0x01ed58.
extern "C" unsigned zukan_direct_request_at_01eed8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0007d8(context_5, 8u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01ef08, text +0x01ed88.
extern "C" unsigned zukan_direct_request_at_01ef08(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000d60(context_5, 4u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01ef34, text +0x01edb4.
extern "C" unsigned zukan_direct_request_at_01ef34(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000d60(context_5, 8u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01f160, text +0x01efe0.
extern "C" unsigned zukan_direct_request_at_01f160(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 236);
    unsigned result = cro_target_Zukan_words_000508(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01f1ac, text +0x01f02c.
extern "C" unsigned zukan_direct_request_at_01f1ac(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 164);
    unsigned result = cro_target_Zukan_words_019a20(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01f224, text +0x01f0a4.
extern "C" unsigned zukan_direct_request_at_01f224(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000dc0(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01f24c, text +0x01f0cc.
extern "C" unsigned zukan_direct_request_at_01f24c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000dc8(context_5, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01fc14, text +0x01fa94.
extern "C" unsigned zukan_direct_request_at_01fc14(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0009e0(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01fe3c, text +0x01fcbc.
extern "C" unsigned zukan_direct_request_at_01fe3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0007d8(context_5, 32u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01fee4, text +0x01fd64.
extern "C" unsigned zukan_direct_request_at_01fee4(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000188(retained_0, retained_1, context_5, 4u);
    __nop();
    return result;
}

// File 0x020c00, text +0x020a80.
extern "C" unsigned zukan_direct_request_at_020c00(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002b0(static_cast<unsigned>(((context_5 + 3072u) + 76u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021514, text +0x021394.
extern "C" unsigned zukan_direct_request_at_021514(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
    unsigned result = cro_target_Zukan_words_000428(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022700, text +0x022580.
extern "C" unsigned zukan_direct_request_at_022700(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000e50(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022754, text +0x0225d4.
extern "C" void zukan_direct_request_at_022754(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_01a21c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x022970, text +0x0227f0.
extern "C" void zukan_direct_request_at_022970(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_013828(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0242fc, text +0x02417c.
extern "C" unsigned zukan_direct_request_at_0242fc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_013cf0(context_5, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x024760, text +0x0245e0.
extern "C" unsigned zukan_direct_request_at_024760(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 24);
    unsigned result = cro_target_Zukan_words_000e90(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x024774, text +0x0245f4.
extern "C" unsigned zukan_direct_request_at_024774(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 24);
    unsigned result = cro_target_Zukan_words_000e98(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0247a4, text +0x024624.
extern "C" unsigned zukan_direct_request_at_0247a4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 16);
    unsigned result = cro_target_Zukan_words_000a78(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}
#endif
