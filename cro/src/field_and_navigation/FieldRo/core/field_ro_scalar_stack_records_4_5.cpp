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
__global_reg(2) uintptr_t context_5;

// File 0x005530, text +0x0053b0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_005530(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 524) = context_5;
    return value_0;
}

// File 0x00c24c, text +0x00c0cc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00c24c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = context_5 + 8u;
    field<volatile uintptr_t>(&frame, 16) = value_0;
    field<volatile uintptr_t>(&frame, 28) = context_4;
    return value_0;
}

// File 0x00e834, text +0x00e6b4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00e834(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    field<volatile uintptr_t>(&frame, 16) = value_1;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 12);
    uintptr_t value_5 = context_4;
    ScalarTriple result = {value_5, value_4, value_0};
    return result;
}

// File 0x012534, text +0x0123b4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_012534(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = context_4;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x012a94, text +0x012914.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_012a94(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<300> frame)
{
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[296]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[96]);
    uintptr_t value_3 = 3u;
    uintptr_t value_4 = 16u;
    ScalarQuad result = {value_1, retained_1, value_4, value_3};
    return result;
}

// File 0x015178, text +0x014ff8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_015178(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_2 = context_5;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 8);
    uintptr_t value_4 = context_4;
    ScalarTriple result = {value_4, value_2, value_3};
    return result;
}

// File 0x015198, text +0x015018.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_015198(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 16);
    uintptr_t value_3 = context_4;
    ScalarTriple result = {value_3, value_1, value_2};
    return result;
}

// File 0x0151c8, text +0x015048.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0151c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = context_5;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 8);
    uintptr_t value_4 = context_4;
    ScalarTriple result = {value_4, value_2, value_3};
    return result;
}

// File 0x0151e8, text +0x015068.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0151e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 16);
    uintptr_t value_3 = context_4;
    ScalarTriple result = {value_3, value_1, value_2};
    return result;
}

// File 0x016a44, text +0x0168c4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_016a44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_5 + 452u;
    field<volatile uintptr_t>(&frame, 0) = context_4;
    return value_0;
}

// File 0x017fa4, text +0x017e24.
extern "C" void field_ro_prepare_stack_record_at_017fa4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    context_5 = field<const volatile uintptr_t>(&frame, 16);
    context_4 = 0u;
}

// File 0x01a614, text +0x01a494.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01a614(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 31u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_4), 184));
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
    ScalarQuad result = {value_2, retained_1, retained_2, value_3};
    return result;
}

// File 0x01bb54, text +0x01b9d4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01bb54(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<104> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 100);
    uintptr_t value_1 = context_4 + 48u;
    context_5 = context_5 + 1u;
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x01cb1c, text +0x01c99c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_01cb1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_5 & 255u;
    uintptr_t value_1 = context_4;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x01e470, text +0x01e2f0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01e470(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(&frame, 4) = context_4;
    field<volatile uintptr_t>(&frame, 0) = context_5;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01f914, text +0x01f794.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01f914(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_4;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = context_5;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = context_5;
    return value_2;
}

// File 0x021c00, text +0x021a80.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_021c00(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<16> frame)
{
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(context_4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 108);
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    field<volatile uintptr_t>(&frame, 4) = retained_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20);
    uintptr_t value_5 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_4), 232);
    field<volatile uintptr_t>(&frame, 12) = value_6;
    ScalarTriple result = {value_1, value_6, value_5};
    return result;
}

// File 0x025cf8, text +0x025b78.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_025cf8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_2 = context_4;
    uintptr_t value_3 = context_5;
    ScalarTriple result = {value_3, value_2, value_1};
    return result;
}

// File 0x025d14, text +0x025b94.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_025d14(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = context_4;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 16);
    uintptr_t value_3 = context_5;
    ScalarTriple result = {value_3, value_1, value_2};
    return result;
}

// File 0x02cf58, text +0x02cdd8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02cf58(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_5 + 196u;
    field<volatile uintptr_t>(&frame, 0) = context_4;
    return value_0;
}

// File 0x02d11c, text +0x02cf9c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02d11c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = context_4 + 140u;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x02d434, text +0x02d2b4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02d434(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = retained_0 + 4096u;
    uintptr_t value_1 = value_0 + 1424u;
    field<volatile uintptr_t>(&frame, 8) = value_1;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32);
    uintptr_t value_4 = context_5;
    return value_4;
}

// File 0x02e648, text +0x02e4c8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02e648(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<2272> frame)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 2268);
    return value_1;
}

// File 0x02f10c, text +0x02ef8c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02f10c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    uintptr_t value_1 = context_5;
    return value_1;
}

// File 0x030e9c, text +0x030d1c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_030e9c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 916);
    uintptr_t value_1 = context_4 + 204u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarQuad result = {value_1, retained_1, value_2, value_0};
    return result;
}

// File 0x030fcc, text +0x030e4c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_030fcc(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_1 = 3u;
    uintptr_t value_2 = 16u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8) = context_5;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x031098, text +0x030f18.
