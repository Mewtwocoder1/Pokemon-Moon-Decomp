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

// File 0x0024d0, text +0x002350.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0024d0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x002780, text +0x002600.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_002780(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x002804, text +0x002684.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_002804(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x002818, text +0x002698.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_002818(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x002830, text +0x0026b0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_002830(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[68]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0028a4, text +0x002724.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0028a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[68]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x002ff0, text +0x002e70.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_002ff0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00301c, text +0x002e9c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00301c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x003068, text +0x002ee8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_003068(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x003074, text +0x002ef4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_003074(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0030f0, text +0x002f70.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0030f0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0030f8, text +0x002f78.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0030f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    return value_0;
}

// File 0x003134, text +0x002fb4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_003134(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_0;
}

// File 0x003150, text +0x002fd0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_003150(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    return value_0;
}

// File 0x003228, text +0x0030a8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_003228(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x003238, text +0x0030b8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_003238(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = retained_0 + 32u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x003270, text +0x0030f0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_003270(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    return value_0;
}

// File 0x003314, text +0x003194.
extern "C" uintptr_t field_ro_prepare_stack_record_at_003314(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<180> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 176);
    return value_0;
}

// File 0x003340, text +0x0031c0.
extern "C" void field_ro_prepare_stack_record_at_003340(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    field<volatile uintptr_t>(&frame, 56) = retained_0;
}

// File 0x003388, text +0x003208.
extern "C" uintptr_t field_ro_prepare_stack_record_at_003388(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 36);
    return value_0;
}

// File 0x0033d0, text +0x003250.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0033d0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x003410, text +0x003290.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_003410(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<100> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[96]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x003430, text +0x0032b0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_003430(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[76]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00345c, text +0x0032dc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00345c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0034b4, text +0x003334.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0034b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    return value_0;
}

// File 0x003508, text +0x003388.
extern "C" uintptr_t field_ro_prepare_stack_record_at_003508(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    return value_0;
}

// File 0x00359c, text +0x00341c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00359c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<184> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 180);
    return value_0;
}

// File 0x00364c, text +0x0034cc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00364c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<100> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[96]);
    return value_0;
}

// File 0x00371c, text +0x00359c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00371c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    return value_0;
}

// File 0x003730, text +0x0035b0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_003730(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[116]);
    return value_0;
}

// File 0x003a18, text +0x003898.
extern "C" void field_ro_prepare_stack_record_at_003a18(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
}

// File 0x003a20, text +0x0038a0.
extern "C" void field_ro_prepare_stack_record_at_003a20(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_0;
}

// File 0x003a28, text +0x0038a8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_003a28(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    return value_1;
}

// File 0x003a74, text +0x0038f4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_003a74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 28);
    return value_0;
}

// File 0x003a7c, text +0x0038fc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_003a7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 32);
    return value_0;
}

// File 0x003aac, text +0x00392c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_003aac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x003b0c, text +0x00398c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_003b0c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x003b18, text +0x003998.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_003b18(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x003b28, text +0x0039a8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_003b28(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x003b50, text +0x0039d0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_003b50(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[76]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x003b68, text +0x0039e8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_003b68(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    uintptr_t value_1 = retained_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x003bdc, text +0x003a5c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_003bdc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x003c3c, text +0x003abc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_003c3c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 56);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x003c78, text +0x003af8.
extern "C" void field_ro_prepare_stack_record_at_003c78(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_2;
}

// File 0x003c80, text +0x003b00.
extern "C" void field_ro_prepare_stack_record_at_003c80(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_2;
}

// File 0x003c88, text +0x003b08.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_003c88(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_2;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 0);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(&frame, 12) = value_1;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    field<volatile uintptr_t>(&frame, 16) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    uintptr_t value_7 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    field<volatile uintptr_t>(&frame, 20) = value_6;
    ScalarQuad result = {retained_0, value_6, value_2, value_7};
    return result;
}

// File 0x003cb0, text +0x003b30.
extern "C" void field_ro_prepare_stack_record_at_003cb0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_1;
}

// File 0x003cb8, text +0x003b38.
extern "C" void field_ro_prepare_stack_record_at_003cb8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    field<volatile uintptr_t>(&frame, 28) = retained_1;
}

// File 0x003cc0, text +0x003b40.
extern "C" void field_ro_prepare_stack_record_at_003cc0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_1;
}

// File 0x003d74, text +0x003bf4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_003d74(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<148> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x003dd0, text +0x003c50.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_003dd0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x003dfc, text +0x003c7c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_003dfc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x003e6c, text +0x003cec.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_003e6c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<112> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[108]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x003e98, text +0x003d18.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_003e98(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<112> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[108]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[96]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[84]);
    ScalarQuad result = {retained_0, value_1, value_0, value_2};
    return result;
}

// File 0x003eb8, text +0x003d38.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_003eb8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x003fbc, text +0x003e3c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_003fbc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0040c4, text +0x003f44.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0040c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x004114, text +0x003f94.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_004114(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x004194, text +0x004014.
extern "C" uintptr_t field_ro_prepare_stack_record_at_004194(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[136]);
    return value_0;
}

// File 0x0041a0, text +0x004020.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0041a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0041b4, text +0x004034.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0041b4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0041dc, text +0x00405c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0041dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0041ec, text +0x00406c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0041ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    return value_0;
}

// File 0x004244, text +0x0040c4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_004244(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    return value_0;
}

// File 0x004270, text +0x0040f0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_004270(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00428c, text +0x00410c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00428c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    return value_0;
}

// File 0x0042d0, text +0x004150.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0042d0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0042e4, text +0x004164.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0042e4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x004318, text +0x004198.
extern "C" uintptr_t field_ro_prepare_stack_record_at_004318(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    return value_0;
}

// File 0x004368, text +0x0041e8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_004368(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    return value_0;
}

// File 0x004398, text +0x004218.
extern "C" uintptr_t field_ro_prepare_stack_record_at_004398(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    return value_0;
}

// File 0x0043e8, text +0x004268.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0043e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x004474, text +0x0042f4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_004474(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x005114, text +0x004f94.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_005114(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_1 = value_0 + 4u;
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x005350, text +0x0051d0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_005350(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00545c, text +0x0052dc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00545c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x005488, text +0x005308.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_005488(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0057c0, text +0x005640.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0057c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 104);
    field<volatile uintptr_t>(&frame, 92) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 108);
    field<volatile uintptr_t>(&frame, 96) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 112);
    field<volatile uintptr_t>(&frame, 100) = value_4;
    return value_4;
}

// File 0x005870, text +0x0056f0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_005870(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00587c, text +0x0056fc.
extern "C" void field_ro_prepare_stack_record_at_00587c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_0;
}

// File 0x005884, text +0x005704.
extern "C" void field_ro_prepare_stack_record_at_005884(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 36) = retained_0;
}

// File 0x00588c, text +0x00570c.
extern "C" void field_ro_prepare_stack_record_at_00588c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    field<volatile uintptr_t>(&frame, 40) = retained_0;
}

// File 0x005894, text +0x005714.
extern "C" void field_ro_prepare_stack_record_at_005894(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_0;
}

// File 0x00589c, text +0x00571c.
extern "C" void field_ro_prepare_stack_record_at_00589c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    field<volatile uintptr_t>(&frame, 48) = retained_0;
}

// File 0x0058a4, text +0x005724.
extern "C" void field_ro_prepare_stack_record_at_0058a4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    field<volatile uintptr_t>(&frame, 52) = retained_0;
}

// File 0x0058b4, text +0x005734.
extern "C" void field_ro_prepare_stack_record_at_0058b4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    field<volatile uintptr_t>(&frame, 60) = retained_0;
}

// File 0x0058bc, text +0x00573c.
extern "C" void field_ro_prepare_stack_record_at_0058bc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    field<volatile uintptr_t>(&frame, 64) = retained_0;
}

// File 0x0058c4, text +0x005744.
extern "C" void field_ro_prepare_stack_record_at_0058c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    field<volatile uintptr_t>(&frame, 68) = retained_0;
}

// File 0x0058cc, text +0x00574c.
extern "C" void field_ro_prepare_stack_record_at_0058cc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    field<volatile uintptr_t>(&frame, 72) = retained_0;
}

// File 0x0058d4, text +0x005754.
extern "C" void field_ro_prepare_stack_record_at_0058d4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    field<volatile uintptr_t>(&frame, 76) = retained_0;
}

// File 0x0058dc, text +0x00575c.
extern "C" void field_ro_prepare_stack_record_at_0058dc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    field<volatile uintptr_t>(&frame, 80) = retained_0;
}

// File 0x0058e4, text +0x005764.
extern "C" void field_ro_prepare_stack_record_at_0058e4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<88> frame)
{
    field<volatile uintptr_t>(&frame, 84) = retained_0;
}

// File 0x005960, text +0x0057e0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_005960(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    field<volatile uintptr_t>(&frame, 8) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 12) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    ScalarPair result = {value_4, value_2};
    return result;
}

// File 0x00599c, text +0x00581c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00599c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 20);
    field<volatile uintptr_t>(&frame, 8) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 24);
    field<volatile uintptr_t>(&frame, 12) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 28);
    return value_4;
}

// File 0x0059b0, text +0x005830.
extern "C" void field_ro_prepare_stack_record_at_0059b0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
}

// File 0x005e80, text +0x005d00.
extern "C" uintptr_t field_ro_prepare_stack_record_at_005e80(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = 2u;
    field<volatile uintptr_t>(&frame, 20) = value_0;
    return value_0;
}

// File 0x0060a8, text +0x005f28.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0060a8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 256u;
    field<volatile uintptr_t>(&frame, 4) = value_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0060cc, text +0x005f4c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0060cc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = 512u;
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x006378, text +0x0061f8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_006378(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = 3u;
    uintptr_t value_2 = 16u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x0063d8, text +0x006258.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0063d8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 4) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 8) = value_4;
    ScalarPair result = {retained_0, value_4};
    return result;
}

// File 0x0063f8, text +0x006278.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0063f8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    field<volatile uintptr_t>(&frame, 16) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20);
    field<volatile uintptr_t>(&frame, 20) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 24);
    field<volatile uintptr_t>(&frame, 24) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 28);
    field<volatile uintptr_t>(&frame, 28) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32);
    field<volatile uintptr_t>(&frame, 32) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    field<volatile uintptr_t>(&frame, 36) = value_10;
    ScalarTriple result = {retained_0, value_6, value_10};
    return result;
}

// File 0x006428, text +0x0062a8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_006428(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 40);
    field<volatile uintptr_t>(&frame, 40) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44);
    field<volatile uintptr_t>(&frame, 44) = value_2;
    ScalarTriple result = {value_2, retained_1, value_0};
    return result;
}

// File 0x006cd0, text +0x006b50.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_006cd0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x006d28, text +0x006ba8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_006d28(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = retained_2;
    field<volatile uint8_t>(&frame, 3) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(retained_0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x006d3c, text +0x006bbc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_006d3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord<4> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(retained_3), 0));
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(value_0);
    uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(retained_3), 1));
    field<volatile uint8_t>(&frame, 1) = static_cast<uint8_t>(value_2);
    uintptr_t value_4 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(retained_3), 2));
    field<volatile uint8_t>(&frame, 2) = static_cast<uint8_t>(value_4);
    uintptr_t value_6 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(retained_3), 3));
    field<volatile uint8_t>(&frame, 3) = static_cast<uint8_t>(value_6);
    return value_6;
}

// File 0x006d5c, text +0x006bdc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_006d5c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile int8_t>(&frame, 3));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x007058, text +0x006ed8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_007058(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = retained_0;
    field<volatile uintptr_t>(&frame, 60) = retained_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 68);
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x007104, text +0x006f84.
extern "C" uintptr_t field_ro_prepare_stack_record_at_007104(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 20);
    return value_0;
}

// File 0x0072e8, text +0x007168.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0072e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 68);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 60);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0074d8, text +0x007358.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0074d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 80);
    return value_0;
}

// File 0x0074f4, text +0x007374.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0074f4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    uintptr_t value_1 = 3u;
    uintptr_t value_2 = 16u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x00753c, text +0x0073bc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00753c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<260> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 68);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[256]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x007fec, text +0x007e6c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_007fec(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_1 = 16u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x009cfc, text +0x009b7c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_009cfc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<124> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[120]);
    return value_0;
}

// File 0x009d48, text +0x009bc8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_009d48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    field<volatile uintptr_t>(&frame, 36) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20);
    ScalarPair result = {value_3, value_1};
    return result;
}

// File 0x009d7c, text +0x009bfc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_009d7c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = retained_0 + retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    field<volatile uintptr_t>(&frame, 32) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 4);
    field<volatile uintptr_t>(&frame, 36) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 8);
    ScalarPair result = {value_5, value_3};
    return result;
}

// File 0x009f6c, text +0x009dec.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_009f6c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x009fec, text +0x009e6c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_009fec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    return value_0;
}

// File 0x00a090, text +0x009f10.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_00a090(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = 3u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x00a34c, text +0x00a1cc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00a34c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_1 = 1u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00a358, text +0x00a1d8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_00a358(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x00a374, text +0x00a1f4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00a374(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    field<volatile uintptr_t>(&frame, 48) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 20);
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    field<volatile uintptr_t>(&frame, 52) = value_2;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 24);
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    field<volatile uintptr_t>(&frame, 56) = value_5;
    ScalarTriple result = {retained_0, retained_1, value_5};
    return result;
}

// File 0x00a4ec, text +0x00a36c.
extern "C" void field_ro_prepare_stack_record_at_00a4ec(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(retained_1);
}

// File 0x00a4f4, text +0x00a374.
extern "C" void field_ro_prepare_stack_record_at_00a4f4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_1;
}

// File 0x00a4fc, text +0x00a37c.
extern "C" void field_ro_prepare_stack_record_at_00a4fc(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_1;
}

// File 0x00a504, text +0x00a384.
extern "C" void field_ro_prepare_stack_record_at_00a504(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_1;
}

// File 0x00a50c, text +0x00a38c.
extern "C" void field_ro_prepare_stack_record_at_00a50c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_1;
}

// File 0x00a514, text +0x00a394.
extern "C" void field_ro_prepare_stack_record_at_00a514(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_1;
}

// File 0x00a51c, text +0x00a39c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00a51c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_1;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x00a588, text +0x00a408.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00a588(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00ade4, text +0x00ac64.
extern "C" void field_ro_prepare_stack_record_at_00ade4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    field<volatile uint8_t>(&frame, 116) = static_cast<uint8_t>(retained_0);
}

// File 0x00adf8, text +0x00ac78.
extern "C" void field_ro_prepare_stack_record_at_00adf8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<152> frame)
{
    field<volatile uint16_t>(&frame, 148) = static_cast<uint16_t>(retained_1);
}

// File 0x00ae10, text +0x00ac90.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00ae10(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00ae18, text +0x00ac98.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00ae18(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = 4000u;
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    field<volatile uintptr_t>(&frame, 36) = retained_0;
    field<volatile uintptr_t>(&frame, 40) = retained_0;
    field<volatile uintptr_t>(&frame, 44) = retained_0;
    field<volatile uintptr_t>(&frame, 48) = retained_0;
    field<volatile uintptr_t>(&frame, 52) = retained_0;
    field<volatile uintptr_t>(&frame, 56) = retained_0;
    field<volatile uintptr_t>(&frame, 60) = retained_0;
    field<volatile uintptr_t>(&frame, 64) = retained_0;
    field<volatile uintptr_t>(&frame, 68) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00ae78, text +0x00acf8.
extern "C" void field_ro_prepare_stack_record_at_00ae78(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<152> frame)
{
    field<volatile uint16_t>(&frame, 148) = static_cast<uint16_t>(retained_0);
}

// File 0x00b724, text +0x00b5a4.
extern "C" void field_ro_prepare_stack_record_at_00b724(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
}

// File 0x00ba28, text +0x00b8a8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00ba28(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00bce8, text +0x00bb68.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00bce8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00bd18, text +0x00bb98.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00bd18(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00bd74, text +0x00bbf4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00bd74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00c0c4, text +0x00bf44.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00c0c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    return value_0;
}

// File 0x00c200, text +0x00c080.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00c200(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 60);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x00c274, text +0x00c0f4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00c274(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 60);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00c954, text +0x00c7d4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00c954(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<196> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00ca20, text +0x00c8a0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00ca20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<216> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[208]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[212]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00cbec, text +0x00ca6c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00cbec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 1u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00cff4, text +0x00ce74.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00cff4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 0));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00d004, text +0x00ce84.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00d004(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 20);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00d010, text +0x00ce90.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00d010(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 2));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00d020, text +0x00cea0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00d020(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 20);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00d2dc, text +0x00d15c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_00d2dc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x00d2e8, text +0x00d168.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00d2e8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    field<volatile uintptr_t>(&frame, 64) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 20);
    field<volatile uintptr_t>(&frame, 68) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 24);
    field<volatile uintptr_t>(&frame, 72) = value_3;
    uintptr_t value_5 = 1u;
    ScalarPair result = {retained_0, value_5};
    return result;
}

// File 0x00d618, text +0x00d498.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00d618(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    return value_0;
}

// File 0x00d620, text +0x00d4a0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00d620(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<104> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[100]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x00d65c, text +0x00d4dc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00d65c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[100]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x00db50, text +0x00d9d0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_00db50(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 44);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 60);
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 76);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    ScalarQuad result = {value_0, value_1, value_2, value_3};
    return result;
}

// File 0x00db74, text +0x00d9f4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00db74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(&frame, 20) = value_0;
    return value_0;
}

// File 0x00dc10, text +0x00da90.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_00dc10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 36);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 52);
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 68);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarQuad result = {value_0, value_1, value_2, value_3};
    return result;
}

// File 0x00dc34, text +0x00dab4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00dc34(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    field<volatile uintptr_t>(&frame, 16) = value_0;
    return value_0;
}

// File 0x00e318, text +0x00e198.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00e318(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00e500, text +0x00e380.
extern "C" void field_ro_prepare_stack_record_at_00e500(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(retained_2);
}

// File 0x00e6f0, text +0x00e570.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_00e6f0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = 16u;
    uintptr_t value_1 = 1u;
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(value_0);
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    field<volatile uint8_t>(&frame, 16) = static_cast<uint8_t>(value_1);
    field<volatile uintptr_t>(&frame, 20) = retained_0;
    field<volatile uintptr_t>(&frame, 24) = retained_0;
    ScalarQuad result = {retained_0, retained_1, value_0, value_1};
    return result;
}

