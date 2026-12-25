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
__global_reg(3) uintptr_t context_6;

// File 0x004014, text +0x003e94.
extern "C" uintptr_t field_ro_prepare_stack_record_at_004014(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 16);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8) = value_2;
    return value_2;
}

// File 0x004adc, text +0x00495c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_004adc(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<260> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[256]);
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[208]);
    uintptr_t value_2 = 3u;
    uintptr_t value_3 = 16u;
    ScalarQuad result = {value_0, retained_1, value_3, value_2};
    return result;
}

// File 0x005990, text +0x005810.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_005990(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x006d7c, text +0x006bfc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_006d7c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = context_6;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x0074cc, text +0x00734c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0074cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<132> frame)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[128]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00780c, text +0x00768c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_00780c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    return value_1;
}

// File 0x008460, text +0x0082e0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_008460(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 5u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_2 = context_6;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x009288, text +0x009108.
extern "C" void field_ro_prepare_stack_record_at_009288(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_6;
}

// File 0x00a0f8, text +0x009f78.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00a0f8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 32);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 36);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 40);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8) = value_4;
    uintptr_t value_6 = 6912u;
    ScalarPair result = {retained_0, value_6};
    return result;
}

// File 0x00d4e4, text +0x00d364.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_00d4e4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_2 = context_6;
    ScalarQuad result = {retained_0, value_1, value_2, value_0};
    return result;
}

// File 0x00d51c, text +0x00d39c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00d51c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = context_6;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x00db64, text +0x00d9e4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00db64(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x00dc24, text +0x00daa4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00dc24(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x00e728, text +0x00e5a8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00e728(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = context_6;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x0107cc, text +0x01064c.
extern "C" void field_ro_prepare_stack_record_at_0107cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    field<volatile uint8_t>(&frame, 19) = static_cast<uint8_t>(retained_1);
    field<volatile uint8_t>(&frame, 22) = static_cast<uint8_t>(retained_1);
    field<volatile uint8_t>(&frame, 26) = static_cast<uint8_t>(retained_0);
    context_6 = retained_0 << 8u;
    field<volatile uint8_t>(&frame, 23) = static_cast<uint8_t>(retained_1);
    field<volatile uint8_t>(&frame, 27) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 28) = static_cast<uint8_t>(retained_1);
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    field<volatile uintptr_t>(&frame, 36) = retained_0;
}

// File 0x01082c, text +0x0106ac.
extern "C" void field_ro_prepare_stack_record_at_01082c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    field<volatile uintptr_t>(&frame, 12) = retained_1;
}

// File 0x0108c4, text +0x010744.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0108c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    field<volatile uintptr_t>(&frame, 4) = value_0;
    field<volatile uintptr_t>(&frame, 8) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    field<volatile uintptr_t>(&frame, 0) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    field<volatile uintptr_t>(&frame, 4) = value_6;
    return value_6;
}

// File 0x010c7c, text +0x010afc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_010c7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x010c8c, text +0x010b0c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_010c8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[44]);
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x010ebc, text +0x010d3c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_010ebc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = context_6;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x010f2c, text +0x010dac.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_010f2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0110f4, text +0x010f74.
extern "C" void field_ro_prepare_stack_record_at_0110f4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_2;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 596) = retained_3;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 592) = retained_3;
}

// File 0x012048, text +0x011ec8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_012048(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[136]);
    return value_0;
}

// File 0x0120cc, text +0x011f4c.
extern "C" void field_ro_prepare_stack_record_at_0120cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<236> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[232]);
}

// File 0x0120ec, text +0x011f6c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0120ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<312> frame)
{
    uintptr_t value_0 = context_6;
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[308]);
    return value_0;
}

// File 0x012134, text +0x011fb4.
extern "C" void field_ro_prepare_stack_record_at_012134(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<188> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[184]);
}

// File 0x01217c, text +0x011ffc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_01217c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<308> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[304]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[288]);
    uintptr_t value_2 = context_6;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x012f6c, text +0x012dec.
