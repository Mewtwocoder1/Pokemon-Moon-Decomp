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
extern "C" {
unsigned cro_target_Zukan_call_019da4(void *);
unsigned cro_target_Zukan_call_01cfe0(void *, unsigned, unsigned);
unsigned cro_target_Zukan_words_000180(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000188(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000200(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000268(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000270(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000338(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000380(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000410(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000580(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0006e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0006f0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000728(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000930(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000990(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0009f0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a90(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000af0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000af8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000cf0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ec0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ee8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ef0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_007f24(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00a0fc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0131ec(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0149e4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_015248(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017d44(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0185d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018698(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018d34(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019a20(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019ac4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a21c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b578(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c5fc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c628(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01d0cc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02494c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024964(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_026160(unsigned, unsigned, unsigned, unsigned);
}

// File 0x001cc8, text +0x001b48.
extern "C" void zukan_direct_request_at_001cc8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    context_5 = cro_target_Zukan_words_01c628(member_0, 1u, retained_2, retained_3);
}

// File 0x001dd8, text +0x001c58.
extern "C" unsigned zukan_direct_request_at_001dd8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 332);
    unsigned result = cro_target_Zukan_words_01c5fc(member_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001fa4, text +0x001e24.
extern "C" void zukan_direct_request_at_001fa4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_000200(context_4, retained_1, retained_2, retained_3);
}

// File 0x002618, text +0x002498.
extern "C" unsigned zukan_direct_request_at_002618(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uint8_t>(reinterpret_cast<const void *>(context_5), 16);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_024964(member_1, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0028dc, text +0x00275c.
extern "C" unsigned zukan_direct_request_at_0028dc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
    unsigned result = cro_target_Zukan_words_000338(member_0, context_4, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003178, text +0x002ff8.
extern "C" void zukan_direct_request_at_003178(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_000270(context_4, 1u, retained_2, retained_3);
}

// File 0x004138, text +0x003fb8.
extern "C" void zukan_direct_request_at_004138(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    context_5 = cro_target_Zukan_words_01d0cc(member_0, 3u, retained_2, retained_3);
}

// File 0x006c4c, text +0x006acc.
extern "C" void zukan_direct_request_at_006c4c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 160);
    context_4 = cro_target_Zukan_call_019da4(reinterpret_cast<void *>(member_0));
}

// File 0x007640, text +0x0074c0.
extern "C" unsigned zukan_direct_request_at_007640(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 148);
    unsigned result = cro_target_Zukan_words_000580(retained_0, member_0, context_5, 1u);
    __nop();
    return result;
}

// File 0x0077fc, text +0x00767c.
extern "C" void zukan_direct_request_at_0077fc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    context_5 = cro_target_Zukan_words_01d0cc(member_0, 0u, retained_2, retained_3);
}

// File 0x0078d0, text +0x007750.
extern "C" unsigned zukan_direct_request_at_0078d0()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 152);
    unsigned result = cro_target_Zukan_words_0001b8(context_4, member_0, member_1, context_5);
    __nop();
    return result;
}

// File 0x007924, text +0x0077a4.
extern "C" unsigned zukan_direct_request_at_007924()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_019ac4(member_0, context_5, 1u, 0u);
    __nop();
    return result;
}

// File 0x00797c, text +0x0077fc.
extern "C" unsigned zukan_direct_request_at_00797c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    unsigned result = cro_target_Zukan_words_019a20(member_0, static_cast<unsigned>((context_5 & 255u)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008624, text +0x0084a4.
extern "C" void zukan_direct_request_at_008624(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uint8_t>(reinterpret_cast<const void *>(context_4), 744);
    context_5 = cro_target_Zukan_words_02494c(member_0, retained_1, retained_2, retained_3);
}

// File 0x008cd0, text +0x008b50.
extern "C" unsigned zukan_direct_request_at_008cd0()
{
    const uintptr_t member_0 = field<const uint16_t>(reinterpret_cast<const void *>(context_5), 52);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 864);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 1072);
    const uintptr_t member_3 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 1080);
    unsigned result = cro_target_Zukan_words_015248(member_1, member_2, member_0, member_3);
    __nop();
    return result;
}

// File 0x008fa0, text +0x008e20.
extern "C" unsigned zukan_direct_request_at_008fa0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001d0(context_4, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ac60, text +0x00aae0.
extern "C" unsigned zukan_direct_request_at_00ac60(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    unsigned result = cro_target_Zukan_words_0006e0(retained_0, context_4, member_0, 0u);
    __nop();
    return result;
}

// File 0x00adf0, text +0x00ac70.
extern "C" void zukan_direct_request_at_00adf0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_000270(context_4, 4u, retained_2, retained_3);
}

// File 0x00ae70, text +0x00acf0.
extern "C" void zukan_direct_request_at_00ae70(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_000270(context_4, 0u, retained_2, retained_3);
}

// File 0x00bf80, text +0x00be00.
extern "C" unsigned zukan_direct_request_at_00bf80(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    unsigned result = cro_target_Zukan_words_0185d8(context_5, member_0, retained_0, 7u);
    __nop();
    return result;
}

// File 0x00cea8, text +0x00cd28.
extern "C" unsigned zukan_direct_request_at_00cea8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 104);
    unsigned result = cro_target_Zukan_words_000728(member_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ced0, text +0x00cd50.
extern "C" unsigned zukan_direct_request_at_00ced0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 108);
    unsigned result = cro_target_Zukan_words_000728(member_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cf20, text +0x00cda0.
extern "C" unsigned zukan_direct_request_at_00cf20(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    unsigned result = cro_target_Zukan_words_000728(member_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cf60, text +0x00cde0.
extern "C" unsigned zukan_direct_request_at_00cf60(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 92);
    unsigned result = cro_target_Zukan_words_000728(member_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cfd0, text +0x00ce50.
extern "C" unsigned zukan_direct_request_at_00cfd0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 96);
    unsigned result = cro_target_Zukan_words_000728(member_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d05c, text +0x00cedc.
extern "C" unsigned zukan_direct_request_at_00d05c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 100);
    unsigned result = cro_target_Zukan_words_000728(member_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d0d0, text +0x00cf50.
extern "C" unsigned zukan_direct_request_at_00d0d0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 112);
    unsigned result = cro_target_Zukan_words_000728(member_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d144, text +0x00cfc4.
extern "C" unsigned zukan_direct_request_at_00d144(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 116);
    unsigned result = cro_target_Zukan_words_000728(member_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d1b8, text +0x00d038.
extern "C" unsigned zukan_direct_request_at_00d1b8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 120);
    unsigned result = cro_target_Zukan_words_000728(member_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d494, text +0x00d314.
extern "C" void zukan_direct_request_at_00d494()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    context_5 = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(member_0), 6u, 9u);
}

// File 0x00d754, text +0x00d5d4.
extern "C" unsigned zukan_direct_request_at_00d754(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 148);
    unsigned result = cro_target_Zukan_words_000188(retained_0, member_0, context_5, retained_2);
    __nop();
    return result;
}

// File 0x00dec0, text +0x00dd40.
extern "C" unsigned zukan_direct_request_at_00dec0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 52);
    unsigned result = cro_target_Zukan_words_026160(member_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00edf0, text +0x00ec70.
extern "C" unsigned zukan_direct_request_at_00edf0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 48);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    unsigned result = cro_target_Zukan_words_0006f0(member_1, member_0, 13u, retained_3);
    __nop();
    return result;
}

// File 0x0113b0, text +0x011230.
extern "C" void zukan_direct_request_at_0113b0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = cro_target_Zukan_words_000180(context_4, retained_1, retained_2, retained_3);
}

// File 0x0122d4, text +0x012154.
extern "C" unsigned zukan_direct_request_at_0122d4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 60);
    unsigned result = cro_target_Zukan_words_0001c0(member_0, retained_1, member_1, retained_3);
    __nop();
    return result;
}

// File 0x012304, text +0x012184.
extern "C" unsigned zukan_direct_request_at_012304()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 52);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    unsigned result = cro_target_Zukan_words_0001c0(member_1, member_2, member_0, 1u);
    __nop();
    return result;
}

// File 0x0132cc, text +0x01314c.
extern "C" void zukan_direct_request_at_0132cc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 388);
    context_5 = cro_target_Zukan_words_000410(member_0, member_1, retained_2, retained_3);
}

// File 0x0133e0, text +0x013260.
extern "C" unsigned zukan_direct_request_at_0133e0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0131ec(context_4, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013f64, text +0x013de4.
extern "C" unsigned zukan_direct_request_at_013f64(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uint16_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_000268(member_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014278, text +0x0140f8.
extern "C" unsigned zukan_direct_request_at_014278(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 8);
    unsigned result = cro_target_Zukan_words_000380(member_0, static_cast<unsigned>((context_5 + 1u)), 1u, retained_3);
    __nop();
    return result;
}

// File 0x014854, text +0x0146d4.
extern "C" unsigned zukan_direct_request_at_014854()
{
    unsigned result = cro_target_Zukan_words_000930(context_5, static_cast<unsigned>((context_4 + 64u)), static_cast<unsigned>((context_4 + 68u)), 0u);
    __nop();
    return result;
}

// File 0x0149b4, text +0x014834.
extern "C" unsigned zukan_direct_request_at_0149b4()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 60);
    unsigned result = cro_target_Zukan_words_000990(member_0, context_5, 1u, 0u);
    __nop();
    return result;
}

// File 0x0167b0, text +0x016630.
extern "C" unsigned zukan_direct_request_at_0167b0(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 8);
    unsigned result = cro_target_Zukan_words_0009f0(retained_0, context_5, member_0, 1u);
    __nop();
    return result;
}

// File 0x017d00, text +0x017b80.
extern "C" unsigned zukan_direct_request_at_017d00()
{
    return cro_target_Zukan_words_017d44(static_cast<unsigned>((context_5 + 196u)), context_4, static_cast<unsigned>((context_5 + 200u)), 15u);
}

// File 0x018460, text +0x0182e0.
extern "C" unsigned zukan_direct_request_at_018460(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    unsigned result = cro_target_Zukan_words_000a90(member_0, 0u, context_5, retained_3);
    __nop();
    return result;
}

// File 0x0189cc, text +0x01884c.
extern "C" unsigned zukan_direct_request_at_0189cc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    unsigned result = cro_target_Zukan_words_018698(member_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018b48, text +0x0189c8.
extern "C" unsigned zukan_direct_request_at_018b48(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000af0(member_0, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018b6c, text +0x0189ec.
extern "C" unsigned zukan_direct_request_at_018b6c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000af8(member_0, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018b88, text +0x018a08.
extern "C" unsigned zukan_direct_request_at_018b88(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00a0fc(context_5, static_cast<unsigned>((context_4 + 44u)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018de0, text +0x018c60.
extern "C" unsigned zukan_direct_request_at_018de0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_018d34(context_5, static_cast<unsigned>((context_4 + 44u)), retained_2, retained_3);
}

// File 0x019140, text +0x018fc0.
extern "C" unsigned zukan_direct_request_at_019140(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uint8_t>(reinterpret_cast<const void *>(context_4), 744);
    unsigned result = cro_target_Zukan_words_007f24(context_5, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01b10c, text +0x01af8c.
extern "C" unsigned zukan_direct_request_at_01b10c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 160);
    unsigned result = cro_target_Zukan_words_01b578(member_0, 0u, context_4, retained_3);
    __nop();
    return result;
}

// File 0x01b13c, text +0x01afbc.
extern "C" void zukan_direct_request_at_01b13c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_4 = cro_target_Zukan_words_000200(context_5, retained_1, retained_2, retained_3);
}

// File 0x01cdd0, text +0x01cc50.
extern "C" unsigned zukan_direct_request_at_01cdd0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 60);
    unsigned result = cro_target_Zukan_words_000cf0(member_0, context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01e194, text +0x01e014.
extern "C" unsigned zukan_direct_request_at_01e194(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 148);
    unsigned result = cro_target_Zukan_words_000188(retained_0, member_0, context_5, 0u);
    __nop();
    return result;
}

// File 0x0201e8, text +0x020068.
extern "C" void zukan_direct_request_at_0201e8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    context_5 = cro_target_Zukan_words_01d0cc(member_0, 1u, retained_2, retained_3);
}

// File 0x0202d4, text +0x020154.
extern "C" unsigned zukan_direct_request_at_0202d4(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    unsigned result = cro_target_Zukan_words_0185d8(context_5, member_0, retained_0, 5u);
    __nop();
    return result;
}

// File 0x021a50, text +0x0218d0.
extern "C" void zukan_direct_request_at_021a50(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    context_5 = cro_target_Zukan_words_01a21c(member_0, 4u, retained_2, retained_3);
}

// File 0x021b34, text +0x0219b4.
extern "C" unsigned zukan_direct_request_at_021b34(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    unsigned result = cro_target_Zukan_words_0149e4(member_0, member_1, context_5, retained_3);
    __nop();
    return result;
}

// File 0x02284c, text +0x0226cc.
extern "C" unsigned zukan_direct_request_at_02284c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    unsigned result = cro_target_Zukan_words_0001a0(context_5, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0239f8, text +0x023878.
extern "C" unsigned zukan_direct_request_at_0239f8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 496);
    unsigned result = cro_target_Zukan_words_000ec0(static_cast<unsigned>((member_0 + 172u)), context_5, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x024af4, text +0x024974.
extern "C" unsigned zukan_direct_request_at_024af4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000ee8(context_5, retained_1, context_4, retained_3);
    __nop();
    return result;
}

// File 0x024bc4, text +0x024a44.
extern "C" unsigned zukan_direct_request_at_024bc4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000ef0(context_5, context_4, 0u, retained_3);
    __nop();
    return result;
}
#endif
