#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarPair { uintptr_t first,second; };
struct ScalarQuad { uintptr_t first,second,third,fourth; };
struct StackRecord4 { uintptr_t words[1]; };
struct StackRecord8 { uintptr_t words[2]; };
struct StackRecord12 { uintptr_t words[3]; };
struct StackRecord16 { uintptr_t words[4]; };
struct StackRecord20 { uintptr_t words[5]; };
struct StackRecord24 { uintptr_t words[6]; };
struct StackRecord36 { uintptr_t words[9]; };
struct StackRecord44 { uintptr_t words[11]; };
struct StackRecord76 { uintptr_t words[19]; };
struct StackRecord84 { uintptr_t words[21]; };
struct StackRecord100 { uintptr_t words[25]; };
struct StackRecord120 { uintptr_t words[30]; };
struct StackRecord144 { uintptr_t words[36]; };
struct StackRecord404 { uintptr_t words[101]; };
}
__global_reg(5) uintptr_t context_8;

// File 0x01b914, text +0x01b794.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01b914(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 20));
    const uintptr_t value_1 = context_8;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01bac4, text +0x01b944.
extern "C" uintptr_t field_ro_local_record_at_01bac4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 12));
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 96);
    return value_0;
}

// File 0x01ca50, text +0x01c8d0.
extern "C" void field_ro_local_record_at_01ca50(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
}

// File 0x01e314, text +0x01e194.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01e314(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord16 frame)
{
    context_8 = retained_3;
    const uintptr_t value_1 = retained_3;
    field<volatile uintptr_t>(&frame, 8) = retained_3;
    field<volatile uintptr_t>(&frame, 12) = retained_3;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x01e40c, text +0x01e28c.
extern "C" void field_ro_local_record_at_01e40c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_8;
}

// File 0x01f1c8, text +0x01f048.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01f1c8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    field<volatile uintptr_t>(&frame, 0) = context_8;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0222ec, text +0x02216c.
extern "C" void field_ro_local_record_at_0222ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
}

// File 0x02ba68, text +0x02b8e8.
extern "C" void field_ro_local_record_at_02ba68(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
}

// File 0x051494, text +0x051314.
extern "C" void field_ro_local_record_at_051494(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
}

// File 0x05221c, text +0x05209c.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_05221c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    field<volatile uintptr_t>(&frame, 12) = context_8;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x055058, text +0x054ed8.
extern "C" void field_ro_local_record_at_055058(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
}

// File 0x061028, text +0x060ea8.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_061028(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord76 frame)
{
    context_8 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 72));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 32));
    field<volatile uintptr_t>(&frame, 0) = context_8;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x0611e8, text +0x061068.
extern "C" void field_ro_local_record_at_0611e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame)
{
    context_8 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 80));
}

// File 0x06a2ec, text +0x06a16c.
extern "C" void field_ro_local_record_at_06a2ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord120 frame)
{
    field<volatile uintptr_t>(&frame, 116) = context_8;
}

// File 0x06a2f4, text +0x06a174.
extern "C" void field_ro_local_record_at_06a2f4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord144 frame)
{
    field<volatile uintptr_t>(&frame, 92) = context_8;
    field<volatile uintptr_t>(&frame, 104) = context_8;
    field<volatile uintptr_t>(&frame, 108) = context_8;
    field<volatile uintptr_t>(&frame, 120) = context_8;
    field<volatile uintptr_t>(&frame, 136) = retained_1;
    field<volatile uintptr_t>(&frame, 112) = context_8;
    field<volatile uintptr_t>(&frame, 124) = context_8;
    field<volatile uintptr_t>(&frame, 128) = context_8;
    field<volatile uint8_t>(&frame, 140) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(&frame, 56) = retained_2;
}

// File 0x06d524, text +0x06d3a4.
extern "C" void field_ro_local_record_at_06d524(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord404 frame)
{
    context_8 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 400));
}

// File 0x074cc4, text +0x074b44.
extern "C" void field_ro_local_record_at_074cc4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    field<volatile uintptr_t>(&frame, 40) = context_8;
}

// File 0x07b360, text +0x07b1e0.
extern "C" void field_ro_local_record_at_07b360(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    field<volatile uintptr_t>(&frame, 32) = context_8;
}

// File 0x07d67c, text +0x07d4fc.
extern "C" void field_ro_local_record_at_07d67c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 4) = context_8;
    field<volatile uintptr_t>(&frame, 8) = context_8;
    field<volatile uintptr_t>(&frame, 12) = context_8;
}

// File 0x086be8, text +0x086a68.
extern "C" void field_ro_local_record_at_086be8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
}
#endif