// File 0x00e714, text +0x00e594.
extern "C" void field_ro_prepare_stack_record_at_00e714(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
}

// File 0x00e860, text +0x00e6e0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00e860(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = retained_0 + 238592u;
    uintptr_t value_1 = retained_0 + 15360u;
    uintptr_t value_2 = value_1 + 780u;
    uintptr_t value_3 = value_0 + 280u;
    field<volatile uintptr_t>(&frame, 52) = value_2;
    field<volatile uintptr_t>(&frame, 32) = value_3;
    ScalarPair result = {value_2, value_3};
    return result;
}

// File 0x00e884, text +0x00e704.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00e884(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_0;
    uintptr_t value_1 = 10u;
    return value_1;
}

// File 0x00e8bc, text +0x00e73c.
extern "C" void field_ro_prepare_stack_record_at_00e8bc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    field<volatile uintptr_t>(&frame, 28) = retained_0;
}

// File 0x00e8e4, text +0x00e764.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00e8e4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = 2u;
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00e8fc, text +0x00e77c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00e8fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 12);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00e9e0, text +0x00e860.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00e9e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_1 = 2u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00e9f8, text +0x00e878.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00e9f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00eab8, text +0x00e938.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00eab8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    return value_0;
}

// File 0x00eae8, text +0x00e968.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00eae8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00ebcc, text +0x00ea4c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00ebcc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00ec88, text +0x00eb08.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00ec88(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 56);
    return value_0;
}

// File 0x00ec9c, text +0x00eb1c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00ec9c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 40);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00f0a4, text +0x00ef24.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00f0a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00f374, text +0x00f1f4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00f374(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    return value_1;
}

// File 0x00f520, text +0x00f3a0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00f520(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00f580, text +0x00f400.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_00f580(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<196> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x00f598, text +0x00f418.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00f598(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<228> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[208]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[224]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x00f670, text +0x00f4f0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00f670(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[128]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00f684, text +0x00f504.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00f684(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<136> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 132);
    field<volatile uintptr_t>(&frame, 108) = value_0;
    return value_0;
}

// File 0x00f6e0, text +0x00f560.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00f6e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_1;
    uintptr_t value_1 = retained_0 + 24u;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x00f6f0, text +0x00f570.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00f6f0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    field<volatile uintptr_t>(&frame, 36) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[116]);
    return value_1;
}

// File 0x00f6fc, text +0x00f57c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00f6fc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[128]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00f72c, text +0x00f5ac.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00f72c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[116]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00f9a4, text +0x00f824.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00f9a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 4) = value_0;
    return value_0;
}

// File 0x00fc0c, text +0x00fa8c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00fc0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    return value_0;
}

// File 0x0100a4, text +0x00ff24.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0100a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    return value_0;
}

// File 0x0107a4, text +0x010624.
extern "C" void field_ro_prepare_stack_record_at_0107a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    field<volatile uint8_t>(&frame, 17) = static_cast<uint8_t>(retained_1);
    field<volatile uint8_t>(&frame, 20) = static_cast<uint8_t>(retained_1);
    field<volatile uint8_t>(&frame, 24) = static_cast<uint8_t>(retained_0);
}

// File 0x010838, text +0x0106b8.
extern "C" void field_ro_prepare_stack_record_at_010838(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_2;
}

// File 0x010c70, text +0x010af0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_010c70(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = 8u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x0110e8, text +0x010f68.
extern "C" void field_ro_prepare_stack_record_at_0110e8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
}

// File 0x01122c, text +0x0110ac.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01122c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 28);
    uintptr_t value_1 = 116u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0112dc, text +0x01115c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0112dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 24);
    return value_0;
}

// File 0x01133c, text +0x0111bc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01133c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 12);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 12);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x011354, text +0x0111d4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_011354(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 32);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x011650, text +0x0114d0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_011650(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<136> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[132]);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = 1u;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[132]);
    ScalarQuad result = {value_1, value_0, value_3, value_2};
    return result;
}

// File 0x011808, text +0x011688.
extern "C" void field_ro_prepare_stack_record_at_011808(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_0;
}

// File 0x011810, text +0x011690.
extern "C" void field_ro_prepare_stack_record_at_011810(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_0;
}

// File 0x012084, text +0x011f04.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_012084(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<324> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[304]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[320]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[288]);
    ScalarQuad result = {retained_0, value_2, value_0, value_1};
    return result;
}

// File 0x01211c, text +0x011f9c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01211c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<324> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[320]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[304]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[288]);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x012150, text +0x011fd0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_012150(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<328> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[324]);
    return value_0;
}

// File 0x01215c, text +0x011fdc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01215c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<324> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[320]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x012484, text +0x012304.
extern "C" uintptr_t field_ro_prepare_stack_record_at_012484(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    field<volatile uint16_t>(&frame, 6) = static_cast<uint16_t>(retained_0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 16);
    field<volatile uintptr_t>(&frame, 8) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 20);
    field<volatile uint16_t>(&frame, 12) = static_cast<uint16_t>(value_3);
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 24);
    field<volatile uint8_t>(&frame, 14) = static_cast<uint8_t>(value_5);
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 28);
    field<volatile uint8_t>(&frame, 15) = static_cast<uint8_t>(value_7);
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 32);
    field<volatile uintptr_t>(&frame, 16) = value_9;
    return value_9;
}

// File 0x0124c0, text +0x012340.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0124c0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 2));
    uintptr_t value_1 = 1u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x0124e4, text +0x012364.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0124e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 6));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0124f8, text +0x012378.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0124f8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 4));
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x012504, text +0x012384.
extern "C" uintptr_t field_ro_prepare_stack_record_at_012504(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 22));
    return value_0;
}

// File 0x012508, text +0x012388.
extern "C" void field_ro_prepare_stack_record_at_012508(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(retained_0);
}

// File 0x012840, text +0x0126c0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_012840(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 48);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x012978, text +0x0127f8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_012978(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<248> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 212);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 228);
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 244);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[148]);
    ScalarQuad result = {value_0, value_1, value_2, value_3};
    return result;
}

// File 0x01298c, text +0x01280c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01298c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<204> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[200]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[160]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x012a14, text +0x012894.
extern "C" uintptr_t field_ro_prepare_stack_record_at_012a14(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<252> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[248]);
    return value_0;
}

// File 0x012a1c, text +0x01289c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_012a1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<272> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 248);
    field<volatile uintptr_t>(&frame, 96) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 252);
    field<volatile uintptr_t>(&frame, 100) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 256);
    field<volatile uintptr_t>(&frame, 104) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 260);
    field<volatile uintptr_t>(&frame, 108) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 264);
    field<volatile uintptr_t>(&frame, 112) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 268);
    field<volatile uintptr_t>(&frame, 116) = value_10;
    return value_10;
}

// File 0x012a4c, text +0x0128cc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_012a4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<296> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 272);
    field<volatile uintptr_t>(&frame, 120) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 276);
    field<volatile uintptr_t>(&frame, 124) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 280);
    field<volatile uintptr_t>(&frame, 128) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 284);
    field<volatile uintptr_t>(&frame, 132) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 288);
    field<volatile uintptr_t>(&frame, 136) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 292);
    field<volatile uintptr_t>(&frame, 140) = value_10;
    return value_10;
}

// File 0x012a88, text +0x012908.
extern "C" uintptr_t field_ro_prepare_stack_record_at_012a88(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<300> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[296]);
    return value_0;
}

// File 0x012ae8, text +0x012968.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_012ae8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<176> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 48);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[172]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[96]);
    field<volatile uintptr_t>(&frame, 96) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 52);
    field<volatile uintptr_t>(&frame, 100) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 56);
    field<volatile uintptr_t>(&frame, 104) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 60);
    field<volatile uintptr_t>(&frame, 108) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 64);
    field<volatile uintptr_t>(&frame, 112) = value_10;
    ScalarTriple result = {value_10, value_2, value_1};
    return result;
}

// File 0x012b18, text +0x012998.
extern "C" uintptr_t field_ro_prepare_stack_record_at_012b18(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 68);
    field<volatile uintptr_t>(&frame, 116) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 72);
    field<volatile uintptr_t>(&frame, 120) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 76);
    field<volatile uintptr_t>(&frame, 124) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 80);
    field<volatile uintptr_t>(&frame, 128) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 84);
    field<volatile uintptr_t>(&frame, 132) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 88);
    field<volatile uintptr_t>(&frame, 136) = value_10;
    return value_10;
}

// File 0x012b48, text +0x0129c8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_012b48(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<144> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 92);
    field<volatile uintptr_t>(&frame, 140) = value_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    return value_2;
}

// File 0x012b5c, text +0x0129dc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_012b5c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<156> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[152]);
    return value_0;
}

// File 0x012b74, text +0x0129f4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_012b74(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<152> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[148]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x012b80, text +0x012a00.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_012b80(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<188> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[184]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x012f1c, text +0x012d9c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_012f1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<128> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[124]);
    return value_0;
}

// File 0x012fa0, text +0x012e20.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_012fa0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01377c, text +0x0135fc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01377c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = retained_0 + 3744u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x013ae0, text +0x013960.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_013ae0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x013b14, text +0x013994.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_013b14(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<20> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_1;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(retained_2);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x014068, text +0x013ee8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_014068(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    field<volatile uintptr_t>(&frame, 12) = value_0;
    field<volatile uintptr_t>(&frame, 20) = value_0;
    field<volatile uintptr_t>(&frame, 24) = value_0;
    uintptr_t value_5 = 16u;
    uintptr_t value_6 = 1u;
    uintptr_t value_7 = 155u;
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(value_5);
    field<volatile uint8_t>(&frame, 16) = static_cast<uint8_t>(value_6);
    field<volatile uintptr_t>(&frame, 4) = value_7;
    ScalarTriple result = {value_7, value_5, value_6};
    return result;
}

// File 0x0144a4, text +0x014324.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0144a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<128> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[124]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0144d4, text +0x014354.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0144d4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01450c, text +0x01438c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01450c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    uintptr_t value_1 = 0u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x014520, text +0x0143a0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_014520(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x014c20, text +0x014aa0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_014c20(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x014c78, text +0x014af8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_014c78(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<196> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x014c84, text +0x014b04.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_014c84(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x015160, text +0x014fe0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_015160(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = retained_1;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x01589c, text +0x01571c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01589c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0158d4, text +0x015754.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0158d4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = 4u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_2 = 0u;
    ScalarQuad result = {retained_0, value_1, value_0, value_2};
    return result;
}

// File 0x0158e4, text +0x015764.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0158e4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = 4u;
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x016e58, text +0x016cd8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_016e58(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 720896u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    return value_0;
}

// File 0x017320, text +0x0171a0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_017320(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 16);
    uintptr_t value_2 = 2u;
    uintptr_t value_3 = 1u;
    field<volatile uintptr_t>(&frame, 12) = value_1;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x017360, text +0x0171e0.
extern "C" void field_ro_prepare_stack_record_at_017360(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    field<volatile uint8_t>(&frame, 36) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(&frame, 40) = retained_0;
}

// File 0x017768, text +0x0175e8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_017768(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 131072u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    return value_0;
}

// File 0x017790, text +0x017610.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_017790(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = 2u;
    uintptr_t value_2 = 1u;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 16);
    field<volatile uintptr_t>(&frame, 12) = value_3;
    ScalarQuad result = {value_2, value_0, value_3, value_1};
    return result;
}

// File 0x0177ac, text +0x01762c.
extern "C" void field_ro_prepare_stack_record_at_0177ac(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_1;
    field<volatile uintptr_t>(&frame, 16) = retained_2;
}

// File 0x0177b8, text +0x017638.
extern "C" void field_ro_prepare_stack_record_at_0177b8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<28> frame)
{
    field<volatile uint8_t>(&frame, 24) = static_cast<uint8_t>(retained_2);
}

// File 0x0177c0, text +0x017640.
extern "C" void field_ro_prepare_stack_record_at_0177c0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3, StackRecord<28> frame)
{
    field<volatile uint8_t>(&frame, 25) = static_cast<uint8_t>(retained_2);
    field<volatile uint8_t>(&frame, 26) = static_cast<uint8_t>(retained_3);
    field<volatile uint8_t>(&frame, 27) = static_cast<uint8_t>(retained_0);
}

// File 0x0177f8, text +0x017678.
extern "C" void field_ro_prepare_stack_record_at_0177f8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<40> frame)
{
    field<volatile uint8_t>(&frame, 36) = static_cast<uint8_t>(retained_2);
}

// File 0x017800, text +0x017680.
extern "C" void field_ro_prepare_stack_record_at_017800(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    field<volatile uint8_t>(&frame, 48) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 49) = static_cast<uint8_t>(retained_1);
}

// File 0x017814, text +0x017694.
extern "C" void field_ro_prepare_stack_record_at_017814(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<56> frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_2;
    field<volatile uintptr_t>(&frame, 52) = retained_1;
}

// File 0x017e40, text +0x017cc0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_017e40(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    return value_0;
}

// File 0x018390, text +0x018210.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_018390(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0183f8, text +0x018278.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0183f8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x018954, text +0x0187d4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_018954(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 8);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x018964, text +0x0187e4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_018964(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 12);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x018ce8, text +0x018b68.
extern "C" uintptr_t field_ro_prepare_stack_record_at_018ce8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 31u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    return value_0;
}

// File 0x018dc0, text +0x018c40.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_018dc0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x019bd4, text +0x019a54.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_019bd4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = 4u;
    uintptr_t value_2 = 16u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x019ca4, text +0x019b24.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_019ca4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<88> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 20);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 36);
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 52);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[84]);
    ScalarQuad result = {value_0, value_1, value_2, value_3};
    return result;
}

// File 0x019cb8, text +0x019b38.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_019cb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x019cc4, text +0x019b44.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_019cc4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<88> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[84]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x019ce8, text +0x019b68.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_019ce8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<300> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 20);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 36);
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 52);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[296]);
    ScalarQuad result = {value_0, value_1, value_2, value_3};
    return result;
}

// File 0x019cfc, text +0x019b7c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_019cfc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<288> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[284]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x019d0c, text +0x019b8c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_019d0c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[136]);
    uintptr_t value_1 = 4u;
    uintptr_t value_2 = 16u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x019d30, text +0x019bb0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_019d30(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x019d40, text +0x019bc0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_019d40(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 24);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x019d48, text +0x019bc8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_019d48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 28);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x019d50, text +0x019bd0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_019d50(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 32);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x019d58, text +0x019bd8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_019d58(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 36);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x019d60, text +0x019be0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_019d60(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 40);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x019d68, text +0x019be8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_019d68(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 44);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x019d70, text +0x019bf0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_019d70(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 48);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x019d78, text +0x019bf8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_019d78(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 52);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x019d88, text +0x019c08.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_019d88(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 60);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x019d90, text +0x019c10.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_019d90(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 64);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x019d98, text +0x019c18.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_019d98(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 68);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x019dcc, text +0x019c4c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_019dcc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<172> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[168]);
    return value_0;
}

// File 0x01a178, text +0x019ff8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01a178(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<204> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[200]);
    uintptr_t value_1 = 3u;
    uintptr_t value_2 = 16u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x01a2b8, text +0x01a138.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01a2b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<300> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[248]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[248]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[296]);
    ScalarQuad result = {value_0, value_3, value_2, value_1};
    return result;
}

// File 0x01a844, text +0x01a6c4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01a844(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 12);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x01af28, text +0x01ada8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_01af28(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 8);
    uintptr_t value_2 = 6u;
    ScalarTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x01b59c, text +0x01b41c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_01b59c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<444> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[440]);
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x01b6a4, text +0x01b524.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01b6a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 68);
    return value_0;
}

// File 0x01b6ac, text +0x01b52c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01b6ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 72);
    return value_0;
}

// File 0x01b6b4, text +0x01b534.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01b6b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 76);
    return value_0;
}

// File 0x01b708, text +0x01b588.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01b708(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 64);
    return value_0;
}

// File 0x01b83c, text +0x01b6bc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01b83c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<500> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[496]);
    return value_0;
}

// File 0x01b9e4, text +0x01b864.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01b9e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 52);
    return value_0;
}

// File 0x01b9f4, text +0x01b874.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01b9f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 60);
    return value_0;
}

// File 0x01bb64, text +0x01b9e4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01bb64(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 104);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x01bb70, text +0x01b9f0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01bb70(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<112> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 108);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x01bb78, text +0x01b9f8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01bb78(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 112);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x01bb80, text +0x01ba00.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01bb80(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<120> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 116);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x01bb88, text +0x01ba08.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01bb88(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<124> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 120);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x01bb90, text +0x01ba10.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01bb90(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<128> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 124);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x01bb98, text +0x01ba18.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_01bb98(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 128);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x01bba0, text +0x01ba20.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_01bba0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<136> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 132);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x01bba8, text +0x01ba28.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_01bba8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 136);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x01bbb0, text +0x01ba30.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_01bbb0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<144> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 140);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x01bbb8, text +0x01ba38.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01bbb8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<148> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 144);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01bbc0, text +0x01ba40.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01bbc0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<152> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 148);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01bbc8, text +0x01ba48.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01bbc8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<156> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 152);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01bbd0, text +0x01ba50.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01bbd0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<160> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 156);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01bd48, text +0x01bbc8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_01bd48(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<516> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[96]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[512]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x01c440, text +0x01c2c0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01c440(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(retained_0), 0));
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01c9fc, text +0x01c87c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01c9fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 8);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x01d4ac, text +0x01d32c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01d4ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 128);
    return value_0;
}

// File 0x01d610, text +0x01d490.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01d610(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 76);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01d6c0, text +0x01d540.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01d6c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x01efe0, text +0x01ee60.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01efe0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01f050, text +0x01eed0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01f050(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    return value_0;
}

// File 0x0200ac, text +0x01ff2c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0200ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 12);
    uintptr_t value_1 = 32u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x020228, text +0x0200a8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_020228(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<136> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 132);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x020a48, text +0x0208c8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_020a48(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<204> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[200]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x020a60, text +0x0208e0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_020a60(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<212> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[208]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x020b1c, text +0x02099c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_020b1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x020c14, text +0x020a94.
extern "C" uintptr_t field_ro_prepare_stack_record_at_020c14(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    return value_0;
}

// File 0x020c2c, text +0x020aac.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_020c2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x020c70, text +0x020af0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_020c70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x020c7c, text +0x020afc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_020c7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 56);
    field<volatile uintptr_t>(&frame, 4) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 60);
    field<volatile uintptr_t>(&frame, 8) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 64);
    field<volatile uintptr_t>(&frame, 12) = value_4;
    return value_4;
}