extern "C" uintptr_t field_ro_prepare_stack_record_at_012f6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<136> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 124);
    field<volatile uintptr_t>(&frame, 4) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 128);
    field<volatile uintptr_t>(&frame, 8) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 132);
    field<volatile uintptr_t>(&frame, 12) = value_4;
    uintptr_t value_6 = context_6;
    return value_6;
}

// File 0x014548, text +0x0143c8.
extern "C" void field_ro_prepare_stack_record_at_014548(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = context_6;
}

// File 0x017da8, text +0x017c28.
extern "C" uintptr_t field_ro_prepare_stack_record_at_017da8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 236);
    field<volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 236);
    field<volatile uintptr_t>(reinterpret_cast<void *>(value_2), 4) = value_2;
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    return value_4;
}

// File 0x017dc0, text +0x017c40.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_017dc0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 164);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x018930, text +0x0187b0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_018930(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_6 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_1;
}

// File 0x018e68, text +0x018ce8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_018e68(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    context_6 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    return value_1;
}

// File 0x018e74, text +0x018cf4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_018e74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01b574, text +0x01b3f4.
extern "C" void field_ro_prepare_stack_record_at_01b574(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<164> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[160]);
}

// File 0x01b944, text +0x01b7c4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01b944(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 40) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 44);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 44) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 48);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 48) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 52);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 52) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 56);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 56) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(&frame, 60);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 60) = value_9;
    uintptr_t value_11 = context_6 + 64u;
    ScalarPair result = {retained_0, value_11};
    return result;
}

// File 0x01ccdc, text +0x01cb5c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01ccdc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01e464, text +0x01e2e4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01e464(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    context_6 = 0u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x01f928, text +0x01f7a8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01f928(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01f9d0, text +0x01f850.
extern "C" void field_ro_prepare_stack_record_at_01f9d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    field<volatile uintptr_t>(&frame, 16) = context_6;
}

// File 0x01fc3c, text +0x01fabc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01fc3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01ff40, text +0x01fdc0.
extern "C" void field_ro_prepare_stack_record_at_01ff40(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    context_6 = field<const volatile uintptr_t>(&frame, 12);
}

// File 0x020d88, text +0x020c08.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_020d88(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x022658, text +0x0224d8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_022658(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    context_6 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 4);
    return value_1;
}

// File 0x02445c, text +0x0242dc.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02445c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    context_6 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    return value_1;
}

// File 0x024468, text +0x0242e8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_024468(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0250b0, text +0x024f30.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0250b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_6;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x025814, text +0x025694.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_025814(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = context_6;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x025bd8, text +0x025a58.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_025bd8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    field<volatile uintptr_t>(&frame, 112) = value_0;
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    field<volatile uintptr_t>(&frame, 116) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    ScalarTriple result = {value_6, value_2, value_1};
    return result;
}

// File 0x025c9c, text +0x025b1c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_025c9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<120> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    field<volatile uintptr_t>(&frame, 112) = value_0;
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    field<volatile uintptr_t>(&frame, 116) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    ScalarTriple result = {value_6, value_2, value_1};
    return result;
}

// File 0x026318, text +0x026198.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_026318(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 36);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_2 = 0u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    ScalarQuad result = {retained_0, value_0, value_1, value_2};
    return result;
}

// File 0x0266c0, text +0x026540.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0266c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_6 + 8u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x026798, text +0x026618.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_026798(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<188> frame)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 80);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 184);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x0267e8, text +0x026668.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0267e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<136> frame)
{
    uintptr_t value_0 = context_6 + 8u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[132]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0268e8, text +0x026768.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0268e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<144> frame)
{
    uintptr_t value_0 = context_6 + 380u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[140]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x026da8, text +0x026c28.
extern "C" uintptr_t field_ro_prepare_stack_record_at_026da8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    context_6 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    return value_1;
}

// File 0x027444, text +0x0272c4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_027444(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    context_6 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    return value_1;
}

// File 0x028008, text +0x027e88.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_028008(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 112);
    uintptr_t value_1 = 8u;
    uintptr_t value_2 = context_6;
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x028240, text +0x0280c0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_028240(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 52);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    field<volatile uintptr_t>(&frame, 16) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 36);
    field<volatile uintptr_t>(&frame, 20) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 40);
    ScalarPair result = {value_5, value_1};
    return result;
}

