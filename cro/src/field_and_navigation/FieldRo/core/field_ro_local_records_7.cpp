#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarQuad { uintptr_t first,second,third,fourth; };
struct StackRecord4 { uintptr_t words[1]; };
struct StackRecord8 { uintptr_t words[2]; };
struct StackRecord12 { uintptr_t words[3]; };
struct StackRecord16 { uintptr_t words[4]; };
struct StackRecord20 { uintptr_t words[5]; };
struct StackRecord24 { uintptr_t words[6]; };
struct StackRecord28 { uintptr_t words[7]; };
struct StackRecord36 { uintptr_t words[9]; };
struct StackRecord40 { uintptr_t words[10]; };
struct StackRecord44 { uintptr_t words[11]; };
struct StackRecord48 { uintptr_t words[12]; };
struct StackRecord60 { uintptr_t words[15]; };
struct StackRecord92 { uintptr_t words[23]; };
struct StackRecord96 { uintptr_t words[24]; };
struct StackRecord144 { uintptr_t words[36]; };
struct StackRecord156 { uintptr_t words[39]; };
struct StackRecord196 { uintptr_t words[49]; };
struct StackRecord292 { uintptr_t words[73]; };
}
__global_reg(4) uintptr_t context_7;

// File 0x005380, text +0x005200.
extern "C" void field_ro_local_record_at_005380(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
}

// File 0x005774, text +0x0055f4.
extern "C" void field_ro_local_record_at_005774(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord156 frame)
{
    context_7 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 152));
}

// File 0x0057d8, text +0x005658.
extern "C" void field_ro_local_record_at_0057d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_7;
}

// File 0x005918, text +0x005798.
extern "C" uintptr_t field_ro_local_record_at_005918(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord144 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 140);
    context_7 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 136));
    return value_0;
}

// File 0x00c19c, text +0x00c01c.
extern "C" void field_ro_local_record_at_00c19c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uint8_t>(&frame, 24) = static_cast<uint8_t>(context_7);
}

// File 0x010e44, text +0x010cc4.
extern "C" void field_ro_local_record_at_010e44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uint8_t>(&frame, 24) = static_cast<uint8_t>(context_7);
    field<volatile uintptr_t>(&frame, 0) = context_7;
}

// File 0x010e54, text +0x010cd4.
extern "C" void field_ro_local_record_at_010e54(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uint8_t>(&frame, 25) = static_cast<uint8_t>(context_7);
}

// File 0x011790, text +0x011610.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_011790(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 36);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 44);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    const uintptr_t value_4 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 40);
    field<volatile uintptr_t>(&frame, 8) = value_1;
    field<volatile uintptr_t>(&frame, 4) = value_2;
    field<volatile uintptr_t>(&frame, 12) = value_4;
    field<volatile uintptr_t>(&frame, 40) = context_7;
    ScalarQuad result = {value_4, value_1, value_2, value_0};
    return result;
}

// File 0x018a50, text +0x0188d0.
extern "C" void field_ro_local_record_at_018a50(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    context_7 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 4));
}

// File 0x018da4, text +0x018c24.
extern "C" uintptr_t field_ro_local_record_at_018da4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = context_7 & 255u;
    field<volatile uintptr_t>(&frame, 4) = value_0;
    return value_0;
}

// File 0x01913c, text +0x018fbc.
extern "C" void field_ro_local_record_at_01913c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
}

// File 0x01d270, text +0x01d0f0.
extern "C" void field_ro_local_record_at_01d270(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_7;
    field<volatile uint8_t>(&frame, 25) = static_cast<uint8_t>(context_7);
}

// File 0x01de74, text +0x01dcf4.
extern "C" void field_ro_local_record_at_01de74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_7;
    field<volatile uintptr_t>(&frame, 4) = context_7;
    field<volatile uintptr_t>(&frame, 8) = context_7;
    field<volatile uintptr_t>(&frame, 12) = context_7;
}

// File 0x0221cc, text +0x02204c.
extern "C" void field_ro_local_record_at_0221cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_7;
    field<volatile uintptr_t>(&frame, 4) = context_7;
    field<volatile uintptr_t>(&frame, 8) = context_7;
}

// File 0x022320, text +0x0221a0.
extern "C" void field_ro_local_record_at_022320(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    field<volatile uint8_t>(&frame, 40) = static_cast<uint8_t>(context_7);
}

// File 0x0224dc, text +0x02235c.
extern "C" void field_ro_local_record_at_0224dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_7;
}

// File 0x026338, text +0x0261b8.
extern "C" void field_ro_local_record_at_026338(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 12) = context_7;
}

// File 0x02a91c, text +0x02a79c.
extern "C" uintptr_t field_ro_local_record_at_02a91c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 8));
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    return value_0;
}

// File 0x0366dc, text +0x03655c.
extern "C" void field_ro_local_record_at_0366dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
}

// File 0x03c40c, text +0x03c28c.
extern "C" void field_ro_local_record_at_03c40c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
}

// File 0x04ce4c, text +0x04cccc.
extern "C" void field_ro_local_record_at_04ce4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord92 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 88);
}

// File 0x04ce80, text +0x04cd00.
extern "C" void field_ro_local_record_at_04ce80(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 40);
}

// File 0x052544, text +0x0523c4.
extern "C" void field_ro_local_record_at_052544(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 92);
}

// File 0x0531ec, text +0x05306c.
extern "C" void field_ro_local_record_at_0531ec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    field<volatile uintptr_t>(&frame, 24) = context_7;
    field<volatile uintptr_t>(&frame, 36) = retained_0;
}

// File 0x054e48, text +0x054cc8.
extern "C" void field_ro_local_record_at_054e48(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
}

// File 0x0564e0, text +0x056360.
extern "C" void field_ro_local_record_at_0564e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_7;
    field<volatile uintptr_t>(&frame, 12) = context_7;
    field<volatile uintptr_t>(&frame, 16) = context_7;
    field<volatile uintptr_t>(&frame, 20) = context_7;
}

// File 0x061f88, text +0x061e08.
extern "C" void field_ro_local_record_at_061f88(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 16) = context_7;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
}

// File 0x06d910, text +0x06d790.
extern "C" void field_ro_local_record_at_06d910(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord292 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 288);
}

// File 0x07110c, text +0x070f8c.
extern "C" void field_ro_local_record_at_07110c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    field<volatile uintptr_t>(&frame, 40) = context_7;
    field<volatile uint8_t>(&frame, 44) = static_cast<uint8_t>(context_7);
    field<volatile uintptr_t>(&frame, 48) = context_7;
    field<volatile uintptr_t>(&frame, 56) = context_7;
}

// File 0x073204, text +0x073084.
extern "C" void field_ro_local_record_at_073204(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uint8_t>(&frame, 24) = static_cast<uint8_t>(context_7);
    field<volatile uintptr_t>(&frame, 0) = context_7;
    field<volatile uint8_t>(&frame, 25) = static_cast<uint8_t>(context_7);
}

// File 0x07984c, text +0x0796cc.
extern "C" void field_ro_local_record_at_07984c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord196 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 192);
}
#endif