// File 0x020d98, text +0x020c18.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_020d98(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x020ddc, text +0x020c5c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_020ddc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[76]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x020de8, text +0x020c68.
extern "C" uintptr_t field_ro_prepare_stack_record_at_020de8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<88> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 76);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 80);
    field<volatile uintptr_t>(&frame, 4) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 84);
    field<volatile uintptr_t>(&frame, 8) = value_4;
    return value_4;
}

// File 0x021024, text +0x020ea4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_021024(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<236> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[232]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02102c, text +0x020eac.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02102c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<244> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[240]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x021040, text +0x020ec0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_021040(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<144> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[140]);
    return value_0;
}

// File 0x0210b0, text +0x020f30.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0210b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[136]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0211ac, text +0x02102c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0211ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[136]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0211f0, text +0x021070.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0211f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0211fc, text +0x02107c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0211fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    field<volatile uintptr_t>(&frame, 52) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 4);
    field<volatile uintptr_t>(&frame, 56) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(&frame, 60) = value_4;
    return value_4;
}

// File 0x0212d8, text +0x021158.
extern "C" void field_ro_prepare_stack_record_at_0212d8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    field<volatile uint16_t>(&frame, 0) = static_cast<uint16_t>(retained_2);
    field<volatile uint16_t>(&frame, 2) = static_cast<uint16_t>(retained_2);
}

// File 0x0212f8, text +0x021178.
extern "C" void field_ro_prepare_stack_record_at_0212f8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<28> frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_2;
}

// File 0x0213ec, text +0x02126c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0213ec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = ~0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x021438, text +0x0212b8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_021438(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<208> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[204]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 0);
    ScalarQuad result = {value_1, retained_1, value_2, value_0};
    return result;
}

// File 0x021478, text +0x0212f8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_021478(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<112> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[108]);
    return value_0;
}

// File 0x0214c4, text +0x021344.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0214c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02160c, text +0x02148c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02160c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x021618, text +0x021498.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_021618(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x021718, text +0x021598.
extern "C" uintptr_t field_ro_prepare_stack_record_at_021718(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<200> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 196);
    return value_0;
}

// File 0x021720, text +0x0215a0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_021720(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<204> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 200);
    return value_0;
}

// File 0x021c30, text +0x021ab0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_021c30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 0));
    return value_0;
}

// File 0x021f18, text +0x021d98.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_021f18(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x022064, text +0x021ee4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_022064(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = retained_0 & 255u;
    field<volatile uintptr_t>(&frame, 4) = value_0;
    field<volatile uintptr_t>(&frame, 0) = retained_2;
    return value_0;
}

// File 0x022328, text +0x0221a8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_022328(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 40));
    return value_0;
}

// File 0x022514, text +0x022394.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_022514(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x022524, text +0x0223a4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_022524(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x02264c, text +0x0224cc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02264c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 2u;
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x022b88, text +0x022a08.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_022b88(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = retained_0;
    ScalarTriple result = {retained_0, value_2, value_0};
    return result;
}

// File 0x022b9c, text +0x022a1c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_022b9c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0230f8, text +0x022f78.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0230f8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_1 = 3u;
    uintptr_t value_2 = 16u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x023168, text +0x022fe8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_023168(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    return value_0;
}

// File 0x02321c, text +0x02309c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02321c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[76]);
    return value_0;
}

// File 0x0233bc, text +0x02323c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0233bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    return value_0;
}

// File 0x0238a0, text +0x023720.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0238a0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x024170, text +0x023ff0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_024170(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x024178, text +0x023ff8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_024178(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 20);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x024190, text +0x024010.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_024190(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 32);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x024198, text +0x024018.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_024198(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 36);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0241a8, text +0x024028.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0241a8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 44);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x024d6c, text +0x024bec.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_024d6c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    field<volatile uintptr_t>(&frame, 24) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 28) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_6 = 0u;
    field<volatile uintptr_t>(&frame, 32) = value_5;
    uintptr_t value_8 = 1u;
    field<volatile uintptr_t>(&frame, 0) = value_8;
    ScalarTriple result = {value_8, value_6, value_1};
    return result;
}

// File 0x0255b8, text +0x025438.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0255b8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x0257dc, text +0x02565c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0257dc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 128u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_3 = 2048u;
    ScalarQuad result = {value_3, retained_1, retained_2, value_1};
    return result;
}

// File 0x025800, text +0x025680.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_025800(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 32);
    uintptr_t value_1 = 168u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x025850, text +0x0256d0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_025850(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 32);
    uintptr_t value_1 = 40u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x025afc, text +0x02597c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_025afc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 24);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x025b50, text +0x0259d0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_025b50(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[68]);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x025bc0, text +0x025a40.
extern "C" uintptr_t field_ro_prepare_stack_record_at_025bc0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 84);
    field<volatile uintptr_t>(&frame, 60) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 88);
    field<volatile uintptr_t>(&frame, 64) = value_2;
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    return value_4;
}

// File 0x025c4c, text +0x025acc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_025c4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    return value_0;
}

// File 0x025e0c, text +0x025c8c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_025e0c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 16);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    ScalarQuad result = {value_2, retained_1, retained_2, value_1};
    return result;
}

// File 0x02615c, text +0x025fdc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02615c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x026168, text +0x025fe8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_026168(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile int8_t>(&frame, 16));
    return value_0;
}

// File 0x0264f8, text +0x026378.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0264f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    field<volatile uintptr_t>(&frame, 4) = value_0;
    return value_0;
}

// File 0x026658, text +0x0264d8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_026658(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 48);
    uintptr_t value_1 = value_0 & 255u;
    field<volatile uintptr_t>(&frame, 0) = value_1;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x0267e0, text +0x026660.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0267e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<136> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[132]);
    return value_0;
}

// File 0x026848, text +0x0266c8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_026848(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[136]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x026944, text +0x0267c4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_026944(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<144> frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_1;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[140]);
    field<volatile uintptr_t>(&frame, 12) = value_1;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x026954, text +0x0267d4.
extern "C" void field_ro_prepare_stack_record_at_026954(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    field<volatile uintptr_t>(&frame, 8) = retained_1;
}

// File 0x026960, text +0x0267e0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_026960(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x027314, text +0x027194.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_027314(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x027478, text +0x0272f8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_027478(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    field<volatile uintptr_t>(&frame, 0) = retained_2;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x027494, text +0x027314.
extern "C" void field_ro_prepare_stack_record_at_027494(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<16> frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_2;
}

// File 0x02749c, text +0x02731c.
extern "C" void field_ro_prepare_stack_record_at_02749c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<20> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_2;
}

// File 0x0274a4, text +0x027324.
extern "C" void field_ro_prepare_stack_record_at_0274a4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_2;
}

// File 0x027c40, text +0x027ac0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_027c40(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x027f00, text +0x027d80.
extern "C" uintptr_t field_ro_prepare_stack_record_at_027f00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 16) = value_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    return value_2;
}

// File 0x028020, text +0x027ea0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_028020(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<104> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[100]);
    return value_0;
}

// File 0x028084, text +0x027f04.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_028084(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x028894, text +0x028714.
extern "C" void field_ro_prepare_stack_record_at_028894(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_0;
    field<volatile uintptr_t>(&frame, 24) = retained_0;
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    field<volatile uintptr_t>(&frame, 36) = retained_0;
}

// File 0x028e60, text +0x028ce0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_028e60(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = retained_0 + 32u;
    uintptr_t value_1 = retained_1 & 255u;
    field<volatile uintptr_t>(&frame, 0) = value_1;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x02a22c, text +0x02a0ac.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02a22c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x02a5cc, text +0x02a44c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02a5cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    return value_0;
}

// File 0x02a640, text +0x02a4c0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02a640(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    uintptr_t value_1 = 0u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x02a67c, text +0x02a4fc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02a67c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 1u;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x02a798, text +0x02a618.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02a798(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_1 = 3u;
    uintptr_t value_2 = 16u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x02a7e4, text +0x02a664.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02a7e4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x02a90c, text +0x02a78c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02a90c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = value_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x02acb0, text +0x02ab30.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02acb0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 4);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x02ae98, text +0x02ad18.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02ae98(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = retained_2;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02ba18, text +0x02b898.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02ba18(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[68]);
    return value_0;
}

// File 0x02bb40, text +0x02b9c0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02bb40(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02bd98, text +0x02bc18.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02bd98(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x02bdac, text +0x02bc2c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02bdac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarQuad result = {retained_0, retained_1, value_0, value_1};
    return result;
}

// File 0x02bdcc, text +0x02bc4c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02bdcc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 56);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x02be5c, text +0x02bcdc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02be5c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x02be80, text +0x02bd00.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02be80(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x02be8c, text +0x02bd0c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02be8c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x02bed0, text +0x02bd50.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02bed0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 112);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    return value_0;
}

// File 0x02bf50, text +0x02bdd0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02bf50(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<104> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[100]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x02bf6c, text +0x02bdec.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02bf6c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[116]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x02bf74, text +0x02bdf4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02bf74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[128]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x02bfc4, text +0x02be44.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02bfc4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 128);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    return value_0;
}

// File 0x02c378, text +0x02c1f8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02c378(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<292> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[288]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[284]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x02c38c, text +0x02c20c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02c38c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<284> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[280]);
    ScalarQuad result = {retained_0, retained_1, value_0, value_1};
    return result;
}

// File 0x02c5f4, text +0x02c474.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02c5f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<164> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[160]);
    return value_0;
}

// File 0x02c600, text +0x02c480.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02c600(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<220> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[216]);
    return value_0;
}

// File 0x02c764, text +0x02c5e4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02c764(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<164> frame)
{
    uintptr_t value_0 = retained_0 + 24u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[160]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x02c798, text +0x02c618.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02c798(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<220> frame)
{
    uintptr_t value_0 = retained_0 + 24u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[216]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x02c7d8, text +0x02c658.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02c7d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[128]);
    return value_0;
}

// File 0x02ca0c, text +0x02c88c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02ca0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<88> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[84]);
    return value_0;
}

// File 0x02ca1c, text +0x02c89c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02ca1c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<156> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[152]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02ca24, text +0x02c8a4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02ca24(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<312> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[308]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[140]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[296]);
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x02ca74, text +0x02c8f4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02ca74(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<312> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 308);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 152);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x02cb48, text +0x02c9c8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02cb48(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 88);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02cb50, text +0x02c9d0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02cb50(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 92);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02dbf4, text +0x02da74.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02dbf4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x02dc00, text +0x02da80.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02dc00(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 24) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 28) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    field<volatile uintptr_t>(&frame, 32) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20);
    field<volatile uintptr_t>(&frame, 36) = value_7;
    uintptr_t value_9 = retained_0 + 24u;
    uintptr_t value_10 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    ScalarPair result = {value_10, value_9};
    return result;
}

// File 0x02dc30, text +0x02dab0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02dc30(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    field<volatile uintptr_t>(&frame, 52) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    return value_1;
}

// File 0x02df70, text +0x02ddf0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02df70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    return value_0;
}

// File 0x02e058, text +0x02ded8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e058(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e220, text +0x02e0a0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02e220(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<772> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[768]);
    return value_0;
}

// File 0x02e22c, text +0x02e0ac.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02e22c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<1156> frame)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = 48u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[1152]);
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x02e28c, text +0x02e10c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02e28c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<1828> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[1824]);
    return value_0;
}

// File 0x02e2b0, text +0x02e130.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02e2b0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<388> frame)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = 64u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[384]);
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x02e2c4, text +0x02e144.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02e2c4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<1300> frame)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = 48u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[1296]);
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x02e2d4, text +0x02e154.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02e2d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<2052> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[2048]);
    return value_0;
}

// File 0x02e3ec, text +0x02e26c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02e3ec(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<1444> frame)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = 48u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[1440]);
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x02e418, text +0x02e298.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02e418(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<964> frame)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = 64u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[960]);
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x02e42c, text +0x02e2ac.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02e42c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<1588> frame)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = 48u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[1584]);
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x02e458, text +0x02e2d8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02e458(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = 64u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x02e46c, text +0x02e2ec.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02e46c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<244> frame)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = 48u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[240]);
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x02e4b8, text +0x02e338.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02e4b8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<292> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[288]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    field<volatile uintptr_t>(&frame, 4) = value_0;
    field<volatile uintptr_t>(&frame, 0) = value_1;
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[240]);
    ScalarQuad result = {value_0, value_1, retained_2, value_4};
    return result;
}

// File 0x02e4d0, text +0x02e350.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02e4d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<1828> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[1776]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[1824]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x02e520, text +0x02e3a0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e520(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<836> frame)
{
    uintptr_t value_0 = retained_0 + 32u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[832]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x02e538, text +0x02e3b8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02e538(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<1204> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[1200]);
    field<volatile uintptr_t>(&frame, 4) = value_0;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[1152]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_3};
    return result;
}

// File 0x02e55c, text +0x02e3dc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e55c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<2052> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[448]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[1344]);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    field<volatile uintptr_t>(&frame, 4) = value_1;
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[2048]);
    ScalarPair result = {value_1, value_4};
    return result;
}

// File 0x02e574, text +0x02e3f4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02e574(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<2068> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[1296]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[384]);
    uintptr_t value_2 = retained_1 + 136u;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[2064]);
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x02e5a4, text +0x02e424.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e5a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<1892> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[1888]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[576]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e5b0, text +0x02e430.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e5b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<1732> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[1728]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[1440]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e5bc, text +0x02e43c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e5bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<1956> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[1952]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[1024]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e5c8, text +0x02e448.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e5c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<2020> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[2016]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[1632]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e5d4, text +0x02e454.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e5d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<1956> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[1952]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[960]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e5e0, text +0x02e460.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e5e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<2020> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[2016]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[1584]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e7c8, text +0x02e648.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e7c8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<1204> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[1200]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02e8c4, text +0x02e744.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e8c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<244> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[240]);
    uintptr_t value_1 = retained_0 + 364u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e964, text +0x02e7e4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e964(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<1156> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[1152]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02e9dc, text +0x02e85c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02e9dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<204> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[200]);
    return value_0;
}

// File 0x02e9e8, text +0x02e868.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02e9e8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<540> frame)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = 48u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[536]);
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x02e9fc, text +0x02e87c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02e9fc(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<812> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[808]);
    uintptr_t value_1 = 3u;
    uintptr_t value_2 = 16u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x02ea44, text +0x02e8c4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02ea44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<684> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[680]);
    return value_0;
}

// File 0x02ea68, text +0x02e8e8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02ea68(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = 64u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x02ea7c, text +0x02e8fc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02ea7c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<396> frame)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = 48u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[392]);
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x02eacc, text +0x02e94c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02eacc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<588> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[584]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[264]);
    field<volatile uintptr_t>(&frame, 4) = value_0;
    field<volatile uintptr_t>(&frame, 0) = value_1;
    uintptr_t value_4 = retained_0 + 8u;
    uintptr_t value_5 = reinterpret_cast<uintptr_t>(&frame.bytes[536]);
    ScalarQuad result = {value_4, value_0, value_1, value_5};
    return result;
}

// File 0x02eae8, text +0x02e968.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02eae8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<812> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[200]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[808]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[680]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x02eb18, text +0x02e998.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02eb18(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<748> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[744]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02eb24, text +0x02e9a4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02eb24(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<860> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[856]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[392]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02f060, text +0x02eee0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02f060(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_1 = 0u;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x02f364, text +0x02f1e4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02f364(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02f468, text +0x02f2e8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02f468(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x02f620, text +0x02f4a0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02f620(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x02f730, text +0x02f5b0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02f730(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_2 = retained_0 & 255u;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x02fb94, text +0x02fa14.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02fb94(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    field<volatile uintptr_t>(&frame, 24) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 28) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 32) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 36) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    field<volatile uintptr_t>(&frame, 40) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20);
    field<volatile uintptr_t>(&frame, 44) = value_10;
    ScalarPair result = {retained_0, value_10};
    return result;
}

// File 0x02fbd0, text +0x02fa50.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02fbd0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    field<volatile uintptr_t>(&frame, 60) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    return value_1;
}

// File 0x02fd64, text +0x02fbe4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02fd64(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<128> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[124]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[120]);
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x02fd88, text +0x02fc08.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02fd88(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 60);
    field<volatile uintptr_t>(&frame, 116) = value_0;
    return value_0;
}

// File 0x02fda4, text +0x02fc24.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02fda4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[136]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x02fdc0, text +0x02fc40.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02fdc0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02fe04, text +0x02fc84.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02fe04(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02fe5c, text +0x02fcdc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02fe5c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<100> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[96]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02fe8c, text +0x02fd0c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02fe8c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 60) = value_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    return value_2;
}

// File 0x02fea0, text +0x02fd20.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02fea0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[92]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0301fc, text +0x03007c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0301fc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_2;
    field<volatile uintptr_t>(&frame, 36) = retained_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    return value_2;
}

// File 0x030250, text +0x0300d0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_030250(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord<44> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_2 = retained_3;
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x0306dc, text +0x03055c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0306dc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x031074, text +0x030ef4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_031074(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0310c4, text +0x030f44.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0310c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 24);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03125c, text +0x0310dc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_03125c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 36) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    return value_1;
}

// File 0x03131c, text +0x03119c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_03131c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 24);
    uintptr_t value_2 = retained_0 + 28u;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    ScalarQuad result = {value_3, value_2, retained_2, value_1};
    return result;
}

// File 0x031330, text +0x0311b0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_031330(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_3;
    field<volatile uintptr_t>(&frame, 36) = retained_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    return value_2;
}

// File 0x031658, text +0x0314d8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_031658(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x031754, text +0x0315d4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_031754(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_2 = retained_0 & 255u;
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x031c70, text +0x031af0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_031c70(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 4) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 8) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 12) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    field<volatile uintptr_t>(&frame, 16) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20);
    field<volatile uintptr_t>(&frame, 20) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32);
    ScalarPair result = {retained_0, value_11};
    return result;
}

// File 0x031ca4, text +0x031b24.
extern "C" uintptr_t field_ro_prepare_stack_record_at_031ca4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    field<volatile uintptr_t>(&frame, 32) = retained_1;
    return value_0;
}

// File 0x031cfc, text +0x031b7c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_031cfc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 40);
    return value_0;
}

