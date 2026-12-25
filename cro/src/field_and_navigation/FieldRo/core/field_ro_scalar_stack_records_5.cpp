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

// File 0x004674, text +0x0044f4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_004674(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 40);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_2 = context_5;
    ScalarQuad result = {value_0, value_1, retained_2, value_2};
    return result;
}

// File 0x004978, text +0x0047f8.
extern "C" void field_ro_prepare_stack_record_at_004978(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<164> frame)
{
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[160]);
}

// File 0x0049cc, text +0x00484c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0049cc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<212> frame)
{
    uintptr_t value_0 = retained_0 + 16u;
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[208]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x004a50, text +0x0048d0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_004a50(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = retained_0 + 32u;
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    return value_0;
}

// File 0x004acc, text +0x00494c.
extern "C" void field_ro_prepare_stack_record_at_004acc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
}

// File 0x005344, text +0x0051c4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_005344(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00535c, text +0x0051dc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00535c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    context_5 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    return value_1;
}

// File 0x005368, text +0x0051e8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_005368(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0058ec, text +0x00576c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0058ec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    field<volatile uintptr_t>(&frame, 88) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 516);
    return value_1;
}

// File 0x005abc, text +0x00593c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_005abc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    field<volatile uintptr_t>(&frame, 40) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 44) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 48) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    field<volatile uintptr_t>(&frame, 52) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
    field<volatile uintptr_t>(&frame, 56) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20);
    ScalarPair result = {value_11, value_1};
    return result;
}

// File 0x005aec, text +0x00596c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_005aec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    field<volatile uintptr_t>(&frame, 60) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24);
    field<volatile uintptr_t>(&frame, 64) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28);
    field<volatile uintptr_t>(&frame, 68) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32);
    field<volatile uintptr_t>(&frame, 72) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36);
    field<volatile uintptr_t>(&frame, 76) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 40);
    field<volatile uintptr_t>(&frame, 80) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 44);
    return value_11;
}

// File 0x005b1c, text +0x00599c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_005b1c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<104> frame)
{
    field<volatile uintptr_t>(&frame, 84) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 48);
    field<volatile uintptr_t>(&frame, 88) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 52);
    field<volatile uintptr_t>(&frame, 92) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 56);
    field<volatile uintptr_t>(&frame, 96) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 60);
    field<volatile uintptr_t>(&frame, 100) = value_7;
    return value_7;
}

// File 0x006fc8, text +0x006e48.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_006fc8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    context_5 = 0u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x007c40, text +0x007ac0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_007c40(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = retained_0;
    field<volatile uintptr_t>(&frame, 0) = context_5;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x007c60, text +0x007ae0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_007c60(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    context_5 = 4u;
    uintptr_t value_1 = 0u;
    field<volatile uintptr_t>(&frame, 0) = context_5;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x007c80, text +0x007b00.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_007c80(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 0) = context_5;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0087e4, text +0x008664.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0087e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 5u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = context_5;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x00a4c4, text +0x00a344.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00a4c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 220);
    uintptr_t value_1 = 0u;
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(value_1);
    field<volatile uintptr_t>(&frame, 4) = value_1;
    field<volatile uintptr_t>(&frame, 8) = value_1;
    field<volatile uintptr_t>(&frame, 12) = value_1;
    field<volatile uintptr_t>(&frame, 16) = value_1;
    field<volatile uintptr_t>(&frame, 20) = value_1;
    field<volatile uintptr_t>(&frame, 24) = value_1;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00ab20, text +0x00a9a0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00ab20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_1 = 1u;
    field<volatile uintptr_t>(&frame, 16) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(&frame, 20) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(&frame, 24) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    uintptr_t value_8 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarTriple result = {value_8, value_7, value_1};
    return result;
}

// File 0x00ab48, text +0x00a9c8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00ab48(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_1 = 0u;
    field<volatile uintptr_t>(&frame, 28) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(&frame, 32) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(&frame, 36) = value_5;
    uintptr_t value_7 = context_5;
    ScalarPair result = {value_7, value_1};
    return result;
}

// File 0x00ae48, text +0x00acc8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00ae48(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    field<volatile uintptr_t>(&frame, 72) = retained_0;
    field<volatile uintptr_t>(&frame, 76) = retained_0;
    field<volatile uintptr_t>(&frame, 80) = retained_0;
    field<volatile uintptr_t>(&frame, 84) = retained_0;
    field<volatile uintptr_t>(&frame, 88) = retained_0;
    field<volatile uintptr_t>(&frame, 92) = retained_0;
    field<volatile uintptr_t>(&frame, 96) = retained_0;
    field<volatile uintptr_t>(&frame, 100) = retained_0;
    field<volatile uintptr_t>(&frame, 104) = retained_0;
    uintptr_t value_9 = 4000u;
    field<volatile uintptr_t>(&frame, 112) = value_9;
    uintptr_t value_11 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_5), 124));
    return value_11;
}

// File 0x00c8c8, text +0x00c748.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00c8c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x00ccdc, text +0x00cb5c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00ccdc(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x00cd04, text +0x00cb84.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00cd04(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarTriple result = {value_1, retained_1, value_2};
    return result;
}

// File 0x00d304, text +0x00d184.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00d304(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = retained_1;
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    field<volatile uintptr_t>(&frame, 12) = retained_1;
    uintptr_t value_3 = 3u;
    uintptr_t value_4 = context_5;
    ScalarTriple result = {value_4, value_3, value_0};
    return result;
}

