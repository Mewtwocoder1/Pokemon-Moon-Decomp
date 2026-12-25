#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarTriple { uintptr_t first,second,third; };
struct StackRecord4 { uintptr_t words[1]; };
struct StackRecord8 { uintptr_t words[2]; };
struct StackRecord16 { uintptr_t words[4]; };
struct StackRecord20 { uintptr_t words[5]; };
struct StackRecord24 { uintptr_t words[6]; };
struct StackRecord44 { uintptr_t words[11]; };
struct StackRecord56 { uintptr_t words[14]; };
struct StackRecord60 { uintptr_t words[15]; };
struct StackRecord116 { uintptr_t words[29]; };
struct StackRecord196 { uintptr_t words[49]; };
struct StackRecord308 { uintptr_t words[77]; };
}
__global_reg(1) uintptr_t context_4;

// File 0x00aea4, text +0x00ad24.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_00aea4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame)
{
    const uintptr_t value_0 = context_4 & 255u;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 112);
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x0151c8, text +0x015048.
extern "C" uintptr_t field_ro_local_record_at_0151c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    context_4 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    return value_0;
}

// File 0x0179ec, text +0x01786c.
extern "C" void field_ro_local_record_at_0179ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    context_4 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 40);
}

// File 0x01ca34, text +0x01c8b4.
extern "C" uintptr_t field_ro_local_record_at_01ca34(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    context_4 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    return value_1;
}

// File 0x02144c, text +0x0212cc.
extern "C" void field_ro_local_record_at_02144c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord196 frame)
{
    context_4 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 192));
}

// File 0x021db0, text +0x021c30.
extern "C" void field_ro_local_record_at_021db0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_4;
}

// File 0x02ad1c, text +0x02ab9c.
extern "C" void field_ro_local_record_at_02ad1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = context_4;
}

// File 0x05320c, text +0x05308c.
extern "C" void field_ro_local_record_at_05320c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    field<volatile uintptr_t>(&frame, 56) = context_4;
}

// File 0x0594a8, text +0x059328.
extern "C" void field_ro_local_record_at_0594a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord308 frame)
{
    context_4 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 304));
}

// File 0x061f94, text +0x061e14.
extern "C" void field_ro_local_record_at_061f94(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uintptr_t>(&frame, 20) = context_4;
    field<volatile uintptr_t>(&frame, 12) = retained_0;
}

// File 0x0687c8, text +0x068648.
extern "C" void field_ro_local_record_at_0687c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    context_4 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 20));
}

// File 0x06a420, text +0x06a2a0.
extern "C" void field_ro_local_record_at_06a420(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    field<volatile uintptr_t>(&frame, 52) = context_4;
}

// File 0x07a3cc, text +0x07a24c.
extern "C" void field_ro_local_record_at_07a3cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    context_4 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
}

// File 0x07dcc8, text +0x07db48.
extern "C" void field_ro_local_record_at_07dcc8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    context_4 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
}

// File 0x085b5c, text +0x0859dc.
extern "C" void field_ro_local_record_at_085b5c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    context_4 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    field<volatile uintptr_t>(&frame, 8) = retained_0;
}
#endif