// File 0x02831c, text +0x02819c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02831c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 52);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    field<volatile uintptr_t>(&frame, 8) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 36);
    field<volatile uintptr_t>(&frame, 12) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 40);
    field<volatile uintptr_t>(&frame, 16) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 48);
    ScalarPair result = {value_7, value_1};
    return result;
}

// File 0x02a29c, text +0x02a11c.
extern "C" void field_ro_prepare_stack_record_at_02a29c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
}

// File 0x02a9f4, text +0x02a874.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_02a9f4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44);
    uintptr_t value_1 = 4u;
    field<volatile uintptr_t>(&frame, 0) = value_1;
    uintptr_t value_3 = 0u;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 216);
    uintptr_t value_5 = context_6;
    uintptr_t value_6 = 17u;
    ScalarQuad result = {value_4, value_6, value_5, value_3};
    return result;
}

// File 0x02c404, text +0x02c284.
extern "C" void field_ro_prepare_stack_record_at_02c404(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<248> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[244]);
}

// File 0x02c418, text +0x02c298.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02c418(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<236> frame)
{
    uintptr_t value_0 = retained_0 + 24u;
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[232]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x02c478, text +0x02c2f8.
extern "C" void field_ro_prepare_stack_record_at_02c478(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<260> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[256]);
}

// File 0x02c48c, text +0x02c30c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02c48c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<208> frame)
{
    uintptr_t value_0 = retained_0 + 24u;
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[204]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x02c4ec, text +0x02c36c.
extern "C" void field_ro_prepare_stack_record_at_02c4ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<272> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[268]);
}

// File 0x02c500, text +0x02c380.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02c500(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<196> frame)
{
    uintptr_t value_0 = retained_0 + 24u;
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x02c560, text +0x02c3e0.
extern "C" void field_ro_prepare_stack_record_at_02c560(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<100> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[96]);
}

// File 0x02c574, text +0x02c3f4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02c574(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<184> frame)
{
    uintptr_t value_0 = retained_0 + 24u;
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[180]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x02e328, text +0x02e1a8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02e328(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<2068> frame)
{
    context_6 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[2064]);
    return value_1;
}

// File 0x02e4e0, text +0x02e360.
extern "C" void field_ro_prepare_stack_record_at_02e4e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<2052> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[2048]);
}

// File 0x02e54c, text +0x02e3cc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02e54c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<1828> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[768]);
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[1824]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x02e6c4, text +0x02e544.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e6c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<1348> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[1344]);
    uintptr_t value_1 = context_6 + 64u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e6fc, text +0x02e57c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e6fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<1636> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[1632]);
    uintptr_t value_1 = context_6 + 64u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e778, text +0x02e5f8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e778(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[112]);
    uintptr_t value_3 = value_0 + 412u;
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x02e79c, text +0x02e61c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e79c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 28);
    uintptr_t value_1 = context_6 + 64u;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    uintptr_t value_3 = value_2 + 72u;
    ScalarPair result = {value_3, value_1};
    return result;
}

// File 0x02e7b0, text +0x02e630.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e7b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 32);
    uintptr_t value_1 = context_6 + 64u;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    uintptr_t value_3 = value_2 + 72u;
    ScalarPair result = {value_3, value_1};
    return result;
}

// File 0x02e86c, text +0x02e6ec.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e86c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<1300> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[1296]);
    uintptr_t value_1 = context_6 + 64u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e8a4, text +0x02e724.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e8a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<1588> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[1584]);
    uintptr_t value_1 = context_6 + 64u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e918, text +0x02e798.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e918(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_2 = context_6;
    uintptr_t value_3 = value_0 + 412u;
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x02e92c, text +0x02e7ac.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02e92c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 24);
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    uintptr_t value_3 = value_2 + 412u;
    ScalarPair result = {value_3, value_1};
    return result;
}