// File 0x031da0, text +0x031c20.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_031da0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 12);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x031de0, text +0x031c60.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_031de0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    uintptr_t value_1 = retained_0 + 16u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03207c, text +0x031efc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03207c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    field<volatile uintptr_t>(&frame, 52) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0320a4, text +0x031f24.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0320a4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0321f8, text +0x032078.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0321f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0324dc, text +0x03235c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0324dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x0324ec, text +0x03236c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0324ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    field<volatile uintptr_t>(&frame, 36) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 40) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 44) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    field<volatile uintptr_t>(&frame, 48) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20);
    field<volatile uintptr_t>(&frame, 52) = value_7;
    uintptr_t value_9 = retained_0 + 24u;
    uintptr_t value_10 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    ScalarPair result = {value_10, value_9};
    return result;
}

// File 0x03251c, text +0x03239c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_03251c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    field<volatile uintptr_t>(&frame, 68) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    return value_1;
}

// File 0x032578, text +0x0323f8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_032578(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 1u;
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0326e8, text +0x032568.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0326e8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 1u;
    field<volatile uintptr_t>(&frame, 4) = retained_1;
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0326f8, text +0x032578.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0326f8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = retained_2;
    uintptr_t value_1 = retained_2;
    field<volatile uintptr_t>(&frame, 0) = retained_2;
    ScalarQuad result = {retained_0, value_1, retained_2, value_0};
    return result;
}

// File 0x0327ec, text +0x03266c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0327ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x0327f8, text +0x032678.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0327f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 8) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 12) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    field<volatile uintptr_t>(&frame, 16) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20);
    field<volatile uintptr_t>(&frame, 20) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32);
    uintptr_t value_10 = retained_0 + 24u;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    ScalarTriple result = {value_11, value_10, value_9};
    return result;
}

// File 0x03282c, text +0x0326ac.
extern "C" uintptr_t field_ro_prepare_stack_record_at_03282c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_2;
    field<volatile uintptr_t>(&frame, 36) = retained_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    return value_2;
}

// File 0x032934, text +0x0327b4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_032934(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord<60> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    uintptr_t value_2 = retained_3;
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x0329b0, text +0x032830.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0329b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 20) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 24) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 28) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    field<volatile uintptr_t>(&frame, 32) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20);
    field<volatile uintptr_t>(&frame, 36) = value_9;
    uintptr_t value_11 = retained_0 + 24u;
    ScalarPair result = {retained_0, value_11};
    return result;
}

// File 0x0329e8, text +0x032868.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0329e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    field<volatile uintptr_t>(&frame, 52) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    return value_1;
}

// File 0x033030, text +0x032eb0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_033030(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    field<volatile uintptr_t>(&frame, 48) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(&frame, 52) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(&frame, 56) = value_4;
    return value_4;
}

// File 0x033598, text +0x033418.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_033598(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    field<volatile uintptr_t>(&frame, 44) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0335a4, text +0x033424.
extern "C" void field_ro_prepare_stack_record_at_0335a4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    field<volatile uint8_t>(&frame, 40) = static_cast<uint8_t>(retained_0);
}

// File 0x0335ac, text +0x03342c.
extern "C" void field_ro_prepare_stack_record_at_0335ac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    field<volatile uint16_t>(&frame, 54) = static_cast<uint16_t>(retained_0);
}

// File 0x0335b4, text +0x033434.
extern "C" void field_ro_prepare_stack_record_at_0335b4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    field<volatile uint16_t>(&frame, 56) = static_cast<uint16_t>(retained_0);
}

// File 0x0335bc, text +0x03343c.
extern "C" void field_ro_prepare_stack_record_at_0335bc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    field<volatile uint8_t>(&frame, 58) = static_cast<uint8_t>(retained_0);
}

// File 0x0335c4, text +0x033444.
extern "C" void field_ro_prepare_stack_record_at_0335c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    field<volatile uint16_t>(&frame, 48) = static_cast<uint16_t>(retained_0);
}

// File 0x0335cc, text +0x03344c.
extern "C" void field_ro_prepare_stack_record_at_0335cc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    field<volatile uint16_t>(&frame, 50) = static_cast<uint16_t>(retained_0);
}

// File 0x0336c4, text +0x033544.
extern "C" void field_ro_prepare_stack_record_at_0336c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    field<volatile uint8_t>(&frame, 76) = static_cast<uint8_t>(retained_0);
}

// File 0x033714, text +0x033594.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_033714(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<88> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    field<volatile uintptr_t>(&frame, 84) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x033720, text +0x0335a0.
extern "C" void field_ro_prepare_stack_record_at_033720(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    field<volatile uint8_t>(&frame, 80) = static_cast<uint8_t>(retained_0);
}

// File 0x033728, text +0x0335a8.
extern "C" void field_ro_prepare_stack_record_at_033728(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    field<volatile uint16_t>(&frame, 94) = static_cast<uint16_t>(retained_0);
}

// File 0x033730, text +0x0335b0.
extern "C" void field_ro_prepare_stack_record_at_033730(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<100> frame)
{
    field<volatile uint16_t>(&frame, 96) = static_cast<uint16_t>(retained_0);
}

// File 0x033738, text +0x0335b8.
extern "C" void field_ro_prepare_stack_record_at_033738(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<100> frame)
{
    field<volatile uint8_t>(&frame, 98) = static_cast<uint8_t>(retained_0);
}

// File 0x033740, text +0x0335c0.
extern "C" void field_ro_prepare_stack_record_at_033740(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    field<volatile uint16_t>(&frame, 88) = static_cast<uint16_t>(retained_0);
}

// File 0x033748, text +0x0335c8.
extern "C" void field_ro_prepare_stack_record_at_033748(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    field<volatile uint16_t>(&frame, 90) = static_cast<uint16_t>(retained_0);
}

// File 0x0339b0, text +0x033830.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0339b0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x0339dc, text +0x03385c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0339dc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 28);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x033ad8, text +0x033958.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_033ad8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x033c84, text +0x033b04.
extern "C" void field_ro_prepare_stack_record_at_033c84(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
}

// File 0x0343f4, text +0x034274.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0343f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<172> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[152]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[168]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x034480, text +0x034300.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_034480(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0344a8, text +0x034328.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0344a8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_1 = 2u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x0344bc, text +0x03433c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0344bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 48);
    return value_0;
}

// File 0x034770, text +0x0345f0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_034770(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 56) = value_0;
    return value_0;
}

// File 0x034840, text +0x0346c0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_034840(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = retained_0 + 20u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x034858, text +0x0346d8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_034858(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<144> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[140]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x034860, text +0x0346e0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_034860(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = retained_0 + 32u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x034e24, text +0x034ca4.
extern "C" void field_ro_prepare_stack_record_at_034e24(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    field<volatile uint8_t>(&frame, 44) = static_cast<uint8_t>(retained_0);
}

// File 0x034e34, text +0x034cb4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_034e34(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<64> frame)
{
    field<volatile uint8_t>(&frame, 60) = static_cast<uint8_t>(retained_0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 24);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    field<volatile uintptr_t>(&frame, 40) = value_1;
    uintptr_t value_4 = 2u;
    field<volatile uint8_t>(&frame, 44) = static_cast<uint8_t>(value_4);
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 24);
    field<volatile uintptr_t>(&frame, 56) = value_6;
    uintptr_t value_8 = 2u;
    field<volatile uint8_t>(&frame, 60) = static_cast<uint8_t>(value_8);
    uintptr_t value_10 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_10, value_2};
    return result;
}

// File 0x034e70, text +0x034cf0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_034e70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x034e8c, text +0x034d0c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_034e8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    uintptr_t value_2 = value_0;
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x034f54, text +0x034dd4.
extern "C" void field_ro_prepare_stack_record_at_034f54(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(retained_0);
}

// File 0x034f70, text +0x034df0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_034f70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = 2u;
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(value_0);
    return value_0;
}

// File 0x034f80, text +0x034e00.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_034f80(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = 2u;
    field<volatile uint8_t>(&frame, 76) = static_cast<uint8_t>(value_0);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x034fa4, text +0x034e24.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_034fa4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x034fc4, text +0x034e44.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_034fc4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    uintptr_t value_2 = value_0;
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x03500c, text +0x034e8c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03500c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    field<volatile uintptr_t>(&frame, 72) = retained_0;
    field<volatile uint8_t>(&frame, 76) = static_cast<uint8_t>(retained_1);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x035240, text +0x0350c0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_035240(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 1u;
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x036588, text +0x036408.
extern "C" uintptr_t field_ro_prepare_stack_record_at_036588(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 128u;
    field<volatile uintptr_t>(&frame, 4) = retained_2;
    return value_0;
}

// File 0x036594, text +0x036414.
extern "C" void field_ro_prepare_stack_record_at_036594(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<20> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_1;
    field<volatile uintptr_t>(&frame, 8) = retained_2;
}

// File 0x0365a0, text +0x036420.
extern "C" void field_ro_prepare_stack_record_at_0365a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    field<volatile uintptr_t>(&frame, 28) = retained_1;
}

// File 0x0365b8, text +0x036438.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0365b8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x036b00, text +0x036980.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_036b00(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<176> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 56);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 48);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[172]);
    ScalarTriple result = {value_0, value_3, value_2};
    return result;
}

// File 0x036b18, text +0x036998.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_036b18(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<136> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[132]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x036b6c, text +0x0369ec.
extern "C" void field_ro_prepare_stack_record_at_036b6c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<136> frame)
{
    field<volatile uintptr_t>(&frame, 132) = retained_0;
}

// File 0x036b74, text +0x0369f4.
extern "C" void field_ro_prepare_stack_record_at_036b74(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    field<volatile uintptr_t>(&frame, 136) = retained_0;
}

// File 0x036b7c, text +0x0369fc.
extern "C" void field_ro_prepare_stack_record_at_036b7c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<144> frame)
{
    field<volatile uintptr_t>(&frame, 140) = retained_0;
}

// File 0x036b88, text +0x036a08.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_036b88(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<164> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[160]);
    field<volatile uintptr_t>(&frame, 148) = retained_0;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x036b94, text +0x036a14.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_036b94(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<156> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[132]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[148]);
    field<volatile uintptr_t>(&frame, 152) = retained_0;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x036ba4, text +0x036a24.
extern "C" void field_ro_prepare_stack_record_at_036ba4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<160> frame)
{
    field<volatile uintptr_t>(&frame, 156) = retained_0;
}

// File 0x036df0, text +0x036c70.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_036df0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x036e34, text +0x036cb4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_036e34(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x036f54, text +0x036dd4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_036f54(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<152> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 40);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 48);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[148]);
    ScalarTriple result = {value_0, value_3, value_2};
    return result;
}

// File 0x0370f4, text +0x036f74.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0370f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[92]);
    return value_0;
}

// File 0x037158, text +0x036fd8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_037158(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x037278, text +0x0370f8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_037278(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 76);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 48);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarTriple result = {value_0, value_3, value_2};
    return result;
}

// File 0x0374b4, text +0x037334.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0374b4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<124> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[120]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x038294, text +0x038114.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_038294(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 36);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 0);
    field<volatile uintptr_t>(&frame, 24) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 40);
    field<volatile uintptr_t>(&frame, 28) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 44);
    field<volatile uintptr_t>(&frame, 32) = value_5;
    ScalarTriple result = {value_5, retained_1, value_1};
    return result;
}

// File 0x0382c0, text +0x038140.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0382c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0382c8, text +0x038148.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0382c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0382d4, text +0x038154.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0382d4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 12);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x038560, text +0x0383e0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_038560(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x038580, text +0x038400.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_038580(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0385b8, text +0x038438.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0385b8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x0385cc, text +0x03844c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0385cc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x038c94, text +0x038b14.
extern "C" void field_ro_prepare_stack_record_at_038c94(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    field<volatile uint8_t>(&frame, 28) = static_cast<uint8_t>(retained_0);
}

// File 0x038ca4, text +0x038b24.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_038ca4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<48> frame)
{
    field<volatile uint8_t>(&frame, 44) = static_cast<uint8_t>(retained_0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 12);
    field<volatile uintptr_t>(&frame, 16) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 16);
    field<volatile uintptr_t>(&frame, 20) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 20);
    uintptr_t value_6 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    field<volatile uintptr_t>(&frame, 24) = value_5;
    uintptr_t value_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 12);
    field<volatile uintptr_t>(&frame, 32) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 16);
    field<volatile uintptr_t>(&frame, 36) = value_10;
    ScalarPair result = {value_10, value_6};
    return result;
}

// File 0x038cd4, text +0x038b54.
extern "C" uintptr_t field_ro_prepare_stack_record_at_038cd4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 20);
    field<volatile uintptr_t>(&frame, 40) = value_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_2;
}

// File 0x0396f0, text +0x039570.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0396f0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x03a16c, text +0x039fec.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03a16c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_1;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    field<volatile uintptr_t>(&frame, 20) = value_1;
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    field<volatile uintptr_t>(&frame, 36) = retained_0;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x03a5d4, text +0x03a454.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_03a5d4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = retained_1;
    field<volatile uintptr_t>(&frame, 4) = retained_1;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x03a858, text +0x03a6d8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03a858(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03a8a0, text +0x03a720.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03a8a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03a958, text +0x03a7d8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03a958(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 2u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03aa08, text +0x03a888.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03aa08(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03aa24, text +0x03a8a4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03aa24(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03aa68, text +0x03a8e8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03aa68(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = 4u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03c068, text +0x03bee8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_03c068(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    uintptr_t value_1 = 16u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x03c0c0, text +0x03bf40.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03c0c0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03c1f4, text +0x03c074.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_03c1f4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[128]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x03c3dc, text +0x03c25c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03c3dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03c610, text +0x03c490.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_03c610(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_2 = 0u;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 244);
    ScalarTriple result = {value_3, value_2, value_1};
    return result;
}

// File 0x03c8e4, text +0x03c764.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03c8e4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 36u;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03c910, text +0x03c790.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03c910(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 37u;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03c93c, text +0x03c7bc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03c93c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 38u;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03c968, text +0x03c7e8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03c968(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 39u;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03cb78, text +0x03c9f8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03cb78(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 43u;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03cb9c, text +0x03ca1c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03cb9c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 40u;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03cbc0, text +0x03ca40.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03cbc0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 41u;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03cbe4, text +0x03ca64.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03cbe4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 42u;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03cc84, text +0x03cb04.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03cc84(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03d8e8, text +0x03d768.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03d8e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03daf4, text +0x03d974.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03daf4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03db34, text +0x03d9b4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03db34(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 5u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03db74, text +0x03d9f4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03db74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 6u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03dbb4, text +0x03da34.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03dbb4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 4u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03dc74, text +0x03daf4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03dc74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03e40c, text +0x03e28c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_03e40c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = ~0u;
    uintptr_t value_1 = 11u;
    field<volatile uintptr_t>(&frame, 8) = value_0;
    field<volatile uintptr_t>(&frame, 4) = retained_2;
    field<volatile uintptr_t>(&frame, 0) = value_1;
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x03e5a8, text +0x03e428.
extern "C" uintptr_t field_ro_prepare_stack_record_at_03e5a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = ~0u;
    field<volatile uintptr_t>(&frame, 8) = value_0;
    return value_0;
}

// File 0x03ff00, text +0x03fd80.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_03ff00(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<276> frame)
{
    uintptr_t value_0 = retained_0 + 32u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[272]);
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x03ff18, text +0x03fd98.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03ff18(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<100> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[96]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03ff24, text +0x03fda4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_03ff24(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<196> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x03ff34, text +0x03fdb4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03ff34(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<196> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0401cc, text +0x04004c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0401cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<164> frame)
{
    uintptr_t value_0 = retained_0 + 32u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[160]);
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x0401e4, text +0x040064.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0401e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0401f0, text +0x040070.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0401f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<260> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[208]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[256]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x040200, text +0x040080.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_040200(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<260> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[256]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0404c8, text +0x040348.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0404c8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 13u;
    uintptr_t value_1 = ~0u;
    field<volatile uintptr_t>(&frame, 4) = retained_2;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    field<volatile uintptr_t>(&frame, 8) = value_1;
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x041098, text +0x040f18.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_041098(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 2u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x041434, text +0x0412b4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_041434(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    field<volatile uintptr_t>(&frame, 12) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 16) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_6 = ~0u;
    field<volatile uintptr_t>(&frame, 20) = value_5;
    uintptr_t value_8 = 0u;
    field<volatile uintptr_t>(&frame, 0) = value_8;
    ScalarTriple result = {value_8, value_6, value_1};
    return result;
}

// File 0x041cc8, text +0x041b48.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_041cc8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 12u;
    uintptr_t value_1 = ~0u;
    field<volatile uintptr_t>(&frame, 4) = retained_2;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    field<volatile uintptr_t>(&frame, 8) = value_1;
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x0432a8, text +0x043128.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0432a8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    field<volatile uintptr_t>(&frame, 16) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 20) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_5 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    field<volatile uintptr_t>(&frame, 24) = value_4;
    ScalarPair result = {value_4, value_5};
    return result;
}

// File 0x0432d8, text +0x043158.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0432d8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 12) = value_0;
    return value_0;
}

// File 0x043ac4, text +0x043944.
extern "C" uintptr_t field_ro_prepare_stack_record_at_043ac4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 72) = value_0;
    field<volatile uintptr_t>(&frame, 76) = value_0;
    return value_0;
}

// File 0x043af4, text +0x043974.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_043af4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 60) = retained_0;
    uintptr_t value_2 = 1u;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    field<volatile uintptr_t>(&frame, 4) = value_4;
    field<volatile uintptr_t>(&frame, 8) = value_2;
    field<volatile uintptr_t>(&frame, 12) = value_2;
    field<volatile uintptr_t>(&frame, 16) = value_2;
    ScalarTriple result = {value_2, value_4, value_0};
    return result;
}

// File 0x043f58, text +0x043dd8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_043f58(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x04441c, text +0x04429c.
extern "C" void field_ro_prepare_stack_record_at_04441c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_0;
    field<volatile uintptr_t>(&frame, 12) = retained_2;
    field<volatile uintptr_t>(&frame, 16) = retained_1;
}

// File 0x044e14, text +0x044c94.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_044e14(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = retained_0 + 72u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x044e34, text +0x044cb4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_044e34(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 92) = value_0;
    return value_0;
}

// File 0x044e50, text +0x044cd0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_044e50(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<100> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 96);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x044eec, text +0x044d6c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_044eec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 116) = value_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    return value_2;
}