extern "C" uintptr_t field_ro_prepare_stack_record_at_031098(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    context_5 = context_4 + 168u;
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 20);
    field<volatile uintptr_t>(&frame, 8) = value_2;
    uintptr_t value_4 = 0u;
    return value_4;
}

// File 0x031d04, text +0x031b84.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_031d04(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_2 = context_4;
    uintptr_t value_3 = context_5;
    ScalarTriple result = {value_3, value_2, value_1};
    return result;
}

// File 0x031d20, text +0x031ba0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_031d20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 40);
    uintptr_t value_1 = context_4;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 16);
    uintptr_t value_3 = context_5;
    ScalarTriple result = {value_3, value_1, value_2};
    return result;
}

// File 0x031e08, text +0x031c88.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_031e08(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 80);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 40);
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 48);
    ScalarTriple result = {value_2, value_4, value_3};
    return result;
}

// File 0x033e94, text +0x033d14.
extern "C" void field_ro_prepare_stack_record_at_033e94(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    context_5 = field<const volatile uintptr_t>(&frame, 8);
    context_4 = retained_0 + 48u;
}

// File 0x03656c, text +0x0363ec.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03656c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = context_4 + 24u;
    field<volatile uintptr_t>(&frame, 40) = context_5;
    field<volatile uint8_t>(&frame, 44) = static_cast<uint8_t>(context_5);
    field<volatile uintptr_t>(&frame, 48) = context_5;
    field<volatile uintptr_t>(&frame, 52) = context_5;
    field<volatile uintptr_t>(&frame, 56) = context_5;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03b9bc, text +0x03b83c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_03b9bc(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_2 = 1792u;
    uintptr_t value_3 = context_4 + 16u;
    uintptr_t value_4 = value_1;
    ScalarQuad result = {value_3, value_1, value_4, value_2};
    return result;
}

// File 0x03bdbc, text +0x03bc3c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_03bdbc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 52) = retained_0;
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_2 = retained_1 + 16u;
    uintptr_t value_3 = 1u;
    ScalarTriple result = {value_3, retained_1, value_2};
    return result;
}

// File 0x03c52c, text +0x03c3ac.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_03c52c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3, StackRecord<12> frame)
{
    context_5 = context_4 + 52u;
    uintptr_t value_1 = retained_3;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarTriple result = {value_2, retained_1, value_1};
    return result;
}

// File 0x03d0ec, text +0x03cf6c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_03d0ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_5 = retained_1;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    context_4 = retained_0;
    uintptr_t value_3 = 0u;
    uintptr_t value_4 = 33u;
    uintptr_t value_5 = retained_0 + 44u;
    ScalarQuad result = {retained_0, value_5, value_4, value_3};
    return result;
}

// File 0x03d3ec, text +0x03d26c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_03d3ec(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_2 = 3584u;
    uintptr_t value_3 = context_4 + 16u;
    uintptr_t value_4 = value_1;
    ScalarQuad result = {value_3, value_1, value_4, value_2};
    return result;
}

// File 0x03de88, text +0x03dd08.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_03de88(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_2 = 8u;
    uintptr_t value_3 = context_4;
    field<volatile uintptr_t>(&frame, 0) = context_5;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x03deb0, text +0x03dd30.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_03deb0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_2 = 28u;
    uintptr_t value_3 = context_4;
    field<volatile uintptr_t>(&frame, 0) = context_5;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x040cbc, text +0x040b3c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_040cbc(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    ScalarQuad result = {value_0, retained_1, value_3, value_2};
    return result;
}

// File 0x041370, text +0x0411f0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_041370(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3, StackRecord<12> frame)
{
    context_5 = context_4 + 80u;
    uintptr_t value_1 = retained_3;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarTriple result = {value_2, retained_1, value_1};
    return result;
}

// File 0x04201c, text +0x041e9c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_04201c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 244);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 232);
    uintptr_t value_5 = context_4 + 16u;
    ScalarQuad result = {value_5, value_4, value_3, value_2};
    return result;
}

// File 0x04248c, text +0x04230c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_04248c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_2 = 12288u;
    uintptr_t value_3 = context_4 + 16u;
    uintptr_t value_4 = value_1;
    ScalarQuad result = {value_3, value_1, value_4, value_2};
    return result;
}

// File 0x0440e4, text +0x043f64.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0440e4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_2 = 24576u;
    uintptr_t value_3 = context_4 + 16u;
    uintptr_t value_4 = value_1;
    ScalarQuad result = {value_3, value_1, value_4, value_2};
    return result;
}

// File 0x045fe4, text +0x045e64.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_045fe4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_2 = context_4 + 20u;
    uintptr_t value_3 = value_1;
    ScalarTriple result = {value_2, value_1, value_3};
    return result;
}

// File 0x046304, text +0x046184.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_046304(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 240);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 232);
    uintptr_t value_5 = context_4 + 16u;
    ScalarQuad result = {value_5, value_4, value_3, value_2};
    return result;
}