// File 0x02ea4c, text +0x02e8cc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02ea4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<812> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[808]);
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02ea58, text +0x02e8d8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_02ea58(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<684> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[680]);
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02edc4, text +0x02ec44.
extern "C" void field_ro_prepare_stack_record_at_02edc4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_6;
    field<volatile uintptr_t>(&frame, 36) = retained_0;
    field<volatile uintptr_t>(&frame, 16) = retained_1;
}

// File 0x02f86c, text +0x02f6ec.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_02f86c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x033028, text +0x032ea8.
extern "C" void field_ro_prepare_stack_record_at_033028(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
}

// File 0x033cc8, text +0x033b48.
extern "C" void field_ro_prepare_stack_record_at_033cc8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_6;
    field<volatile uintptr_t>(&frame, 4) = context_6;
}

// File 0x03427c, text +0x0340fc.
extern "C" void field_ro_prepare_stack_record_at_03427c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
}

// File 0x0342e0, text +0x034160.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0342e0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    uintptr_t value_1 = context_6 + 12u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x034ff4, text +0x034e74.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_034ff4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = 2u;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(value_0);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 20);
    ScalarPair result = {value_3, value_0};
    return result;
}

// File 0x0352a4, text +0x035124.
extern "C" void field_ro_prepare_stack_record_at_0352a4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_6;
    field<volatile uintptr_t>(&frame, 4) = retained_0;
}

// File 0x03546c, text +0x0352ec.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_03546c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 48) = retained_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 4);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 52) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 56) = value_4;
    ScalarPair result = {value_4, value_0};
    return result;
}

// File 0x036bc8, text +0x036a48.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_036bc8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x037160, text +0x036fe0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_037160(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[136]);
    uintptr_t value_2 = context_6;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0374bc, text +0x03733c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0374bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_2 = context_6;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x037b98, text +0x037a18.
extern "C" uintptr_t field_ro_prepare_stack_record_at_037b98(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_6 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_1;
}

// File 0x03a134, text +0x039fb4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_03a134(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_1 = 1u;
    return value_1;
}

// File 0x03bdd4, text +0x03bc54.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_03bdd4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    field<volatile uintptr_t>(&frame, 40) = value_0;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x03bdf8, text +0x03bc78.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_03bdf8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    ScalarQuad result = {retained_0, value_1, retained_2, value_0};
    return result;
}

// File 0x040158, text +0x03ffd8.
extern "C" void field_ro_prepare_stack_record_at_040158(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<212> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[208]);
}

// File 0x043d84, text +0x043c04.
extern "C" uintptr_t field_ro_prepare_stack_record_at_043d84(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    context_6 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    return value_1;
}

// File 0x043d90, text +0x043c10.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_043d90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x044168, text +0x043fe8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_044168(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    field<volatile uintptr_t>(&frame, 20) = value_1;
    field<volatile uintptr_t>(&frame, 32) = context_6;
    field<volatile uintptr_t>(&frame, 36) = context_6;
    return value_1;
}

// File 0x0473a0, text +0x047220.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0473a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = value_0;
    uintptr_t value_2 = 0u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_4 = value_2;
    uintptr_t value_5 = context_6;
    ScalarQuad result = {value_5, value_4, value_2, value_1};
    return result;
}

// File 0x047fdc, text +0x047e5c.
extern "C" void field_ro_prepare_stack_record_at_047fdc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<156> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[152]);
}

// File 0x048018, text +0x047e98.
extern "C" void field_ro_prepare_stack_record_at_048018(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
}

// File 0x04c318, text +0x04c198.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04c318(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x04c330, text +0x04c1b0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04c330(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = 5u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_2 = context_6;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x04d25c, text +0x04d0dc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04d25c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x050c04, text +0x050a84.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_050c04(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    uintptr_t value_2 = context_6;
    field<volatile uintptr_t>(&frame, 64) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(&frame, 68) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 16);
    field<volatile uintptr_t>(&frame, 72) = value_6;
    uintptr_t value_8 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarTriple result = {value_8, value_2, value_1};
    return result;
}

