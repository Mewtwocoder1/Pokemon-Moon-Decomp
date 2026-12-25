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
__global_reg(4) uintptr_t context_7;

// File 0x003824, text +0x0036a4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_003824(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 56);
    context_7 = context_7 + 1u;
    return value_0;
}

// File 0x004238, text +0x0040b8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_004238(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 52);
    field<volatile uintptr_t>(&frame, 24) = value_0;
    return value_0;
}

// File 0x004ad4, text +0x004954.
extern "C" void field_ro_prepare_stack_record_at_004ad4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<164> frame)
{
    context_7 = reinterpret_cast<uintptr_t>(&frame.bytes[160]);
}

// File 0x0059b4, text +0x005834.
extern "C" void field_ro_prepare_stack_record_at_0059b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_7;
}

// File 0x00c3c4, text +0x00c244.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00c3c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = 6u;
    uintptr_t value_2 = context_7;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x00c8ac, text +0x00c72c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00c8ac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<124> frame)
{
    uintptr_t value_0 = context_7;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 248);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[120]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x00dd94, text +0x00dc14.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00dd94(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = context_7;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 248);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x00e974, text +0x00e7f4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00e974(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    context_7 = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 20);
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 16);
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 12);
    ScalarTriple result = {value_1, value_2, value_3};
    return result;
}

// File 0x00ea70, text +0x00e8f0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00ea70(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = 1u;
    context_7 = retained_1;
    field<volatile uintptr_t>(&frame, 40) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 20);
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 16);
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 4);
    ScalarTriple result = {value_3, value_4, value_5};
    return result;
}

// File 0x00fe20, text +0x00fca0.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00fe20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 8));
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_2 = context_7;
    ScalarTriple result = {value_1, value_2, value_0};
    return result;
}

// File 0x00fe40, text +0x00fcc0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_00fe40(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_1 = context_7;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00fed4, text +0x00fd54.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_00fed4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_2 = context_7;
    ScalarTriple result = {value_1, value_2, value_0};
    return result;
}

// File 0x011760, text +0x0115e0.
extern "C" uintptr_t field_ro_prepare_stack_record_at_011760(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = ~0u;
    field<volatile uintptr_t>(&frame, 28) = value_0;
    context_7 = 0u;
    return value_0;
}

// File 0x011774, text +0x0115f4.
extern "C" void field_ro_prepare_stack_record_at_011774(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uint8_t>(&frame, 36) = static_cast<uint8_t>(context_7);
}

// File 0x014488, text +0x014308.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_014488(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = context_7;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 248);
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x018da4, text +0x018c24.
extern "C" uintptr_t field_ro_prepare_stack_record_at_018da4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = context_7 & 255u;
    field<volatile uintptr_t>(&frame, 4) = value_0;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    return value_2;
}

// File 0x01c148, text +0x01bfc8.
extern "C" void field_ro_prepare_stack_record_at_01c148(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_7;
    field<volatile uintptr_t>(&frame, 4) = retained_1;
}

// File 0x01c384, text +0x01c204.
extern "C" void field_ro_prepare_stack_record_at_01c384(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    field<volatile uintptr_t>(&frame, 16) = context_7;
    field<volatile uintptr_t>(&frame, 20) = context_7;
    field<volatile uintptr_t>(&frame, 24) = context_7;
}

// File 0x01c41c, text +0x01c29c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_01c41c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_7 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    return value_1;
}

// File 0x01c428, text +0x01c2a8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_01c428(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_7;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01d340, text +0x01d1c0.
extern "C" void field_ro_prepare_stack_record_at_01d340(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_7;
}

// File 0x01e48c, text +0x01e30c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01e48c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = context_7 + 8u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x01e4b4, text +0x01e334.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01e4b4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = context_7 + 16u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x01e4dc, text +0x01e35c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01e4dc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = context_7 + 24u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x01e504, text +0x01e384.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01e504(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = context_7 + 32u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x01e52c, text +0x01e3ac.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01e52c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = context_7 + 40u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x01e554, text +0x01e3d4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01e554(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = context_7 + 48u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x01e57c, text +0x01e3fc.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_01e57c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<12> frame)
{
    context_7 = context_7 + 56u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x020774, text +0x0205f4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_020774(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 52);
    uintptr_t value_1 = context_7;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0221c8, text +0x022048.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0221c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 0) = context_7;
    field<volatile uintptr_t>(&frame, 4) = context_7;
    field<volatile uintptr_t>(&frame, 8) = context_7;
    field<volatile uintptr_t>(&frame, 12) = context_7;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0224d8, text +0x022358.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_0224d8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 8) = context_7;
    field<volatile uintptr_t>(&frame, 12) = context_7;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0267f4, text +0x026674.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0267f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<136> frame)
{
    uintptr_t value_0 = context_7;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[132]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0268f4, text +0x026774.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0268f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<144> frame)
{
    uintptr_t value_0 = context_7;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[140]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x026b04, text +0x026984.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_026b04(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = context_7 + 8u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x027348, text +0x0271c8.
extern "C" void field_ro_prepare_stack_record_at_027348(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    field<volatile uintptr_t>(&frame, 32) = context_7;
}

// File 0x027378, text +0x0271f8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_027378(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_1 = context_7;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0278a0, text +0x027720.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0278a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = context_7;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x028774, text +0x0285f4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_028774(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = context_7;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02d5a4, text +0x02d424.
extern "C" uintptr_t field_ro_prepare_stack_record_at_02d5a4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_7 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 0);
    return value_1;
}

