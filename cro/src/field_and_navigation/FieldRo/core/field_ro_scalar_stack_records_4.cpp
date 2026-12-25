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
__global_reg(1) uintptr_t context_4;

// File 0x002554, text +0x0023d4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_002554(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 12);
    context_4 = field<const volatile uintptr_t>(&frame, 16);
    return value_0;
}

// File 0x003c44, text +0x003ac4.
extern "C" void field_ro_prepare_stack_record_at_003c44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    context_4 = field<const volatile uintptr_t>(&frame, 52);
}

// File 0x0042d8, text +0x004158.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0042d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<88> frame)
{
    uintptr_t value_0 = context_4 + 4u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[84]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x004688, text +0x004508.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_004688(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 32);
    uintptr_t value_1 = context_4;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00754c, text +0x0073cc.
extern "C" void field_ro_prepare_stack_record_at_00754c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<212> frame)
{
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[208]);
}

// File 0x00a000, text +0x009e80.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00a000(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_1 = context_4;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00b380, text +0x00b200.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00b380(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00c17c, text +0x00bffc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00c17c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    field<volatile uintptr_t>(&frame, 60) = retained_0;
    uintptr_t value_1 = context_4;
    uintptr_t value_2 = 12u;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x00c8f0, text +0x00c770.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00c8f0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<208> frame)
{
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 204) = value_1;
    return value_1;
}

// File 0x00cf94, text +0x00ce14.
extern "C" void field_ro_prepare_stack_record_at_00cf94(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_4 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 0));
}

// File 0x00cfa8, text +0x00ce28.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00cfa8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 20);
    context_4 = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00cfb8, text +0x00ce38.
extern "C" void field_ro_prepare_stack_record_at_00cfb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_4 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 2));
}

// File 0x00d208, text +0x00d088.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00d208(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 48);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x00d22c, text +0x00d0ac.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00d22c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 52);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x00d254, text +0x00d0d4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00d254(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    return value_1;
}

// File 0x00d5e4, text +0x00d464.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00d5e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00e8d8, text +0x00e758.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00e8d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 28);
    uintptr_t value_1 = context_4;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00eaa8, text +0x00e928.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00eaa8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 32);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_2 = context_4;
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x00f03c, text +0x00eebc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00f03c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<80> frame)
{
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[68]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 64) = retained_2;
    uintptr_t value_3 = 16u;
    field<volatile uintptr_t>(&frame, 76) = value_1;
    ScalarTriple result = {value_1, retained_1, value_3};
    return result;
}

// File 0x00f97c, text +0x00f7fc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00f97c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00f994, text +0x00f814.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00f994(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00fe14, text +0x00fc94.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00fe14(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = context_4;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x010328, text +0x0101a8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_010328(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = context_4 + 3744u;
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    return value_0;
}

// File 0x010934, text +0x0107b4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_010934(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x012454, text +0x0122d4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_012454(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    context_4 = retained_0;
    uintptr_t value_1 = 0u;
    field<volatile uintptr_t>(&frame, 0) = value_1;
    field<volatile uintptr_t>(&frame, 4) = value_1;
    field<volatile uintptr_t>(&frame, 8) = value_1;
    field<volatile uintptr_t>(&frame, 12) = value_1;
    field<volatile uintptr_t>(&frame, 16) = value_1;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    field<volatile uint16_t>(&frame, 2) = static_cast<uint16_t>(value_7);
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    field<volatile uint16_t>(&frame, 4) = static_cast<uint16_t>(value_9);
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 12);
    return value_11;
}

// File 0x012828, text +0x0126a8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_012828(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 268u;
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x016c50, text +0x016ad0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_016c50(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = 128u;
    uintptr_t value_1 = context_4 + 112u;
    field<volatile uintptr_t>(&frame, 40) = retained_0;
    field<volatile uintptr_t>(&frame, 32) = value_0;
    field<volatile uintptr_t>(&frame, 20) = value_1;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 60);
    uintptr_t value_6 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_5, value_6, value_1};
    return result;
}