// File 0x050c30, text +0x050ab0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_050c30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x051b34, text +0x0519b4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_051b34(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uint8_t>(&frame, 16) = static_cast<uint8_t>(context_6);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    field<volatile uint8_t>(&frame, 17) = static_cast<uint8_t>(context_6);
    uintptr_t value_3 = 2u;
    field<volatile uintptr_t>(&frame, 28) = context_6;
    field<volatile uintptr_t>(&frame, 32) = context_6;
    field<volatile uintptr_t>(&frame, 36) = context_6;
    ScalarPair result = {value_3, value_1};
    return result;
}

// File 0x051bc4, text +0x051a44.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_051bc4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3, StackRecord<20> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    field<volatile uintptr_t>(&frame, 0) = retained_3;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x05278c, text +0x05260c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05278c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<96> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 180);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[92]);
    field<volatile uintptr_t>(&frame, 84) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 176);
    field<volatile uintptr_t>(&frame, 88) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 20);
    ScalarPair result = {value_5, value_1};
    return result;
}

// File 0x0529d4, text +0x052854.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0529d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x052c38, text +0x052ab8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_052c38(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    uintptr_t value_1 = context_6;
    return value_1;
}

// File 0x052eac, text +0x052d2c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_052eac(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = context_6;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x055040, text +0x054ec0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_055040(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x0550f8, text +0x054f78.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0550f8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 40) = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    return value_1;
}

// File 0x056584, text +0x056404.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_056584(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    context_6 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x057194, text +0x057014.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_057194(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = retained_0 + 16u;
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x05830c, text +0x05818c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05830c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0595b4, text +0x059434.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0595b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<216> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[200]);
    field<volatile uintptr_t>(&frame, 200) = value_0;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 20);
    uintptr_t value_5 = context_6;
    field<volatile uintptr_t>(&frame, 204) = value_4;
    uintptr_t value_7 = field<const volatile uintptr_t>(&frame, 24);
    field<volatile uintptr_t>(&frame, 208) = value_7;
    uintptr_t value_9 = field<const volatile uintptr_t>(&frame, 28);
    field<volatile uintptr_t>(&frame, 212) = value_9;
    uintptr_t value_11 = field<const volatile uintptr_t>(&frame, 32);
    ScalarQuad result = {value_11, value_5, value_2, value_1};
    return result;
}

// File 0x05a660, text +0x05a4e0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_05a660(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    uintptr_t value_2 = context_6 + 140u;
    uintptr_t value_3 = context_6;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x05de6c, text +0x05dcec.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05de6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x05de78, text +0x05dcf8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05de78(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_1 = 1u;
    field<volatile uintptr_t>(&frame, 16) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(&frame, 20) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(&frame, 24) = value_5;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    uintptr_t value_8 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarTriple result = {value_8, value_7, value_1};
    return result;
}

// File 0x05df20, text +0x05dda0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05df20(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    context_6 = 0u;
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

// File 0x05e10c, text +0x05df8c.
extern "C" void field_ro_prepare_stack_record_at_05e10c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
}

// File 0x05e118, text +0x05df98.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_05e118(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x05f3b0, text +0x05f230.
extern "C" void field_ro_prepare_stack_record_at_05f3b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_6;
}

// File 0x05f450, text +0x05f2d0.
extern "C" void field_ro_prepare_stack_record_at_05f450(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord<32> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    field<volatile uintptr_t>(&frame, 16) = retained_2;
}

// File 0x060eac, text +0x060d2c.
extern "C" void field_ro_prepare_stack_record_at_060eac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 20) = context_6;
}

// File 0x061218, text +0x061098.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_061218(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x061984, text +0x061804.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_061984(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 824);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x061a0c, text +0x06188c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_061a0c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 904);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x06219c, text +0x06201c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_06219c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3, StackRecord<4> frame)
{
    context_6 = retained_3;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = 3u;
    uintptr_t value_3 = 16u;
    ScalarQuad result = {value_1, retained_1, value_3, value_2};
    return result;
}

// File 0x062890, text +0x062710.
extern "C" uintptr_t field_ro_prepare_stack_record_at_062890(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 16) = value_0;
    field<volatile uintptr_t>(&frame, 0) = context_6;
    return value_0;
}