// File 0x02e23c, text +0x02e0bc.
extern "C" void field_ro_prepare_stack_record_at_02e23c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<1780> frame)
{
    context_7 = reinterpret_cast<uintptr_t>(&frame.bytes[1776]);
}

// File 0x033308, text +0x033188.
extern "C" void field_ro_prepare_stack_record_at_033308(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    context_7 = field<const volatile uintptr_t>(&frame, 40);
}

// File 0x038b64, text +0x0389e4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_038b64(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = context_7;
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x03fdd0, text +0x03fc50.
extern "C" void field_ro_prepare_stack_record_at_03fdd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<100> frame)
{
    context_7 = reinterpret_cast<uintptr_t>(&frame.bytes[96]);
}

// File 0x03fe0c, text +0x03fc8c.
extern "C" void field_ro_prepare_stack_record_at_03fe0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<276> frame)
{
    context_7 = reinterpret_cast<uintptr_t>(&frame.bytes[272]);
}

// File 0x03fe8c, text +0x03fd0c.
extern "C" void field_ro_prepare_stack_record_at_03fe8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<148> frame)
{
    context_7 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
}

// File 0x04cc68, text +0x04cae8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04cc68(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<148> frame)
{
    uintptr_t value_0 = context_7;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[144]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x04ce7c, text +0x04ccfc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04ce7c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = retained_0;
    context_7 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x04d274, text +0x04d0f4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_04d274(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = 5u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_2 = context_7;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x04ddb4, text +0x04dc34.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_04ddb4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = context_7 + 7168u;
    uintptr_t value_1 = value_0 + 248u;
    field<volatile uintptr_t>(&frame, 24) = value_1;
    uintptr_t value_3 = context_7 + 6144u;
    uintptr_t value_4 = context_7 + 5120u;
    uintptr_t value_5 = value_3 + 744u;
    uintptr_t value_6 = value_4 + 712u;
    ScalarPair result = {value_5, value_6};
    return result;
}

// File 0x04df48, text +0x04ddc8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_04df48(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    uintptr_t value_0 = context_7 + 10240u;
    uintptr_t value_1 = value_0 + 872u;
    field<volatile uintptr_t>(&frame, 16) = value_1;
    uintptr_t value_3 = context_7 + 9216u;
    uintptr_t value_4 = value_3 + 312u;
    field<volatile uintptr_t>(&frame, 20) = value_4;
    return value_4;
}

// File 0x04e8ec, text +0x04e76c.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_04e8ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 31u;
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_3 = 0u;
    uintptr_t value_4 = value_3;
    uintptr_t value_5 = 2u;
    ScalarQuad result = {value_2, value_5, value_4, value_3};
    return result;
}

// File 0x052458, text +0x0522d8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_052458(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = context_7;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x052820, text +0x0526a0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_052820(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<128> frame)
{
    uintptr_t value_0 = context_7 + 380u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[124]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x052a58, text +0x0528d8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_052a58(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_1 = context_7;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x052aa8, text +0x052928.
extern "C" uintptr_t field_ro_prepare_stack_record_at_052aa8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 1060) = context_7;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    return value_1;
}

// File 0x052ddc, text +0x052c5c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_052ddc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 604) = context_7;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    return value_1;
}

// File 0x053434, text +0x0532b4.
extern "C" uintptr_t field_ro_prepare_stack_record_at_053434(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 184) = context_7;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    return value_1;
}

// File 0x058318, text +0x058198.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_058318(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = context_7;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x058378, text +0x0581f8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_058378(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = context_7 + 2u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x059628, text +0x0594a8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_059628(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 24);
    return value_1;
}