// File 0x00d4bc, text +0x00d33c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_00d4bc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_3 = 22u;
    uintptr_t value_4 = context_5;
    ScalarQuad result = {value_4, value_3, value_2, value_1};
    return result;
}

// File 0x00db40, text +0x00d9c0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00db40(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 248);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x00dc00, text +0x00da80.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00dc00(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 248);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x00f6b0, text +0x00f530.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00f6b0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 4) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 8) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 12) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    field<volatile uintptr_t>(&frame, 16) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20);
    ScalarPair result = {retained_0, value_11};
    return result;
}

// File 0x00fbf8, text +0x00fa78.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00fbf8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    context_5 = 1u;
    return value_0;
}

// File 0x010840, text +0x0106c0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_010840(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = context_5;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0108e8, text +0x010768.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0108e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32);
    uintptr_t value_2 = context_5;
    return value_2;
}

// File 0x0123dc, text +0x01225c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0123dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 248);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x012968, text +0x0127e8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_012968(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<204> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 248);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[200]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x01307c, text +0x012efc.
extern "C" void field_ro_prepare_stack_record_at_01307c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
}

// File 0x0130a4, text +0x012f24.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0130a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<204> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[200]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[160]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[184]);
    uintptr_t value_3 = context_5;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x01435c, text +0x0141dc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01435c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = retained_1 + 4u;
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x016d3c, text +0x016bbc.
extern "C" void field_ro_prepare_stack_record_at_016d3c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    field<volatile uintptr_t>(&frame, 28) = context_5;
}

// File 0x017348, text +0x0171c8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_017348(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    field<volatile uint8_t>(&frame, 24) = static_cast<uint8_t>(context_5);
    field<volatile uint8_t>(&frame, 25) = static_cast<uint8_t>(retained_1);
    field<volatile uint8_t>(&frame, 26) = static_cast<uint8_t>(retained_1);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    field<volatile uint8_t>(&frame, 27) = static_cast<uint8_t>(retained_0);
    ScalarPair result = {retained_0, value_3};
    return result;
}

// File 0x018274, text +0x0180f4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_018274(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 140);
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_3 = 31u;
    ScalarTriple result = {value_1, value_2, value_3};
    return result;
}

// File 0x018294, text +0x018114.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_018294(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 140);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_2 = 31u;
    ScalarTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x0182d4, text +0x018154.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0182d4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 140);
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_3 = 31u;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 0);
    ScalarQuad result = {value_1, value_4, value_2, value_3};
    return result;
}

// File 0x01893c, text +0x0187bc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01893c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = context_5 + 296u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {value_0, value_3, value_2, value_1};
    return result;
}

// File 0x018db4, text +0x018c34.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_018db4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 164);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x018dd8, text +0x018c58.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_018dd8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_3 = context_5;
    ScalarTriple result = {value_3, value_1, value_2};
    return result;
}

// File 0x01904c, text +0x018ecc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01904c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_5 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_1;
}

// File 0x019124, text +0x018fa4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_019124(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x019ef0, text +0x019d70.
extern "C" void field_ro_prepare_stack_record_at_019ef0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
}

// File 0x01b1c0, text +0x01b040.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01b1c0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    context_5 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    return value_1;
}

// File 0x01b1cc, text +0x01b04c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01b1cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01b698, text +0x01b518.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01b698(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 64);
    uintptr_t value_1 = context_5;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x01b7a8, text +0x01b628.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_01b7a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<436> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 64);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[432]);
    uintptr_t value_2 = context_5;
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x01b978, text +0x01b7f8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01b978(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 4);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 16);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 20);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20) = value_10;
    ScalarPair result = {value_6, value_10};
    return result;
}

// File 0x01b9a8, text +0x01b828.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01b9a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 24);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 28);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 32);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 36);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 40);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 40) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 44);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 44) = value_10;
    ScalarPair result = {value_10, value_2};
    return result;
}

// File 0x01baa0, text +0x01b920.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01baa0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 4);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = value_4;
    return value_4;
}

// File 0x01baf4, text +0x01b974.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01baf4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 36);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 40);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 40) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 44);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 44) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 48);
    context_5 = 0u;
    return value_7;
}

// File 0x01ca18, text +0x01c898.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01ca18(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_5 & 255u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01ce04, text +0x01cc84.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01ce04(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01e23c, text +0x01e0bc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01e23c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = retained_2;
    uintptr_t value_2 = context_5;
    ScalarQuad result = {value_2, value_1, retained_2, value_0};
    return result;
}

// File 0x01efec, text +0x01ee6c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01efec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01f030, text +0x01eeb0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01f030(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01fc30, text +0x01fab0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01fc30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x021460, text +0x0212e0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_021460(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<144> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 140);
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x022a7c, text +0x0228fc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_022a7c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 0) = context_5;
    field<volatile uintptr_t>(&frame, 4) = context_5;
    field<volatile uintptr_t>(&frame, 8) = context_5;
    field<volatile uintptr_t>(&frame, 12) = context_5;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0232cc, text +0x02314c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0232cc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 252);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_3 = context_5;
    ScalarQuad result = {value_0, value_3, value_2, value_1};
    return result;
}

// File 0x0232ec, text +0x02316c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0232ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    context_5 = context_5 + 48u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    return value_1;
}