// File 0x044efc, text +0x044d7c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_044efc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x046f64, text +0x046de4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_046f64(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = ~0u;
    uintptr_t value_1 = 18u;
    field<volatile uintptr_t>(&frame, 8) = value_0;
    field<volatile uintptr_t>(&frame, 4) = retained_2;
    field<volatile uintptr_t>(&frame, 0) = value_1;
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x046ffc, text +0x046e7c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_046ffc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = ~0u;
    uintptr_t value_1 = 18u;
    field<volatile uintptr_t>(&frame, 8) = value_0;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0474f8, text +0x047378.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0474f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = retained_0;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x048628, text +0x0484a8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_048628(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 21u;
    uintptr_t value_1 = ~0u;
    field<volatile uintptr_t>(&frame, 4) = retained_2;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    field<volatile uintptr_t>(&frame, 8) = value_1;
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x048938, text +0x0487b8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_048938(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = 3u;
    uintptr_t value_2 = 16u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x048970, text +0x0487f0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_048970(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = retained_0 + 32u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x048b48, text +0x0489c8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_048b48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 5u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x048b6c, text +0x0489ec.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_048b6c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 6u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x048cc0, text +0x048b40.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_048cc0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 22u;
    uintptr_t value_1 = ~0u;
    field<volatile uintptr_t>(&frame, 4) = retained_2;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    field<volatile uintptr_t>(&frame, 8) = value_1;
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x04b558, text +0x04b3d8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04b558(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = ~0u;
    uintptr_t value_1 = 20u;
    field<volatile uintptr_t>(&frame, 8) = value_0;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x04bef0, text +0x04bd70.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04bef0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<44> frame)
{
    field<volatile uint8_t>(&frame, 16) = static_cast<uint8_t>(retained_1);
    field<volatile uint8_t>(&frame, 24) = static_cast<uint8_t>(retained_2);
    field<volatile uintptr_t>(&frame, 0) = retained_2;
    field<volatile uint8_t>(&frame, 25) = static_cast<uint8_t>(retained_2);
    field<volatile uintptr_t>(&frame, 12) = retained_2;
    field<volatile uintptr_t>(&frame, 20) = retained_2;
    field<volatile uintptr_t>(&frame, 28) = retained_2;
    field<volatile uintptr_t>(&frame, 32) = retained_2;
    field<volatile uintptr_t>(&frame, 36) = retained_2;
    field<volatile uintptr_t>(&frame, 40) = retained_2;
    uintptr_t value_10 = retained_1 + 47u;
    uintptr_t value_11 = 17u;
    ScalarTriple result = {retained_0, value_10, value_11};
    return result;
}

// File 0x04bf20, text +0x04bda0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04bf20(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3, StackRecord<28> frame)
{
    field<volatile uint8_t>(&frame, 26) = static_cast<uint8_t>(retained_3);
    field<volatile uintptr_t>(&frame, 4) = retained_1;
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(retained_2);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 12) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 20) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    uintptr_t value_8 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_7, value_8};
    return result;
}

// File 0x04cd60, text +0x04cbe0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04cd60(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = retained_0 + 20u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x04cf8c, text +0x04ce0c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04cf8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x04cfcc, text +0x04ce4c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04cfcc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[136]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    field<volatile uintptr_t>(&frame, 28) = value_1;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(&frame, 32) = value_5;
    ScalarTriple result = {value_5, value_3, value_2};
    return result;
}

// File 0x04d018, text +0x04ce98.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04d018(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<152> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[148]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x04d7a8, text +0x04d628.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04d7a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x04d7b8, text +0x04d638.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04d7b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 60);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    field<volatile uintptr_t>(&frame, 44) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 64);
    field<volatile uintptr_t>(&frame, 48) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 68);
    field<volatile uintptr_t>(&frame, 52) = value_6;
    uintptr_t value_8 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    ScalarTriple result = {value_8, value_2, value_1};
    return result;
}

// File 0x04d8c8, text +0x04d748.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04d8c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x04d8d8, text +0x04d758.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04d8d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    field<volatile uintptr_t>(&frame, 44) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 20);
    field<volatile uintptr_t>(&frame, 48) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 24);
    field<volatile uintptr_t>(&frame, 52) = value_6;
    uintptr_t value_8 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarTriple result = {value_8, value_2, value_1};
    return result;
}

// File 0x04d99c, text +0x04d81c.
extern "C" void field_ro_prepare_stack_record_at_04d99c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    field<volatile uintptr_t>(&frame, 80) = retained_1;
}

// File 0x04d9ac, text +0x04d82c.
extern "C" void field_ro_prepare_stack_record_at_04d9ac(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    field<volatile uintptr_t>(&frame, 76) = retained_1;
}

// File 0x04d9c4, text +0x04d844.
extern "C" uintptr_t field_ro_prepare_stack_record_at_04d9c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 80);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    return value_1;
}

// File 0x04da28, text +0x04d8a8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04da28(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x04da98, text +0x04d918.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04da98(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x04dca0, text +0x04db20.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04dca0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x04dcb4, text +0x04db34.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04dcb4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[120]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[136]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x04de40, text +0x04dcc0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04de40(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x04de60, text +0x04dce0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04de60(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x04de94, text +0x04dd14.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04de94(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = retained_1 + 776u;
    field<volatile uintptr_t>(&frame, 28) = value_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x04df04, text +0x04dd84.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04df04(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 24);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x04df28, text +0x04dda8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_04df28(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<212> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 208);
    return value_0;
}

// File 0x04df34, text +0x04ddb4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04df34(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 40);
    uintptr_t value_1 = 31u;
    uintptr_t value_2 = 0u;
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x04df74, text +0x04ddf4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04df74(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 76);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 280);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x04e068, text +0x04dee8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_04e068(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    return value_1;
}

// File 0x04e0d0, text +0x04df50.
extern "C" uintptr_t field_ro_prepare_stack_record_at_04e0d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    return value_1;
}

// File 0x04e114, text +0x04df94.
extern "C" uintptr_t field_ro_prepare_stack_record_at_04e114(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    return value_1;
}

// File 0x04e140, text +0x04dfc0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04e140(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 76);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 808);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x04e164, text +0x04dfe4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04e164(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 80);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x04e188, text +0x04e008.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04e188(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x04e1cc, text +0x04e04c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04e1cc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 20);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x04e44c, text +0x04e2cc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04e44c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 28);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x04e4d0, text +0x04e350.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04e4d0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 52);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x04e85c, text +0x04e6dc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04e85c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x04ee54, text +0x04ecd4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04ee54(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x04f0f8, text +0x04ef78.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_04f0f8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    uintptr_t value_1 = 4u;
    uintptr_t value_2 = 16u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x04f174, text +0x04eff4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04f174(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x04f1e4, text +0x04f064.
extern "C" uintptr_t field_ro_prepare_stack_record_at_04f1e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<148> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
    return value_0;
}

// File 0x04f228, text +0x04f0a8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04f228(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<148> frame)
{
    uintptr_t value_0 = retained_0 + 48u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x04f258, text +0x04f0d8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04f258(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<148> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x04f324, text +0x04f1a4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04f324(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x04f4bc, text +0x04f33c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04f4bc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x05048c, text +0x05030c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05048c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = 16u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x0504d4, text +0x050354.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0504d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x050aa4, text +0x050924.
extern "C" uintptr_t field_ro_prepare_stack_record_at_050aa4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 4u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    return value_0;
}

// File 0x050b8c, text +0x050a0c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_050b8c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    field<volatile uintptr_t>(&frame, 28) = retained_1;
    uintptr_t value_1 = retained_0 + 24u;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x051728, text +0x0515a8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_051728(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x05178c, text +0x05160c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05178c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x051e34, text +0x051cb4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_051e34(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<152> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[148]);
    return value_0;
}

// File 0x051e74, text +0x051cf4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_051e74(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<152> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[148]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x051eac, text +0x051d2c.
extern "C" void field_ro_prepare_stack_record_at_051eac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    field<volatile uintptr_t>(&frame, 48) = retained_0;
    field<volatile uintptr_t>(&frame, 56) = retained_1;
}

// File 0x052020, text +0x051ea0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_052020(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x052030, text +0x051eb0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_052030(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 4);
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x052150, text +0x051fd0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_052150(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<112> frame)
{
    uintptr_t value_0 = retained_0 + 24u;
    field<volatile uintptr_t>(&frame, 108) = retained_1;
    return value_0;
}

// File 0x052168, text +0x051fe8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_052168(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 28);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 36);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x052174, text +0x051ff4.
extern "C" void field_ro_prepare_stack_record_at_052174(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    field<volatile uintptr_t>(&frame, 88) = retained_0;
}

// File 0x0521a4, text +0x052024.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0521a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 24);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 136);
    uintptr_t value_2 = value_0 + 1u;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x052774, text +0x0525f4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_052774(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<124> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[120]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0527a8, text +0x052628.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0527a8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<88> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[84]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x052a20, text +0x0528a0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_052a20(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x052c24, text +0x052aa4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_052c24(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0530c8, text +0x052f48.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0530c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 12);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0531c4, text +0x053044.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0531c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[76]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x053590, text +0x053410.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_053590(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_1 = 0u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x0548bc, text +0x05473c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0548bc(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = value_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x0548d8, text +0x054758.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0548d8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = retained_2;
    ScalarQuad result = {retained_0, value_1, retained_2, value_0};
    return result;
}

// File 0x054ca8, text +0x054b28.
extern "C" uintptr_t field_ro_prepare_stack_record_at_054ca8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = retained_0 & ~1u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    return value_0;
}

// File 0x054d38, text +0x054bb8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_054d38(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[92]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x054f08, text +0x054d88.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_054f08(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    uintptr_t value_0 = 6u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[92]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x054fe0, text +0x054e60.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_054fe0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    uintptr_t value_0 = 7u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[92]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x054fec, text +0x054e6c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_054fec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x055140, text +0x054fc0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_055140(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 112);
    return value_0;
}

// File 0x0557d8, text +0x055658.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0557d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 6));
    return value_0;
}

// File 0x056528, text +0x0563a8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_056528(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 12);
    return value_0;
}

// File 0x056e9c, text +0x056d1c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_056e9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = ~0u;
    uintptr_t value_1 = 27u;
    field<volatile uintptr_t>(&frame, 8) = value_0;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x057064, text +0x056ee4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_057064(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<268> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[264]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0571b8, text +0x057038.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0571b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 24);
    field<volatile uintptr_t>(&frame, 72) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 28);
    field<volatile uintptr_t>(&frame, 76) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 32);
    field<volatile uintptr_t>(&frame, 80) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 36);
    field<volatile uintptr_t>(&frame, 84) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 40);
    field<volatile uintptr_t>(&frame, 88) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 44);
    field<volatile uintptr_t>(&frame, 92) = value_10;
    return value_10;
}

// File 0x0571e8, text +0x057068.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0571e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 48);
    field<volatile uintptr_t>(&frame, 96) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 52);
    field<volatile uintptr_t>(&frame, 100) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 56);
    field<volatile uintptr_t>(&frame, 104) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 60);
    field<volatile uintptr_t>(&frame, 108) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 64);
    field<volatile uintptr_t>(&frame, 112) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 68);
    field<volatile uintptr_t>(&frame, 116) = value_10;
    return value_10;
}

// File 0x05725c, text +0x0570dc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05725c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 48);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x057264, text +0x0570e4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_057264(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 52);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x058870, text +0x0586f0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_058870(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = ~0u;
    field<volatile uintptr_t>(&frame, 8) = value_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0595e4, text +0x059464.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0595e4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<240> frame)
{
    field<volatile uintptr_t>(&frame, 216) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 36);
    field<volatile uintptr_t>(&frame, 220) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 40);
    field<volatile uintptr_t>(&frame, 224) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 44);
    field<volatile uintptr_t>(&frame, 228) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 48);
    field<volatile uintptr_t>(&frame, 232) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(&frame, 52);
    field<volatile uintptr_t>(&frame, 236) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(&frame, 56);
    return value_11;
}

// File 0x059614, text +0x059494.
extern "C" uintptr_t field_ro_prepare_stack_record_at_059614(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<248> frame)
{
    field<volatile uintptr_t>(&frame, 240) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 60);
    field<volatile uintptr_t>(&frame, 244) = value_1;
    uintptr_t value_3 = ~0u;
    return value_3;
}

// File 0x059c48, text +0x059ac8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_059c48(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<176> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[172]);
    return value_0;
}

// File 0x059ccc, text +0x059b4c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_059ccc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[136]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x05a178, text +0x059ff8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05a178(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = ~0u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x05aa2c, text +0x05a8ac.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05aa2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<212> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[208]);
    return value_0;
}

// File 0x05aa9c, text +0x05a91c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05aa9c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<188> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[184]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x05aaac, text +0x05a92c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05aaac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<160> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[128]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[156]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x05aac8, text +0x05a948.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05aac8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<160> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[156]);
    return value_0;
}

// File 0x05aaf0, text +0x05a970.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05aaf0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<196> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x05aafc, text +0x05a97c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05aafc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[128]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[76]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x05ab44, text +0x05a9c4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05ab44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<208> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[180]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[204]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[100]);
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x05aba0, text +0x05aa20.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05aba0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<208> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[180]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[204]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[168]);
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x05abfc, text +0x05aa7c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05abfc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<208> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[180]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[204]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x05ac78, text +0x05aaf8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05ac78(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<196> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 52);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    field<volatile uintptr_t>(&frame, 64) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 56);
    uintptr_t value_5 = reinterpret_cast<uintptr_t>(&frame.bytes[180]);
    field<volatile uintptr_t>(&frame, 68) = value_4;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 60);
    field<volatile uintptr_t>(&frame, 72) = value_7;
    uintptr_t value_9 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    ScalarQuad result = {value_9, value_5, value_2, value_1};
    return result;
}

// File 0x05aca8, text +0x05ab28.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05aca8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[128]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x05acf4, text +0x05ab74.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05acf4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<172> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[168]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x05ad34, text +0x05abb4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05ad34(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x05ad78, text +0x05abf8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05ad78(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<148> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x05adb8, text +0x05ac38.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05adb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[128]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x05adf8, text +0x05ac78.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05adf8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<160> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[100]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[156]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x05ae08, text +0x05ac88.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05ae08(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<208> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 52);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    field<volatile uintptr_t>(&frame, 64) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 56);
    uintptr_t value_5 = reinterpret_cast<uintptr_t>(&frame.bytes[204]);
    field<volatile uintptr_t>(&frame, 68) = value_4;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 60);
    field<volatile uintptr_t>(&frame, 72) = value_7;
    uintptr_t value_9 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    ScalarQuad result = {value_9, value_5, value_2, value_1};
    return result;
}

// File 0x05ae7c, text +0x05acfc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05ae7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<172> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[168]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[156]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x05af00, text +0x05ad80.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05af00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<160> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[156]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x05af80, text +0x05ae00.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05af80(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<104> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[100]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[76]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x05af90, text +0x05ae10.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05af90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<208> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 52);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[180]);
    field<volatile uintptr_t>(&frame, 64) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 56);
    uintptr_t value_5 = reinterpret_cast<uintptr_t>(&frame.bytes[204]);
    field<volatile uintptr_t>(&frame, 68) = value_4;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 60);
    field<volatile uintptr_t>(&frame, 72) = value_7;
    uintptr_t value_9 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    ScalarQuad result = {value_9, value_5, value_2, value_1};
    return result;
}

// File 0x05b000, text +0x05ae80.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05b000(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<172> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[168]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[76]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x05b084, text +0x05af04.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05b084(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<148> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[76]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x05b158, text +0x05afd8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05b158(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3, StackRecord<148> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
    uintptr_t value_1 = retained_3;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x05b164, text +0x05afe4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05b164(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<168> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 164);
    return value_0;
}

// File 0x05b174, text +0x05aff4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05b174(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<168> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 164);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 4);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x05b190, text +0x05b010.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05b190(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<172> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 168);
    uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(retained_0), 0));
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x05b450, text +0x05b2d0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05b450(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 44);
    return value_0;
}

// File 0x05b604, text +0x05b484.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05b604(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 56);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x05b60c, text +0x05b48c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05b60c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 60);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x05b7f4, text +0x05b674.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05b7f4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    uintptr_t value_1 = 1u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x05bce4, text +0x05bb64.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05bce4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = 3u;
    uintptr_t value_2 = 16u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x05ca40, text +0x05c8c0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05ca40(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<112> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[108]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x05ca48, text +0x05c8c8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05ca48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<204> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[200]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x05ca5c, text +0x05c8dc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05ca5c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<228> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[224]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x05caf8, text +0x05c978.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05caf8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<208> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[204]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x05cb48, text +0x05c9c8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05cb48(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x05cb58, text +0x05c9d8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05cb58(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<208> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[204]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[200]);
    field<volatile uintptr_t>(&frame, 104) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 12);
    uintptr_t value_5 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    field<volatile uintptr_t>(&frame, 108) = value_4;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 16);
    field<volatile uintptr_t>(&frame, 112) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(&frame, 20);
    field<volatile uintptr_t>(&frame, 116) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(&frame, 24);
    ScalarQuad result = {value_11, value_5, value_2, value_1};
    return result;
}

// File 0x05cb88, text +0x05ca08.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05cb88(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<144> frame)
{
    field<volatile uintptr_t>(&frame, 120) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 28);
    field<volatile uintptr_t>(&frame, 124) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 32);
    field<volatile uintptr_t>(&frame, 128) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 36);
    field<volatile uintptr_t>(&frame, 132) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 40);
    field<volatile uintptr_t>(&frame, 136) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(&frame, 44);
    field<volatile uintptr_t>(&frame, 140) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(&frame, 48);
    return value_11;
}

// File 0x05cbb8, text +0x05ca38.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05cbb8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<152> frame)
{
    field<volatile uintptr_t>(&frame, 144) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 52);
    field<volatile uintptr_t>(&frame, 148) = value_1;
    return value_1;
}

// File 0x05cbc8, text +0x05ca48.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05cbc8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<192> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[188]);
    return value_0;
}

// File 0x05cbd4, text +0x05ca54.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05cbd4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<228> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 188);
    field<volatile uintptr_t>(&frame, 224) = value_0;
    return value_0;
}

