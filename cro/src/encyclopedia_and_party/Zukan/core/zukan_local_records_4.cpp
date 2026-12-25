#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarTriple { uintptr_t first, second, third; };
struct ScalarQuad { uintptr_t first, second, third, fourth; };
struct StackRecord4 { uintptr_t words[1]; };
struct StackRecord8 { uintptr_t words[2]; };
struct StackRecord12 { uintptr_t words[3]; };
struct StackRecord32 { uintptr_t words[8]; };
struct StackRecord48 { uintptr_t words[12]; };
struct StackRecord52 { uintptr_t words[13]; };
struct StackRecord56 { uintptr_t words[14]; };
struct StackRecord64 { uintptr_t words[16]; };
struct StackRecord72 { uintptr_t words[18]; };
struct StackRecord100 { uintptr_t words[25]; };
struct StackRecord104 { uintptr_t words[26]; };
struct StackRecord124 { uintptr_t words[31]; };
struct StackRecord164 { uintptr_t words[41]; };
struct StackRecord260 { uintptr_t words[65]; };
}
__global_reg(1) uintptr_t context_4;

// File 0x002b44, text +0x0029c4.
extern "C" void zukan_local_record_at_002b44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    context_4 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 28));
}

// File 0x0036a0, text +0x003520.
extern "C" void zukan_local_record_at_0036a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_4;
}

// File 0x0074bc, text +0x00733c.
extern "C" void zukan_local_record_at_0074bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame)
{
    field<volatile uintptr_t>(&frame, 56) = context_4;
    field<volatile uintptr_t>(&frame, 60) = context_4;
}

// File 0x0074cc, text +0x00734c.
extern "C" void zukan_local_record_at_0074cc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    field<volatile uint8_t>(&frame, 52) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_4);
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_4);
    field<volatile uintptr_t>(&frame, 8) = context_4;
    field<volatile uint8_t>(&frame, 13) = static_cast<uint8_t>(context_4);
    field<volatile uintptr_t>(&frame, 16) = context_4;
    field<volatile uintptr_t>(&frame, 28) = context_4;
    field<volatile uintptr_t>(&frame, 40) = context_4;
    field<volatile uintptr_t>(&frame, 32) = context_4;
    field<volatile uintptr_t>(&frame, 44) = context_4;
    field<volatile uintptr_t>(&frame, 20) = context_4;
    field<volatile uint8_t>(&frame, 14) = static_cast<uint8_t>(context_4);
}

// File 0x0074fc, text +0x00737c.
extern "C" void zukan_local_record_at_0074fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    field<volatile uintptr_t>(&frame, 24) = context_4;
    field<volatile uintptr_t>(&frame, 36) = context_4;
    field<volatile uintptr_t>(&frame, 48) = context_4;
}

// File 0x00efac, text +0x00ee2c.
extern "C" void zukan_local_record_at_00efac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_4;
}

// File 0x011070, text +0x010ef0.
extern "C" void zukan_local_record_at_011070(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    context_4 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
}

// File 0x011090, text +0x010f10.
extern "C" void zukan_local_record_at_011090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    context_4 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
}

// File 0x014c48, text +0x014ac8.
extern "C" void zukan_local_record_at_014c48(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    field<volatile uintptr_t>(&frame, 44) = context_4;
}

// File 0x01870c, text +0x01858c.
extern "C" void zukan_local_record_at_01870c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    context_4 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
}

// File 0x019410, text +0x019290.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_019410(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord260 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 232);
    context_4 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 256));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0195d0, text +0x019450.
extern "C" void zukan_local_record_at_0195d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame)
{
    field<volatile uintptr_t>(&frame, 68) = context_4;
}

// File 0x0196f8, text +0x019578.
extern "C" uintptr_t zukan_local_record_at_0196f8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord104 frame)
{
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_4);
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 100));
    return value_2;
}

// File 0x019790, text +0x019610.
extern "C" uintptr_t zukan_local_record_at_019790(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame)
{
    context_4 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 96));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 80);
    return value_1;
}

// File 0x01be3c, text +0x01bcbc.
extern "C" uintptr_t zukan_local_record_at_01be3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 8));
    context_4 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 4));
    return value_0;
}

// File 0x024ddc, text +0x024c5c.
extern "C" void zukan_local_record_at_024ddc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord164 frame)
{
    context_4 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 160);
}

// File 0x024f10, text +0x024d90.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_024f10(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    field<volatile uintptr_t>(&frame, 8) = context_4;
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 120));
    const uintptr_t value_3 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    const uintptr_t value_4 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 108));
    const uintptr_t value_5 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    ScalarQuad result = {value_4, value_5, value_3, value_2};
    return result;
}
#endif