// File 0x02449c, text +0x02431c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02449c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    field<volatile uintptr_t>(&frame, 12) = value_1;
    uintptr_t value_3 = context_5;
    return value_3;
}

// File 0x0257a4, text +0x025624.
extern "C" void field_ro_prepare_stack_record_at_0257a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_5;
}

// File 0x025aa4, text +0x025924.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_025aa4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x025b3c, text +0x0259bc.
extern "C" void field_ro_prepare_stack_record_at_025b3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    context_5 = field<const volatile uintptr_t>(&frame, 32);
}

// File 0x025c04, text +0x025a84.
extern "C" uintptr_t field_ro_prepare_stack_record_at_025c04(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    context_5 = field<const volatile uintptr_t>(&frame, 36);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    return value_1;
}

// File 0x02607c, text +0x025efc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02607c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    context_5 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    return value_1;
}

// File 0x026088, text +0x025f08.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_026088(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0260c0, text +0x025f40.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0260c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x02697c, text +0x0267fc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02697c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    field<volatile uintptr_t>(&frame, 52) = retained_0;
    uintptr_t value_1 = context_5;
    return value_1;
}

// File 0x02699c, text +0x02681c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02699c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<144> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 608) = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[140]);
    return value_1;
}

// File 0x027194, text +0x027014.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_027194(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = context_5;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x02727c, text +0x0270fc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02727c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x028128, text +0x027fa8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_028128(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 44);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02882c, text +0x0286ac.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02882c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x028884, text +0x028704.
extern "C" void field_ro_prepare_stack_record_at_028884(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    context_5 = retained_0;
}

// File 0x02c774, text +0x02c5f4.
extern "C" void field_ro_prepare_stack_record_at_02c774(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
}

// File 0x02c8e4, text +0x02c764.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02c8e4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = retained_0 + 24u;
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x02d148, text +0x02cfc8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02d148(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = context_5;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x02d178, text +0x02cff8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02d178(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = context_5;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x02d41c, text +0x02d29c.
extern "C" void field_ro_prepare_stack_record_at_02d41c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_5;
}

// File 0x02de44, text +0x02dcc4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02de44(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uint8_t>(&frame, 36) = static_cast<uint8_t>(retained_0);
    uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_5), 20));
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    field<volatile uint16_t>(&frame, 38) = static_cast<uint16_t>(value_1);
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x02e3fc, text +0x02e27c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e3fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<1732> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[1728]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e408, text +0x02e288.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e408(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<1892> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[1888]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e43c, text +0x02e2bc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e43c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<2020> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[2016]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e448, text +0x02e2c8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e448(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<1956> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[1952]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02edb8, text +0x02ec38.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02edb8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = context_5 + 24u;
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02f050, text +0x02eed0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02f050(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    context_5 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    return value_1;
}

// File 0x02f398, text +0x02f218.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02f398(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    context_5 = retained_0 + retained_1;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    return value_1;
}

// File 0x02f590, text +0x02f410.
extern "C" void field_ro_prepare_stack_record_at_02f590(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_5 = 0u;
    field<volatile uintptr_t>(&frame, 0) = context_5;
}

// File 0x0301bc, text +0x03003c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0301bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    context_5 = 0u;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 4) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 8) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 12) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    field<volatile uintptr_t>(&frame, 16) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20);
    field<volatile uintptr_t>(&frame, 20) = value_10;
    ScalarPair result = {retained_0, value_10};
    return result;
}

// File 0x030474, text +0x0302f4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_030474(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uint8_t>(&frame, 36) = static_cast<uint8_t>(retained_0);
    uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_5), 28));
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    field<volatile uint16_t>(&frame, 38) = static_cast<uint16_t>(value_1);
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x030c84, text +0x030b04.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_030c84(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uint8_t>(&frame, 36) = static_cast<uint8_t>(retained_0);
    uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_5), 24));
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    field<volatile uint16_t>(&frame, 38) = static_cast<uint16_t>(value_1);
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x03121c, text +0x03109c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03121c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    context_5 = 0u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 4) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 8) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 12) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    field<volatile uintptr_t>(&frame, 16) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20);
    ScalarPair result = {retained_0, value_11};
    return result;
}

// File 0x032060, text +0x031ee0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_032060(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    field<volatile uint8_t>(&frame, 36) = static_cast<uint8_t>(retained_0);
    uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_5), 8));
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    field<volatile uint16_t>(&frame, 38) = static_cast<uint16_t>(value_1);
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x033574, text +0x0333f4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_033574(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 244);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 220);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {retained_0, value_2, value_0, value_1};
    return result;
}

// File 0x0335d4, text +0x033454.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0335d4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    field<volatile uint8_t>(&frame, 52) = static_cast<uint8_t>(retained_0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 220);
    return value_1;
}

// File 0x0336f0, text +0x033570.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0336f0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 244);
    uintptr_t value_1 = context_5 + 12u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x033750, text +0x0335d0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_033750(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    field<volatile uint8_t>(&frame, 92) = static_cast<uint8_t>(retained_0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 220);
    return value_1;
}

// File 0x0337f0, text +0x033670.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0337f0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 244);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarQuad result = {retained_0, value_2, value_0, value_1};
    return result;
}