// File 0x063600, text +0x063480.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_063600(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 876);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_1, value_2, value_0};
    return result;
}

// File 0x063f90, text +0x063e10.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_063f90(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<4> frame)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 124);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 240);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_1, retained_1, value_2};
    return result;
}

// File 0x063fb4, text +0x063e34.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_063fb4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0656fc, text +0x06557c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0656fc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 76);
    field<volatile uintptr_t>(&frame, 8) = value_2;
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x065d34, text +0x065bb4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_065d34(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x065ff4, text +0x065e74.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_065ff4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[60]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x067aa0, text +0x067920.
extern "C" uintptr_t field_ro_prepare_stack_record_at_067aa0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    context_6 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    return value_1;
}

// File 0x068dec, text +0x068c6c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_068dec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[20]);
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x069f48, text +0x069dc8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_069f48(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<124> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 108);
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 120);
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[120]);
    uintptr_t value_5 = context_6;
    ScalarQuad result = {value_5, value_3, value_2, value_4};
    return result;
}

// File 0x06a428, text +0x06a2a8.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_06a428(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_2 = value_0;
    uintptr_t value_3 = context_6;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x06a480, text +0x06a300.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06a480(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 52);
    uintptr_t value_1 = context_6 + 424u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x06bd70, text +0x06bbf0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_06bd70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 36);
    uintptr_t value_3 = context_6;
    ScalarTriple result = {value_3, value_1, value_2};
    return result;
}

// File 0x06c094, text +0x06bf14.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06c094(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_0;
    uintptr_t value_1 = context_6;
    return value_1;
}

// File 0x06c6c8, text +0x06c548.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06c6c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_0;
    field<volatile uint8_t>(&frame, 52) = static_cast<uint8_t>(retained_1);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_3 = context_6;
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x06c740, text +0x06c5c0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06c740(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    uintptr_t value_1 = context_6;
    return value_1;
}

// File 0x06c858, text +0x06c6d8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06c858(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = 34u;
    field<volatile uintptr_t>(&frame, 44) = value_0;
    field<volatile uint8_t>(&frame, 52) = static_cast<uint8_t>(retained_1);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_4 = context_6;
    ScalarPair result = {value_4, value_3};
    return result;
}

// File 0x06c8e8, text +0x06c768.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06c8e8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = 35u;
    field<volatile uintptr_t>(&frame, 44) = value_0;
    field<volatile uint8_t>(&frame, 52) = static_cast<uint8_t>(retained_1);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_4 = context_6;
    ScalarPair result = {value_4, value_3};
    return result;
}

// File 0x06c9a4, text +0x06c824.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_06c9a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 36);
    uintptr_t value_3 = context_6;
    ScalarTriple result = {value_3, value_1, value_2};
    return result;
}

// File 0x06ca68, text +0x06c8e8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_06ca68(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    field<volatile uint8_t>(&frame, 61) = static_cast<uint8_t>(retained_1);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 36);
    uintptr_t value_4 = context_6;
    ScalarTriple result = {value_4, value_2, value_3};
    return result;
}

// File 0x06cc50, text +0x06cad0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_06cc50(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    field<volatile uint8_t>(&frame, 62) = static_cast<uint8_t>(retained_1);
    field<volatile uint8_t>(&frame, 63) = static_cast<uint8_t>(retained_1);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_2), 36);
    uintptr_t value_5 = context_6;
    ScalarTriple result = {value_5, value_3, value_4};
    return result;
}

// File 0x06cd1c, text +0x06cb9c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06cd1c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = 44u;
    field<volatile uintptr_t>(&frame, 44) = value_0;
    field<volatile uint8_t>(&frame, 52) = static_cast<uint8_t>(retained_1);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_4 = context_6;
    ScalarPair result = {value_4, value_3};
    return result;
}

// File 0x06cdb0, text +0x06cc30.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06cdb0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = 45u;
    field<volatile uintptr_t>(&frame, 44) = value_0;
    field<volatile uint8_t>(&frame, 52) = static_cast<uint8_t>(retained_1);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_4 = context_6;
    ScalarPair result = {value_4, value_3};
    return result;
}