// File 0x05cc04, text +0x05ca84.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05cc04(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x05cc14, text +0x05ca94.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05cc14(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<192> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 56);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[188]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    field<volatile uintptr_t>(&frame, 104) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 60);
    field<volatile uintptr_t>(&frame, 108) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 64);
    field<volatile uintptr_t>(&frame, 112) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 68);
    field<volatile uintptr_t>(&frame, 116) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 72);
    field<volatile uintptr_t>(&frame, 120) = value_10;
    ScalarTriple result = {value_10, value_2, value_1};
    return result;
}

// File 0x05cc44, text +0x05cac4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05cc44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<148> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 76);
    field<volatile uintptr_t>(&frame, 124) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 80);
    field<volatile uintptr_t>(&frame, 128) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 84);
    field<volatile uintptr_t>(&frame, 132) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 88);
    field<volatile uintptr_t>(&frame, 136) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 92);
    field<volatile uintptr_t>(&frame, 140) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 96);
    field<volatile uintptr_t>(&frame, 144) = value_10;
    return value_10;
}

// File 0x05cc74, text +0x05caf4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05cc74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<216> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 100);
    field<volatile uintptr_t>(&frame, 148) = value_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[212]);
    return value_2;
}

// File 0x05cc8c, text +0x05cb0c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05cc8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<216> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[212]);
    return value_0;
}

// File 0x05cf00, text +0x05cd80.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05cf00(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x05d0f0, text +0x05cf70.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05d0f0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<148> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x05d3d0, text +0x05d250.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05d3d0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x05d884, text +0x05d704.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05d884(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    uintptr_t value_1 = 0u;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x05dfcc, text +0x05de4c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05dfcc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 12) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    field<volatile uintptr_t>(&frame, 16) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20);
    field<volatile uintptr_t>(&frame, 20) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 24);
    uintptr_t value_7 = retained_0 + 28u;
    uintptr_t value_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    ScalarTriple result = {value_8, value_7, value_6};
    return result;
}

// File 0x05e050, text +0x05ded0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05e050(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x05e2ac, text +0x05e12c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05e2ac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x05e2f8, text +0x05e178.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05e2f8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x05e3c0, text +0x05e240.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05e3c0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x05e480, text +0x05e300.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05e480(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x05e734, text +0x05e5b4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05e734(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 40u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x05e8e8, text +0x05e768.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05e8e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    field<volatile uintptr_t>(&frame, 0) = value_0;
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

// File 0x05f46c, text +0x05f2ec.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05f46c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x05f478, text +0x05f2f8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05f478(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = 3u;
    field<volatile uintptr_t>(&frame, 36) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x05f7dc, text +0x05f65c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05f7dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 28);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 24);
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    field<volatile uintptr_t>(&frame, 32) = value_1;
    field<volatile uintptr_t>(&frame, 28) = value_2;
    field<volatile uintptr_t>(&frame, 36) = value_4;
    field<volatile uintptr_t>(&frame, 24) = value_3;
    ScalarQuad result = {value_4, value_1, value_2, value_3};
    return result;
}

// File 0x05f8ec, text +0x05f76c.
extern "C" void field_ro_prepare_stack_record_at_05f8ec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    field<volatile uintptr_t>(&frame, 112) = retained_0;
    field<volatile uint8_t>(&frame, 116) = static_cast<uint8_t>(retained_0);
}

// File 0x05f900, text +0x05f780.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05f900(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<144> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[140]);
    uintptr_t value_1 = ~0u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x05f90c, text +0x05f78c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05f90c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<152> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    field<volatile uint16_t>(&frame, 148) = static_cast<uint16_t>(retained_1);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x05f930, text +0x05f7b0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05f930(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    field<volatile uintptr_t>(&frame, 36) = retained_0;
    field<volatile uintptr_t>(&frame, 40) = retained_0;
    field<volatile uintptr_t>(&frame, 44) = retained_0;
    field<volatile uintptr_t>(&frame, 48) = retained_0;
    field<volatile uintptr_t>(&frame, 52) = retained_0;
    field<volatile uintptr_t>(&frame, 56) = retained_0;
    field<volatile uintptr_t>(&frame, 60) = retained_0;
    field<volatile uintptr_t>(&frame, 64) = retained_0;
    field<volatile uintptr_t>(&frame, 68) = retained_0;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x05f99c, text +0x05f81c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05f99c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    uintptr_t value_1 = 1u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x05f9ac, text +0x05f82c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05f9ac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = 1u;
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x060dc4, text +0x060c44.
extern "C" void field_ro_prepare_stack_record_at_060dc4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<36> frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_2;
}

// File 0x0610c4, text +0x060f44.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0610c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 32);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 12);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0612a4, text +0x061124.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0612a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 4) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 8) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 12) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    field<volatile uintptr_t>(&frame, 16) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20);
    field<volatile uintptr_t>(&frame, 20) = value_9;
    uintptr_t value_11 = retained_0 + 24u;
    ScalarPair result = {retained_0, value_11};
    return result;
}

// File 0x0612e8, text +0x061168.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0612e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x06159c, text +0x06141c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06159c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 16) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_4 = ~0u;
    field<volatile uintptr_t>(&frame, 20) = value_3;
    uintptr_t value_6 = 0u;
    ScalarPair result = {value_6, value_4};
    return result;
}

// File 0x0615bc, text +0x06143c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0615bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 3u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0615c8, text +0x061448.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0615c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x0615dc, text +0x06145c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0615dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 2u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x061928, text +0x0617a8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_061928(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    uintptr_t value_2 = retained_0 + 4u;
    ScalarQuad result = {value_2, value_1, retained_2, value_0};
    return result;
}

// File 0x061938, text +0x0617b8.
extern "C" void field_ro_prepare_stack_record_at_061938(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    field<volatile uintptr_t>(&frame, 56) = retained_1;
}

// File 0x0619a4, text +0x061824.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0619a4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_2 = retained_0 + 48u;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x061a88, text +0x061908.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_061a88(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_2 = retained_0 + 48u;
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x061ca8, text +0x061b28.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_061ca8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0622ec, text +0x06216c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0622ec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = retained_0 + 16u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x062310, text +0x062190.
extern "C" uintptr_t field_ro_prepare_stack_record_at_062310(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<128> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 104);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 108);
    field<volatile uintptr_t>(&frame, 4) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 112);
    field<volatile uintptr_t>(&frame, 8) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 116);
    field<volatile uintptr_t>(&frame, 12) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 120);
    field<volatile uintptr_t>(&frame, 16) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 124);
    field<volatile uintptr_t>(&frame, 20) = value_10;
    return value_10;
}

// File 0x062340, text +0x0621c0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_062340(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<152> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 128);
    field<volatile uintptr_t>(&frame, 24) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 132);
    field<volatile uintptr_t>(&frame, 28) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 136);
    field<volatile uintptr_t>(&frame, 32) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 140);
    field<volatile uintptr_t>(&frame, 36) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 144);
    field<volatile uintptr_t>(&frame, 40) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 148);
    field<volatile uintptr_t>(&frame, 44) = value_10;
    return value_10;
}

// File 0x062b2c, text +0x0629ac.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_062b2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0639e4, text +0x063864.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0639e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3, StackRecord<28> frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_3;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x063a08, text +0x063888.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_063a08(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<44> frame)
{
    field<volatile uintptr_t>(&frame, 40) = retained_2;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x063a14, text +0x063894.
extern "C" void field_ro_prepare_stack_record_at_063a14(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    field<volatile uintptr_t>(&frame, 48) = retained_1;
}

// File 0x063a1c, text +0x06389c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_063a1c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 924);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x063a30, text +0x0638b0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_063a30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 0);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x063aa8, text +0x063928.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_063aa8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = retained_2;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x063ad4, text +0x063954.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_063ad4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<48> frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_2;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x063af0, text +0x063970.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_063af0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x063ba8, text +0x063a28.
extern "C" uintptr_t field_ro_prepare_stack_record_at_063ba8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 48);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 64);
    return value_1;
}

// File 0x064994, text +0x064814.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_064994(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<124> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[120]);
    uintptr_t value_1 = 16u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x0649ec, text +0x06486c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0649ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<124> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[120]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x064eac, text +0x064d2c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_064eac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x064ebc, text +0x064d3c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_064ebc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 32);
    field<volatile uintptr_t>(&frame, 20) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 36);
    field<volatile uintptr_t>(&frame, 24) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 40);
    field<volatile uintptr_t>(&frame, 28) = value_4;
    return value_4;
}

// File 0x0655b8, text +0x065438.
extern "C" void field_ro_prepare_stack_record_at_0655b8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    field<volatile uintptr_t>(&frame, 4) = retained_1;
}

// File 0x0655c4, text +0x065444.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0655c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 232);
    field<volatile uintptr_t>(&frame, 12) = value_1;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0655e0, text +0x065460.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0655e0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 0));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x066204, text +0x066084.
extern "C" uintptr_t field_ro_prepare_stack_record_at_066204(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = retained_0 >> 4u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    return value_0;
}

// File 0x067ac4, text +0x067944.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_067ac4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 20);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 16);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x068150, text +0x067fd0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_068150(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 104);
    field<volatile uintptr_t>(&frame, 12) = value_0;
    return value_0;
}

// File 0x068174, text +0x067ff4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_068174(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<104> frame)
{
    field<volatile uintptr_t>(&frame, 56) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 100);
    field<volatile uintptr_t>(&frame, 60) = value_1;
    return value_1;
}

// File 0x068e34, text +0x068cb4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_068e34(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x068e44, text +0x068cc4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_068e44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 36);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 40);
    field<volatile uintptr_t>(&frame, 4) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 44);
    field<volatile uintptr_t>(&frame, 8) = value_4;
    return value_4;
}

// File 0x06911c, text +0x068f9c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_06911c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x06912c, text +0x068fac.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06912c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    field<volatile uintptr_t>(&frame, 36) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 4);
    field<volatile uintptr_t>(&frame, 40) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(&frame, 44) = value_4;
    return value_4;
}

// File 0x069be4, text +0x069a64.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_069be4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = 4u;
    uintptr_t value_2 = 16u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x069df4, text +0x069c74.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_069df4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<164> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 28);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[160]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x069e4c, text +0x069ccc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_069e4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 40);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 56);
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 72);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarQuad result = {value_0, value_1, value_2, value_3};
    return result;
}

// File 0x069f88, text +0x069e08.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_069f88(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<124> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 120);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x069fac, text +0x069e2c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_069fac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 36);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x06a26c, text +0x06a0ec.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06a26c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<168> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[164]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06a2b0, text +0x06a130.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06a2b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    uintptr_t value_1 = ~0u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x06a384, text +0x06a204.
extern "C" void field_ro_prepare_stack_record_at_06a384(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    field<volatile uintptr_t>(&frame, 92) = retained_0;
}

// File 0x06a390, text +0x06a210.
extern "C" void field_ro_prepare_stack_record_at_06a390(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<104> frame)
{
    field<volatile uintptr_t>(&frame, 100) = retained_0;
}

// File 0x06a39c, text +0x06a21c.
extern "C" void field_ro_prepare_stack_record_at_06a39c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    field<volatile uintptr_t>(&frame, 104) = retained_0;
}

// File 0x06a3a8, text +0x06a228.
extern "C" void field_ro_prepare_stack_record_at_06a3a8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<112> frame)
{
    field<volatile uintptr_t>(&frame, 108) = retained_0;
}

// File 0x06a3b4, text +0x06a234.
extern "C" void field_ro_prepare_stack_record_at_06a3b4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    field<volatile uintptr_t>(&frame, 112) = retained_0;
}

// File 0x06a3c0, text +0x06a240.
extern "C" void field_ro_prepare_stack_record_at_06a3c0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    field<volatile uintptr_t>(&frame, 116) = retained_0;
}

// File 0x06a3e8, text +0x06a268.
extern "C" void field_ro_prepare_stack_record_at_06a3e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<128> frame)
{
    field<volatile uintptr_t>(&frame, 124) = retained_0;
}

// File 0x06a3f4, text +0x06a274.
extern "C" void field_ro_prepare_stack_record_at_06a3f4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    field<volatile uintptr_t>(&frame, 128) = retained_0;
}

// File 0x06a58c, text +0x06a40c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06a58c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<196> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    return value_0;
}

// File 0x06a5e8, text +0x06a468.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06a5e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<184> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[180]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06bae0, text +0x06b960.
extern "C" void field_ro_prepare_stack_record_at_06bae0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_0;
    field<volatile uintptr_t>(&frame, 20) = retained_1;
}

// File 0x06bba8, text +0x06ba28.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06bba8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x06bc68, text +0x06bae8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06bc68(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x06bd54, text +0x06bbd4.
extern "C" void field_ro_prepare_stack_record_at_06bd54(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    field<volatile uint16_t>(&frame, 52) = static_cast<uint16_t>(retained_0);
}

// File 0x06bdf8, text +0x06bc78.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06bdf8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    field<volatile uintptr_t>(&frame, 24) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06c018, text +0x06be98.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06c018(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    field<volatile uintptr_t>(&frame, 24) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06c078, text +0x06bef8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06c078(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06c1c0, text +0x06c040.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06c1c0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06c23c, text +0x06c0bc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06c23c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06c638, text +0x06c4b8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06c638(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06c720, text +0x06c5a0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06c720(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06c824, text +0x06c6a4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06c824(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = 1u;
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06c8b4, text +0x06c734.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06c8b4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06cab4, text +0x06c934.
extern "C" void field_ro_prepare_stack_record_at_06cab4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    field<volatile uintptr_t>(&frame, 20) = retained_0;
    field<volatile uintptr_t>(&frame, 24) = retained_0;
}

// File 0x06d2a0, text +0x06d120.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_06d2a0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x06d2d4, text +0x06d154.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_06d2d4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x06d610, text +0x06d490.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_06d610(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<244> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 128);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 144);
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 160);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[240]);
    ScalarQuad result = {value_0, value_1, value_2, value_3};
    return result;
}

// File 0x06d624, text +0x06d4a4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_06d624(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<256> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[252]);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 132);
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 148);
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 164);
    ScalarQuad result = {value_1, value_2, value_3, value_0};
    return result;
}

// File 0x06d638, text +0x06d4b8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_06d638(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<184> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[180]);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 136);
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 152);
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 168);
    ScalarQuad result = {value_1, value_2, value_3, value_0};
    return result;
}

// File 0x06d64c, text +0x06d4cc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06d64c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<268> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[240]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[264]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x06d658, text +0x06d4d8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06d658(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<276> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 264);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[252]);
    field<volatile uintptr_t>(&frame, 240) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 268);
    field<volatile uintptr_t>(&frame, 244) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 272);
    field<volatile uintptr_t>(&frame, 248) = value_5;
    uintptr_t value_7 = reinterpret_cast<uintptr_t>(&frame.bytes[264]);
    ScalarPair result = {value_7, value_1};
    return result;
}

// File 0x06d67c, text +0x06d4fc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06d67c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<276> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 264);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[180]);
    field<volatile uintptr_t>(&frame, 252) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 268);
    field<volatile uintptr_t>(&frame, 256) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 272);
    field<volatile uintptr_t>(&frame, 260) = value_5;
    uintptr_t value_7 = reinterpret_cast<uintptr_t>(&frame.bytes[264]);
    ScalarPair result = {value_7, value_1};
    return result;
}

// File 0x06d6bc, text +0x06d53c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06d6bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<244> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 240);
    return value_0;
}

// File 0x06d6d0, text +0x06d550.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06d6d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<248> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 244);
    return value_0;
}

// File 0x06d6d8, text +0x06d558.
extern "C" void field_ro_prepare_stack_record_at_06d6d8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<148> frame)
{
    field<volatile uintptr_t>(&frame, 144) = retained_0;
}

// File 0x06d804, text +0x06d684.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_06d804(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<244> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[240]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[152]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[136]);
    ScalarQuad result = {value_0, value_3, value_2, value_1};
    return result;
}

// File 0x06d81c, text +0x06d69c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06d81c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<196> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x06d890, text +0x06d710.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06d890(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<248> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[244]);
    return value_0;
}

// File 0x06d898, text +0x06d718.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_06d898(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<244> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[240]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[152]);
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x06d94c, text +0x06d7cc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06d94c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<304> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[288]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[300]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x06d9e0, text +0x06d860.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06d9e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<296> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[292]);
    return value_0;
}

// File 0x06de3c, text +0x06dcbc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_06de3c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<104> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[100]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[96]);
    ScalarQuad result = {retained_0, retained_1, value_0, value_1};
    return result;
}

// File 0x06de48, text +0x06dcc8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_06de48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<112> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    field<volatile uintptr_t>(&frame, 108) = retained_1;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    ScalarTriple result = {retained_0, value_2, value_0};
    return result;
}

// File 0x06de5c, text +0x06dcdc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06de5c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    return value_1;
}

// File 0x06e690, text +0x06e510.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_06e690(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_3 = 7u;
    ScalarQuad result = {value_0, value_1, value_2, value_3};
    return result;
}

// File 0x06e6d4, text +0x06e554.
extern "C" void field_ro_prepare_stack_record_at_06e6d4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    field<volatile uintptr_t>(&frame, 60) = retained_1;
}

// File 0x06e6dc, text +0x06e55c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06e6dc(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 1u;
    field<volatile uintptr_t>(&frame, 4) = retained_1;
    return value_0;
}

// File 0x06ed20, text +0x06eba0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06ed20(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 64);
    uintptr_t value_1 = retained_0 << 2u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x06ed3c, text +0x06ebbc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_06ed3c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = 12u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x06f1dc, text +0x06f05c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06f1dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 88);
    return value_0;
}

// File 0x06f464, text +0x06f2e4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06f464(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06f52c, text +0x06f3ac.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_06f52c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x06f594, text +0x06f414.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_06f594(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x06f5f4, text +0x06f474.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_06f5f4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x06f85c, text +0x06f6dc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06f85c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    uintptr_t value_1 = 92u;
    return value_1;
}

// File 0x06f9ec, text +0x06f86c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06f9ec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06fb50, text +0x06f9d0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06fb50(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06fd60, text +0x06fbe0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06fd60(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x071274, text +0x0710f4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_071274(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 24);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x07147c, text +0x0712fc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07147c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<28> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    field<volatile uintptr_t>(&frame, 20) = retained_0;
    field<volatile uintptr_t>(&frame, 24) = retained_0;
    uintptr_t value_4 = 16u;
    uintptr_t value_5 = 155u;
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(value_4);
    field<volatile uint8_t>(&frame, 16) = static_cast<uint8_t>(retained_2);
    field<volatile uintptr_t>(&frame, 4) = value_5;
    ScalarPair result = {value_5, value_4};
    return result;
}