// File 0x033948, text +0x0337c8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_033948(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x033ae4, text +0x033964.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_033ae4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_1 = context_5;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x033b08, text +0x033988.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_033b08(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    context_5 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x033b18, text +0x033998.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_033b18(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x033b38, text +0x0339b8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_033b38(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    field<volatile uintptr_t>(&frame, 56) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36);
    return value_1;
}

// File 0x033c58, text +0x033ad8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_033c58(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20);
    field<volatile uintptr_t>(&frame, 4) = value_1;
    return value_1;
}

// File 0x0342a4, text +0x034124.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0342a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[136]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0343e4, text +0x034264.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0343e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<172> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[168]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x034490, text +0x034310.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_034490(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = context_5;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03449c, text +0x03431c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03449c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = context_5;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x034758, text +0x0345d8.
extern "C" void field_ro_prepare_stack_record_at_034758(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
}

// File 0x03484c, text +0x0346cc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03484c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<148> frame)
{
    uintptr_t value_0 = retained_0 + 4u;
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x035134, text +0x034fb4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_035134(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x035178, text +0x034ff8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_035178(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0351bc, text +0x03503c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0351bc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03533c, text +0x0351bc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03533c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 40) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x035360, text +0x0351e0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_035360(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 48) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x035390, text +0x035210.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_035390(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 72);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x036648, text +0x0364c8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_036648(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x036790, text +0x036610.
extern "C" uintptr_t field_ro_prepare_stack_record_at_036790(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 2u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 4) = static_cast<uint8_t>(value_0);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    return value_2;
}

// File 0x037300, text +0x037180.
extern "C" void field_ro_prepare_stack_record_at_037300(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
}

// File 0x03a14c, text +0x039fcc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_03a14c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 40) = value_0;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x03a160, text +0x039fe0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03a160(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03a7e4, text +0x03a664.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_03a7e4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    context_5 = 7u;
    uintptr_t value_1 = ~0u;
    uintptr_t value_2 = retained_1;
    field<volatile uintptr_t>(&frame, 4) = retained_1;
    field<volatile uintptr_t>(&frame, 8) = value_1;
    field<volatile uintptr_t>(&frame, 0) = context_5;
    ScalarQuad result = {value_1, retained_1, retained_2, value_2};
    return result;
}

// File 0x03b600, text +0x03b480.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_03b600(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    context_5 = retained_1;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x03be08, text +0x03bc88.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_03be08(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3, StackRecord<44> frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_1;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    field<volatile uintptr_t>(&frame, 20) = value_1;
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    field<volatile uintptr_t>(&frame, 36) = retained_0;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 52);
    uintptr_t value_6 = retained_3;
    uintptr_t value_7 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    ScalarTriple result = {value_5, value_7, value_6};
    return result;
}

// File 0x03c3d0, text +0x03c250.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03c3d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03c53c, text +0x03c3bc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_03c53c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 16);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 20);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = value_6;
    return value_6;
}

// File 0x040ca4, text +0x040b24.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_040ca4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 44);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x040cd4, text +0x040b54.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_040cd4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 48);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x041388, text +0x041208.
extern "C" uintptr_t field_ro_prepare_stack_record_at_041388(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 16);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 20);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = value_5;
    return value_5;
}

// File 0x042678, text +0x0424f8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_042678(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = retained_1;
    uintptr_t value_1 = retained_1;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    uintptr_t value_3 = 0u;
    uintptr_t value_4 = context_5;
    ScalarQuad result = {value_4, value_3, value_1, value_0};
    return result;
}

// File 0x043844, text +0x0436c4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_043844(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = value_0;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_3 = 4u;
    uintptr_t value_4 = 0u;
    uintptr_t value_5 = context_5;
    ScalarQuad result = {value_5, value_4, value_3, value_1};
    return result;
}

// File 0x043ad8, text +0x043958.
extern "C" void field_ro_prepare_stack_record_at_043ad8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    field<volatile uintptr_t>(&frame, 68) = retained_0;
}

// File 0x044140, text +0x043fc0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_044140(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_2 = value_0;
    field<volatile uintptr_t>(&frame, 40) = value_1;
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    ScalarQuad result = {retained_0, value_4, value_2, value_0};
    return result;
}

// File 0x0455c4, text +0x045444.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0455c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = context_5 + 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x04c324, text +0x04c1a4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04c324(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x050ab0, text +0x050930.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_050ab0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x0516d8, text +0x051558.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0516d8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = 255u;
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(value_0);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    field<volatile uintptr_t>(&frame, 0) = context_5;
    uintptr_t value_4 = 4u;
    field<volatile uintptr_t>(&frame, 20) = context_5;
    field<volatile uintptr_t>(&frame, 24) = context_5;
    field<volatile uintptr_t>(&frame, 28) = context_5;
    ScalarTriple result = {retained_0, value_4, value_2};
    return result;
}

// File 0x051e3c, text +0x051cbc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_051e3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<152> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[148]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0525fc, text +0x05247c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0525fc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 180);
    field<volatile uintptr_t>(&frame, 32) = value_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {retained_0, value_2};
    return result;
}

// File 0x052768, text +0x0525e8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_052768(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[116]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x052864, text +0x0526e4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_052864(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    context_5 = retained_0;
    uintptr_t value_1 = retained_0 + 4u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x052a38, text +0x0528b8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_052a38(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 180);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    field<volatile uintptr_t>(&frame, 4) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 176);
    field<volatile uintptr_t>(&frame, 8) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20);
    ScalarTriple result = {value_6, value_1, value_2};
    return result;
}