// File 0x06d0a0, text +0x06cf20.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06d0a0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = 50u;
    field<volatile uintptr_t>(&frame, 44) = value_0;
    field<volatile uint8_t>(&frame, 52) = static_cast<uint8_t>(retained_1);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_4 = context_6;
    ScalarPair result = {value_4, value_3};
    return result;
}

// File 0x06d130, text +0x06cfb0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06d130(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = 51u;
    field<volatile uintptr_t>(&frame, 44) = value_0;
    field<volatile uint8_t>(&frame, 52) = static_cast<uint8_t>(retained_1);
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_4 = context_6;
    ScalarPair result = {value_4, value_3};
    return result;
}

// File 0x06d5b8, text +0x06d438.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06d5b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x06d5d0, text +0x06d450.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_06d5d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<196> frame)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x06de80, text +0x06dd00.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06de80(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x071144, text +0x070fc4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_071144(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(&frame, 36) = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = context_6;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x071384, text +0x071204.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_071384(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    uintptr_t value_1 = 62u;
    uintptr_t value_2 = context_6;
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x072a9c, text +0x07291c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_072a9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<88> frame)
{
    uintptr_t value_0 = 1u;
    field<volatile uint8_t>(&frame, 84) = static_cast<uint8_t>(value_0);
    field<volatile uintptr_t>(&frame, 76) = context_6;
    return value_0;
}

// File 0x072c18, text +0x072a98.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_072c18(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[136]);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x072c2c, text +0x072aac.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_072c2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<156> frame)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[152]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x072c3c, text +0x072abc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_072c3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[104]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0734ac, text +0x07332c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0734ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x073868, text +0x0736e8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_073868(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    context_6 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    return value_1;
}

// File 0x073950, text +0x0737d0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_073950(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    context_6 = context_6 + 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    return value_1;
}

// File 0x0739a0, text +0x073820.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0739a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    context_6 = 0u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    return value_1;
}

// File 0x073a88, text +0x073908.
extern "C" uintptr_t field_ro_prepare_stack_record_at_073a88(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    context_6 = context_6 + 1u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    return value_1;
}

// File 0x075984, text +0x075804.
extern "C" uintptr_t field_ro_prepare_stack_record_at_075984(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<80> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 64);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 240) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 68);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 244) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 72);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 248) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 76);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 252) = value_6;
    context_6 = 0u;
    return value_6;
}

// File 0x0779c0, text +0x077840.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0779c0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    context_6 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x078058, text +0x077ed8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_078058(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    context_6 = retained_0;
    uintptr_t value_2 = 1u;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_3, value_0, value_2};
    return result;
}

// File 0x07806c, text +0x077eec.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07806c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x078464, text +0x0782e4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_078464(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    context_6 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x079600, text +0x079480.
extern "C" uintptr_t field_ro_prepare_stack_record_at_079600(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    context_6 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    return value_1;
}

// File 0x0797d0, text +0x079650.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0797d0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<260> frame)
{
    context_6 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[256]);
    return value_1;
}

// File 0x079818, text +0x079698.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_079818(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<196> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    field<volatile uintptr_t>(&frame, 4) = value_0;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = context_6;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0798b0, text +0x079730.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0798b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<228> frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = context_6;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[224]);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 132);
    uintptr_t value_4 = reinterpret_cast<uintptr_t>(&frame.bytes[192]);
    uintptr_t value_5 = reinterpret_cast<uintptr_t>(&frame.bytes[208]);
    ScalarQuad result = {value_3, value_5, value_4, value_2};
    return result;
}

// File 0x079ba4, text +0x079a24.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_079ba4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<376> frame)
{
    context_6 = reinterpret_cast<uintptr_t>(&frame.bytes[352]);
    field<volatile uintptr_t>(&frame, 352) = retained_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 368);
    uintptr_t value_3 = 4u;
    uintptr_t value_4 = 16u;
    field<volatile uintptr_t>(&frame, 356) = value_2;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 372);
    field<volatile uintptr_t>(&frame, 360) = value_6;
    uintptr_t value_8 = reinterpret_cast<uintptr_t>(&frame.bytes[128]);
    ScalarQuad result = {value_8, retained_1, value_4, value_3};
    return result;
}

