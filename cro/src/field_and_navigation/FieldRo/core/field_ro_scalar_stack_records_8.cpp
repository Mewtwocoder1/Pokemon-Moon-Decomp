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
__global_reg(5) uintptr_t context_8;

// File 0x003484, text +0x003304.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_003484(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 52);
    field<volatile uintptr_t>(&frame, 0) = context_8;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0036e4, text +0x003564.
extern "C" void field_ro_prepare_stack_record_at_0036e4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<52> frame)
{
    field<volatile uintptr_t>(&frame, 48) = retained_1;
    field<volatile uintptr_t>(&frame, 36) = retained_2;
    field<volatile uintptr_t>(&frame, 0) = context_8;
}

// File 0x00444c, text +0x0042cc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00444c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 52);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_8), 4) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 56);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_8), 8) = value_2;
    return value_2;
}

// File 0x00bd58, text +0x00bbd8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00bd58(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<32> frame)
{
    context_8 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    field<volatile uintptr_t>(&frame, 16) = retained_2;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    return value_3;
}

// File 0x00c410, text +0x00c290.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_00c410(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = context_8;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x00cf3c, text +0x00cdbc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00cf3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 0));
    uintptr_t value_1 = context_8;
    uintptr_t value_2 = value_0 & 255u;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarTriple result = {value_3, value_1, value_2};
    return result;
}

// File 0x0101c0, text +0x010040.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0101c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = ~1u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = 2u;
    uintptr_t value_3 = 8u;
    uintptr_t value_4 = 1u;
    uintptr_t value_5 = context_8;
    ScalarQuad result = {value_5, value_4, value_3, value_2};
    return result;
}

// File 0x010318, text +0x010198.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_010318(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = 40u;
    uintptr_t value_1 = context_8;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x010674, text +0x0104f4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_010674(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = context_8;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0107b8, text +0x010638.
extern "C" void field_ro_prepare_stack_record_at_0107b8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3, StackRecord<28> frame)
{
    context_8 = retained_3 & ~static_cast<uintptr_t>(-16777216);
    field<volatile uint8_t>(&frame, 18) = static_cast<uint8_t>(retained_1);
    field<volatile uint8_t>(&frame, 21) = static_cast<uint8_t>(retained_1);
    field<volatile uint8_t>(&frame, 25) = static_cast<uint8_t>(retained_0);
}

// File 0x010f20, text +0x010da0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_010f20(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    field<volatile uintptr_t>(&frame, 32) = context_8;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0115e4, text +0x011464.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0115e4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = context_8;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 248);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x014ccc, text +0x014b4c.
extern "C" void field_ro_prepare_stack_record_at_014ccc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = context_8;
}

// File 0x01553c, text +0x0153bc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01553c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = context_8;
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x015798, text +0x015618.
extern "C" void field_ro_prepare_stack_record_at_015798(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_8;
}

// File 0x017098, text +0x016f18.
extern "C" void field_ro_prepare_stack_record_at_017098(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    field<volatile uintptr_t>(&frame, 24) = context_8;
}

// File 0x018384, text +0x018204.
extern "C" uintptr_t field_ro_prepare_stack_record_at_018384(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 140);
    return value_1;
}

// File 0x0183e4, text +0x018264.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0183e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 140);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_2 = 31u;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    ScalarQuad result = {value_0, value_3, value_1, value_2};
    return result;
}

// File 0x01b888, text +0x01b708.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01b888(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 64);
    context_8 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_0;
}

// File 0x01d634, text +0x01d4b4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01d634(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = 4u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = 0u;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_4 = 1u;
    uintptr_t value_5 = context_8;
    ScalarQuad result = {value_5, value_4, value_3, value_2};
    return result;
}

// File 0x01e30c, text +0x01e18c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01e30c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    context_8 = value_0;
    uintptr_t value_3 = value_0;
    field<volatile uintptr_t>(&frame, 8) = value_0;
    field<volatile uintptr_t>(&frame, 12) = value_0;
    ScalarQuad result = {retained_0, value_3, value_1, value_0};
    return result;
}

// File 0x020780, text +0x020600.
extern "C" uintptr_t field_ro_prepare_stack_record_at_020780(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 52);
    field<volatile uint8_t>(reinterpret_cast<void *>(value_0), 29) = static_cast<uint8_t>(context_8);
    return value_0;
}

// File 0x025658, text +0x0254d8.
extern "C" void field_ro_prepare_stack_record_at_025658(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    context_8 = field<const volatile uintptr_t>(&frame, 80);
}