// File 0x052bd0, text +0x052a50.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_052bd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x052e78, text +0x052cf8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_052e78(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_5 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_1;
}

// File 0x053004, text +0x052e84.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_053004(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 180);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    field<volatile uintptr_t>(&frame, 4) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 176);
    ScalarTriple result = {value_4, value_1, value_2};
    return result;
}

// File 0x053128, text +0x052fa8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_053128(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x053384, text +0x053204.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_053384(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 176);
    uintptr_t value_2 = 36u;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x053d0c, text +0x053b8c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_053d0c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_1;
}

// File 0x054d20, text +0x054ba0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_054d20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[92]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x055118, text +0x054f98.
extern "C" uintptr_t field_ro_prepare_stack_record_at_055118(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    uintptr_t value_0 = 2u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 4) = static_cast<uint8_t>(value_0);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[92]);
    return value_2;
}

// File 0x0571a0, text +0x057020.
extern "C" void field_ro_prepare_stack_record_at_0571a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<220> frame)
{
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[216]);
}

// File 0x058580, text +0x058400.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_058580(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x059d28, text +0x059ba8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_059d28(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = 0u;
    ScalarQuad result = {retained_0, value_2, value_0, value_1};
    return result;
}

// File 0x05a144, text +0x059fc4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05a144(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = retained_1;
    field<volatile uintptr_t>(&frame, 32) = context_5;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x05a184, text +0x05a004.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05a184(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = retained_1;
    field<volatile uintptr_t>(&frame, 28) = context_5;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x05a900, text +0x05a780.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05a900(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[76]);
    uintptr_t value_1 = context_5 + 28u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x05a910, text +0x05a790.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05a910(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<196> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    uintptr_t value_1 = context_5 + 16u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x05b75c, text +0x05b5dc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05b75c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 64);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 68);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 72);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 76);
    return value_6;
}

// File 0x05bbc0, text +0x05ba40.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05bbc0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_5 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x05bbd4, text +0x05ba54.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05bbd4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36);
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x05c924, text +0x05c7a4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05c924(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    context_5 = retained_2;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_1;
}

// File 0x05d4c8, text +0x05d348.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05d4c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    field<volatile uintptr_t>(&frame, 60) = retained_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 64) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    uintptr_t value_5 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    field<volatile uintptr_t>(&frame, 68) = value_4;
    ScalarTriple result = {value_4, value_5, value_0};
    return result;
}

// File 0x05d874, text +0x05d6f4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05d874(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    context_5 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    return value_1;
}

// File 0x05e938, text +0x05e7b8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05e938(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 40);
    field<volatile uintptr_t>(&frame, 4) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 44);
    field<volatile uintptr_t>(&frame, 8) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_6), 0);
    uintptr_t value_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_7), 28);
    uintptr_t value_9 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_6, value_9, value_8};
    return result;
}

// File 0x05f430, text +0x05f2b0.
extern "C" void field_ro_prepare_stack_record_at_05f430(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
}

// File 0x05f484, text +0x05f304.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05f484(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    field<volatile uintptr_t>(&frame, 40) = retained_0;
    uintptr_t value_1 = 0u;
    field<volatile uintptr_t>(&frame, 4) = value_1;
    field<volatile uintptr_t>(&frame, 0) = context_5;
    field<volatile uintptr_t>(&frame, 8) = value_1;
    field<volatile uintptr_t>(&frame, 12) = value_1;
    return value_1;
}

// File 0x05f960, text +0x05f7e0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05f960(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    field<volatile uintptr_t>(&frame, 72) = retained_0;
    field<volatile uintptr_t>(&frame, 76) = retained_0;
    field<volatile uintptr_t>(&frame, 80) = retained_0;
    field<volatile uintptr_t>(&frame, 84) = retained_0;
    field<volatile uintptr_t>(&frame, 88) = retained_0;
    field<volatile uintptr_t>(&frame, 92) = retained_0;
    field<volatile uintptr_t>(&frame, 96) = retained_0;
    field<volatile uintptr_t>(&frame, 100) = retained_0;
    field<volatile uintptr_t>(&frame, 104) = retained_0;
    uintptr_t value_9 = context_5;
    return value_9;
}

// File 0x060de0, text +0x060c60.
extern "C" uintptr_t field_ro_prepare_stack_record_at_060de0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = 248u;
    field<volatile uintptr_t>(&frame, 16) = retained_1;
    field<volatile uintptr_t>(&frame, 28) = context_5;
    return value_0;
}

// File 0x060e70, text +0x060cf0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_060e70(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = 249u;
    field<volatile uintptr_t>(&frame, 16) = retained_1;
    field<volatile uintptr_t>(&frame, 28) = context_5;
    return value_0;
}

// File 0x061cf4, text +0x061b74.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_061cf4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 896);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x061d50, text +0x061bd0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_061d50(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 904);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x062afc, text +0x06297c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_062afc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x063c00, text +0x063a80.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_063c00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 876);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_1, value_2, value_0};
    return result;
}

// File 0x064e20, text +0x064ca0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_064e20(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    uintptr_t value_1 = context_5;
    field<volatile uintptr_t>(&frame, 20) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 24) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_6 = 0u;
    uintptr_t value_7 = value_6;
    field<volatile uintptr_t>(&frame, 28) = value_5;
    uintptr_t value_9 = 1u;
    field<volatile uintptr_t>(&frame, 4) = value_9;
    field<volatile uintptr_t>(&frame, 0) = value_6;
    ScalarQuad result = {value_9, value_6, value_1, value_7};
    return result;
}