// File 0x0172f4, text +0x017174.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0172f4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = retained_2;
    field<volatile uintptr_t>(&frame, 0) = retained_2;
    uintptr_t value_3 = value_0;
    uintptr_t value_4 = context_4 + 12u;
    ScalarQuad result = {value_4, value_0, value_3, value_1};
    return result;
}

// File 0x01730c, text +0x01718c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01730c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = context_4 + 12u;
    field<volatile uintptr_t>(&frame, 8) = value_0;
    return value_0;
}

// File 0x017784, text +0x017604.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_017784(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = context_4 + 48u;
    field<volatile uintptr_t>(&frame, 8) = value_0;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x018924, text +0x0187a4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_018924(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_4 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_1;
}

// File 0x018e4c, text +0x018ccc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_018e4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_1 = context_4;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x01a82c, text +0x01a6ac.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01a82c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = context_4 + 296u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarQuad result = {value_0, value_3, value_2, value_1};
    return result;
}

// File 0x01af10, text +0x01ad90.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01af10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = context_4 + 296u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {value_0, value_3, value_2, value_1};
    return result;
}

// File 0x01b58c, text +0x01b40c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01b58c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<532> frame)
{
    uintptr_t value_0 = context_4;
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[528]);
    uintptr_t value_2 = context_4;
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x01bb44, text +0x01b9c4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_01bb44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<100> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 96);
    uintptr_t value_1 = context_4 + 16u;
    uintptr_t value_2 = context_4 + 32u;
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x01cb10, text +0x01c990.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01cb10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    context_4 = 0u;
    return value_0;
}

// File 0x01d5a4, text +0x01d424.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_01d5a4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[76]);
    uintptr_t value_1 = context_4;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x01e344, text +0x01e1c4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01e344(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    context_4 = 0u;
    return value_0;
}

// File 0x01f024, text +0x01eea4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01f024(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    context_4 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    return value_1;
}

// File 0x01f978, text +0x01f7f8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01f978(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x021448, text +0x0212c8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_021448(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<196> frame)
{
    uintptr_t value_0 = retained_0;
    context_4 = field<const volatile uintptr_t>(&frame, 192);
    uintptr_t value_2 = retained_2;
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x021574, text +0x0213f4.
extern "C" void field_ro_prepare_stack_record_at_021574(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
}

// File 0x0215c8, text +0x021448.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0215c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<112> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    uintptr_t value_1 = context_4;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[108]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0216f8, text +0x021578.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0216f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<112> frame)
{
    context_4 = context_4 + 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[108]);
    return value_1;
}

// File 0x021da4, text +0x021c24.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_021da4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = value_0;
    uintptr_t value_2 = 2000u;
    field<volatile uintptr_t>(&frame, 0) = context_4;
    field<volatile uintptr_t>(&frame, 4) = context_4;
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x024148, text +0x023fc8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_024148(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = context_4 + 72u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x024d98, text +0x024c18.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_024d98(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_2 = context_4;
    ScalarQuad result = {value_2, value_1, retained_2, value_0};
    return result;
}

// File 0x025eb8, text +0x025d38.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_025eb8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_4 = retained_0;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x028028, text +0x027ea8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_028028(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<104> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[100]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02a684, text +0x02a504.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02a684(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    uintptr_t value_2 = context_4;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x02ace4, text +0x02ab64.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02ace4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 12);
    uintptr_t value_1 = context_4 + 88u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02ad00, text +0x02ab80.
extern "C" void field_ro_prepare_stack_record_at_02ad00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 4) = context_4;
}

