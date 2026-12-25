#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarPair { uintptr_t first,second; };
struct ScalarTriple { uintptr_t first,second,third; };
struct ScalarQuad { uintptr_t first,second,third,fourth; };
struct StackRecord4 { uintptr_t words[1]; };
struct StackRecord8 { uintptr_t words[2]; };
struct StackRecord12 { uintptr_t words[3]; };
struct StackRecord16 { uintptr_t words[4]; };
struct StackRecord28 { uintptr_t words[7]; };
struct StackRecord32 { uintptr_t words[8]; };
struct StackRecord36 { uintptr_t words[9]; };
struct StackRecord44 { uintptr_t words[11]; };
struct StackRecord84 { uintptr_t words[21]; };
struct StackRecord100 { uintptr_t words[25]; };
struct StackRecord148 { uintptr_t words[37]; };
struct StackRecord212 { uintptr_t words[53]; };
struct StackRecord440 { uintptr_t words[110]; };
struct StackRecord604 { uintptr_t words[151]; };
}
__global_reg(2) uintptr_t context_5;

// File 0x0049d0, text +0x004850.
extern "C" void field_ro_local_record_at_0049d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord212 frame)
{
    context_5 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 208);
}

// File 0x005324, text +0x0051a4.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_005324(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord84 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 80));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 76));
    context_5 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 72));
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x006d10, text +0x006b90.
extern "C" void field_ro_local_record_at_006d10(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(retained_0);
    context_5 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 32));
    field<volatile uint8_t>(&frame, 1) = static_cast<uint8_t>(retained_0);
}

// File 0x007c44, text +0x007ac4.
extern "C" void field_ro_local_record_at_007c44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_5;
}

// File 0x012a9c, text +0x01291c.
extern "C" void field_ro_local_record_at_012a9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame)
{
    context_5 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 96);
}

// File 0x014360, text +0x0141e0.
extern "C" void field_ro_local_record_at_014360(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    context_5 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
}

// File 0x01b1e4, text +0x01b064.
extern "C" void field_ro_local_record_at_01b1e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    context_5 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
}

// File 0x01b630, text +0x01b4b0.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01b630(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord440 frame)
{
    const uintptr_t value_0 = context_5;
    field<volatile uintptr_t>(&frame, 160) = retained_0;
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 428));
    field<volatile uintptr_t>(&frame, 164) = value_2;
    const uintptr_t value_4 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 432));
    field<volatile uintptr_t>(&frame, 168) = value_4;
    const uintptr_t value_6 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 436));
    field<volatile uintptr_t>(&frame, 172) = value_6;
    ScalarPair result = {value_6, value_0};
    return result;
}

// File 0x022a80, text +0x022900.
extern "C" void field_ro_local_record_at_022a80(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_5;
    field<volatile uintptr_t>(&frame, 4) = context_5;
    field<volatile uintptr_t>(&frame, 8) = context_5;
}

// File 0x0281e8, text +0x028068.
extern "C" void field_ro_local_record_at_0281e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_5;
}

// File 0x034850, text +0x0346d0.
extern "C" void field_ro_local_record_at_034850(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord148 frame)
{
    context_5 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 144);
}

// File 0x03a7f0, text +0x03a670.
extern "C" void field_ro_local_record_at_03a7f0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_1;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = context_5;
}

// File 0x0516ec, text +0x05156c.
extern "C" void field_ro_local_record_at_0516ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 20) = context_5;
    field<volatile uintptr_t>(&frame, 24) = context_5;
}

// File 0x051e6c, text +0x051cec.
extern "C" void field_ro_local_record_at_051e6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 24) = context_5;
}

// File 0x052890, text +0x052710.
extern "C" void field_ro_local_record_at_052890(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    field<volatile uintptr_t>(&frame, 40) = context_5;
    field<volatile uintptr_t>(&frame, 32) = retained_0;
}

// File 0x05a148, text +0x059fc8.
extern "C" void field_ro_local_record_at_05a148(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    field<volatile uintptr_t>(&frame, 32) = context_5;
}

// File 0x05a188, text +0x05a008.
extern "C" void field_ro_local_record_at_05a188(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    field<volatile uintptr_t>(&frame, 28) = context_5;
}

// File 0x062590, text +0x062410.
extern "C" void field_ro_local_record_at_062590(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    context_5 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 24));
}

// File 0x075378, text +0x0751f8.
extern "C" void field_ro_local_record_at_075378(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord604 frame)
{
    context_5 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 600));
}

// File 0x07b354, text +0x07b1d4.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_07b354(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = context_5 & 255u;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x084078, text +0x083ef8.
extern "C" void field_ro_local_record_at_084078(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    context_5 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
}
#endif
