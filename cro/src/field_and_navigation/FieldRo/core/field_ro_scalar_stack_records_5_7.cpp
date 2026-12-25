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
__global_reg(4) uintptr_t context_7;

// File 0x00576c, text +0x0055ec.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00576c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<160> frame)
{
    context_5 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[156]);
    context_7 = field<const volatile uintptr_t>(&frame, 152);
    return value_1;
}

// File 0x00cf50, text +0x00cdd0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00cf50(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_2 = context_7;
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x00f9b0, text +0x00f830.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_00f9b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = context_7;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_3 = context_5;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x0174d8, text +0x017358.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0174d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 116);
    uintptr_t value_1 = context_7;
    uintptr_t value_2 = context_5;
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x022314, text +0x022194.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_022314(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    context_5 = context_5 + 38400u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_2 = context_5;
    field<volatile uint8_t>(&frame, 40) = static_cast<uint8_t>(context_7);
    ScalarTriple result = {value_2, retained_1, value_1};
    return result;
}

// File 0x029fa0, text +0x029e20.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_029fa0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_7 = retained_0;
    uintptr_t value_1 = context_5 + 20u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {retained_0, value_2, value_1};
    return result;
}

// File 0x02c8d0, text +0x02c750.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02c8d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<88> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[84]);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 32);
    uintptr_t value_3 = context_7;
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x03685c, text +0x0366dc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03685c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    context_5 = retained_0;
    context_7 = retained_1;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 12);
    ScalarPair result = {value_2, value_3};
    return result;
}

// File 0x038b8c, text +0x038a0c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_038b8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 4);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_4;
    ScalarTriple result = {value_4, value_2, value_1};
    return result;
}

// File 0x04256c, text +0x0423ec.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04256c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 40) = value_0;
    uintptr_t value_2 = context_7;
    ScalarTriple result = {retained_0, retained_1, value_2};
    return result;
}

// File 0x051e60, text +0x051ce0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_051e60(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    field<volatile uintptr_t>(&frame, 136) = retained_0;
    context_7 = context_5;
    uintptr_t value_2 = context_5;
    field<volatile uintptr_t>(&frame, 24) = context_5;
    return value_2;
}

// File 0x052324, text +0x0521a4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_052324(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 56);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    field<volatile uintptr_t>(&frame, 12) = context_7;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x053be4, text +0x053a64.
extern "C" uintptr_t field_ro_prepare_stack_record_at_053be4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_7 = context_5 + 96u;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 108);
    return value_2;
}

// File 0x05b2a0, text +0x05b120.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05b2a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_1 = 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = value_5;
    uintptr_t value_7 = context_7;
    ScalarPair result = {value_7, value_1};
    return result;
}

// File 0x05dea0, text +0x05dd20.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05dea0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    field<volatile uintptr_t>(&frame, 28) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(&frame, 32) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(&frame, 36) = value_6;
    uintptr_t value_8 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_5), 20));
    field<volatile uintptr_t>(&frame, 0) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
    uintptr_t value_11 = context_7;
    ScalarQuad result = {value_11, value_2, value_1, value_10};
    return result;
}

// File 0x061cd4, text +0x061b54.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_061cd4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 824);
    context_7 = 0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarQuad result = {retained_0, retained_1, value_2, value_0};
    return result;
}

// File 0x064560, text +0x0643e0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_064560(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_7 = retained_0;
    uintptr_t value_1 = context_5 + 16u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {retained_0, value_2, value_1};
    return result;
}

// File 0x069f74, text +0x069df4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_069f74(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_7;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    uintptr_t value_2 = 0u;
    uintptr_t value_3 = context_5;
    ScalarQuad result = {retained_0, value_1, value_3, value_2};
    return result;
}

// File 0x0719d0, text +0x071850.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0719d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_2 = context_5;
    uintptr_t value_3 = context_7;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x073234, text +0x0730b4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_073234(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uintptr_t>(&frame, 40) = context_7;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    field<volatile uintptr_t>(&frame, 12) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    return value_4;
}