// File 0x02be64, text +0x02bce4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02be64(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = context_4 + 84u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02bf58, text +0x02bdd8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02bf58(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = context_4 + 84u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02c7c4, text +0x02c644.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02c7c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<88> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[84]);
    uintptr_t value_1 = context_4 + 84u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x02ca00, text +0x02c880.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02ca00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<88> frame)
{
    uintptr_t value_0 = context_4 + 84u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[84]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02ca84, text +0x02c904.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02ca84(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<144> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 140);
    uintptr_t value_1 = context_4;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x02d484, text +0x02d304.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02d484(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = context_4;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02dc50, text +0x02dad0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02dc50(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = context_4 + 56u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x02de68, text +0x02dce8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02de68(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    field<volatile uintptr_t>(&frame, 48) = retained_0;
    uintptr_t value_1 = context_4 + 204u;
    field<volatile uintptr_t>(&frame, 52) = value_1;
    return value_1;
}

// File 0x02dfcc, text +0x02de4c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02dfcc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 52);
    uintptr_t value_1 = context_4;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e064, text +0x02dee4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02e064(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_3 = context_4;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x02e094, text +0x02df14.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e094(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_2 = context_4;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x02e0fc, text +0x02df7c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02e0fc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = context_4 + 204u;
    uintptr_t value_1 = retained_0;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_5 = context_4;
    ScalarQuad result = {value_5, value_4, value_3, value_1};
    return result;
}

// File 0x02e2a0, text +0x02e120.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e2a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<1828> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[1824]);
    uintptr_t value_1 = context_4;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e33c, text +0x02e1bc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e33c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    context_4 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x02e740, text +0x02e5c0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02e740(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = context_4 + 3072u;
    uintptr_t value_1 = value_0 + 236u;
    field<volatile uintptr_t>(&frame, 28) = value_1;
    return value_1;
}

// File 0x02e75c, text +0x02e5dc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02e75c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = context_4 + 3072u;
    uintptr_t value_1 = value_0 + 248u;
    field<volatile uintptr_t>(&frame, 32) = value_1;
    return value_1;
}

// File 0x02e7d0, text +0x02e650.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e7d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<1780> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[1776]);
    uintptr_t value_1 = context_4 + 68u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e7dc, text +0x02e65c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e7dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<836> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[832]);
    uintptr_t value_1 = context_4 + 4u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e8d0, text +0x02e750.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02e8d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = context_4 + 3312u;
    field<volatile uintptr_t>(&frame, 24) = value_0;
    return value_0;
}

// File 0x02e978, text +0x02e7f8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e978(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<772> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[768]);
    uintptr_t value_1 = context_4 + 4u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02ea8c, text +0x02e90c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02ea8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<860> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[856]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02ea98, text +0x02e918.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02ea98(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<748> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[744]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02ebd8, text +0x02ea58.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02ebd8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<588> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[584]);
    uintptr_t value_1 = context_4 + 68u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02ebe4, text +0x02ea64.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02ebe4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<268> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[264]);
    uintptr_t value_1 = context_4 + 4u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02ec7c, text +0x02eafc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02ec7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<540> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[536]);
    uintptr_t value_1 = context_4 + 68u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02ec88, text +0x02eb08.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02ec88(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<204> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[200]);
    uintptr_t value_1 = context_4 + 4u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02f5fc, text +0x02f47c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02f5fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = context_4 + 108u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02f608, text +0x02f488.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02f608(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_1 = context_4 + 108u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x030654, text +0x0304d4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_030654(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    uintptr_t value_1 = context_4;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0306e8, text +0x030568.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0306e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_3 = context_4;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x030718, text +0x030598.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_030718(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_2 = context_4;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x030788, text +0x030608.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_030788(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = context_4 + 204u;
    uintptr_t value_1 = retained_0;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_5 = context_4;
    ScalarQuad result = {value_5, value_4, value_3, value_1};
    return result;
}

// File 0x0313e4, text +0x031264.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0313e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    context_4 = retained_0 + retained_1;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    return value_1;
}

// File 0x0315bc, text +0x03143c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0315bc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_4 + 228u;
    uintptr_t value_1 = context_4 + 212u;
    uintptr_t value_2 = context_4 + 188u;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_5 = context_4 + 200u;
    ScalarQuad result = {value_3, value_5, value_2, value_1};
    return result;
}

// File 0x031638, text +0x0314b8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_031638(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = context_4 + 116u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x031644, text +0x0314c4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_031644(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_1 = context_4 + 116u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x031cb0, text +0x031b30.
extern "C" uintptr_t field_ro_prepare_stack_record_at_031cb0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 36) = retained_0;
    uintptr_t value_1 = context_4 + 48u;
    return value_1;
}

