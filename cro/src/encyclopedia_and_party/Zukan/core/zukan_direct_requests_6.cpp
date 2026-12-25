#ifdef NON_MATCHING
// The words interfaces model live argument registers, without assigning a
// prototype to the destination. Local jumps represent shared continuations.
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) uintptr_t context_6;
extern "C" {
unsigned cro_target_Zukan_call_019da4(void *);
unsigned cro_target_Zukan_call_01cfe0(void *, unsigned, unsigned);
unsigned cro_target_Zukan_words_000180(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000200(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000210(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000258(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000268(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000278(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000280(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000288(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000290(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000350(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000398(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003f8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000428(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000490(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000538(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000540(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000560(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000568(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000590(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000710(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0007c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0007f0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000848(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000858(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0008e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0009d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0009d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000bb0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000bb8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c08(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c20(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c50(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c58(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d10(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000dd0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019b34(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a110(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b848(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b884(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b9e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c714(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cbb8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cfa4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0248d4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0249c4(unsigned, unsigned, unsigned, unsigned);
}

// File 0x0019c4, text +0x001844.
extern "C" void zukan_direct_request_at_0019c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_000180(retained_0, retained_1, retained_2, retained_3);
}

// File 0x001fb0, text +0x001e30.
extern "C" unsigned zukan_direct_request_at_001fb0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_6, 42u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001fc0, text +0x001e40.
extern "C" unsigned zukan_direct_request_at_001fc0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_6, 33u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001fd0, text +0x001e50.
extern "C" unsigned zukan_direct_request_at_001fd0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_6, 35u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002360, text +0x0021e0.
extern "C" unsigned zukan_direct_request_at_002360(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002d8(context_6, static_cast<unsigned>(static_cast<uint16_t>(retained_1)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002560, text +0x0023e0.
extern "C" unsigned zukan_direct_request_at_002560(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b884(context_6, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003640, text +0x0034c0.
extern "C" unsigned zukan_direct_request_at_003640(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000258(retained_0, retained_1, 12u, context_6);
    __nop();
    return result;
}

// File 0x003928, text +0x0037a8.
extern "C" unsigned zukan_direct_request_at_003928(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 44);
    unsigned result = cro_target_Zukan_words_0001c0(context_6, retained_1, member_0, retained_3);
    __nop();
    return result;
}

// File 0x003984, text +0x003804.
extern "C" unsigned zukan_direct_request_at_003984(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 48);
    unsigned result = cro_target_Zukan_words_0001c0(context_6, 0u, member_0, 1u);
    __nop();
    return result;
}

// File 0x004c6c, text +0x004aec.
extern "C" void zukan_direct_request_at_004c6c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_01a110(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0051c4, text +0x005044.
extern "C" unsigned zukan_direct_request_at_0051c4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 120);
    unsigned result = cro_target_Zukan_words_000490(member_0, context_6, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006ad0, text +0x006950.
extern "C" unsigned zukan_direct_request_at_006ad0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0249c4(context_6, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006af4, text +0x006974.
extern "C" unsigned zukan_direct_request_at_006af4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cfa4(context_6, 3u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x006ec0, text +0x006d40.
extern "C" void zukan_direct_request_at_006ec0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_000200(retained_0, retained_1, retained_2, retained_3);
}

// File 0x006f60, text +0x006de0.
extern "C" unsigned zukan_direct_request_at_006f60(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a8(context_6, 6u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x007110, text +0x006f90.
extern "C" unsigned zukan_direct_request_at_007110(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000560(context_6, 2u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x00712c, text +0x006fac.
extern "C" unsigned zukan_direct_request_at_00712c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000560(context_6, 3u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x0071f4, text +0x007074.
extern "C" unsigned zukan_direct_request_at_0071f4()
{
    unsigned result = cro_target_Zukan_words_000568(context_6, 1u, 4u, 0u);
    __nop();
    return result;
}

// File 0x007968, text +0x0077e8.
extern "C" unsigned zukan_direct_request_at_007968(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cbb8(context_6, 5u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x007bdc, text +0x007a5c.
extern "C" unsigned zukan_direct_request_at_007bdc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000590(context_6, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007df4, text +0x007c74.
extern "C" unsigned zukan_direct_request_at_007df4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000290(context_6, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007e00, text +0x007c80.
extern "C" unsigned zukan_direct_request_at_007e00(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000290(context_6, 108u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007e10, text +0x007c90.
extern "C" unsigned zukan_direct_request_at_007e10(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(context_6, 116u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007e20, text +0x007ca0.
extern "C" unsigned zukan_direct_request_at_007e20(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(context_6, 129u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007e30, text +0x007cb0.
extern "C" unsigned zukan_direct_request_at_007e30(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(context_6, 130u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007e40, text +0x007cc0.
extern "C" unsigned zukan_direct_request_at_007e40(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(context_6, 131u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007e50, text +0x007cd0.
extern "C" unsigned zukan_direct_request_at_007e50(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(context_6, 132u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007e94, text +0x007d14.
extern "C" unsigned zukan_direct_request_at_007e94(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000398(context_6, retained_1, 11u, retained_3);
    __nop();
    return result;
}

// File 0x008304, text +0x008184.
extern "C" unsigned zukan_direct_request_at_008304(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(context_6, 0u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x008584, text +0x008404.
extern "C" void zukan_direct_request_at_008584(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 160);
    context_6 = cro_target_Zukan_call_019da4(reinterpret_cast<void *>(member_0));
}

// File 0x008d68, text +0x008be8.
extern "C" unsigned zukan_direct_request_at_008d68(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0005a0(context_6, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d774, text +0x00d5f4.
extern "C" void zukan_direct_request_at_00d774(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_0003e0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00d7a8, text +0x00d628.
extern "C" unsigned zukan_direct_request_at_00d7a8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003e8(context_6, 4u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00dda8, text +0x00dc28.
extern "C" unsigned zukan_direct_request_at_00dda8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 8);
    unsigned result = cro_target_Zukan_words_000268(retained_0, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00dde0, text +0x00dc60.
extern "C" unsigned zukan_direct_request_at_00dde0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 8);
    unsigned result = cro_target_Zukan_words_000268(68u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00de1c, text +0x00dc9c.
extern "C" unsigned zukan_direct_request_at_00de1c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 8);
    unsigned result = cro_target_Zukan_words_0001a0(32u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00df48, text +0x00ddc8.
extern "C" unsigned zukan_direct_request_at_00df48(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 8);
    unsigned result = cro_target_Zukan_words_0001a0(60u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00dfc4, text +0x00de44.
extern "C" unsigned zukan_direct_request_at_00dfc4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 8);
    unsigned result = cro_target_Zukan_words_0001a0(retained_0, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010aa4, text +0x010924.
extern "C" unsigned zukan_direct_request_at_010aa4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(retained_0, retained_1, context_6, retained_3);
    __nop();
    return result;
}

// File 0x010c70, text +0x010af0.
extern "C" unsigned zukan_direct_request_at_010c70(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a0(retained_0, context_6, 1u, retained_3);
    __nop();
    return result;
}

// File 0x010c90, text +0x010b10.
extern "C" unsigned zukan_direct_request_at_010c90(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cbb8(retained_0, context_6, 0u, retained_3);
    __nop();
    return result;
}

// File 0x0118cc, text +0x01174c.
extern "C" unsigned zukan_direct_request_at_0118cc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000278(context_6, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011e30, text +0x011cb0.
extern "C" unsigned zukan_direct_request_at_011e30(uintptr_t retained_0, uintptr_t retained_1)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 64);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 4);
    unsigned result = cro_target_Zukan_words_000568(member_1, retained_1, member_0, 0u);
    __nop();
    return result;
}

// File 0x011e5c, text +0x011cdc.
extern "C" unsigned zukan_direct_request_at_011e5c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 4);
    unsigned result = cro_target_Zukan_words_000710(member_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011e8c, text +0x011d0c.
extern "C" unsigned zukan_direct_request_at_011e8c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_2), 64);
    unsigned result = cro_target_Zukan_words_0001c0(member_0, retained_1, member_1, retained_3);
    __nop();
    return result;
}

// File 0x012cf4, text +0x012b74.
extern "C" unsigned zukan_direct_request_at_012cf4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 16);
    unsigned result = cro_target_Zukan_words_000428(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01334c, text +0x0131cc.
extern "C" unsigned zukan_direct_request_at_01334c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0007c8(context_6, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013598, text +0x013418.
extern "C" unsigned zukan_direct_request_at_013598(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_0007f0(member_0, context_6, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013b4c, text +0x0139cc.
extern "C" unsigned zukan_direct_request_at_013b4c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 144);
    unsigned result = cro_target_Zukan_words_000848(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013b8c, text +0x013a0c.
extern "C" unsigned zukan_direct_request_at_013b8c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 144);
    unsigned result = cro_target_Zukan_words_000858(retained_0, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013ca0, text +0x013b20.
extern "C" unsigned zukan_direct_request_at_013ca0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 8);
    unsigned result = cro_target_Zukan_words_0001a0(36u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014084, text +0x013f04.
extern "C" unsigned zukan_direct_request_at_014084(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b9e8(context_6, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0144dc, text +0x01435c.
extern "C" unsigned zukan_direct_request_at_0144dc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0008e8(context_6, retained_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0153cc, text +0x01524c.
extern "C" unsigned zukan_direct_request_at_0153cc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 4);
    unsigned result = cro_target_Zukan_words_0009d0(retained_0, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x015de4, text +0x015c64.
extern "C" unsigned zukan_direct_request_at_015de4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c714(retained_0, static_cast<unsigned>((context_6 + 356u)), 4u, retained_3);
    __nop();
    return result;
}

// File 0x015e80, text +0x015d00.
extern "C" unsigned zukan_direct_request_at_015e80(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_019b34(context_6, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x015f3c, text +0x015dbc.
extern "C" unsigned zukan_direct_request_at_015f3c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 160);
    unsigned result = cro_target_Zukan_call_019da4(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x016894, text +0x016714.
extern "C" unsigned zukan_direct_request_at_016894(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 8);
    unsigned result = cro_target_Zukan_words_0001a0(292u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0172c0, text +0x017140.
extern "C" unsigned zukan_direct_request_at_0172c0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 120);
    unsigned result = cro_target_Zukan_words_000490(member_0, static_cast<unsigned>((context_6 + 4u)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0184c0, text +0x018340.
extern "C" unsigned zukan_direct_request_at_0184c0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 8);
    unsigned result = cro_target_Zukan_words_0001a0(196u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0192a0, text +0x019120.
extern "C" unsigned zukan_direct_request_at_0192a0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b848(context_6, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019338, text +0x0191b8.
extern "C" unsigned zukan_direct_request_at_019338(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0248d4(context_6, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019c74, text +0x019af4.
extern "C" unsigned zukan_direct_request_at_019c74(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000bb0(context_6, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019c88, text +0x019b08.
extern "C" unsigned zukan_direct_request_at_019c88(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 228);
    unsigned result = cro_target_Zukan_words_000bb8(context_6, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01a264, text +0x01a0e4.
extern "C" void zukan_direct_request_at_01a264(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_0004c8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01a278, text +0x01a0f8.
extern "C" void zukan_direct_request_at_01a278(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_000c08(context_6, 0u, retained_2, retained_3);
}

// File 0x01a380, text +0x01a200.
extern "C" unsigned zukan_direct_request_at_01a380(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c20(context_6, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01a4e0, text +0x01a360.
extern "C" void zukan_direct_request_at_01a4e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_000c50(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01a508, text +0x01a388.
extern "C" unsigned zukan_direct_request_at_01a508(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c58(context_6, retained_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01aefc, text +0x01ad7c.
extern "C" unsigned zukan_direct_request_at_01aefc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cfa4(retained_0, 0u, context_6, retained_3);
    __nop();
    return result;
}

// File 0x01b400, text +0x01b280.
extern "C" void zukan_direct_request_at_01b400(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(retained_3), 5u, retained_0);
}

// File 0x01c45c, text +0x01c2dc.
extern "C" unsigned zukan_direct_request_at_01c45c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 8);
    unsigned result = cro_target_Zukan_words_0003f8(member_0, static_cast<unsigned>(static_cast<uintptr_t>(-2)), 4736u, 0u);
    __nop();
    return result;
}

// File 0x01c49c, text +0x01c31c.
extern "C" unsigned zukan_direct_request_at_01c49c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 8);
    unsigned result = cro_target_Zukan_words_0003f8(member_0, static_cast<unsigned>(static_cast<uintptr_t>(-2)), 4096u, 0u);
    __nop();
    return result;
}

// File 0x01d5a4, text +0x01d424.
extern "C" void zukan_direct_request_at_01d5a4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_000d10(retained_0, 0u, retained_2, retained_3);
}

// File 0x01e5a8, text +0x01e428.
extern "C" unsigned zukan_direct_request_at_01e5a8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 4);
    unsigned result = cro_target_Zukan_words_0001a0(56u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01f0b0, text +0x01ef30.
extern "C" void zukan_direct_request_at_01f0b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_000280(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01f558, text +0x01f3d8.
extern "C" unsigned zukan_direct_request_at_01f558(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000560(context_6, 0u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x01f650, text +0x01f4d0.
extern "C" unsigned zukan_direct_request_at_01f650(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000538(context_6, 1u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01f758, text +0x01f5d8.
extern "C" unsigned zukan_direct_request_at_01f758(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000540(context_6, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01f790, text +0x01f610.
extern "C" unsigned zukan_direct_request_at_01f790(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000dd0(context_6, 1u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x01f7ac, text +0x01f62c.
extern "C" unsigned zukan_direct_request_at_01f7ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000dd0(context_6, 1u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01f7dc, text +0x01f65c.
extern "C" unsigned zukan_direct_request_at_01f7dc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0009d8(context_6, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022958, text +0x0227d8.
extern "C" unsigned zukan_direct_request_at_022958(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 4);
    unsigned result = cro_target_Zukan_words_0001a0(184u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x024f58, text +0x024dd8.
extern "C" void zukan_direct_request_at_024f58(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = cro_target_Zukan_words_000350(45u, retained_1, retained_2, retained_3);
}
#endif