// File 0x0655a4, text +0x065424.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0655a4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 108);
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(value_0);
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x06601c, text +0x065e9c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06601c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 252);
    uintptr_t value_1 = 31u;
    field<volatile uintptr_t>(&frame, 0) = value_1;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x067a94, text +0x067914.
extern "C" uintptr_t field_ro_prepare_stack_record_at_067a94(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    context_5 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    return value_1;
}

// File 0x067cfc, text +0x067b7c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_067cfc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x067d30, text +0x067bb0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_067d30(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 108);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(context_5);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x068750, text +0x0685d0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_068750(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0694d0, text +0x069350.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0694d0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28);
    return value_1;
}

// File 0x06b0a0, text +0x06af20.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06b0a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 4);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = value_5;
    ScalarPair result = {value_5, value_1};
    return result;
}

// File 0x06baec, text +0x06b96c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06baec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 32) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 36) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 40) = value_6;
    uintptr_t value_8 = 1u;
    field<volatile uint8_t>(&frame, 44) = static_cast<uint8_t>(value_8);
    ScalarPair result = {value_8, value_0};
    return result;
}

// File 0x06bbdc, text +0x06ba5c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06bbdc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 32) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 36) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 40) = value_5;
    return value_5;
}

// File 0x06bc8c, text +0x06bb0c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06bc8c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    field<volatile uintptr_t>(&frame, 80) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 84) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 88) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 92) = value_5;
    return value_5;
}

// File 0x06bd24, text +0x06bba4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06bd24(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 32) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 36) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uint8_t>(&frame, 44) = static_cast<uint8_t>(retained_1);
    field<volatile uintptr_t>(&frame, 40) = value_5;
    return value_5;
}

// File 0x06bedc, text +0x06bd5c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06bedc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 28) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 32) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 36) = value_5;
    return value_5;
}

// File 0x06c158, text +0x06bfd8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06c158(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 24) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 28) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 32) = value_5;
    return value_5;
}

// File 0x06c698, text +0x06c518.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06c698(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 20) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 24) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 28) = value_6;
    uintptr_t value_8 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarPair result = {value_8, value_0};
    return result;
}

// File 0x06c830, text +0x06c6b0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06c830(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 20) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 24) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 28) = value_5;
    return value_5;
}

// File 0x06c980, text +0x06c800.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06c980(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 28) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 32) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 36) = value_5;
    uintptr_t value_7 = 1u;
    ScalarPair result = {retained_0, value_7};
    return result;
}

// File 0x06ca44, text +0x06c8c4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06ca44(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 28) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 32) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 36) = value_5;
    uintptr_t value_7 = 1u;
    ScalarPair result = {retained_0, value_7};
    return result;
}

// File 0x06cc24, text +0x06caa4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06cc24(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 28) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 32) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 36) = value_5;
    ScalarPair result = {retained_0, value_5};
    return result;
}

// File 0x06ce18, text +0x06cc98.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_06ce18(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 20) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 24) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 28) = value_6;
    ScalarTriple result = {value_6, retained_1, value_0};
    return result;
}

// File 0x06cf48, text +0x06cdc8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_06cf48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 24) = retained_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 28) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 32) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 36) = value_6;
    ScalarTriple result = {value_6, retained_1, value_0};
    return result;
}

// File 0x06d2ac, text +0x06d12c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06d2ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x06d2e0, text +0x06d160.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06d2e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x06fb5c, text +0x06f9dc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06fb5c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    uintptr_t value_1 = context_5;
    return value_1;
}

// File 0x06ffb0, text +0x06fe30.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06ffb0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = retained_0 + 32u;
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    return value_0;
}

// File 0x07136c, text +0x0711ec.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07136c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0714b0, text +0x071330.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0714b0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = context_5;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x071d0c, text +0x071b8c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_071d0c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    context_5 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 4);
    return value_1;
}

// File 0x072a74, text +0x0728f4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_072a74(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<296> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_1 = 0u;
    field<volatile uintptr_t>(&frame, 76) = value_1;
    field<volatile uint8_t>(&frame, 84) = static_cast<uint8_t>(value_1);
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 292);
    uintptr_t value_5 = reinterpret_cast<uintptr_t>(&frame.bytes[68]);
    field<volatile uintptr_t>(&frame, 80) = context_5;
    ScalarPair result = {value_4, value_5};
    return result;
}

// File 0x074a7c, text +0x0748fc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_074a7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 28);
    uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_5), 57));
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x074aac, text +0x07492c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_074aac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    field<volatile uint8_t>(&frame, 32) = static_cast<uint8_t>(retained_0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 24) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 12) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 16) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 20) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    field<volatile uintptr_t>(&frame, 0) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
    return value_11;
}

// File 0x074adc, text +0x07495c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_074adc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20);
    field<volatile uintptr_t>(&frame, 8) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 48);
    field<volatile uintptr_t>(&frame, 36) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 52);
    field<volatile uintptr_t>(&frame, 40) = value_5;
    return value_5;
}

// File 0x075528, text +0x0753a8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_075528(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<428> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[424]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[416]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 4);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = value_8;
    ScalarTriple result = {value_8, value_2, value_1};
    return result;
}