// File 0x026bfc, text +0x026a7c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_026bfc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_8;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x026e34, text +0x026cb4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_026e34(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = context_8;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x027304, text +0x027184.
extern "C" void field_ro_prepare_stack_record_at_027304(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    context_8 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
}

// File 0x027934, text +0x0277b4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_027934(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = context_8;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0288dc, text +0x02875c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0288dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = context_8;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0288f4, text +0x028774.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0288f4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = context_8;
    field<volatile uintptr_t>(&frame, 40) = retained_0;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarTriple result = {value_3, value_1, value_0};
    return result;
}

// File 0x028910, text +0x028790.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_028910(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_1 = context_8;
    field<volatile uintptr_t>(&frame, 48) = retained_0;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x02acd0, text +0x02ab50.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02acd0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    uintptr_t value_1 = context_8;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x02c358, text +0x02c1d8.
extern "C" void field_ro_prepare_stack_record_at_02c358(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<292> frame)
{
    field<volatile uintptr_t>(&frame, 280) = context_8;
    field<volatile uintptr_t>(&frame, 284) = context_8;
    field<volatile uintptr_t>(&frame, 288) = context_8;
}

// File 0x02ca48, text +0x02c8c8.
extern "C" void field_ro_prepare_stack_record_at_02ca48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<312> frame)
{
    field<volatile uintptr_t>(&frame, 140) = context_8;
    field<volatile uintptr_t>(&frame, 152) = context_8;
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    field<volatile uintptr_t>(&frame, 308) = context_8;
}

// File 0x038be0, text +0x038a60.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_038be0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = context_8;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x045494, text +0x045314.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_045494(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x04dcf8, text +0x04db78.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_04dcf8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = 0u;
    field<volatile uintptr_t>(&frame, 0) = value_1;
    field<volatile uintptr_t>(&frame, 4) = value_1;
    field<volatile uintptr_t>(&frame, 8) = value_1;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    uintptr_t value_6 = 0u;
    uintptr_t value_7 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    ScalarQuad result = {value_5, value_0, value_7, value_6};
    return result;
}

// File 0x04f1ec, text +0x04f06c.
extern "C" void field_ro_prepare_stack_record_at_04f1ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    context_8 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
}

// File 0x050978, text +0x0507f8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_050978(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 64);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarQuad result = {value_3, retained_1, value_2, value_1};
    return result;
}

// File 0x051eb8, text +0x051d38.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_051eb8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    field<volatile uintptr_t>(&frame, 60) = retained_0;
    uintptr_t value_2 = context_8;
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x05217c, text +0x051ffc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05217c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<100> frame)
{
    field<volatile uintptr_t>(&frame, 96) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 28);
    uintptr_t value_4 = context_8;
    ScalarTriple result = {value_4, value_2, value_3};
    return result;
}

// File 0x0528f4, text +0x052774.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0528f4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<128> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 608) = context_8;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[124]);
    return value_1;
}

// File 0x05301c, text +0x052e9c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05301c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = context_8;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x05306c, text +0x052eec.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05306c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 312) = context_8;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    return value_1;
}

// File 0x055210, text +0x055090.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_055210(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 48);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x05a5d4, text +0x05a454.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05a5d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = context_8;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x060e40, text +0x060cc0.
extern "C" void field_ro_prepare_stack_record_at_060e40(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3, StackRecord<60> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    field<volatile uint8_t>(&frame, 13) = static_cast<uint8_t>(retained_3);
    field<volatile uintptr_t>(&frame, 36) = retained_0;
    field<volatile uintptr_t>(&frame, 20) = retained_0;
    field<volatile uintptr_t>(&frame, 24) = retained_0;
    field<volatile uintptr_t>(&frame, 32) = retained_2;
    field<volatile uintptr_t>(&frame, 48) = retained_0;
    field<volatile uintptr_t>(&frame, 56) = retained_0;
    context_8 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    field<volatile uintptr_t>(&frame, 40) = retained_0;
    field<volatile uint8_t>(&frame, 44) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(&frame, 52) = retained_0;
}

// File 0x061a9c, text +0x06191c.
extern "C" void field_ro_prepare_stack_record_at_061a9c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32) = context_8;
    field<volatile uintptr_t>(&frame, 4) = retained_1;
}

// File 0x062b54, text +0x0629d4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_062b54(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_8;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x063638, text +0x0634b8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_063638(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = context_8;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x068c20, text +0x068aa0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_068c20(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    context_8 = 1u;
    field<volatile uintptr_t>(&frame, 20) = retained_1;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 24) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 28) = value_4;
    ScalarPair result = {value_4, value_2};
    return result;
}