// File 0x031e68, text +0x031ce8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_031e68(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_3 = context_4;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x031ea0, text +0x031d20.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_031ea0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_3 = context_4;
    ScalarTriple result = {value_3, value_2, value_1};
    return result;
}

// File 0x031f00, text +0x031d80.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_031f00(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = context_4 + 76u;
    uintptr_t value_1 = retained_0;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_5 = context_4;
    ScalarQuad result = {value_5, value_4, value_3, value_1};
    return result;
}

// File 0x03253c, text +0x0323bc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_03253c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = context_4 + 56u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x03300c, text +0x032e8c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_03300c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 52);
    uintptr_t value_2 = context_4;
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x03378c, text +0x03360c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_03378c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_2 = context_4 + 32u;
    ScalarQuad result = {value_2, retained_1, retained_2, value_0};
    return result;
}

// File 0x0337a0, text +0x033620.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0337a0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = context_4 + 56u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x0337b0, text +0x033630.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0337b0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = context_4 + 44u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x033984, text +0x033804.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_033984(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_3 = context_4 + 76u;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x033a78, text +0x0338f8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_033a78(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_3 = context_4 + 112u;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x0340f0, text +0x033f70.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0340f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_2 = context_4;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x034254, text +0x0340d4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_034254(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = context_4 + 64u;
    uintptr_t value_1 = context_4 + 32u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x034458, text +0x0342d8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_034458(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = context_4 + 128u;
    uintptr_t value_1 = context_4 + 100u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x034784, text +0x034604.
extern "C" uintptr_t field_ro_prepare_stack_record_at_034784(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    field<volatile uintptr_t>(&frame, 64) = retained_0;
    uintptr_t value_1 = context_4 + 16u;
    return value_1;
}

// File 0x034e9c, text +0x034d1c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_034e9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[68]);
    uintptr_t value_1 = context_4 + 24u;
    uintptr_t value_2 = value_0;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarQuad result = {value_3, value_2, value_0, value_1};
    return result;
}

// File 0x034fd4, text +0x034e54.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_034fd4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    uintptr_t value_1 = context_4 + 16u;
    uintptr_t value_2 = context_4 + 12u;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x035060, text +0x034ee0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_035060(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    uintptr_t value_1 = context_4 + 20u;
    uintptr_t value_2 = value_0;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarQuad result = {value_3, value_2, value_0, value_1};
    return result;
}

// File 0x036698, text +0x036518.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_036698(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0371a8, text +0x037028.
extern "C" void field_ro_prepare_stack_record_at_0371a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
}

// File 0x0372bc, text +0x03713c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0372bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = context_4 + 36u;
    uintptr_t value_1 = context_4 + 4u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x037508, text +0x037388.
extern "C" void field_ro_prepare_stack_record_at_037508(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
}

// File 0x0381e8, text +0x038068.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0381e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = context_4 + 272u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    ScalarQuad result = {value_0, value_3, value_2, value_1};
    return result;
}

// File 0x038224, text +0x0380a4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_038224(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 36);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 40);
    uintptr_t value_5 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    field<volatile uintptr_t>(&frame, 4) = value_4;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 44);
    field<volatile uintptr_t>(&frame, 8) = value_7;
    uintptr_t value_9 = context_4 + 272u;
    ScalarQuad result = {value_9, value_5, value_2, value_1};
    return result;
}

// File 0x03825c, text +0x0380dc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_03825c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 36);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    field<volatile uintptr_t>(&frame, 12) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 40);
    uintptr_t value_5 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    field<volatile uintptr_t>(&frame, 16) = value_4;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 44);
    field<volatile uintptr_t>(&frame, 20) = value_7;
    uintptr_t value_9 = context_4 + 272u;
    ScalarQuad result = {value_9, value_5, value_2, value_1};
    return result;
}