// File 0x075598, text +0x075418.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_075598(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<420> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[416]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 4);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = value_7;
    ScalarTriple result = {value_7, retained_1, value_1};
    return result;
}

// File 0x07562c, text +0x0754ac.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07562c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<420> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[416]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 4);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = value_7;
    ScalarPair result = {value_7, value_1};
    return result;
}

// File 0x07569c, text +0x07551c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_07569c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<420> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[416]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[416]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 4);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = value_8;
    ScalarTriple result = {value_8, value_2, value_1};
    return result;
}

// File 0x075730, text +0x0755b0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_075730(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = value_0;
    return value_0;
}

// File 0x075800, text +0x075680.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_075800(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 20);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 24);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 28);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 32);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 36);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20) = value_10;
    ScalarPair result = {value_6, value_10};
    return result;
}

// File 0x075830, text +0x0756b0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_075830(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 40);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 44);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 48);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 52);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 56);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 40) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 60);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 44) = value_10;
    ScalarPair result = {value_10, value_2};
    return result;
}

// File 0x075924, text +0x0757a4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_075924(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 20);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 24);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 28);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 32);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 36);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20) = value_10;
    ScalarPair result = {retained_0, value_10};
    return result;
}

// File 0x075954, text +0x0757d4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_075954(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 40);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 44);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 48);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 52);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 56);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 40) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 60);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 44) = value_10;
    ScalarPair result = {retained_0, value_10};
    return result;
}

// File 0x0759e0, text +0x075860.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0759e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3, StackRecord<384> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = retained_3;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 364);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 368);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 372);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 376);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(&frame, 380);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_9};
    return result;
}

// File 0x076b90, text +0x076a10.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_076b90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<88> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[84]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x077980, text +0x077800.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_077980(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 36);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    field<volatile uintptr_t>(&frame, 4) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 40);
    uintptr_t value_5 = 34u;
    field<volatile uintptr_t>(&frame, 8) = value_4;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 44);
    field<volatile uintptr_t>(&frame, 12) = value_7;
    uintptr_t value_9 = 4u;
    field<volatile uintptr_t>(&frame, 0) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20);
    ScalarQuad result = {value_11, value_5, value_2, value_1};
    return result;
}

// File 0x077a24, text +0x0778a4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_077a24(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    context_5 = retained_0;
    uintptr_t value_2 = 1u;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarTriple result = {value_3, value_0, value_2};
    return result;
}

// File 0x077a38, text +0x0778b8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_077a38(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x078424, text +0x0782a4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_078424(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 28);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    field<volatile uintptr_t>(&frame, 16) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 32);
    uintptr_t value_5 = 49u;
    field<volatile uintptr_t>(&frame, 20) = value_4;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 36);
    field<volatile uintptr_t>(&frame, 24) = value_7;
    uintptr_t value_9 = 4u;
    field<volatile uintptr_t>(&frame, 0) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20);
    ScalarQuad result = {value_11, value_5, value_2, value_1};
    return result;
}

// File 0x07884c, text +0x0786cc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_07884c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x078bd0, text +0x078a50.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_078bd0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    context_5 = retained_0;
    uintptr_t value_2 = 1u;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarTriple result = {value_3, value_0, value_2};
    return result;
}

// File 0x078be4, text +0x078a64.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_078be4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x07960c, text +0x07948c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07960c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    context_5 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    return value_1;
}

// File 0x079654, text +0x0794d4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_079654(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    field<volatile uintptr_t>(&frame, 4) = value_0;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = context_5;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07afa0, text +0x07ae20.
extern "C" void field_ro_prepare_stack_record_at_07afa0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    field<volatile uintptr_t>(&frame, 12) = context_5;
}

// File 0x07b640, text +0x07b4c0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07b640(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = context_5 + 424u;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 28);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x07b658, text +0x07b4d8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07b658(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 28);
    uintptr_t value_1 = context_5;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x07b670, text +0x07b4f0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_07b670(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = context_5;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x07b680, text +0x07b500.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_07b680(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = 1u;
    uintptr_t value_3 = context_5;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x07c3e0, text +0x07c260.
extern "C" void field_ro_prepare_stack_record_at_07c3e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    context_5 = field<const volatile uintptr_t>(&frame, 44);
}

// File 0x07c70c, text +0x07c58c.
extern "C" void field_ro_prepare_stack_record_at_07c70c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_5;
    field<volatile uintptr_t>(&frame, 12) = context_5;
    field<volatile uintptr_t>(&frame, 16) = context_5;
}

// File 0x07c7cc, text +0x07c64c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07c7cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = ~0u;
    field<volatile uintptr_t>(&frame, 4) = context_5;
    field<volatile uint16_t>(&frame, 8) = static_cast<uint16_t>(value_0);
    field<volatile uintptr_t>(&frame, 12) = context_5;
    return value_0;
}

// File 0x07caec, text +0x07c96c.
extern "C" void field_ro_prepare_stack_record_at_07caec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    context_5 = field<const volatile uintptr_t>(&frame, 52);
}

// File 0x07cbc8, text +0x07ca48.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07cbc8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    context_5 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    return value_1;
}

// File 0x07cc24, text +0x07caa4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07cc24(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    context_5 = context_5 + 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    return value_1;
}

