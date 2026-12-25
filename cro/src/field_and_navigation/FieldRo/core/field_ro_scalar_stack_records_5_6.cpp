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
template<unsigned Size> struct StackRecord { unsigned char bytes[Size]; };
}
__global_reg(2) uintptr_t context_5;
__global_reg(3) uintptr_t context_6;

// File 0x005688, text +0x005508.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_005688(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_5 = retained_1;
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = 0u;
    uintptr_t value_3 = retained_0 + 12u;
    field<volatile uintptr_t>(&frame, 0) = context_6;
    ScalarQuad result = {value_3, retained_1, value_2, value_1};
    return result;
}

// File 0x0057b0, text +0x005630.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0057b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 512);
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x0084d4, text +0x008354.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0084d4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 32);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    context_6 = context_5 + 6144u;
    context_6 = context_6 + 788u;
    uintptr_t value_5 = context_5;
    ScalarPair result = {value_2, value_5};
    return result;
}

// File 0x00adc8, text +0x00ac48.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00adc8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<144> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[140]);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_2 = 0u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 204);
    ScalarTriple result = {value_2, retained_1, value_0};
    return result;
}

// File 0x00f8b0, text +0x00f730.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00f8b0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_6 = retained_0 + 8u;
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x010c54, text +0x010ad4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_010c54(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 44);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 248);
    uintptr_t value_2 = 8u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 192);
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarTriple result = {value_4, value_1, value_2};
    return result;
}

// File 0x0174b8, text +0x017338.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0174b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 112);
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = context_5;
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x017e04, text +0x017c84.
extern "C" uintptr_t field_ro_prepare_stack_record_at_017e04(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = context_6 + 256u;
    uintptr_t value_1 = value_0 + 63u;
    context_5 = 0u;
    field<volatile uintptr_t>(&frame, 16) = value_1;
    return value_1;
}

// File 0x018dec, text +0x018c6c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_018dec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    context_6 = 0u;
    field<volatile uintptr_t>(&frame, 0) = context_6;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 160);
    ScalarPair result = {value_0, value_3};
    return result;
}

// File 0x01b9d8, text +0x01b858.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01b9d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 48);
    context_5 = context_6 + 128u;
    return value_0;
}

// File 0x01ba3c, text +0x01b8bc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01ba3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 24);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 28);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 32);
    uintptr_t value_5 = context_6 + 64u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32) = value_4;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 36);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(&frame, 40);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 40) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(&frame, 44);
    ScalarPair result = {value_11, value_5};
    return result;
}

// File 0x01ba6c, text +0x01b8ec.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01ba6c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 44) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 48);
    context_5 = context_6 + 192u;
    return value_1;
}

// File 0x01fa1c, text +0x01f89c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01fa1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    uintptr_t value_1 = 1u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 20) = static_cast<uint8_t>(value_1);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16) = value_0;
    uintptr_t value_4 = context_6 + 8u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4) = context_5;
    ScalarPair result = {value_1, value_4};
    return result;
}

// File 0x0267a8, text +0x026628.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0267a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[120]);
    field<volatile uintptr_t>(&frame, 120) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 124) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 128) = value_5;
    uintptr_t value_7 = reinterpret_cast<uintptr_t>(&frame.bytes[116]);
    field<volatile uintptr_t>(&frame, 0) = value_7;
    uintptr_t value_9 = context_6;
    ScalarPair result = {value_9, value_1};
    return result;
}

// File 0x028780, text +0x028600.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_028780(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 60);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    field<volatile uintptr_t>(&frame, 8) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 64);
    field<volatile uintptr_t>(&frame, 4) = value_1;
    field<volatile uintptr_t>(&frame, 12) = value_3;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 172);
    uintptr_t value_7 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    field<volatile uintptr_t>(&frame, 16) = value_6;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 176);
    field<volatile uintptr_t>(&frame, 20) = value_9;
    uintptr_t value_11 = context_5;
    ScalarPair result = {value_11, value_7};
    return result;
}

// File 0x028e2c, text +0x028cac.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_028e2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 60);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    field<volatile uintptr_t>(&frame, 12) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 64);
    field<volatile uintptr_t>(&frame, 8) = value_1;
    field<volatile uintptr_t>(&frame, 16) = value_3;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 172);
    uintptr_t value_7 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    field<volatile uintptr_t>(&frame, 20) = value_6;
    uintptr_t value_9 = context_5;
    ScalarPair result = {value_9, value_7};
    return result;
}