// File 0x03832c, text +0x0381ac.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_03832c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    context_4 = context_4 + 272u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    ScalarQuad result = {value_0, value_4, value_3, value_2};
    return result;
}

// File 0x03a914, text +0x03a794.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03a914(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = context_4 + 40u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03a9b4, text +0x03a834.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03a9b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_1 = context_4 + 256u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03a9cc, text +0x03a84c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_03a9cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = value_0;
    uintptr_t value_2 = context_4 + 256u;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x03a9ec, text +0x03a86c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_03a9ec(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = retained_2;
    uintptr_t value_2 = context_4 + 256u;
    ScalarQuad result = {value_2, value_1, retained_2, value_0};
    return result;
}

// File 0x03aad8, text +0x03a958.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03aad8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = context_4 + 472u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03b648, text +0x03b4c8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03b648(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    context_4 = retained_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x03bdec, text +0x03bc6c.
extern "C" void field_ro_prepare_stack_record_at_03bdec(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_1;
    field<volatile uintptr_t>(&frame, 12) = context_4;
}

// File 0x042d24, text +0x042ba4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_042d24(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = context_4 + 36u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x043a00, text +0x043880.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_043a00(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 49152u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = 4096u;
    uintptr_t value_3 = retained_1;
    uintptr_t value_4 = context_4 + 28u;
    ScalarQuad result = {value_4, retained_1, value_3, value_2};
    return result;
}

// File 0x043ae8, text +0x043968.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_043ae8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[68]);
    uintptr_t value_1 = context_4 + 64u;
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x044434, text +0x0442b4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_044434(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = context_4 + 32u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_2 = 24u;
    uintptr_t value_3 = 0u;
    ScalarQuad result = {value_0, value_2, value_1, value_3};
    return result;
}

// File 0x048990, text +0x048810.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_048990(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_3 = 32u;
    uintptr_t value_4 = context_4 + 44u;
    uintptr_t value_5 = context_4;
    ScalarQuad result = {value_5, value_4, value_3, value_2};
    return result;
}

// File 0x04cc9c, text +0x04cb1c.
extern "C" void field_ro_prepare_stack_record_at_04cc9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
}

// File 0x050b5c, text +0x0509dc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_050b5c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    field<volatile uintptr_t>(&frame, 8) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 12) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 16) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 20) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    field<volatile uintptr_t>(&frame, 24) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20);
    ScalarPair result = {retained_0, value_11};
    return result;
}

// File 0x0510f0, text +0x050f70.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0510f0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    context_4 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    return value_1;
}

// File 0x051108, text +0x050f88.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_051108(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = context_4;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x0524ec, text +0x05236c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0524ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[92]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0526f8, text +0x052578.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0526f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[116]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x05282c, text +0x0526ac.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05282c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<128> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[124]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x052974, text +0x0527f4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_052974(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x052afc, text +0x05297c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_052afc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0531b8, text +0x053038.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0531b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0533e8, text +0x053268.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0533e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_4 + 32u;
    uintptr_t value_1 = retained_0 & 255u;
    field<volatile uintptr_t>(&frame, 0) = value_1;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x054bf8, text +0x054a78.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_054bf8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = context_4 + 12u;
    uintptr_t value_3 = context_4;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x054e10, text +0x054c90.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_054e10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    uintptr_t value_0 = context_4 + 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[92]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x054f14, text +0x054d94.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_054f14(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    context_4 = retained_0;
    uintptr_t value_1 = 6u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[92]);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x054f24, text +0x054da4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_054f24(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = context_4;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x055024, text +0x054ea4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_055024(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0594a0, text +0x059320.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0594a0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<308> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    uintptr_t value_1 = 3u;
    context_4 = field<const volatile uintptr_t>(&frame, 304);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x05959c, text +0x05941c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05959c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    return value_0;
}

// File 0x05a5c4, text +0x05a444.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05a5c4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    context_4 = field<const volatile uintptr_t>(&frame, 104);
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarTriple result = {value_2, retained_1, value_1};
    return result;
}