// File 0x07a6ac, text +0x07a52c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07a6ac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    field<volatile uintptr_t>(&frame, 4) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_5 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(&frame, 8) = value_4;
    uintptr_t value_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 184);
    ScalarPair result = {value_7, value_5};
    return result;
}

// File 0x07a878, text +0x07a6f8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07a878(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 184);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x07ae40, text +0x07acc0.
extern "C" void field_ro_prepare_stack_record_at_07ae40(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    field<volatile uint8_t>(&frame, 57) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(&frame, 60) = context_6;
    field<volatile uintptr_t>(&frame, 24) = context_6;
    field<volatile uintptr_t>(&frame, 28) = context_6;
    field<volatile uintptr_t>(&frame, 32) = context_6;
    field<volatile uintptr_t>(&frame, 36) = context_6;
    field<volatile uintptr_t>(&frame, 40) = context_6;
}

// File 0x07ae64, text +0x07ace4.
extern "C" void field_ro_prepare_stack_record_at_07ae64(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_0;
    field<volatile uintptr_t>(&frame, 12) = context_6;
}

// File 0x07c3c0, text +0x07c240.
extern "C" void field_ro_prepare_stack_record_at_07c3c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    field<volatile uintptr_t>(&frame, 44) = context_6;
}

// File 0x07cacc, text +0x07c94c.
extern "C" void field_ro_prepare_stack_record_at_07cacc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    field<volatile uintptr_t>(&frame, 52) = context_6;
}

// File 0x07d1dc, text +0x07d05c.
extern "C" void field_ro_prepare_stack_record_at_07d1dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame)
{
    context_6 = field<const volatile uintptr_t>(&frame, 44);
}

// File 0x07d204, text +0x07d084.
extern "C" uintptr_t field_ro_prepare_stack_record_at_07d204(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 8);
    context_6 = context_6 >> 7u;
    return value_0;
}

// File 0x082fb4, text +0x082e34.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_082fb4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0831d0, text +0x083050.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0831d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 16);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 28) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 20);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 32) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 24);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 36) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 40) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 44) = value_8;
    return value_8;
}

// File 0x083280, text +0x083100.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_083280(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 28);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 12);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x083290, text +0x083110.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_083290(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 32);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 16);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0832a0, text +0x083120.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0832a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 36);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 20);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0832b0, text +0x083130.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0832b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 40);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 8);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0832f4, text +0x083174.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0832f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 28) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 16);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 32) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 20);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 36) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 40) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 24);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 44) = value_8;
    return value_8;
}

// File 0x085b74, text +0x0859f4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_085b74(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 52) = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 56) = value_1;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x085bac, text +0x085a2c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_085bac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    uintptr_t value_2 = context_6;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x087eb0, text +0x087d30.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_087eb0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<68> frame)
{
    context_6 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    uintptr_t value_2 = 3u;
    ScalarQuad result = {value_1, retained_1, retained_2, value_2};
    return result;
}

// File 0x088970, text +0x0887f0.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_088970(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[64]);
    uintptr_t value_1 = context_6;
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x089ca4, text +0x089b24.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_089ca4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = 5u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_2 = context_6;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x08a1d8, text +0x08a058.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08a1d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x08d11c, text +0x08cf9c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08d11c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<88> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[84]);
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x08e21c, text +0x08e09c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_08e21c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    field<volatile uintptr_t>(&frame, 12) = retained_1;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 16) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    uintptr_t value_5 = context_6;
    field<volatile uintptr_t>(&frame, 20) = value_4;
    ScalarTriple result = {value_4, value_5, value_0};
    return result;
}

// File 0x08e2b4, text +0x08e134.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08e2b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x08e2cc, text +0x08e14c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_08e2cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = 5u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    uintptr_t value_2 = context_6;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}
#endif