// File 0x06a294, text +0x06a114.
extern "C" void field_ro_prepare_stack_record_at_06a294(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<176> frame)
{
    context_8 = 0u;
    field<volatile uint16_t>(&frame, 172) = static_cast<uint16_t>(retained_0);
}

// File 0x06a2bc, text +0x06a13c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06a2bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<104> frame)
{
    uintptr_t value_0 = 1u;
    field<volatile uintptr_t>(&frame, 60) = context_8;
    field<volatile uintptr_t>(&frame, 76) = context_8;
    field<volatile uintptr_t>(&frame, 52) = context_8;
    field<volatile uintptr_t>(&frame, 64) = context_8;
    field<volatile uintptr_t>(&frame, 68) = context_8;
    field<volatile uintptr_t>(&frame, 80) = context_8;
    field<volatile uintptr_t>(&frame, 96) = context_8;
    field<volatile uintptr_t>(&frame, 72) = context_8;
    field<volatile uintptr_t>(&frame, 84) = context_8;
    field<volatile uintptr_t>(&frame, 88) = context_8;
    field<volatile uintptr_t>(&frame, 100) = context_8;
    return value_0;
}

// File 0x06ab20, text +0x06a9a0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06ab20(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_8 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_1;
}

// File 0x06c010, text +0x06be90.
extern "C" void field_ro_prepare_stack_record_at_06c010(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_8;
}

// File 0x06c070, text +0x06bef0.
extern "C" void field_ro_prepare_stack_record_at_06c070(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    field<volatile uintptr_t>(&frame, 12) = context_8;
}

// File 0x06cf30, text +0x06cdb0.
extern "C" void field_ro_prepare_stack_record_at_06cf30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    field<volatile uintptr_t>(&frame, 16) = context_8;
}

// File 0x06e6bc, text +0x06e53c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06e6bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 0u;
    context_8 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    return value_0;
}

// File 0x06fde4, text +0x06fc64.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06fde4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    context_8 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x0733ec, text +0x07326c.
extern "C" void field_ro_prepare_stack_record_at_0733ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_8;
    field<volatile uintptr_t>(&frame, 4) = context_8;
}

// File 0x0738b0, text +0x073730.
extern "C" void field_ro_prepare_stack_record_at_0738b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    context_8 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
}

// File 0x0739e8, text +0x073868.
extern "C" void field_ro_prepare_stack_record_at_0739e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    context_8 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
}

// File 0x0797b8, text +0x079638.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0797b8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<260> frame)
{
    context_8 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[256]);
    return value_1;
}

// File 0x079e60, text +0x079ce0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_079e60(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<188> frame)
{
    context_8 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[184]);
    return value_1;
}

// File 0x07a240, text +0x07a0c0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_07a240(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = context_8 + 8u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarQuad result = {retained_0, retained_1, value_0, value_1};
    return result;
}

// File 0x07a264, text +0x07a0e4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_07a264(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = context_8 + 16u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarQuad result = {retained_0, retained_1, value_0, value_1};
    return result;
}

// File 0x07a288, text +0x07a108.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_07a288(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = context_8 + 24u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarQuad result = {retained_0, retained_1, value_0, value_1};
    return result;
}

// File 0x07a2ac, text +0x07a12c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_07a2ac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = context_8 + 32u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarQuad result = {retained_0, retained_1, value_0, value_1};
    return result;
}

// File 0x07a2d0, text +0x07a150.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_07a2d0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<16> frame)
{
    context_8 = context_8 + 40u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x07d180, text +0x07d000.
extern "C" void field_ro_prepare_stack_record_at_07d180(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    field<volatile uintptr_t>(&frame, 44) = context_8;
}

// File 0x07f870, text +0x07f6f0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07f870(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_8;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x081b14, text +0x081994.
extern "C" uintptr_t field_ro_prepare_stack_record_at_081b14(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    context_8 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    return value_1;
}

// File 0x086c1c, text +0x086a9c.
extern "C" void field_ro_prepare_stack_record_at_086c1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    context_8 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
}

// File 0x088f48, text +0x088dc8.
extern "C" void field_ro_prepare_stack_record_at_088f48(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    context_8 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
}

// File 0x089c98, text +0x089b18.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_089c98(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = context_8;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x08d128, text +0x08cfa8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08d128(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_1 = context_8;
    ScalarPair result = {value_1, value_0};
    return result;
}
#endif