// File 0x05b7cc, text +0x05b64c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05b7cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = context_7;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x05d348, text +0x05d1c8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_05d348(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<152> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 148);
    context_7 = field<const volatile uintptr_t>(&frame, 144);
    return value_0;
}

// File 0x05d37c, text +0x05d1fc.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_05d37c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 24);
    uintptr_t value_1 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 28);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 4) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 32);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 8) = value_5;
    ScalarTriple result = {value_5, retained_1, value_1};
    return result;
}

// File 0x060dd0, text +0x060c50.
extern "C" void field_ro_prepare_stack_record_at_060dd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    context_7 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
}

// File 0x061480, text +0x061300.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_061480(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    uintptr_t value_0 = context_7;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x063968, text +0x0637e8.
extern "C" uintptr_t field_ro_prepare_stack_record_at_063968(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 208u;
    field<volatile uintptr_t>(&frame, 0) = context_7;
    return value_0;
}

// File 0x069f30, text +0x069db0.
extern "C" void field_ro_prepare_stack_record_at_069f30(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    context_7 = 31u;
    field<volatile uintptr_t>(&frame, 36) = retained_0;
}

// File 0x06d90c, text +0x06d78c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_06d90c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<292> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[56]);
    context_7 = reinterpret_cast<uintptr_t>(&frame.bytes[288]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06ecb8, text +0x06eb38.
extern "C" uintptr_t field_ro_prepare_stack_record_at_06ecb8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<116> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    context_7 = field<const volatile uintptr_t>(&frame, 112);
    return value_0;
}

// File 0x072a44, text +0x0728c4.
extern "C" __value_in_regs ScalarQuad field_ro_prepare_stack_record_at_072a44(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<112> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 108);
    uintptr_t value_1 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 44);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    uintptr_t value_4 = context_7;
    ScalarQuad result = {value_4, retained_1, value_1, value_2};
    return result;
}

// File 0x072ad0, text +0x072950.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_072ad0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<288> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 0);
    uintptr_t value_1 = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 108) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 284);
    ScalarPair result = {value_3, value_1};
    return result;
}

// File 0x074b10, text +0x074990.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_074b10(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 60) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x074e48, text +0x074cc8.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_074e48(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 76) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07574c, text +0x0755cc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_07574c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 4);
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 116) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(&frame, 8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 120) = value_3;
    uintptr_t value_5 = field<const volatile uintptr_t>(&frame, 12);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 124) = value_5;
    uintptr_t value_7 = context_7;
    ScalarPair result = {value_1, value_7};
    return result;
}

// File 0x0757a0, text +0x075620.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_0757a0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 36);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 20) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(&frame, 40);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 24) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(&frame, 44);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 28) = value_4;
    uintptr_t value_6 = field<const volatile uintptr_t>(&frame, 48);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 32) = value_6;
    uintptr_t value_8 = field<const volatile uintptr_t>(&frame, 52);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 36) = value_8;
    uintptr_t value_10 = field<const volatile uintptr_t>(&frame, 56);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 40) = value_10;
    ScalarPair result = {retained_0, value_10};
    return result;
}

// File 0x076d80, text +0x076c00.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_076d80(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    context_7 = ~0u;
    uintptr_t value_1 = 84u;
    uintptr_t value_2 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    ScalarTriple result = {value_2, retained_1, value_1};
    return result;
}

// File 0x0795f4, text +0x079474.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0795f4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<84> frame)
{
    context_7 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[80]);
    return value_1;
}

// File 0x0797c4, text +0x079644.
extern "C" uintptr_t field_ro_prepare_stack_record_at_0797c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<260> frame)
{
    context_7 = retained_0;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[256]);
    return value_1;
}

// File 0x07a230, text +0x07a0b0.
extern "C" void field_ro_prepare_stack_record_at_07a230(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(context_7);
}

// File 0x07c7ec, text +0x07c66c.
extern "C" void field_ro_prepare_stack_record_at_07c7ec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    field<volatile uintptr_t>(&frame, 12) = context_7;
    field<volatile uint16_t>(&frame, 8) = static_cast<uint16_t>(retained_0);
}

// File 0x07f438, text +0x07f2b8.
extern "C" void field_ro_prepare_stack_record_at_07f438(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<428> frame)
{
    context_7 = reinterpret_cast<uintptr_t>(&frame.bytes[424]);
}

// File 0x07f4a0, text +0x07f320.
extern "C" void field_ro_prepare_stack_record_at_07f4a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<372> frame)
{
    context_7 = reinterpret_cast<uintptr_t>(&frame.bytes[368]);
}