// File 0x074e20, text +0x074ca0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_074e20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 60);
    field<volatile uintptr_t>(&frame, 4) = value_2;
    return value_2;
}

// File 0x075434, text +0x0752b4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_075434(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<508> frame)
{
    context_7 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[504]);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x0754c0, text +0x075340.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0754c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<432> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 416);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[416]);
    context_5 = context_7 + 16u;
    field<volatile uintptr_t>(&frame, 80) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 420);
    uintptr_t value_5 = reinterpret_cast<uintptr_t>(&frame.bytes[416]);
    field<volatile uintptr_t>(&frame, 84) = value_4;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 424);
    field<volatile uintptr_t>(&frame, 88) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(&frame, 428);
    field<volatile uintptr_t>(&frame, 92) = value_9;
    ScalarTriple result = {value_9, value_5, value_1};
    return result;
}

// File 0x075580, text +0x075400.
extern "C" uintptr_t field_ro_prepare_stack_record_at_075580(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_5 = context_7 + 32u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_1;
}

// File 0x0755d0, text +0x075450.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0755d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    context_5 = context_7 + 64u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 52) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 56) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 60) = value_6;
    ScalarPair result = {value_2, value_6};
    return result;
}

// File 0x075680, text +0x075500.
extern "C" uintptr_t field_ro_prepare_stack_record_at_075680(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_5 = context_7 + 80u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_1;
}

// File 0x0756f4, text +0x075574.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0756f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_5 = context_7 + 96u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_1;
}

// File 0x075770, text +0x0755f0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_075770(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    context_5 = context_7 + 64u;
    field<volatile uintptr_t>(&frame, 80) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 20);
    field<volatile uintptr_t>(&frame, 84) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 24);
    field<volatile uintptr_t>(&frame, 88) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 28);
    field<volatile uintptr_t>(&frame, 92) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(&frame, 32);
    uintptr_t value_10 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 16) = value_9;
    ScalarPair result = {value_10, value_9};
    return result;
}

// File 0x0757d0, text +0x075650.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0757d0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 60);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 44) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 64);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 48) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 68);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 52) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 72);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 56) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 76);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 60) = value_8;
    uintptr_t value_10 = context_5;
    ScalarPair result = {retained_0, value_10};
    return result;
}

// File 0x075860, text +0x0756e0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_075860(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 64);
    context_5 = context_7 + 128u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 112) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 68);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 116) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 72);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 120) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 76);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 124) = value_8;
    uintptr_t value_10 = context_7;
    ScalarPair result = {value_2, value_10};
    return result;
}

// File 0x0758c0, text +0x075740.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0758c0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 40);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 44);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 48);
    uintptr_t value_6 = context_7 + 64u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32) = value_5;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 52);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 56);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 40) = value_10;
    ScalarPair result = {value_10, value_6};
    return result;
}

// File 0x0758f0, text +0x075770.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0758f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 60);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 44) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 64);
    context_5 = context_7 + 192u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 176) = value_2;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 68);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 180) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 72);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 184) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(&frame, 76);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 188) = value_9;
    uintptr_t value_11 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    return value_11;
}

// File 0x07cbec, text +0x07ca6c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07cbec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    context_7 = retained_0;
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x082198, text +0x082018.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_082198(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_7;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 248);
    uintptr_t value_2 = 0u;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 0);
    ScalarQuad result = {value_1, value_3, retained_2, value_2};
    return result;
}

// File 0x0821b4, text +0x082034.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0821b4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 1184);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 248);
    field<volatile uintptr_t>(&frame, 0) = context_7;
    ScalarQuad result = {value_2, retained_1, retained_2, value_1};
    return result;
}

// File 0x08c380, text +0x08c200.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_08c380(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 80);
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = context_7;
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}
#endif