// File 0x0541cc, text +0x05404c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0541cc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    context_4 = retained_0;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = ~0u;
    uintptr_t value_3 = value_1;
    field<volatile uintptr_t>(&frame, 4) = value_1;
    field<volatile uintptr_t>(&frame, 8) = value_2;
    field<volatile uintptr_t>(&frame, 0) = context_5;
    ScalarQuad result = {value_2, value_1, retained_2, value_3};
    return result;
}

// File 0x054df4, text +0x054c74.
extern "C" uintptr_t field_ro_prepare_stack_record_at_054df4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32) = context_4;
    return value_0;
}

// File 0x054fd4, text +0x054e54.
extern "C" uintptr_t field_ro_prepare_stack_record_at_054fd4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36) = context_4;
    return value_0;
}

// File 0x056618, text +0x056498.
extern "C" void field_ro_prepare_stack_record_at_056618(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 100) = context_5;
    field<volatile uintptr_t>(&frame, 0) = context_5;
}

// File 0x05a878, text +0x05a6f8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05a878(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<208> frame)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 40);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 40);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[204]);
    uintptr_t value_3 = context_4 + 28u;
    ScalarTriple result = {value_2, retained_1, value_3};
    return result;
}

// File 0x05b614, text +0x05b494.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05b614(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 64);
    uintptr_t value_1 = context_4 + 140u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 68);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 72);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 76);
    ScalarTriple result = {value_7, retained_1, value_1};
    return result;
}

// File 0x05ccd4, text +0x05cb54.
extern "C" void field_ro_prepare_stack_record_at_05ccd4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    context_4 = field<const volatile uintptr_t>(&frame, 44);
    context_5 = field<const volatile uintptr_t>(&frame, 40);
}

// File 0x05d930, text +0x05d7b0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05d930(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = context_5;
    return value_1;
}

// File 0x061360, text +0x0611e0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_061360(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord<20> frame)
{
    context_5 = retained_3;
    context_4 = field<const volatile uintptr_t>(&frame, 16);
    uintptr_t value_2 = retained_3;
    return value_2;
}

// File 0x0613c4, text +0x061244.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0613c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_5 = retained_0;
    uintptr_t value_1 = retained_1 + 32u;
    context_4 = retained_1;
    field<volatile uintptr_t>(&frame, 0) = value_1;
    return value_1;
}

// File 0x0614c8, text +0x061348.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0614c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_3 = context_4;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x061b94, text +0x061a14.
extern "C" uintptr_t field_ro_prepare_stack_record_at_061b94(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    context_4 = retained_0;
    context_5 = retained_1;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    return value_2;
}

// File 0x064e10, text +0x064c90.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_064e10(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32);
    uintptr_t value_2 = context_4;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x065fe4, text +0x065e64.
extern "C" uintptr_t field_ro_prepare_stack_record_at_065fe4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 924) = retained_0;
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 248);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    return value_2;
}

// File 0x0686f4, text +0x068574.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0686f4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_4 = retained_0;
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x068740, text +0x0685c0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_068740(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    context_5 = retained_0;
    context_4 = retained_1;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    return value_2;
}

// File 0x068790, text +0x068610.
extern "C" uintptr_t field_ro_prepare_stack_record_at_068790(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    context_4 = context_5;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    return value_1;
}

// File 0x0687c4, text +0x068644.
extern "C" void field_ro_prepare_stack_record_at_0687c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    context_5 = retained_0 + 4u;
    context_4 = field<const volatile uintptr_t>(&frame, 20);
}

// File 0x068f1c, text +0x068d9c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_068f1c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    context_5 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32);
    uintptr_t value_2 = context_4;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x06a3cc, text +0x06a24c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06a3cc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<124> frame)
{
    field<volatile uintptr_t>(&frame, 96) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 112);
    context_4 = 1u;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 108);
    field<volatile uintptr_t>(&frame, 120) = value_3;
    return value_3;
}

// File 0x06b064, text +0x06aee4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_06b064(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_5 = context_4 + 32u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_2, retained_1, value_1};
    return result;
}

// File 0x06b094, text +0x06af14.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06b094(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_5 = context_4 + 44u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_1;
}

// File 0x06de20, text +0x06dca0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06de20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    context_4 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_1 = context_5;
    return value_1;
}

// File 0x071624, text +0x0714a4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_071624(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    context_5 = field<const volatile uintptr_t>(&frame, 32);
    uintptr_t value_2 = context_4;
    ScalarPair result = {retained_0, value_2};
    return result;
}

// File 0x071658, text +0x0714d8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_071658(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = retained_0;
    field<volatile uintptr_t>(&frame, 4) = retained_1;
    uintptr_t value_2 = context_5;
    uintptr_t value_3 = context_4;
    ScalarQuad result = {retained_0, value_3, value_0, value_2};
    return result;
}

// File 0x087910, text +0x087790.
extern "C" void field_ro_prepare_stack_record_at_087910(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 504);
    context_4 = field<const volatile uintptr_t>(&frame, 12);
}

// File 0x08bd38, text +0x08bbb8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08bd38(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 56);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 220);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_3 = context_5;
    ScalarPair result = {value_2, value_3};
    return result;
}
#endif