// File 0x07f520, text +0x07f3a0.
extern "C" void field_ro_prepare_stack_record_at_07f520(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<476> frame)
{
    context_7 = reinterpret_cast<uintptr_t>(&frame.bytes[472]);
}

// File 0x0869a4, text +0x086824.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_0869a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<12> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    field<volatile uintptr_t>(&frame, 4) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    field<volatile uintptr_t>(&frame, 8) = value_2;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 4);
    ScalarTriple result = {retained_0, value_4, value_0};
    return result;
}

// File 0x086ff0, text +0x086e70.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_086ff0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<308> frame)
{
    context_7 = field<const volatile uintptr_t>(&frame, 304);
    uintptr_t value_1 = 16u;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x088a8c, text +0x08890c.
extern "C" uintptr_t field_ro_prepare_stack_record_at_088a8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<68> frame)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(&frame, 64);
    context_7 = 0u;
    return value_0;
}

// File 0x088d0c, text +0x088b8c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_088d0c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord<24> frame)
{
    context_7 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    field<volatile uintptr_t>(&frame, 16) = value_1;
    field<volatile uintptr_t>(&frame, 20) = value_2;
    uintptr_t value_5 = reinterpret_cast<uintptr_t>(&frame.bytes[8]);
    ScalarTriple result = {value_5, retained_1, value_1};
    return result;
}

// File 0x08a054, text +0x089ed4.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08a054(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
    uintptr_t value_1 = context_7;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x08a08c, text +0x089f0c.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_08a08c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = 5u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    uintptr_t value_2 = context_7;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x08a108, text +0x089f88.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08a108(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<44> frame)
{
    uintptr_t value_0 = context_7;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[40]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x08a1e4, text +0x08a064.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08a1e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[52]);
    uintptr_t value_1 = context_7;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x08a240, text +0x08a0c0.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08a240(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_1 = context_7;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x08a278, text +0x08a0f8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_08a278(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    uintptr_t value_0 = 5u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[0]);
    uintptr_t value_2 = context_7;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x08a2fc, text +0x08a17c.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08a2fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    uintptr_t value_0 = context_7;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[36]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x08a3d4, text +0x08a254.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08a3d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[12]);
    uintptr_t value_1 = context_7;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x08a690, text +0x08a510.
extern "C" void field_ro_prepare_stack_record_at_08a690(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    context_7 = reinterpret_cast<uintptr_t>(&frame.bytes[16]);
}

// File 0x08a6b0, text +0x08a530.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08a6b0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    uintptr_t value_0 = retained_0 + 32u;
    context_7 = reinterpret_cast<uintptr_t>(&frame.bytes[32]);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x08a758, text +0x08a5d8.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_08a758(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord<52> frame)
{
    uintptr_t value_0 = 15u;
    uintptr_t value_1 = 6u;
    field<volatile uintptr_t>(&frame, 32) = value_0;
    field<volatile uintptr_t>(&frame, 48) = value_1;
    field<volatile uintptr_t>(&frame, 0) = retained_3;
    field<volatile uintptr_t>(&frame, 16) = context_7;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x08ac20, text +0x08aaa0.
extern "C" void field_ro_prepare_stack_record_at_08ac20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame)
{
    context_7 = reinterpret_cast<uintptr_t>(&frame.bytes[48]);
}

// File 0x08bd4c, text +0x08bbcc.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08bd4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    uintptr_t value_0 = context_7;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[28]);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x08be54, text +0x08bcd4.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_08be54(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    uintptr_t value_0 = 5u;
    uintptr_t value_1 = reinterpret_cast<uintptr_t>(&frame.bytes[4]);
    uintptr_t value_2 = context_7;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x08cf88, text +0x08ce08.
extern "C" __value_in_regs ScalarTriple field_ro_prepare_stack_record_at_08cf88(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    uintptr_t value_0 = context_7 + 13312u;
    uintptr_t value_1 = value_0 + 984u;
    uintptr_t value_2 = retained_0;
    uintptr_t value_3 = reinterpret_cast<uintptr_t>(&frame.bytes[72]);
    field<volatile uintptr_t>(&frame, 8) = value_1;
    ScalarTriple result = {value_3, value_2, value_1};
    return result;
}

// File 0x08e56c, text +0x08e3ec.
extern "C" __value_in_regs ScalarPair field_ro_prepare_stack_record_at_08e56c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    uintptr_t value_0 = reinterpret_cast<uintptr_t>(&frame.bytes[24]);
    uintptr_t value_1 = context_7;
    ScalarPair result = {value_1, value_0};
    return result;
}
#endif