// File 0x07cf20, text +0x07cda0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07cf20(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    uintptr_t value_1 = context_5;
    return value_1;
}

// File 0x07d328, text +0x07d1a8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07d328(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 204);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    return value_2;
}

// File 0x07d698, text +0x07d518.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07d698(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 100);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x07d6bc, text +0x07d53c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07d6bc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 140) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07d6dc, text +0x07d55c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_07d6dc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 4096u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 152) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_3 = context_5 + 92u;
    uintptr_t value_4 = 2048u;
    ScalarQuad result = {retained_0, value_3, retained_2, value_4};
    return result;
}

// File 0x07de2c, text +0x07dcac.
extern "C" void field_ro_prepare_stack_record_at_07de2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uint8_t>(&frame, 21) = static_cast<uint8_t>(context_5);
}

// File 0x07fdd8, text +0x07fc58.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07fdd8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x080350, text +0x0801d0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_080350(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 924);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x081c74, text +0x081af4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_081c74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<172> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = context_5 + 12u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[168]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x082164, text +0x081fe4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_082164(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 1184);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    field<volatile uintptr_t>(&frame, 0) = value_1;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x08393c, text +0x0837bc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_08393c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = retained_0;
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    uintptr_t value_3 = 4096u;
    uintptr_t value_4 = ~1u;
    uintptr_t value_5 = context_5;
    ScalarQuad result = {value_5, value_4, value_3, value_0};
    return result;
}

// File 0x0855bc, text +0x08543c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0855bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord<80> frame)
{
    context_5 = retained_3;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[76]);
    return value_1;
}

// File 0x086c84, text +0x086b04.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_086c84(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3, StackRecord<16> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_3;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    field<volatile uintptr_t>(&frame, 4) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 8) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 12) = value_5;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_5};
    return result;
}

// File 0x086ccc, text +0x086b4c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_086ccc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_2 = 0u;
    field<volatile uintptr_t>(&frame, 64) = value_1;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    field<volatile uintptr_t>(&frame, 68) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    field<volatile uintptr_t>(&frame, 72) = value_6;
    ScalarQuad result = {retained_0, value_6, value_2, value_0};
    return result;
}

// File 0x087044, text +0x086ec4.
extern "C" void field_ro_prepare_stack_record_at_087044(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
}

// File 0x087fd0, text +0x087e50.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_087fd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 212);
    uintptr_t value_1 = value_0 + 164u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x0885cc, text +0x08844c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0885cc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<432> frame)
{
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[420]);
    field<volatile uintptr_t>(&frame, 428) = retained_0;
    field<volatile uintptr_t>(&frame, 416) = retained_2;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[416]);
    return value_3;
}

// File 0x088934, text +0x0887b4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_088934(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    uintptr_t value_1 = 68u;
    uintptr_t value_2 = value_0 & 16u;
    uintptr_t value_3 = context_5;
    field<volatile uintptr_t>(&frame, 0) = value_2;
    ScalarTriple result = {value_3, value_1, value_2};
    return result;
}

// File 0x088e30, text +0x088cb0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_088e30(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<468> frame)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 248);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[464]);
    return value_1;
}

// File 0x089014, text +0x088e94.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_089014(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_1 = context_5;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0896f4, text +0x089574.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0896f4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 31u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_3 = 0u;
    ScalarQuad result = {value_2, retained_1, retained_2, value_3};
    return result;
}

// File 0x089998, text +0x089818.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_089998(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<124> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 80);
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[120]);
    field<volatile uintptr_t>(&frame, 108) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 84);
    field<volatile uintptr_t>(&frame, 112) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 88);
    field<volatile uintptr_t>(&frame, 116) = value_5;
    uintptr_t value_7 = retained_0 + 92u;
    ScalarPair result = {retained_0, value_7};
    return result;
}

// File 0x089ab8, text +0x089938.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_089ab8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 80);
    field<volatile uintptr_t>(&frame, 0) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 84);
    field<volatile uintptr_t>(&frame, 4) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 88);
    field<volatile uintptr_t>(&frame, 8) = value_5;
    uintptr_t value_7 = retained_0 + 92u;
    ScalarPair result = {retained_0, value_7};
    return result;
}

// File 0x089f68, text +0x089de8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_089f68(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 248);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_3 = context_5;
    ScalarPair result = {value_2, value_3};
    return result;
}

// File 0x08b670, text +0x08b4f0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_08b670(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 248);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x08bc68, text +0x08bae8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_08bc68(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    context_5 = field<const volatile uintptr_t>(&frame, 16);
    uintptr_t value_1 = 31u;
    uintptr_t value_2 = 0u;
    ScalarQuad result = {retained_0, retained_1, value_2, value_1};
    return result;
}

// File 0x08d058, text +0x08ced8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_08d058(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    field<volatile uintptr_t>(&frame, 52) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 948);
    field<volatile uintptr_t>(&frame, 56) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 952);
    field<volatile uintptr_t>(&frame, 60) = value_3;
    return value_3;
}

// File 0x08deec, text +0x08dd6c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_08deec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    field<volatile uintptr_t>(&frame, 12) = retained_1;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 16) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    uintptr_t value_5 = context_5;
    field<volatile uintptr_t>(&frame, 20) = value_4;
    ScalarTriple result = {value_4, value_5, value_0};
    return result;
}

// File 0x0922a8, text +0x092128.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0922a8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}
#endif