// File 0x0719e4, text +0x071864.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0719e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 8));
    return value_0;
}

// File 0x07235c, text +0x0721dc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07235c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    field<volatile uintptr_t>(&frame, 60) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    field<volatile uintptr_t>(&frame, 64) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 12);
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    field<volatile uintptr_t>(&frame, 68) = value_3;
    uintptr_t value_6 = reinterpret_cast<uintptr_t>(&frame.bytes[128]);
    ScalarPair result = {value_6, value_4};
    return result;
}

// File 0x07237c, text +0x0721fc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07237c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x072388, text +0x072208.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_072388(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<148> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0723a0, text +0x072220.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0723a0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x07255c, text +0x0723dc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_07255c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_2 = value_1 + 4u;
    ScalarQuad result = {value_0, value_1, retained_2, value_2};
    return result;
}

// File 0x0728c0, text +0x072740.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0728c0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = 64u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x0728d0, text +0x072750.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0728d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = 98u;
    field<volatile uint8_t>(&frame, 91) = static_cast<uint8_t>(value_0);
    uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 88));
    ScalarPair result = {value_0, value_2};
    return result;
}

// File 0x072954, text +0x0727d4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_072954(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<292> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 284);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[288]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x072990, text +0x072810.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_072990(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 792);
    field<volatile uintptr_t>(&frame, 20) = value_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07299c, text +0x07281c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07299c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<220> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[216]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0729d4, text +0x072854.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0729d4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<240> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[236]);
    field<volatile uintptr_t>(&frame, 108) = retained_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[160]);
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x0729e8, text +0x072868.
extern "C" void field_ro_prepare_stack_record_at_0729e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord<48> frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_3;
}

// File 0x072a08, text +0x072888.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_072a08(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<180> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[176]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x072a18, text +0x072898.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_072a18(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<196> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x072a30, text +0x0728b0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_072a30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<240> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[236]);
    return value_0;
}

// File 0x072a5c, text +0x0728dc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_072a5c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<296> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 292);
    uintptr_t value_1 = 72u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x072aa8, text +0x072928.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_072aa8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[68]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x072ab4, text +0x072934.
extern "C" uintptr_t field_ro_prepare_stack_record_at_072ab4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<288> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 284);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 104);
    return value_1;
}

// File 0x072ac4, text +0x072944.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_072ac4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = 1u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x072de4, text +0x072c64.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_072de4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = value_0 + 4u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x073994, text +0x073814.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_073994(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0740e0, text +0x073f60.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0740e0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x074c54, text +0x074ad4.
extern "C" void field_ro_prepare_stack_record_at_074c54(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    field<volatile uint16_t>(&frame, 24) = static_cast<uint16_t>(retained_0);
}

// File 0x075424, text +0x0752a4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_075424(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = 4u;
    uintptr_t value_1 = 64u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x07544c, text +0x0752cc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_07544c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<508> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(static_cast<int32_t>(retained_0) >> 31u);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[504]);
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x0754b0, text +0x075330.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0754b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<420> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[416]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x07558c, text +0x07540c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_07558c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<420> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[416]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x075620, text +0x0754a0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_075620(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<420> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[416]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0759a8, text +0x075828.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0759a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<356> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[352]);
    return value_0;
}

// File 0x075a0c, text +0x07588c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_075a0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<388> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 384);
    return value_0;
}

// File 0x075a14, text +0x075894.
extern "C" uintptr_t field_ro_prepare_stack_record_at_075a14(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<392> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 388);
    return value_0;
}

// File 0x075a1c, text +0x07589c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_075a1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<396> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 392);
    return value_0;
}

// File 0x075a24, text +0x0758a4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_075a24(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<400> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 396);
    return value_0;
}

// File 0x075a2c, text +0x0758ac.
extern "C" uintptr_t field_ro_prepare_stack_record_at_075a2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<404> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 400);
    return value_0;
}

// File 0x075a34, text +0x0758b4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_075a34(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<408> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 404);
    return value_0;
}

// File 0x075a3c, text +0x0758bc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_075a3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<412> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 408);
    return value_0;
}

// File 0x075a44, text +0x0758c4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_075a44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<416> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 412);
    return value_0;
}

// File 0x075e78, text +0x075cf8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_075e78(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_1 = retained_0 + 124u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x0768f4, text +0x076774.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0768f4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    field<volatile uintptr_t>(&frame, 20) = value_2;
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x076b9c, text +0x076a1c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_076b9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<88> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[84]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x076c88, text +0x076b08.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_076c88(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<88> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[84]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x076d90, text +0x076c10.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_076d90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 0));
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x077364, text +0x0771e4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_077364(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0777ac, text +0x07762c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0777ac(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x0777cc, text +0x07764c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0777cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x077858, text +0x0776d8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_077858(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x077940, text +0x0777c0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_077940(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<124> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[120]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x077a5c, text +0x0778dc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_077a5c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x077a94, text +0x077914.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_077a94(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    ScalarQuad result = {retained_0, value_0, value_2, value_1};
    return result;
}

// File 0x077ae8, text +0x077968.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_077ae8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 34u;
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x077b0c, text +0x07798c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_077b0c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x078100, text +0x077f80.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_078100(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_1 = 14u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x07811c, text +0x077f9c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_07811c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_1 = 15u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x07813c, text +0x077fbc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_07813c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_1 = 16u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x078270, text +0x0780f0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_078270(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0782fc, text +0x07817c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0782fc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[68]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x0783d0, text +0x078250.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0783d0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0783e4, text +0x078264.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0783e4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<124> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[120]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x078538, text +0x0783b8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_078538(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_2 = 49u;
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x0785dc, text +0x07845c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0785dc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_1 = 14u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x078618, text +0x078498.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_078618(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_1 = 15u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x078668, text +0x0784e8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_078668(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_1 = 16u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x078a20, text +0x0788a0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_078a20(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3, StackRecord<4> frame)
{
    uintptr_t value_0 = retained_3;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x078c10, text +0x078a90.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_078c10(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_2 = 54u;
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x078e04, text +0x078c84.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_078e04(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = 1u;
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x079114, text +0x078f94.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_079114(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x07962c, text +0x0794ac.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07962c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    field<volatile uintptr_t>(&frame, 112) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    return value_1;
}

// File 0x079794, text +0x079614.
extern "C" uintptr_t field_ro_prepare_stack_record_at_079794(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<260> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[256]);
    return value_0;
}

// File 0x0797e0, text +0x079660.
extern "C" void field_ro_prepare_stack_record_at_0797e0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<392> frame)
{
    field<volatile uintptr_t>(&frame, 388) = retained_0;
}

// File 0x0797e8, text +0x079668.
extern "C" void field_ro_prepare_stack_record_at_0797e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<396> frame)
{
    field<volatile uintptr_t>(&frame, 392) = retained_0;
}

// File 0x0797f0, text +0x079670.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0797f0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<400> frame)
{
    field<volatile uintptr_t>(&frame, 396) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    return value_1;
}

// File 0x079864, text +0x0796e4.
extern "C" void field_ro_prepare_stack_record_at_079864(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<216> frame)
{
    field<volatile uintptr_t>(&frame, 212) = retained_0;
}

// File 0x079884, text +0x079704.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_079884(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<228> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[224]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x079a7c, text +0x0798fc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_079a7c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 80);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x079a8c, text +0x07990c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_079a8c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<88> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 84);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x079aa4, text +0x079924.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_079aa4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<100> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 96);
    uintptr_t value_1 = retained_0 + 56u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x079ab0, text +0x079930.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_079ab0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<104> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 100);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x079ab8, text +0x079938.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_079ab8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 104);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x079ac0, text +0x079940.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_079ac0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<112> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 108);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x079ac8, text +0x079948.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_079ac8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 112);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x079ad0, text +0x079950.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_079ad0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 116);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x079ad8, text +0x079958.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_079ad8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<124> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 120);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x079ae0, text +0x079960.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_079ae0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<128> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 124);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x079b08, text +0x079988.
extern "C" uintptr_t field_ro_prepare_stack_record_at_079b08(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<152> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 128);
    field<volatile uintptr_t>(&frame, 16) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 132);
    field<volatile uintptr_t>(&frame, 20) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 136);
    field<volatile uintptr_t>(&frame, 24) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 140);
    field<volatile uintptr_t>(&frame, 28) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 144);
    field<volatile uintptr_t>(&frame, 32) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 148);
    field<volatile uintptr_t>(&frame, 36) = value_10;
    return value_10;
}

// File 0x079b38, text +0x0799b8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_079b38(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<176> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 152);
    field<volatile uintptr_t>(&frame, 40) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 156);
    field<volatile uintptr_t>(&frame, 44) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 160);
    field<volatile uintptr_t>(&frame, 48) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 164);
    field<volatile uintptr_t>(&frame, 52) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 168);
    field<volatile uintptr_t>(&frame, 56) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 172);
    field<volatile uintptr_t>(&frame, 60) = value_10;
    return value_10;
}

// File 0x079b68, text +0x0799e8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_079b68(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<192> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 176);
    field<volatile uintptr_t>(&frame, 64) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 180);
    field<volatile uintptr_t>(&frame, 68) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 184);
    field<volatile uintptr_t>(&frame, 72) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 188);
    field<volatile uintptr_t>(&frame, 76) = value_6;
    return value_6;
}

// File 0x079b90, text +0x079a10.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_079b90(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<380> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[364]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[376]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x079b9c, text +0x079a1c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_079b9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<368> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 364);
    return value_0;
}

// File 0x079c2c, text +0x079aac.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_079c2c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 64);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x079c34, text +0x079ab4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_079c34(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 68);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x079c3c, text +0x079abc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_079c3c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 72);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x079c44, text +0x079ac4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_079c44(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 76);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x079c68, text +0x079ae8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_079c68(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[128]);
    uintptr_t value_1 = 4u;
    uintptr_t value_2 = 16u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x079c98, text +0x079b18.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_079c98(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 32);
    uintptr_t value_1 = retained_0;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x079e3c, text +0x079cbc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_079e3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<188> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[184]);
    return value_0;
}

// File 0x07a004, text +0x079e84.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07a004(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<164> frame)
{
    field<volatile uintptr_t>(&frame, 72) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 140);
    field<volatile uintptr_t>(&frame, 76) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 144);
    field<volatile uintptr_t>(&frame, 80) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 148);
    field<volatile uintptr_t>(&frame, 84) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 152);
    field<volatile uintptr_t>(&frame, 88) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(&frame, 156);
    field<volatile uintptr_t>(&frame, 92) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(&frame, 160);
    return value_11;
}

// File 0x07a034, text +0x079eb4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07a034(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<184> frame)
{
    field<volatile uintptr_t>(&frame, 96) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 164);
    field<volatile uintptr_t>(&frame, 100) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 168);
    field<volatile uintptr_t>(&frame, 104) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 172);
    field<volatile uintptr_t>(&frame, 108) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 176);
    field<volatile uintptr_t>(&frame, 112) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(&frame, 180);
    field<volatile uintptr_t>(&frame, 116) = value_9;
    uintptr_t value_11 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    return value_11;
}

// File 0x07a710, text +0x07a590.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07a710(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x07a754, text +0x07a5d4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07a754(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x07a890, text +0x07a710.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07a890(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<100> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[96]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x07a8d4, text +0x07a754.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07a8d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x07ab20, text +0x07a9a0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07ab20(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    return value_0;
}

// File 0x07ab34, text +0x07a9b4.
extern "C" void field_ro_prepare_stack_record_at_07ab34(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    field<volatile uintptr_t>(&frame, 12) = retained_1;
}

// File 0x07abb4, text +0x07aa34.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07abb4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 112);
    field<volatile uintptr_t>(&frame, 48) = value_1;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x07ae70, text +0x07acf0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07ae70(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 1u;
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07ae90, text +0x07ad10.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07ae90(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 128u;
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    return value_0;
}

// File 0x07aea4, text +0x07ad24.
extern "C" void field_ro_prepare_stack_record_at_07aea4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    field<volatile uintptr_t>(&frame, 60) = retained_0;
    field<volatile uintptr_t>(&frame, 52) = retained_1;
}

// File 0x07aeb4, text +0x07ad34.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07aeb4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(retained_0), 9));
    field<volatile uint8_t>(&frame, 56) = static_cast<uint8_t>(value_0);
    return value_0;
}

// File 0x07aec8, text +0x07ad48.
extern "C" void field_ro_prepare_stack_record_at_07aec8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    field<volatile uint8_t>(&frame, 57) = static_cast<uint8_t>(retained_0);
}

// File 0x07b1f4, text +0x07b074.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07b1f4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    return value_1;
}

// File 0x07b50c, text +0x07b38c.
extern "C" void field_ro_prepare_stack_record_at_07b50c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    field<volatile uintptr_t>(&frame, 112) = retained_1;
}

// File 0x07b518, text +0x07b398.
extern "C" void field_ro_prepare_stack_record_at_07b518(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    field<volatile uint8_t>(&frame, 116) = static_cast<uint8_t>(retained_1);
}

// File 0x07b520, text +0x07b3a0.
extern "C" void field_ro_prepare_stack_record_at_07b520(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<124> frame)
{
    field<volatile uintptr_t>(&frame, 120) = retained_1;
}

// File 0x07b528, text +0x07b3a8.
extern "C" void field_ro_prepare_stack_record_at_07b528(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<128> frame)
{
    field<volatile uintptr_t>(&frame, 124) = retained_1;
}

// File 0x07b594, text +0x07b414.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07b594(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    field<volatile uintptr_t>(&frame, 36) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 40);
    field<volatile uintptr_t>(&frame, 40) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44);
    field<volatile uintptr_t>(&frame, 44) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 48);
    field<volatile uintptr_t>(&frame, 48) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 52);
    field<volatile uintptr_t>(&frame, 52) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 56);
    field<volatile uintptr_t>(&frame, 56) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 60);
    ScalarPair result = {retained_0, value_11};
    return result;
}

// File 0x07b5c4, text +0x07b444.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07b5c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    field<volatile uintptr_t>(&frame, 60) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 64);
    field<volatile uintptr_t>(&frame, 64) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    field<volatile uintptr_t>(&frame, 68) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 72);
    field<volatile uintptr_t>(&frame, 72) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 76);
    field<volatile uintptr_t>(&frame, 76) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 80);
    field<volatile uintptr_t>(&frame, 80) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 84);
    ScalarPair result = {retained_0, value_11};
    return result;
}

// File 0x07b5f4, text +0x07b474.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07b5f4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    field<volatile uintptr_t>(&frame, 84) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 88);
    field<volatile uintptr_t>(&frame, 88) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 92);
    field<volatile uintptr_t>(&frame, 92) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 96);
    field<volatile uintptr_t>(&frame, 96) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 100);
    field<volatile uintptr_t>(&frame, 100) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 104);
    field<volatile uintptr_t>(&frame, 104) = value_9;
    ScalarPair result = {value_9, value_7};
    return result;
}

// File 0x07b704, text +0x07b584.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_07b704(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    field<volatile uintptr_t>(&frame, 44) = retained_0;
    uintptr_t value_2 = 64u;
    uintptr_t value_3 = 1024u;
    ScalarQuad result = {retained_0, value_2, value_3, value_0};
    return result;
}

// File 0x07b7e0, text +0x07b660.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07b7e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = 62u;
    field<volatile uintptr_t>(&frame, 40) = value_0;
    return value_0;
}

// File 0x07b9d8, text +0x07b858.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07b9d8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    field<volatile uintptr_t>(&frame, 56) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07ba40, text +0x07b8c0.
extern "C" void field_ro_prepare_stack_record_at_07ba40(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<100> frame)
{
    field<volatile uintptr_t>(&frame, 96) = retained_0;
}

// File 0x07ba4c, text +0x07b8cc.
extern "C" void field_ro_prepare_stack_record_at_07ba4c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<104> frame)
{
    field<volatile uint16_t>(&frame, 100) = static_cast<uint16_t>(retained_0);
}

// File 0x07c294, text +0x07c114.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07c294(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 88);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    uintptr_t value_2 = value_1 + 1u;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 88);
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x07c308, text +0x07c188.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07c308(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = 1u;
    field<volatile uintptr_t>(&frame, 36) = value_0;
    return value_0;
}

// File 0x07c4d0, text +0x07c350.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07c4d0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 116);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x07c4dc, text +0x07c35c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07c4dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    field<volatile uintptr_t>(&frame, 4) = value_0;
    field<volatile uintptr_t>(&frame, 8) = value_0;
    field<volatile uintptr_t>(&frame, 12) = value_0;
    field<volatile uintptr_t>(&frame, 16) = value_0;
    field<volatile uintptr_t>(&frame, 20) = value_0;
    field<volatile uintptr_t>(&frame, 24) = value_0;
    field<volatile uintptr_t>(&frame, 28) = value_0;
    field<volatile uintptr_t>(&frame, 32) = value_0;
    field<volatile uintptr_t>(&frame, 36) = value_0;
    field<volatile uintptr_t>(&frame, 40) = value_0;
    return value_0;
}

// File 0x07c50c, text +0x07c38c.
extern "C" void field_ro_prepare_stack_record_at_07c50c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_0;
    field<volatile uintptr_t>(&frame, 48) = retained_0;
    field<volatile uintptr_t>(&frame, 52) = retained_0;
    field<volatile uintptr_t>(&frame, 56) = retained_0;
    field<volatile uintptr_t>(&frame, 60) = retained_0;
}

// File 0x07c5d0, text +0x07c450.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07c5d0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x07c648, text +0x07c4c8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07c648(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_1;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x07c734, text +0x07c5b4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07c734(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    uintptr_t value_1 = 4u;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 212);
    field<volatile uintptr_t>(&frame, 12) = value_2;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x07c960, text +0x07c7e0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07c960(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 36) = value_0;
    return value_0;
}

// File 0x07cd1c, text +0x07cb9c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07cd1c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07cedc, text +0x07cd5c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07cedc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07cf7c, text +0x07cdfc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07cf7c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 14u;
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07d04c, text +0x07cecc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07d04c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 28) = value_0;
    return value_0;
}

// File 0x07d0a8, text +0x07cf28.
extern "C" void field_ro_prepare_stack_record_at_07d0a8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
}

// File 0x07d5ec, text +0x07d46c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07d5ec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    field<volatile uintptr_t>(&frame, 52) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    return value_1;
}