// File 0x029f80, text +0x029e00.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_029f80(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = context_6;
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x02aec8, text +0x02ad48.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02aec8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 16);
    uintptr_t value_3 = context_6;
    ScalarTriple result = {value_3, value_1, value_2};
    return result;
}

// File 0x02b19c, text +0x02b01c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02b19c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32);
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_3 = context_5;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_2), 8);
    uintptr_t value_5 = context_6;
    ScalarTriple result = {value_5, value_3, value_4};
    return result;
}

// File 0x02b228, text +0x02b0a8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02b228(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 12);
    uintptr_t value_3 = context_6;
    ScalarTriple result = {value_3, value_1, value_2};
    return result;
}

// File 0x03002c, text +0x02feac.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_03002c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = context_5;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_4 = context_6;
    ScalarTriple result = {value_4, value_1, value_3};
    return result;
}

// File 0x03004c, text +0x02fecc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_03004c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 16);
    uintptr_t value_3 = context_6;
    ScalarTriple result = {value_3, value_1, value_2};
    return result;
}

// File 0x031bb4, text +0x031a34.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_031bb4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    context_5 = retained_0;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    uintptr_t value_4 = retained_0;
    uintptr_t value_5 = context_6;
    ScalarTriple result = {value_5, value_4, value_3};
    return result;
}

// File 0x032a4c, text +0x0328cc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_032a4c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = value_0;
    uintptr_t value_2 = value_0;
    field<volatile uintptr_t>(&frame, 4) = context_5;
    field<volatile uintptr_t>(&frame, 0) = context_6;
    field<volatile uintptr_t>(&frame, 8) = context_5;
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x03301c, text +0x032e9c.
extern "C" void field_ro_prepare_stack_record_at_03301c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
}

// File 0x034284, text +0x034104.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_034284(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[116]);
    uintptr_t value_2 = context_6;
    uintptr_t value_3 = context_5;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x035228, text +0x0350a8.
extern "C" void field_ro_prepare_stack_record_at_035228(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = context_6;
    field<volatile uintptr_t>(&frame, 4) = context_6;
    field<volatile uintptr_t>(&frame, 8) = context_6;
    field<volatile uintptr_t>(&frame, 12) = context_6;
}

// File 0x037ba4, text +0x037a24.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_037ba4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x03bd7c, text +0x03bbfc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_03bd7c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    uintptr_t value_2 = context_5 + 16u;
    uintptr_t value_3 = value_1;
    ScalarTriple result = {value_2, value_1, value_3};
    return result;
}

// File 0x04415c, text +0x043fdc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_04415c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 28) = context_6;
    return value_0;
}

// File 0x052228, text +0x0520a8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_052228(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 176);
    field<volatile uintptr_t>(&frame, 0) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 60);
    field<volatile uintptr_t>(&frame, 48) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 64);
    field<volatile uintptr_t>(&frame, 52) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 180);
    field<volatile uintptr_t>(&frame, 56) = value_7;
    uintptr_t value_9 = context_6;
    ScalarPair result = {value_9, value_0};
    return result;
}

// File 0x0525c4, text +0x052444.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0525c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 176);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 932);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 56);
    field<volatile uintptr_t>(&frame, 4) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36);
    field<volatile uintptr_t>(&frame, 8) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 40);
    field<volatile uintptr_t>(&frame, 12) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 60);
    field<volatile uintptr_t>(&frame, 16) = value_10;
    ScalarTriple result = {value_1, value_10, value_2};
    return result;
}

// File 0x052b28, text +0x0529a8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_052b28(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 60);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    field<volatile uintptr_t>(&frame, 8) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 64);
    field<volatile uintptr_t>(&frame, 4) = value_1;
    field<volatile uintptr_t>(&frame, 12) = value_3;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 172);
    uintptr_t value_7 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    field<volatile uintptr_t>(&frame, 16) = value_6;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 176);
    field<volatile uintptr_t>(&frame, 20) = value_9;
    uintptr_t value_11 = context_6;
    ScalarPair result = {value_11, value_7};
    return result;
}