// File 0x05a9b0, text +0x05a830.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05a9b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    uintptr_t value_0 = context_4 + 8u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[128]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarQuad result = {value_0, value_3, value_2, value_1};
    return result;
}

// File 0x05b3ac, text +0x05b22c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05b3ac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_1 = context_4 + 140u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    uintptr_t value_4 = context_4;
    ScalarQuad result = {value_4, value_3, value_2, value_1};
    return result;
}

// File 0x05b5e0, text +0x05b460.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05b5e0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 44);
    uintptr_t value_1 = context_4 + 140u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x05b5f0, text +0x05b470.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05b5f0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 48);
    uintptr_t value_1 = context_4 + 76u;
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x05d3f8, text +0x05d278.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05d3f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = context_4 + 112u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x05d528, text +0x05d3a8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05d528(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_2 = context_4;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x05f814, text +0x05f694.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05f814(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    uintptr_t value_1 = context_4 + 60u;
    return value_1;
}

// File 0x06120c, text +0x06108c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06120c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x061a1c, text +0x06189c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_061a1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_4;
    field<volatile uintptr_t>(&frame, 0) = context_4;
    return value_0;
}

// File 0x061a7c, text +0x0618fc.
extern "C" void field_ro_prepare_stack_record_at_061a7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_4;
}

// File 0x061cb4, text +0x061b34.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_061cb4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    uintptr_t value_3 = context_4;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x0626a0, text +0x062520.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0626a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = 240u;
    uintptr_t value_3 = 400u;
    uintptr_t value_4 = 1245184u;
    uintptr_t value_5 = context_4;
    ScalarQuad result = {value_5, value_4, value_3, value_2};
    return result;
}

// File 0x064a40, text +0x0648c0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_064a40(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<112> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[108]);
    uintptr_t value_1 = context_4 + 4u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    ScalarQuad result = {value_1, value_0, value_3, value_2};
    return result;
}

// File 0x064b68, text +0x0649e8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_064b68(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = context_4 + 28u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x064b78, text +0x0649f8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_064b78(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = context_4 + 16u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x064b94, text +0x064a14.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_064b94(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    field<volatile uintptr_t>(&frame, 16) = context_4;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x064e50, text +0x064cd0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_064e50(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_2 = context_4;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x064e78, text +0x064cf8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_064e78(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_2 = context_4;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x066000, text +0x065e80.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_066000(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_1 = context_4;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x06600c, text +0x065e8c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_06600c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = 5u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    uintptr_t value_2 = context_4;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x067aac, text +0x06792c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_067aac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = context_4 + 296u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarQuad result = {value_0, value_3, value_2, value_1};
    return result;
}

// File 0x068184, text +0x068004.
extern "C" void field_ro_prepare_stack_record_at_068184(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    field<volatile uintptr_t>(&frame, 72) = context_4;
}

// File 0x068ca4, text +0x068b24.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_068ca4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_2 = context_4;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x068cd4, text +0x068b54.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_068cd4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_3 = context_4;
    ScalarQuad result = {value_3, value_0, value_2, value_1};
    return result;
}

// File 0x068f7c, text +0x068dfc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_068f7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_2 = context_4;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0692fc, text +0x06917c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0692fc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_4 = retained_1;
    uintptr_t value_1 = retained_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x06d5f0, text +0x06d470.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_06d5f0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<196> frame)
{
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[128]);
    uintptr_t value_2 = 3u;
    uintptr_t value_3 = 16u;
    ScalarQuad result = {value_1, retained_1, value_3, value_2};
    return result;
}

// File 0x06d8b8, text +0x06d738.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06d8b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<260> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[256]);
    uintptr_t value_1 = context_4;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x06d920, text +0x06d7a0.