// File 0x07d600, text +0x07d480.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07d600(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    field<volatile uint16_t>(&frame, 60) = static_cast<uint16_t>(retained_0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07d714, text +0x07d594.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_07d714(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_1 = 3u;
    uintptr_t value_2 = 28u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x07d79c, text +0x07d61c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_07d79c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarQuad result = {retained_0, value_1, retained_2, value_0};
    return result;
}

// File 0x07dc34, text +0x07dab4.
extern "C" void field_ro_prepare_stack_record_at_07dc34(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uint16_t>(&frame, 0) = static_cast<uint16_t>(retained_0);
}

// File 0x07dc3c, text +0x07dabc.
extern "C" void field_ro_prepare_stack_record_at_07dc3c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uint16_t>(&frame, 2) = static_cast<uint16_t>(retained_0);
}

// File 0x07dc5c, text +0x07dadc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07dc5c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    field<volatile uintptr_t>(&frame, 4) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 8) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 12) = value_4;
    ScalarPair result = {value_4, value_2};
    return result;
}

// File 0x07dcd0, text +0x07db50.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07dcd0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 2));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07dd60, text +0x07dbe0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07dd60(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 4) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 8) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 12) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    field<volatile uintptr_t>(&frame, 16) = value_7;
    uintptr_t value_9 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(retained_0), 20));
    field<volatile uint8_t>(&frame, 20) = static_cast<uint8_t>(value_9);
    uintptr_t value_11 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(retained_0), 21));
    ScalarPair result = {value_11, value_9};
    return result;
}

// File 0x07dd90, text +0x07dc10.
extern "C" void field_ro_prepare_stack_record_at_07dd90(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uint8_t>(&frame, 21) = static_cast<uint8_t>(retained_0);
}

// File 0x07ddc8, text +0x07dc48.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_07ddc8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x07ddd8, text +0x07dc58.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_07ddd8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x07ebc8, text +0x07ea48.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07ebc8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = retained_2;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x07efb8, text +0x07ee38.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07efb8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<16> frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = retained_2;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_2;
}

// File 0x07f824, text +0x07f6a4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_07f824(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x07f8c8, text +0x07f748.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07f8c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<324> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[320]);
    return value_0;
}

// File 0x07f8ec, text +0x07f76c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07f8ec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<356> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[352]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07f90c, text +0x07f78c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07f90c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<236> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[232]);
    return value_0;
}

// File 0x07f9f8, text +0x07f878.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07f9f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<256> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 232);
    field<volatile uintptr_t>(&frame, 104) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 236);
    field<volatile uintptr_t>(&frame, 108) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 240);
    field<volatile uintptr_t>(&frame, 112) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 244);
    field<volatile uintptr_t>(&frame, 116) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 248);
    field<volatile uintptr_t>(&frame, 120) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 252);
    field<volatile uintptr_t>(&frame, 124) = value_10;
    return value_10;
}

// File 0x07fa28, text +0x07f8a8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07fa28(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<280> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 256);
    field<volatile uintptr_t>(&frame, 128) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 260);
    field<volatile uintptr_t>(&frame, 132) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 264);
    field<volatile uintptr_t>(&frame, 136) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 268);
    field<volatile uintptr_t>(&frame, 140) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 272);
    field<volatile uintptr_t>(&frame, 144) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 276);
    field<volatile uintptr_t>(&frame, 148) = value_10;
    return value_10;
}

// File 0x07fafc, text +0x07f97c.
extern "C" void field_ro_prepare_stack_record_at_07fafc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<204> frame)
{
    field<volatile uintptr_t>(&frame, 200) = retained_0;
}

// File 0x07fb04, text +0x07f984.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_07fb04(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<204> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[200]);
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x080068, text +0x07fee8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_080068(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    uintptr_t value_1 = 4u;
    uintptr_t value_2 = 16u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x080304, text +0x080184.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_080304(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x080320, text +0x0801a0.
extern "C" void field_ro_prepare_stack_record_at_080320(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    field<volatile uintptr_t>(&frame, 40) = retained_1;
}

// File 0x080348, text +0x0801c8.
extern "C" void field_ro_prepare_stack_record_at_080348(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    field<volatile uintptr_t>(&frame, 64) = retained_1;
}

// File 0x0819ec, text +0x08186c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0819ec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<148> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x0819fc, text +0x08187c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0819fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<148> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[96]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x081a08, text +0x081888.
extern "C" uintptr_t field_ro_prepare_stack_record_at_081a08(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 96);
    field<volatile uintptr_t>(&frame, 48) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 100);
    field<volatile uintptr_t>(&frame, 52) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 104);
    field<volatile uintptr_t>(&frame, 56) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 108);
    field<volatile uintptr_t>(&frame, 60) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 112);
    field<volatile uintptr_t>(&frame, 64) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 116);
    field<volatile uintptr_t>(&frame, 68) = value_10;
    return value_10;
}

// File 0x081a38, text +0x0818b8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_081a38(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<144> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 120);
    field<volatile uintptr_t>(&frame, 72) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 124);
    field<volatile uintptr_t>(&frame, 76) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 128);
    field<volatile uintptr_t>(&frame, 80) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 132);
    field<volatile uintptr_t>(&frame, 84) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 136);
    field<volatile uintptr_t>(&frame, 88) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 140);
    field<volatile uintptr_t>(&frame, 92) = value_10;
    return value_10;
}

// File 0x081a70, text +0x0818f0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_081a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<196> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x081a90, text +0x081910.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_081a90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<244> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[240]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x081aa0, text +0x081920.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_081aa0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<268> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 240);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    field<volatile uintptr_t>(&frame, 16) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 244);
    field<volatile uintptr_t>(&frame, 20) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 248);
    field<volatile uintptr_t>(&frame, 24) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 252);
    field<volatile uintptr_t>(&frame, 28) = value_8;
    uintptr_t value_10 = reinterpret_cast<uintptr_t>(&frame.bytes[264]);
    ScalarTriple result = {value_10, value_2, value_1};
    return result;
}

// File 0x081bf0, text +0x081a70.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_081bf0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<124> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[120]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x081c0c, text +0x081a8c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_081c0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 56);
    field<volatile uintptr_t>(&frame, 8) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 60);
    field<volatile uintptr_t>(&frame, 12) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 64);
    field<volatile uintptr_t>(&frame, 16) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 68);
    field<volatile uintptr_t>(&frame, 20) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 72);
    field<volatile uintptr_t>(&frame, 24) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 76);
    field<volatile uintptr_t>(&frame, 28) = value_10;
    return value_10;
}

// File 0x081c3c, text +0x081abc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_081c3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<104> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 80);
    field<volatile uintptr_t>(&frame, 32) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 84);
    field<volatile uintptr_t>(&frame, 36) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 88);
    field<volatile uintptr_t>(&frame, 40) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 92);
    field<volatile uintptr_t>(&frame, 44) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 96);
    field<volatile uintptr_t>(&frame, 48) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 100);
    field<volatile uintptr_t>(&frame, 52) = value_10;
    return value_10;
}

// File 0x081c9c, text +0x081b1c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_081c9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<228> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[168]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[224]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x081cac, text +0x081b2c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_081cac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<244> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 224);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    field<volatile uintptr_t>(&frame, 104) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 228);
    field<volatile uintptr_t>(&frame, 108) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 232);
    field<volatile uintptr_t>(&frame, 112) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 236);
    field<volatile uintptr_t>(&frame, 116) = value_8;
    uintptr_t value_10 = reinterpret_cast<uintptr_t>(&frame.bytes[240]);
    ScalarTriple result = {value_10, value_2, value_1};
    return result;
}

// File 0x08214c, text +0x081fcc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_08214c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 4) = value_0;
    field<volatile uintptr_t>(&frame, 8) = value_0;
    return value_0;
}

// File 0x0821d4, text +0x082054.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0821d4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile int16_t>(reinterpret_cast<void *>(retained_2), 64));
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 4);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x0822cc, text +0x08214c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0822cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0828e8, text +0x082768.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0828e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<180> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[176]);
    return value_0;
}

// File 0x0829b4, text +0x082834.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0829b4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 248);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x082b90, text +0x082a10.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_082b90(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<180> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[84]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[160]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[176]);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x082c60, text +0x082ae0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_082c60(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<196> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0837a0, text +0x083620.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0837a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = retained_0;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x085488, text +0x085308.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_085488(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0854bc, text +0x08533c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0854bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[68]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0854d4, text +0x085354.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0854d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[68]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0855ec, text +0x08546c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0855ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[76]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x08562c, text +0x0854ac.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_08562c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x085648, text +0x0854c8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_085648(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x085b40, text +0x0859c0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_085b40(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<88> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 12);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 16);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[84]);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    field<volatile uintptr_t>(&frame, 4) = value_1;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 20);
    ScalarQuad result = {value_5, value_0, retained_2, value_2};
    return result;
}

// File 0x085b8c, text +0x085a0c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_085b8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 32);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 48);
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 64);
    ScalarTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x085b9c, text +0x085a1c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_085b9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 24);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 40);
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 56);
    ScalarTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x08650c, text +0x08638c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08650c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 20);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 4);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x086528, text +0x0863a8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_086528(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 24);
    uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(retained_0), 0));
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0866b8, text +0x086538.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0866b8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<100> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[96]);
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x0866e0, text +0x086560.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0866e0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<92> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 76);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[88]);
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x0866fc, text +0x08657c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0866fc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x086ca4, text +0x086b24.
extern "C" void field_ro_prepare_stack_record_at_086ca4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord<20> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_3;
}

// File 0x086cac, text +0x086b2c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_086cac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x086cb8, text +0x086b38.
extern "C" void field_ro_prepare_stack_record_at_086cb8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 36) = retained_1;
}

// File 0x086cf0, text +0x086b70.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_086cf0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x086d2c, text +0x086bac.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_086d2c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = 12u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x087060, text +0x086ee0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_087060(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    field<volatile uintptr_t>(&frame, 60) = retained_1;
    uintptr_t value_1 = retained_0 - 24u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x087088, text +0x086f08.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_087088(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 76) = value_0;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x087094, text +0x086f14.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_087094(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0870a4, text +0x086f24.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0870a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 92) = value_0;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0870c4, text +0x086f44.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0870c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<100> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[96]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0870dc, text +0x086f5c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0870dc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<112> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    uintptr_t value_1 = 0u;
    field<volatile uintptr_t>(&frame, 108) = value_0;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x08712c, text +0x086fac.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_08712c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<176> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[148]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[172]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0871b0, text +0x087030.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0871b0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<176> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[172]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x0871bc, text +0x08703c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0871bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<164> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[160]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[136]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0874a0, text +0x087320.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0874a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<256> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[252]);
    return value_0;
}

// File 0x0882ac, text +0x08812c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0882ac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<268> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[264]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x0882bc, text +0x08813c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0882bc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<300> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[296]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0883d8, text +0x088258.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0883d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<184> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 160);
    field<volatile uintptr_t>(&frame, 56) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 164);
    field<volatile uintptr_t>(&frame, 60) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 168);
    field<volatile uintptr_t>(&frame, 64) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 172);
    field<volatile uintptr_t>(&frame, 68) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 176);
    field<volatile uintptr_t>(&frame, 72) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 180);
    field<volatile uintptr_t>(&frame, 76) = value_10;
    return value_10;
}

// File 0x088408, text +0x088288.
extern "C" uintptr_t field_ro_prepare_stack_record_at_088408(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<208> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 184);
    field<volatile uintptr_t>(&frame, 80) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 188);
    field<volatile uintptr_t>(&frame, 84) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 192);
    field<volatile uintptr_t>(&frame, 88) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 196);
    field<volatile uintptr_t>(&frame, 92) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 200);
    field<volatile uintptr_t>(&frame, 96) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 204);
    field<volatile uintptr_t>(&frame, 100) = value_10;
    return value_10;
}

// File 0x088460, text +0x0882e0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_088460(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<372> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[368]);
    return value_0;
}

// File 0x08846c, text +0x0882ec.
extern "C" uintptr_t field_ro_prepare_stack_record_at_08846c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<484> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[480]);
    return value_0;
}

// File 0x0884b0, text +0x088330.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0884b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<540> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[312]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[536]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0884bc, text +0x08833c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0884bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<540> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[536]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0888c4, text +0x088744.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0888c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0889f0, text +0x088870.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0889f0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 28);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44);
    field<volatile uintptr_t>(&frame, 52) = value_0;
    field<volatile uintptr_t>(&frame, 48) = value_1;
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x088a34, text +0x0888b4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_088a34(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    field<volatile uintptr_t>(&frame, 48) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 52) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 56) = value_4;
    ScalarPair result = {value_4, value_2};
    return result;
}

// File 0x088a60, text +0x0888e0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_088a60(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    field<volatile uintptr_t>(&frame, 48) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 52) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    ScalarPair result = {value_4, value_2};
    return result;
}

// File 0x088c44, text +0x088ac4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_088c44(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = retained_0 + 24u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x088e90, text +0x088d10.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_088e90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x088eb0, text +0x088d30.
extern "C" uintptr_t field_ro_prepare_stack_record_at_088eb0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<420> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[416]);
    return value_0;
}

// File 0x088ebc, text +0x088d3c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_088ebc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<308> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[304]);
    return value_0;
}

// File 0x088f00, text +0x088d80.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_088f00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<356> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[352]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x089354, text +0x0891d4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_089354(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x0899c0, text +0x089840.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0899c0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<156> frame)
{
    uintptr_t value_0 = 108u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 108);
    field<volatile uintptr_t>(&frame, 136) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 112);
    field<volatile uintptr_t>(&frame, 140) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 116);
    field<volatile uintptr_t>(&frame, 144) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 120);
    field<volatile uintptr_t>(&frame, 148) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 124);
    field<volatile uintptr_t>(&frame, 152) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 128);
    ScalarTriple result = {retained_0, value_11, value_0};
    return result;
}

// File 0x0899f0, text +0x089870.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0899f0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<180> frame)
{
    field<volatile uintptr_t>(&frame, 156) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 132);
    field<volatile uintptr_t>(&frame, 160) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 136);
    field<volatile uintptr_t>(&frame, 164) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 140);
    field<volatile uintptr_t>(&frame, 168) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 144);
    field<volatile uintptr_t>(&frame, 172) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 148);
    field<volatile uintptr_t>(&frame, 176) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 152);
    ScalarPair result = {retained_0, value_11};
    return result;
}

// File 0x089a20, text +0x0898a0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_089a20(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<204> frame)
{
    field<volatile uintptr_t>(&frame, 180) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 156);
    field<volatile uintptr_t>(&frame, 184) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 160);
    field<volatile uintptr_t>(&frame, 188) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 164);
    field<volatile uintptr_t>(&frame, 192) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 168);
    field<volatile uintptr_t>(&frame, 196) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 172);
    field<volatile uintptr_t>(&frame, 200) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 176);
    ScalarPair result = {retained_0, value_11};
    return result;
}

// File 0x089a50, text +0x0898d0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_089a50(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<216> frame)
{
    field<volatile uintptr_t>(&frame, 204) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 180);
    field<volatile uintptr_t>(&frame, 208) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 184);
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[108]);
    field<volatile uintptr_t>(&frame, 212) = value_3;
    uintptr_t value_6 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_6, value_4};
    return result;
}

// File 0x089ae0, text +0x089960.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_089ae0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = 108u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 108);
    field<volatile uintptr_t>(&frame, 28) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 112);
    field<volatile uintptr_t>(&frame, 32) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 116);
    field<volatile uintptr_t>(&frame, 36) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 120);
    field<volatile uintptr_t>(&frame, 40) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 124);
    field<volatile uintptr_t>(&frame, 44) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 128);
    ScalarTriple result = {retained_0, value_11, value_0};
    return result;
}

// File 0x089b10, text +0x089990.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_089b10(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<72> frame)
{
    field<volatile uintptr_t>(&frame, 48) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 132);
    field<volatile uintptr_t>(&frame, 52) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 136);
    field<volatile uintptr_t>(&frame, 56) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 140);
    field<volatile uintptr_t>(&frame, 60) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 144);
    field<volatile uintptr_t>(&frame, 64) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 148);
    field<volatile uintptr_t>(&frame, 68) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 152);
    ScalarPair result = {retained_0, value_11};
    return result;
}

// File 0x089b40, text +0x0899c0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_089b40(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    field<volatile uintptr_t>(&frame, 72) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 156);
    field<volatile uintptr_t>(&frame, 76) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 160);
    field<volatile uintptr_t>(&frame, 80) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 164);
    field<volatile uintptr_t>(&frame, 84) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 168);
    field<volatile uintptr_t>(&frame, 88) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 172);
    field<volatile uintptr_t>(&frame, 92) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 176);
    ScalarPair result = {retained_0, value_11};
    return result;
}

// File 0x089b70, text +0x0899f0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_089b70(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<220> frame)
{
    field<volatile uintptr_t>(&frame, 96) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 180);
    field<volatile uintptr_t>(&frame, 100) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 184);
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(&frame, 104) = value_3;
    uintptr_t value_6 = reinterpret_cast<uintptr_t>(&frame.bytes[216]);
    ScalarPair result = {value_6, value_4};
    return result;
}

// File 0x089b90, text +0x089a10.
extern "C" uintptr_t field_ro_prepare_stack_record_at_089b90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<280> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 276);
    return value_0;
}

// File 0x089eb8, text +0x089d38.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_089eb8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 5u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x08a730, text +0x08a5b0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08a730(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3, StackRecord<52> frame)
{
    uintptr_t value_0 = 3u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    field<volatile uintptr_t>(&frame, 48) = retained_2;
    field<volatile uintptr_t>(&frame, 16) = retained_3;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x08c6ac, text +0x08c52c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_08c6ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x08d080, text +0x08cf00.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_08d080(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x08d0c4, text +0x08cf44.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_08d0c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x08d134, text +0x08cfb4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08d134(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<100> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 52);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 96);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x08d158, text +0x08cfd8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_08d158(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<100> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 96);
    return value_0;
}

// File 0x08d174, text +0x08cff4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_08d174(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<104> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 100);
    return value_0;
}

// File 0x08df6c, text +0x08ddec.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08df6c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 4) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    field<volatile uintptr_t>(&frame, 8) = value_4;
    ScalarPair result = {value_4, value_2};
    return result;
}

// File 0x091f78, text +0x091df8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_091f78(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x09208c, text +0x091f0c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_09208c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}
#endif