// File 0x0534b0, text +0x053330.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0534b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 60);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    field<volatile uintptr_t>(&frame, 12) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 64);
    field<volatile uintptr_t>(&frame, 8) = value_1;
    field<volatile uintptr_t>(&frame, 16) = value_3;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 172);
    uintptr_t value_7 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    field<volatile uintptr_t>(&frame, 20) = value_6;
    uintptr_t value_9 = context_6;
    ScalarPair result = {value_9, value_7};
    return result;
}

// File 0x056f18, text +0x056d98.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_056f18(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = context_5;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x058570, text +0x0583f0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_058570(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_5), 44));
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_2 = ~0u;
    ScalarQuad result = {retained_0, retained_1, value_0, value_2};
    return result;
}

// File 0x05a0d8, text +0x059f58.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05a0d8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = context_6;
    uintptr_t value_3 = 0u;
    uintptr_t value_4 = context_5;
    ScalarQuad result = {value_4, value_3, value_2, value_1};
    return result;
}

// File 0x05d1e8, text +0x05d068.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05d1e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    context_5 = context_6;
    return value_0;
}

// File 0x061fac, text +0x061e2c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_061fac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 60);
    field<volatile uintptr_t>(&frame, 52) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 64);
    field<volatile uintptr_t>(&frame, 56) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 180);
    field<volatile uintptr_t>(&frame, 60) = value_4;
    uintptr_t value_6 = context_6;
    return value_6;
}

// File 0x064544, text +0x0643c4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_064544(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = context_6;
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x0656e4, text +0x065564.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0656e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 76);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 108);
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(value_1);
    ScalarTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x0686e4, text +0x068564.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0686e4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_5 = retained_0 + context_6;
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x06bf54, text +0x06bdd4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06bf54(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 20) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 24) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 28) = value_5;
    uintptr_t value_7 = context_6;
    return value_7;
}

// File 0x06c1d8, text +0x06c058.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06c1d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    field<volatile uintptr_t>(&frame, 24) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 28) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 32) = value_5;
    uintptr_t value_7 = context_6;
    ScalarPair result = {value_7, value_1};
    return result;
}

// File 0x06cae8, text +0x06c968.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06cae8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 28) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 32) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 36) = value_5;
    uintptr_t value_7 = context_6;
    return value_7;
}

// File 0x06f154, text +0x06efd4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06f154(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    context_6 = retained_0;
    context_5 = retained_2;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_2;
}

// File 0x0759b8, text +0x075838.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0759b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<364> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 352);
    uintptr_t value_1 = context_5 + 16u;
    uintptr_t value_2 = context_5 + 48u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 356);
    uintptr_t value_5 = context_5 + 32u;
    context_6 = context_6 + 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_4;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 360);
    ScalarQuad result = {value_1, value_5, value_2, value_8};
    return result;
}

// File 0x076c7c, text +0x076afc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_076c7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32) = context_6;
    return value_0;
}

// File 0x076d60, text +0x076be0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_076d60(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36) = context_6;
    return value_0;
}

// File 0x078948, text +0x0787c8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_078948(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = 3u;
    uintptr_t value_3 = context_6;
    field<volatile uintptr_t>(&frame, 0) = context_5;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x078984, text +0x078804.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_078984(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = 2u;
    uintptr_t value_3 = context_6;
    field<volatile uintptr_t>(&frame, 0) = context_5;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x078e1c, text +0x078c9c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_078e1c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_6;
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    return value_2;
}

// File 0x085464, text +0x0852e4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_085464(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 84);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_2 = value_0 + value_1;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x087c08, text +0x087a88.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_087c08(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_3 = context_5;
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {value_4, value_3, value_1, value_0};
    return result;
}

// File 0x088a08, text +0x088888.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_088a08(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = context_6;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x08d384, text +0x08d204.
extern "C" uintptr_t field_ro_prepare_stack_record_at_08d384(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    context_5 = retained_0;
    context_6 = retained_1;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 24);
    field<volatile uintptr_t>(&frame, 0) = value_2;
    uintptr_t value_4 = context_5;
    return value_4;
}

// File 0x08e080, text +0x08df00.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_08e080(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = context_6;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}
#endif