extern "C" void field_ro_prepare_stack_record_at_06d920(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<196> frame)
{
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
}

// File 0x06de70, text +0x06dcf0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06de70(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_2 = context_4;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x07232c, text +0x0721ac.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_07232c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<228> frame)
{
    context_4 = field<const volatile uintptr_t>(&frame, 224);
    uintptr_t value_1 = retained_0 + 16u;
    field<volatile uintptr_t>(&frame, 40) = retained_2;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 44) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 48) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 52) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 0);
    field<volatile uintptr_t>(&frame, 56) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 4);
    ScalarTriple result = {value_11, value_1, value_5};
    return result;
}

// File 0x07505c, text +0x074edc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_07505c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_3 = context_4;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x075b38, text +0x0759b8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_075b38(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = context_4 + 32u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x075b60, text +0x0759e0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_075b60(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = context_4 + 32u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x077794, text +0x077614.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_077794(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    context_4 = retained_0;
    uintptr_t value_2 = 1u;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    ScalarTriple result = {value_3, value_0, value_2};
    return result;
}

// File 0x078238, text +0x0780b8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_078238(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    context_4 = retained_0;
    uintptr_t value_2 = 1u;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[68]);
    ScalarTriple result = {value_3, value_0, value_2};
    return result;
}

// File 0x07986c, text +0x0796ec.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07986c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<220> frame)
{
    field<volatile uintptr_t>(&frame, 216) = retained_0;
    uintptr_t value_1 = context_4 + 272u;
    return value_1;
}

// File 0x07a208, text +0x07a088.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_07a208(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = context_4 + 76u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x07a3e4, text +0x07a264.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07a3e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 4) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_4 = context_4;
    field<volatile uintptr_t>(&frame, 8) = value_3;
    ScalarPair result = {value_3, value_4};
    return result;
}

// File 0x07ab70, text +0x07a9f0.
extern "C" void field_ro_prepare_stack_record_at_07ab70(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_0;
    field<volatile uintptr_t>(&frame, 36) = context_4;
}

// File 0x07abec, text +0x07aa6c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07abec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 4) = context_4;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x07b530, text +0x07b3b0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07b530(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    field<volatile uintptr_t>(&frame, 128) = retained_1;
    uintptr_t value_1 = context_4 + 1024u;
    uintptr_t value_2 = value_1 + 708u;
    ScalarPair result = {retained_0, value_2};
    return result;
}

// File 0x07b554, text +0x07b3d4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07b554(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_4 + 1024u;
    uintptr_t value_1 = value_0 + 728u;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    return value_1;
}

// File 0x07b56c, text +0x07b3ec.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07b56c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    uintptr_t value_1 = context_4 + 1024u;
    uintptr_t value_2 = value_1 + 740u;
    ScalarPair result = {retained_0, value_2};
    return result;
}

// File 0x07d4ec, text +0x07d36c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_07d4ec(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = context_4 + 236u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x07dcc0, text +0x07db40.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07dcc0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = retained_0 + 5120u;
    uintptr_t value_1 = value_0 + 24u;
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    return value_1;
}

// File 0x07dd14, text +0x07db94.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07dd14(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 2));
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07f8dc, text +0x07f75c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_07f8dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<324> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = context_4 + 24u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[320]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x07fa60, text +0x07f8e0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_07fa60(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = context_4 + 40u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x083330, text +0x0831b0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_083330(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    context_4 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x083340, text +0x0831c0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_083340(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_3 = context_4;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x086c7c, text +0x086afc.
extern "C" void field_ro_prepare_stack_record_at_086c7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
}

// File 0x08a780, text +0x08a600.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_08a780(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = 4u;
    uintptr_t value_1 = 9u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    field<volatile uintptr_t>(&frame, 32) = value_1;
    field<volatile uintptr_t>(&frame, 16) = context_4;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x08c79c, text +0x08c61c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_08c79c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = 5u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    uintptr_t value_2 = context_4;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}
#endif
