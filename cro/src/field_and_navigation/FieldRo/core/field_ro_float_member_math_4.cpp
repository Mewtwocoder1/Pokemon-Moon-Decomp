#ifdef NON_MATCHING
// Floating-point member expressions preserve the original operand values
// and field destinations. The stack record represents the original
// caller's live local fields at each selected instruction placement.
#include "../../../leaf_fields.hpp"
#include <math.h>

using cro::field;
namespace {
struct FloatPair { float first, second; };
struct FloatTriple { float first, second, third; };
struct FloatQuad { float first, second, third, fourth; };
template<unsigned Size> struct StackRecord { unsigned char bytes[Size]; };
}
__global_reg(1) uintptr_t owner_4;

// File 0x002564, text +0x0023e4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_002564(uintptr_t owner_0, uintptr_t,
        uintptr_t owner_2, float component_0, float component_1, float component_2, float component_3, float,
        float, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    (void)value_1;
    float value_4 = component_6 * component_3;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    (void)value_5;
    FloatQuad result = {component_0, component_1, component_2, value_4};
    return result;
}

// File 0x00259c, text +0x00241c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_00259c(uintptr_t owner_0, float component_0,
        float component_1, float component_2)
{
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    (void)value_4;
    FloatQuad result = {component_0, component_1, component_2, value_3};
    return result;
}

// File 0x0025c4, text +0x002444.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0025c4(uintptr_t owner_0, float component_0,
        float component_1, float component_2, float component_3, float component_4, float, float, float, float,
        float, float, float, float, float component_13)
{
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    (void)value_2;
    float value_4 = component_3 + component_13 * component_4;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    (void)value_7;
    FloatQuad result = {component_0, component_1, component_2, value_4};
    return result;
}

// File 0x003138, text +0x002fb8.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003138(float component_0,
        float component_1, float component_2)
{
    float value_0 = component_2 + component_0 * component_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    float value_2 = value_0 + component_1 * component_1;
    float value_3 = sqrtf(value_2);
    FloatTriple result = {value_1, value_3, value_2};
    return result;
}

// File 0x003284, text +0x003104.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003284(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<40> frame, float, float, float, float, float, float, float component_6,
        float component_7, float component_8)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 48);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 52);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 56);
    float value_3 = component_6 + value_0;
    float value_4 = component_7 + value_1;
    float value_5 = component_8 + value_2;
    field<volatile float>(&frame, 28) = value_3;
    field<volatile float>(&frame, 32) = value_4;
    field<volatile float>(&frame, 36) = value_5;
    FloatTriple result = {value_5, value_4, value_3};
    return result;
}

// File 0x0033d4, text +0x003254.
extern "C" void field_ro_float_member_math_at_0033d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<12> frame, float, float, float, float, float, float, float, float, float, float, float,
        float component_11)
{
    field<volatile float>(&frame, 8) = component_11;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 52);
    (void)value_1;
}

// File 0x0033e0, text +0x003260.
extern "C" void field_ro_float_member_math_at_0033e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<68> frame, float, float, float, float, float, float, float component_6, float, float,
        float component_9)
{
    field<volatile float>(&frame, 12) = component_9;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 56);
    field<volatile float>(&frame, 16) = value_1;
    field<volatile float>(&frame, 64) = component_6;
}

// File 0x003610, text +0x003490.
extern "C" void field_ro_float_member_math_at_003610(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<12> frame, float, float, float, float, float, float, float, float, float,
        float component_9)
{
    field<volatile float>(&frame, 8) = component_9;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 52);
    (void)value_1;
}

// File 0x00361c, text +0x00349c.
extern "C" void field_ro_float_member_math_at_00361c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<68> frame, float, float, float, float, float, float, float, float, float component_8, float,
        float component_10)
{
    field<volatile float>(&frame, 12) = component_10;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 56);
    field<volatile float>(&frame, 16) = value_1;
    field<volatile float>(&frame, 64) = component_8;
}

// File 0x003b04, text +0x003984.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_003b04()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x003b78, text +0x0039f8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_003b78(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<64> frame)
{
    float value_0 = field<const volatile float>(&frame, 40);
    float value_1 = field<const volatile float>(&frame, 8);
    float value_2 = field<const volatile float>(&frame, 44);
    float value_3 = field<const volatile float>(&frame, 12);
    float value_4 = value_0 - value_1;
    float value_5 = field<const volatile float>(&frame, 48);
    float value_6 = field<const volatile float>(&frame, 16);
    float value_7 = value_2 - value_3;
    float value_8 = value_5 - value_6;
    field<volatile float>(&frame, 52) = value_4;
    float value_10 = value_4 * value_4;
    field<volatile float>(&frame, 56) = value_7;
    field<volatile float>(&frame, 60) = value_8;
    float value_13 = value_10 + value_7 * value_7;
    float value_14 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    float value_15 = value_13 + value_8 * value_8;
    FloatQuad result = {value_8, value_14, value_15, value_6};
    return result;
}

// File 0x003ce0, text +0x003b60.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_003ce0(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x003fcc, text +0x003e4c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_003fcc(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<20> frame, float, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 8);
    float value_1 = field<const volatile float>(&frame, 12);
    float value_2 = field<const volatile float>(&frame, 16);
    float value_3 = value_0 * component_1;
    float value_4 = value_1 * component_1;
    float value_5 = value_2 * component_1;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    FloatQuad result = {value_4, value_5, value_3, value_6};
    return result;
}

// File 0x005a4c, text +0x0058cc.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_005a4c(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 540);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 556);
    FloatTriple result = {component_0, value_1, value_0};
    return result;
}

// File 0x005a64, text +0x0058e4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_005a64(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 536);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x005a74, text +0x0058f4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_005a74(float component_0, float,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 544);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 552);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 560);
    FloatQuad result = {component_0, value_1, component_2, value_2};
    return result;
}

// File 0x006588, text +0x006408.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_006588()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 272);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 280);
    float value_2 = value_0 + value_1;
    FloatPair result = {value_2, value_1};
    return result;
}

// File 0x0065c4, text +0x006444.
extern "C" float field_ro_float_member_math_at_0065c4()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 272);
}

// File 0x0084fc, text +0x00837c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0084fc(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<24> frame, float, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(&frame, 20);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 36);
    FloatQuad result = {value_0, component_1, component_2, value_1};
    return result;
}

// File 0x008e98, text +0x008d18.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_008e98(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 76);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x008ea8, text +0x008d28.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_008ea8(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 64);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    float value_2 = component_1 - component_0;
    float value_3 = value_0 + value_1;
    FloatQuad result = {value_2, value_3, value_0, value_1};
    return result;
}

// File 0x008f10, text +0x008d90.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_008f10(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 64);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x00920c, text +0x00908c.
extern "C" void field_ro_float_member_math_at_00920c(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 80) = component_0;
}

// File 0x0098d8, text +0x009758.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0098d8(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 128);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x0098e8, text +0x009768.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0098e8(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
    float value_2 = component_1 - component_0;
    float value_3 = value_0 + value_1;
    FloatQuad result = {value_2, value_3, value_0, value_1};
    return result;
}

// File 0x009950, text +0x0097d0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_009950(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x009d18, text +0x009b98.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_009d18(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<132> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 128);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    FloatTriple result = {component_0, component_1, value_1};
    return result;
}

// File 0x00a2c4, text +0x00a144.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_00a2c4(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 24);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x00adbc, text +0x00ac3c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_00adbc(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x00cc78, text +0x00caf8.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_00cc78(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x01104c, text +0x010ecc.
extern "C" float field_ro_float_member_math_at_01104c()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 28);
}

// File 0x012f8c, text +0x012e0c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_012f8c(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_4 = value_0 - value_1;
    FloatQuad result = {value_4, value_2, value_3, value_1};
    return result;
}

// File 0x013050, text +0x012ed0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_013050(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    (void)value_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    FloatTriple result = {value_0, value_1, value_3};
    return result;
}

// File 0x015150, text +0x014fd0.
extern "C" float field_ro_float_member_math_at_015150()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
}

// File 0x0177cc, text +0x01764c.
extern "C" float field_ro_float_member_math_at_0177cc()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
}

// File 0x0177d4, text +0x017654.
extern "C" float field_ro_float_member_math_at_0177d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<32> frame, float component_0)
{
    field<volatile float>(&frame, 28) = component_0;
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
}

// File 0x01d7f0, text +0x01d670.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_01d7f0(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x01d7f8, text +0x01d678.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_01d7f8(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x01d800, text +0x01d680.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_01d800(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x01dbb0, text +0x01da30.
extern "C" void field_ro_float_member_math_at_01dbb0(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 264) = component_0;
}

// File 0x01f7a4, text +0x01f624.
extern "C" float field_ro_float_member_math_at_01f7a4()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
}

// File 0x020ab4, text +0x020934.
extern "C" void field_ro_float_member_math_at_020ab4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<56> frame, float, float component_1, float component_2, float component_3)
{
    field<volatile float>(&frame, 44) = component_3;
    field<volatile float>(&frame, 48) = component_2;
    field<volatile float>(&frame, 52) = component_1;
    field<volatile float>(&frame, 20) = component_3;
    field<volatile float>(&frame, 24) = component_2;
    field<volatile float>(&frame, 28) = component_1;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    (void)value_6;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    (void)value_7;
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    (void)value_8;
}

// File 0x020b64, text +0x0209e4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_020b64(float component_0, float component_1,
        float component_2)
{
    float value_0 = component_1 * component_0;
    float value_1 = component_2 * component_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    FloatQuad result = {component_0, value_0, value_1, value_2};
    return result;
}

// File 0x020b7c, text +0x0209fc.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_020b7c(float component_0,
        float component_1, float, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_1 = component_0 - component_3;
    float value_3 = value_1 * value_1;
    FloatTriple result = {value_3, component_1, value_0};
    return result;
}

// File 0x020bac, text +0x020a2c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_020bac(float, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    FloatTriple result = {value_1, component_1, value_0};
    return result;
}

// File 0x0214f8, text +0x021378.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0214f8(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<32> frame, float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(&frame, 28);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    (void)value_1;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x021504, text +0x021384.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_021504(float component_0, float,
        float component_2)
{
    float value_2 = component_2 * component_0;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    FloatQuad result = {value_3, value_4, value_5, value_2};
    return result;
}

// File 0x0240f8, text +0x023f78.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0240f8(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<16> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    float value_1 = field<const volatile float>(&frame, 12);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x02410c, text +0x023f8c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_02410c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<32> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 100);
    float value_1 = field<const volatile float>(&frame, 28);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x024120, text +0x023fa0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_024120(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<48> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    float value_1 = field<const volatile float>(&frame, 44);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x025b90, text +0x025a10.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_025b90(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<84> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 108);
    float value_1 = field<const volatile float>(&frame, 72);
    float value_2 = value_1 + value_0;
    field<volatile float>(&frame, 48) = value_2;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 112);
    float value_5 = field<const volatile float>(&frame, 76);
    float value_6 = value_5 + value_4;
    field<volatile float>(&frame, 52) = value_6;
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    float value_9 = field<const volatile float>(&frame, 80);
    float value_10 = value_9 + value_8;
    field<volatile float>(&frame, 56) = value_10;
    FloatPair result = {value_10, value_8};
    return result;
}

// File 0x02add4, text +0x02ac54.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_02add4(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 20);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 24);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_4 = value_1 - value_0;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 28);
    float value_6 = value_3 - value_2;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    FloatQuad result = {value_6, value_5, value_4, value_7};
    return result;
}

// File 0x02b9fc, text +0x02b87c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_02b9fc(uintptr_t owner_0, float component_0,
        float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 48);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 40);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 44);
    float value_4 = value_1 + value_0;
    float value_5 = component_0 + value_2;
    float value_6 = component_1 + value_3;
    FloatQuad result = {value_5, value_6, value_4, value_1};
    return result;
}

// File 0x02ba38, text +0x02b8b8.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_02ba38()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 36);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 104);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x02ba78, text +0x02b8f8.
extern "C" float field_ro_float_member_math_at_02ba78()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 68);
}

// File 0x02bc7c, text +0x02bafc.
extern "C" float field_ro_float_member_math_at_02bc7c()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 92);
}

// File 0x02cb18, text +0x02c998.
extern "C" float field_ro_float_member_math_at_02cb18(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<108> frame, float, float component_1, float component_2, float component_3)
{
    field<volatile float>(&frame, 96) = component_2;
    field<volatile float>(&frame, 100) = component_1;
    field<volatile float>(&frame, 104) = component_3;
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 104);
}

// File 0x02f614, text +0x02f494.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_02f614(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<12> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 80);
    float value_1 = field<const volatile float>(&frame, 8);
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x02f624, text +0x02f4a4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_02f624(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<28> frame, float component_0, float component_1)
{
    float value_0 = component_0 + component_1;
    field<volatile float>(&frame, 8) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    float value_3 = field<const volatile float>(&frame, 12);
    float value_4 = value_3 + value_2;
    field<volatile float>(&frame, 12) = value_4;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 88);
    float value_7 = field<const volatile float>(&frame, 16);
    float value_8 = value_7 + value_6;
    field<volatile float>(&frame, 16) = value_8;
    float value_10 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 80);
    float value_11 = field<const volatile float>(&frame, 20);
    float value_12 = value_11 + value_10;
    field<volatile float>(&frame, 20) = value_12;
    float value_14 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    float value_15 = field<const volatile float>(&frame, 24);
    FloatPair result = {value_15, value_14};
    return result;
}

// File 0x02f664, text +0x02f4e4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_02f664(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<32> frame, float component_0, float component_1)
{
    float value_0 = component_0 + component_1;
    field<volatile float>(&frame, 24) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 88);
    float value_3 = field<const volatile float>(&frame, 28);
    float value_4 = value_3 + value_2;
    field<volatile float>(&frame, 28) = value_4;
    FloatPair result = {value_4, value_2};
    return result;
}

// File 0x02f68c, text +0x02f50c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_02f68c(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 184);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x02f6f4, text +0x02f574.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_02f6f4(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<20> frame, float component_0, float component_1)
{
    float value_0 = component_0 + component_1;
    field<volatile float>(&frame, 8) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    float value_3 = field<const volatile float>(&frame, 12);
    float value_4 = value_3 + value_2;
    field<volatile float>(&frame, 12) = value_4;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 88);
    float value_7 = field<const volatile float>(&frame, 16);
    float value_8 = value_7 + value_6;
    field<volatile float>(&frame, 16) = value_8;
    FloatPair result = {value_8, value_6};
    return result;
}

// File 0x02f740, text +0x02f5c0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_02f740(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 184);
    FloatTriple result = {component_0, value_0, value_1};
    return result;
}

// File 0x02f8f0, text +0x02f770.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_02f8f0()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 184);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x0315d8, text +0x031458.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0315d8(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 212);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x0315ec, text +0x03146c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0315ec(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 216);
    float value_1 = value_0 * component_1;
    FloatTriple result = {component_0, component_1, value_1};
    return result;
}

// File 0x0315f8, text +0x031478.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0315f8(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 220);
    float value_1 = value_0 * component_1;
    FloatTriple result = {component_0, value_1, value_0};
    return result;
}

// File 0x031650, text +0x0314d0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_031650(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<12> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 76);
    float value_1 = field<const volatile float>(&frame, 8);
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x031668, text +0x0314e8.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_031668(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<28> frame, float component_0)
{
    field<volatile float>(&frame, 8) = component_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 80);
    float value_2 = field<const volatile float>(&frame, 12);
    float value_3 = value_2 + value_1;
    field<volatile float>(&frame, 12) = value_3;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    float value_6 = field<const volatile float>(&frame, 16);
    float value_7 = value_6 + value_5;
    field<volatile float>(&frame, 16) = value_7;
    float value_9 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 76);
    float value_10 = field<const volatile float>(&frame, 20);
    float value_11 = value_10 + value_9;
    field<volatile float>(&frame, 20) = value_11;
    float value_13 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 80);
    float value_14 = field<const volatile float>(&frame, 24);
    float value_15 = value_14 + value_13;
    FloatPair result = {value_15, value_13};
    return result;
}

// File 0x0316a8, text +0x031528.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0316a8(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<32> frame, float component_0)
{
    field<volatile float>(&frame, 24) = component_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    float value_2 = field<const volatile float>(&frame, 28);
    float value_3 = value_2 + value_1;
    field<volatile float>(&frame, 28) = value_3;
    FloatPair result = {value_3, value_1};
    return result;
}

// File 0x031718, text +0x031598.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_031718(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<20> frame, float component_0, float component_1)
{
    float value_0 = component_0 + component_1;
    field<volatile float>(&frame, 8) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 80);
    float value_3 = field<const volatile float>(&frame, 12);
    float value_4 = value_3 + value_2;
    field<volatile float>(&frame, 12) = value_4;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    float value_7 = field<const volatile float>(&frame, 16);
    float value_8 = value_7 + value_6;
    field<volatile float>(&frame, 16) = value_8;
    FloatPair result = {value_8, value_6};
    return result;
}

// File 0x03181c, text +0x03169c.
extern "C" float field_ro_float_member_math_at_03181c()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 228);
}

// File 0x03284c, text +0x0326cc.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_03284c(float component_0)
{
    float value_0 = component_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 60);
    (void)value_1;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x033354, text +0x0331d4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_033354(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x033500, text +0x033380.
extern "C" float field_ro_float_member_math_at_033500(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<36> frame, float, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 52);
    float value_1 = value_0 * component_1;
    field<volatile float>(&frame, 32) = value_1;
    return value_1;
}

// File 0x033524, text +0x0333a4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_033524(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 40);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x03352c, text +0x0333ac.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_03352c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<28> frame, float, float component_1, float component_2)
{
    field<volatile float>(&frame, 20) = component_2;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 44);
    float value_2 = component_2 * component_1;
    field<volatile float>(&frame, 24) = value_1;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 48);
    float value_5 = value_1 * component_1;
    float value_6 = value_4 * component_1;
    field<volatile float>(&frame, 20) = value_2;
    FloatQuad result = {value_5, value_6, value_2, value_4};
    return result;
}

// File 0x033618, text +0x033498.
extern "C" float field_ro_float_member_math_at_033618(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<40> frame, float, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 52);
    float value_1 = value_0 * component_1;
    field<volatile float>(&frame, 36) = value_1;
    return value_1;
}

// File 0x033644, text +0x0334c4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_033644(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<36> frame, float, float component_1, float component_2)
{
    field<volatile float>(&frame, 24) = component_2;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 44);
    float value_2 = component_2 * component_1;
    field<volatile float>(&frame, 28) = value_1;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 48);
    float value_5 = value_1 * component_1;
    float value_6 = value_4 * component_1;
    field<volatile float>(&frame, 32) = value_6;
    FloatQuad result = {value_6, component_1, value_2, value_5};
    return result;
}

// File 0x033670, text +0x0334f0.
extern "C" float field_ro_float_member_math_at_033670(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<72> frame, float, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 88);
    float value_1 = value_0 * component_1;
    field<volatile float>(&frame, 68) = value_1;
    return value_1;
}

// File 0x033694, text +0x033514.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_033694(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 76);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x03369c, text +0x03351c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_03369c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<64> frame, float, float component_1, float, float component_3)
{
    field<volatile float>(&frame, 56) = component_3;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 80);
    float value_2 = component_3 * component_1;
    field<volatile float>(&frame, 60) = value_1;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    float value_5 = value_1 * component_1;
    float value_6 = value_4 * component_1;
    field<volatile float>(&frame, 56) = value_2;
    FloatQuad result = {value_5, value_6, value_4, value_2};
    return result;
}

// File 0x0337c4, text +0x033644.
extern "C" float field_ro_float_member_math_at_0337c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<48> frame, float, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    float value_1 = value_0 * component_1;
    field<volatile float>(&frame, 40) = value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 68);
    float value_4 = value_3 * component_1;
    field<volatile float>(&frame, 44) = value_4;
    return value_4;
}

// File 0x0341fc, text +0x03407c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0341fc()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 20);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x03461c, text +0x03449c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_03461c(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 140);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x034630, text +0x0344b0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_034630(float component_0,
        float component_1, float component_2)
{
    float value_0 = component_0 * component_2;
    float value_1 = component_1 * component_2;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 28);
    float value_3 = value_2 + value_0;
    FloatTriple result = {value_3, value_1, value_2};
    return result;
}

// File 0x034698, text +0x034518.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_034698(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 52);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 40);
    FloatQuad result = {component_0, component_1, value_1, value_0};
    return result;
}

// File 0x0346c0, text +0x034540.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0346c0(float, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 56);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 44);
    FloatTriple result = {value_0, component_1, value_1};
    return result;
}

// File 0x03492c, text +0x0347ac.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_03492c(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 112);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0349d0, text +0x034850.
extern "C" float field_ro_float_member_math_at_0349d0()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 112);
}

// File 0x034a04, text +0x034884.
extern "C" void field_ro_float_member_math_at_034a04(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 112) = component_0;
}

// File 0x034a50, text +0x0348d0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_034a50(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x034a94, text +0x034914.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_034a94(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x034aac, text +0x03492c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_034aac(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 128);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x034abc, text +0x03493c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_034abc(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 112);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 132);
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x034adc, text +0x03495c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_034adc(float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = component_3 * component_1;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 136);
    FloatQuad result = {component_0, value_0, component_2, value_1};
    return result;
}

// File 0x034af0, text +0x034970.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_034af0(float component_0, float component_1,
        float, float component_3)
{
    float value_0 = component_1 * component_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 28);
    float value_2 = value_1 + component_3;
    FloatPair result = {value_2, value_0};
    return result;
}

// File 0x034d74, text +0x034bf4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_034d74(uintptr_t, uintptr_t,
        uintptr_t owner_2, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_2 = value_0 - value_1;
    FloatTriple result = {component_0, value_1, value_2};
    return result;
}

// File 0x034dc8, text +0x034c48.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_034dc8(uintptr_t, uintptr_t,
        uintptr_t owner_2, float, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 12);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    float value_2 = value_0 - value_1;
    FloatTriple result = {value_1, component_1, value_2};
    return result;
}

// File 0x034ddc, text +0x034c5c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_034ddc(uintptr_t, uintptr_t,
        uintptr_t owner_2, float, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 16);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    float value_2 = value_0 - value_1;
    FloatTriple result = {value_1, component_1, value_2};
    return result;
}

// File 0x035790, text +0x035610.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_035790(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 28);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x0357a0, text +0x035620.
extern "C" float field_ro_float_member_math_at_0357a0()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 24);
}

// File 0x0357cc, text +0x03564c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0357cc(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 52);
    float value_1 = component_0 + value_0;
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x035854, text +0x0356d4.
extern "C" float field_ro_float_member_math_at_035854()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 48);
}

// File 0x035b80, text +0x035a00.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_035b80(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x035bc0, text +0x035a40.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_035bc0(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 40);
    float value_1 = component_0 + value_0;
    FloatTriple result = {value_1, component_1, value_0};
    return result;
}

// File 0x035c0c, text +0x035a8c.
extern "C" float field_ro_float_member_math_at_035c0c()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 36);
}

// File 0x036204, text +0x036084.
extern "C" float field_ro_float_member_math_at_036204()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
}

// File 0x036b34, text +0x0369b4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_036b34(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<144> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_1 = field<const volatile float>(&frame, 132);
    float value_2 = value_1 + value_0;
    field<volatile float>(&frame, 132) = value_2;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    float value_5 = field<const volatile float>(&frame, 136);
    float value_6 = value_5 + value_4;
    field<volatile float>(&frame, 136) = value_6;
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    float value_9 = field<const volatile float>(&frame, 140);
    float value_10 = value_9 + value_8;
    field<volatile float>(&frame, 140) = value_10;
    FloatPair result = {value_10, value_8};
    return result;
}

// File 0x037174, text +0x036ff4.
extern "C" float field_ro_float_member_math_at_037174()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 32);
}

// File 0x037de8, text +0x037c68.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_037de8(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_1 = component_1 - value_0;
    FloatTriple result = {component_0, value_1, value_0};
    return result;
}

// File 0x037df8, text +0x037c78.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_037df8(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 32);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x037e2c, text +0x037cac.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_037e2c(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    FloatTriple result = {component_0, value_0, value_1};
    return result;
}

// File 0x037e54, text +0x037cd4.
extern "C" void field_ro_float_member_math_at_037e54(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 48) = component_2;
}

// File 0x038738, text +0x0385b8.
extern "C" float field_ro_float_member_math_at_038738()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 44);
}

// File 0x038748, text +0x0385c8.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_038748(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 40);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x038774, text +0x0385f4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_038774(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 68);
    float value_1 = component_1 + value_0;
    FloatTriple result = {component_0, value_1, value_0};
    return result;
}

// File 0x03908c, text +0x038f0c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_03908c(float, float, float component_2,
        float component_3, float component_4, float, float component_6, float component_7, float,
        float component_9)
{
    float value_0 = component_7 * component_9;
    float value_1 = component_7 * component_6;
    float value_2 = value_0 + component_3 * component_2;
    float value_3 = value_1 + component_4 * component_2;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 100);
    FloatTriple result = {value_2, value_3, value_4};
    return result;
}

// File 0x0390c4, text +0x038f44.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0390c4(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 108);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0390cc, text +0x038f4c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0390cc(float component_0, float component_1,
        float, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 112);
    float value_1 = component_0 - component_3;
    float value_2 = component_1 - value_0;
    float value_3 = component_3 + value_1 * component_4;
    float value_4 = value_0 + value_2 * component_4;
    FloatQuad result = {value_1, value_2, value_4, value_3};
    return result;
}

// File 0x0394d8, text +0x039358.
extern "C" void field_ro_float_member_math_at_0394d8(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 16) = component_2;
}

// File 0x039648, text +0x0394c8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_039648()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 128);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 132);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    float value_4 = value_0 - value_1;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 136);
    float value_6 = value_2 - value_3;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
    FloatQuad result = {value_5, value_6, value_4, value_7};
    return result;
}

// File 0x039768, text +0x0395e8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_039768(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 240);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 232);
    float value_2 = component_0 - value_0;
    float value_3 = value_0;
    float value_4 = value_3 + value_2 * value_1;
    FloatQuad result = {value_4, value_0, value_1, value_2};
    return result;
}

// File 0x03977c, text +0x0395fc.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_03977c(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 152);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    (void)value_1;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x039788, text +0x039608.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_039788(float component_0, float component_1,
        float component_2, float component_3, float, float, float, float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
    (void)value_0;
    float value_1 = component_3 - component_7;
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x039794, text +0x039614.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_039794(float component_0,
        float component_1, float component_2, float, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    float value_1 = component_2 - component_4;
    float value_2 = component_1 - value_0;
    FloatTriple result = {component_0, value_2, value_1};
    return result;
}

// File 0x0397e8, text +0x039668.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0397e8(float component_0, float component_1,
        float component_2, float component_3, float component_4, float, float, float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
    float value_1 = component_3 * component_4;
    float value_2 = component_1 * component_4;
    float value_3 = component_2 * component_4;
    float value_4 = value_1 * component_0;
    float value_5 = value_2 * component_0;
    float value_6 = value_3 * component_0;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    float value_8 = component_7 + value_4;
    float value_9 = value_7 + value_5;
    float value_10 = value_0 + value_6;
    FloatQuad result = {value_9, value_8, value_10, value_4};
    return result;
}

// File 0x039848, text +0x0396c8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_039848(uintptr_t owner_0, float component_0,
        float, float, float, float, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 116);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 120);
    float value_3 = component_0 * value_0;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 124);
    float value_5 = value_3 * component_5;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
    (void)value_6;
    float value_8 = value_2 * value_5;
    float value_9 = value_4 * value_5;
    float value_10 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    FloatQuad result = {value_11, value_8, value_9, value_10};
    return result;
}

// File 0x039884, text +0x039704.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_039884(float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = component_3 + component_4;
    float value_1 = component_0 + component_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 160);
    float value_3 = component_5 + component_2;
    FloatQuad result = {value_1, value_2, value_3, value_0};
    return result;
}

// File 0x039898, text +0x039718.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_039898(uintptr_t owner_0, float component_0,
        float component_1, float, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 164);
    float value_1 = component_3 - value_0;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 64);
    FloatQuad result = {component_0, component_1, value_3, value_1};
    return result;
}

// File 0x0398b8, text +0x039738.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0398b8(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 168);
    float value_1 = component_0 - value_0;
    float value_2 = value_0 + value_1 * component_2;
    FloatQuad result = {value_1, component_1, component_2, value_2};
    return result;
}

// File 0x039a00, text +0x039880.
extern "C" float field_ro_float_member_math_at_039a00()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 180);
}

// File 0x039a10, text +0x039890.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_039a10()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 164);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 128);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 168);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 132);
    float value_4 = value_0 - value_1;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 172);
    float value_6 = value_2 - value_3;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 136);
    FloatQuad result = {value_6, value_7, value_4, value_5};
    return result;
}

// File 0x039b6c, text +0x0399ec.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_039b6c(float, float component_1,
        float component_2, float, float, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 152);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    (void)value_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
    float value_4 = component_1 * component_5;
    FloatQuad result = {value_4, component_1, component_2, value_3};
    return result;
}

// File 0x039b98, text +0x039a18.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_039b98(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 240);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x039bbc, text +0x039a3c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_039bbc(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 212);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x039bcc, text +0x039a4c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_039bcc(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 240);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 232);
    float value_2 = component_0 - value_0;
    float value_3 = value_0;
    float value_4 = value_3 + value_2 * value_1;
    FloatQuad result = {value_4, component_1, component_2, value_0};
    return result;
}

// File 0x039c88, text +0x039b08.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_039c88(uintptr_t owner_0, float component_0,
        float, float, float, float, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 116);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 120);
    (void)value_2;
    float value_3 = component_0 * value_0;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 124);
    float value_5 = value_3 * component_5;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
    (void)value_6;
    float value_7 = value_1 * value_5;
    float value_9 = value_4 * value_5;
    float value_10 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    FloatQuad result = {value_9, value_11, value_10, value_7};
    return result;
}

// File 0x039cc4, text +0x039b44.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_039cc4(float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = component_2 + component_3;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 160);
    float value_2 = component_1 + component_4;
    float value_3 = component_5 + component_0;
    FloatQuad result = {value_3, value_2, value_0, value_1};
    return result;
}

// File 0x039cd8, text +0x039b58.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_039cd8(uintptr_t owner_0, float,
        float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 164);
    float value_1 = component_2 - value_0;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 64);
    FloatTriple result = {value_3, component_1, value_1};
    return result;
}

// File 0x039cf8, text +0x039b78.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_039cf8(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 168);
    float value_1 = component_1 - value_0;
    float value_2 = value_0 + value_1 * component_0;
    FloatTriple result = {component_0, value_1, value_2};
    return result;
}

// File 0x039d38, text +0x039bb8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_039d38()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 164);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 200);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 252);
    float value_4 = value_0 - value_1;
    float value_5 = value_1 + value_4 * value_2;
    FloatQuad result = {value_2, value_3, value_5, value_4};
    return result;
}

// File 0x039d54, text +0x039bd4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_039d54(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 168);
    float value_2 = value_0 - value_1;
    float value_3 = value_1 + value_2 * component_0;
    FloatQuad result = {component_0, component_1, value_3, value_2};
    return result;
}

// File 0x039d68, text +0x039be8.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_039d68(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
    float value_1 = value_0 - component_1;
    float value_2 = component_1 + value_1 * component_0;
    FloatTriple result = {component_0, value_2, value_1};
    return result;
}

// File 0x03a2e4, text +0x03a164.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_03a2e4()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 88);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    float value_2 = value_1 + value_0;
    FloatPair result = {value_2, value_0};
    return result;
}

// File 0x03a2f4, text +0x03a174.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_03a2f4()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 76);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 92);
    float value_2 = value_0 + value_1;
    FloatPair result = {value_2, value_1};
    return result;
}

// File 0x03a304, text +0x03a184.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_03a304()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 80);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 96);
    float value_2 = value_0 + value_1;
    FloatPair result = {value_2, value_1};
    return result;
}

// File 0x03a314, text +0x03a194.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_03a314()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 100);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    float value_2 = value_1 + value_0;
    FloatPair result = {value_2, value_0};
    return result;
}

// File 0x03a3dc, text +0x03a25c.
extern "C" float field_ro_float_member_math_at_03a3dc()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
}

// File 0x03a5ac, text +0x03a42c.
extern "C" void field_ro_float_member_math_at_03a5ac(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 16) = component_0;
}

// File 0x03afcc, text +0x03ae4c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_03afcc()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 524);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 512);
    float value_2 = value_0 * value_1;
    FloatPair result = {value_2, value_1};
    return result;
}

// File 0x03afdc, text +0x03ae5c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_03afdc()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 528);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 516);
    float value_2 = value_0 * value_1;
    FloatPair result = {value_2, value_1};
    return result;
}

// File 0x03c0c8, text +0x03bf48.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_03c0c8(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<92> frame)
{
    float value_0 = field<const volatile float>(&frame, 76);
    float value_1 = field<const volatile float>(&frame, 64);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 68);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    float value_4 = field<const volatile float>(&frame, 72);
    (void)value_4;
    float value_5 = value_0 + value_1 * value_2;
    float value_6 = field<const volatile float>(&frame, 68);
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 76);
    float value_8 = field<const volatile float>(&frame, 88);
    (void)value_8;
    float value_9 = value_6 * value_3;
    FloatQuad result = {value_5, value_9, value_7, value_2};
    return result;
}

// File 0x03c624, text +0x03c4a4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_03c624(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<36> frame, float, float, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 64);
    float value_1 = field<const volatile float>(&frame, 32);
    float value_2 = value_0 * value_1;
    FloatQuad result = {value_0, value_1, component_2, value_2};
    return result;
}

// File 0x03f128, text +0x03efa8.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_03f128()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 524);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 536);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x03f344, text +0x03f1c4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_03f344()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 524);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 528);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 536);
    FloatTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x04020c, text +0x04008c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_04020c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<104> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 80);
    float value_1 = field<const volatile float>(&frame, 88);
    float value_2 = field<const volatile float>(&frame, 92);
    (void)value_2;
    float value_3 = field<const volatile float>(&frame, 96);
    float value_4 = field<const volatile float>(&frame, 100);
    float value_5 = value_0 * value_1;
    float value_8 = value_0 * value_4;
    float value_9 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 68);
    float value_10 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    (void)value_10;
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 76);
    (void)value_11;
    float value_12 = value_5 + value_9 * value_4;
    float value_15 = value_8 - value_9 * value_1;
    FloatQuad result = {value_3, value_9, value_15, value_12};
    return result;
}

// File 0x0413a4, text +0x041224.
extern "C" void field_ro_float_member_math_at_0413a4(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 96) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_4), 100) = component_0;
}

// File 0x04171c, text +0x04159c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_04171c(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 96);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x041750, text +0x0415d0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_041750(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 64);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 68);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_6 = value_1 + value_0;
    float value_7 = value_3 + value_2;
    float value_8 = value_5 + value_4;
    FloatQuad result = {value_7, value_6, value_8, value_5};
    return result;
}

// File 0x046bac, text +0x046a2c.
extern "C" float field_ro_float_member_math_at_046bac()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 316);
}

// File 0x048378, text +0x0481f8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_048378(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 80);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 76);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 68);
    (void)value_2;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x04f9dc, text +0x04f85c.
extern "C" float field_ro_float_member_math_at_04f9dc()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
}

// File 0x050564, text +0x0503e4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_050564()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    FloatTriple result = {value_2, value_0, value_3};
    return result;
}

// File 0x054c44, text +0x054ac4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_054c44(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 20);
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x0568a8, text +0x056728.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0568a8(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<92> frame)
{
    float value_0 = field<const volatile float>(&frame, 76);
    float value_1 = field<const volatile float>(&frame, 64);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 64);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 68);
    float value_4 = field<const volatile float>(&frame, 72);
    (void)value_4;
    float value_5 = value_0 + value_1 * value_2;
    float value_6 = field<const volatile float>(&frame, 68);
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    float value_8 = field<const volatile float>(&frame, 88);
    (void)value_8;
    float value_9 = value_6 * value_3;
    FloatQuad result = {value_5, value_9, value_7, value_2};
    return result;
}

// File 0x056a4c, text +0x0568cc.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_056a4c(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 32);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 36);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 40);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    (void)value_3;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    FloatQuad result = {value_4, value_2, value_5, value_1};
    return result;
}

// File 0x058970, text +0x0587f0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_058970(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_1 = component_1 - value_0;
    float value_2 = value_1 * component_0;
    FloatTriple result = {component_0, value_2, value_0};
    return result;
}

// File 0x05a330, text +0x05a1b0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_05a330(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x05a37c, text +0x05a1fc.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_05a37c(float, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    float value_2 = value_0 * value_0;
    float value_3 = value_2 + value_1 * value_1;
    float value_4 = value_3 + component_1 * component_1;
    float value_5 = sqrtf(value_4);
    FloatQuad result = {value_4, component_1, value_1, value_5};
    return result;
}

// File 0x05a550, text +0x05a3d0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05a550(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 28);
    float value_1 = component_0 + value_0;
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x05a710, text +0x05a590.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_05a710(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<48> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_1 = field<const volatile float>(&frame, 44);
    float value_2 = value_1 - value_0;
    float value_3 = value_0 + value_2 * component_0;
    FloatQuad result = {component_0, component_1, value_3, value_2};
    return result;
}

// File 0x05a724, text +0x05a5a4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_05a724(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<52> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_1 = field<const volatile float>(&frame, 48);
    float value_2 = value_1 - value_0;
    float value_3 = value_0 + value_2 * component_0;
    FloatQuad result = {component_0, component_1, value_3, value_2};
    return result;
}

// File 0x05a750, text +0x05a5d0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_05a750(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<36> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    float value_1 = field<const volatile float>(&frame, 32);
    float value_2 = value_1 - value_0;
    float value_3 = value_0 + value_2 * component_0;
    FloatQuad result = {component_0, component_1, value_3, value_2};
    return result;
}

// File 0x05a764, text +0x05a5e4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_05a764(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<40> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 20);
    float value_1 = field<const volatile float>(&frame, 36);
    float value_2 = value_1 - value_0;
    float value_3 = value_0 + value_2 * component_0;
    FloatQuad result = {component_0, component_1, value_3, value_2};
    return result;
}

// File 0x05a888, text +0x05a708.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05a888(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x05a890, text +0x05a710.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_05a890(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<216> frame, float, float, float component_2)
{
    field<volatile float>(&frame, 32) = component_2;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 20);
    field<volatile float>(&frame, 36) = value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 24);
    field<volatile float>(&frame, 40) = value_3;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 40);
    float value_6 = component_2 * value_5;
    float value_7 = value_1 * value_5;
    float value_8 = value_3 * value_5;
    field<volatile float>(&frame, 212) = value_8;
    FloatQuad result = {value_8, value_3, value_6, value_7};
    return result;
}

// File 0x05a8c0, text +0x05a740.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_05a8c0(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<192> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 28);
    field<volatile float>(&frame, 156) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 32);
    field<volatile float>(&frame, 160) = value_2;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 36);
    field<volatile float>(&frame, 164) = value_4;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 44);
    float value_7 = value_0 * value_6;
    float value_8 = value_2 * value_6;
    float value_9 = value_4 * value_6;
    field<volatile float>(&frame, 180) = value_7;
    field<volatile float>(&frame, 184) = value_8;
    field<volatile float>(&frame, 188) = value_9;
    FloatQuad result = {value_9, value_8, value_4, value_7};
    return result;
}

// File 0x05b21c, text +0x05b09c.
extern "C" float field_ro_float_member_math_at_05b21c()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 128);
}

// File 0x05b564, text +0x05b3e4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05b564(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x05b5c8, text +0x05b448.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05b5c8(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 128);
    float value_1 = value_0 - component_0;
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x05b6e8, text +0x05b568.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05b6e8()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 104);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 108);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 112);
    FloatTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x05b844, text +0x05b6c4.
extern "C" float field_ro_float_member_math_at_05b844(float component_0, float, float, float, float component_4)
{
    float value_0 = component_0 - component_4;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    (void)value_1;
    return value_0;
}

// File 0x05b918, text +0x05b798.
extern "C" float field_ro_float_member_math_at_05b918()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
}

// File 0x05b94c, text +0x05b7cc.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05b94c(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 104);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x05b97c, text +0x05b7fc.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05b97c(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 128);
    float value_1 = value_0 - component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_4), 100) = value_1;
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x05bb34, text +0x05b9b4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05bb34(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 32);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x05bb70, text +0x05b9f0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05bb70(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 56);
    float value_1 = component_0 + value_0;
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x05ca34, text +0x05c8b4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_05ca34(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    FloatQuad result = {component_0, component_1, value_1, value_0};
    return result;
}

// File 0x05ceac, text +0x05cd2c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05ceac(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<40> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    float value_1 = field<const volatile float>(&frame, 36);
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x05cec0, text +0x05cd40.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05cec0(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<44> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 20);
    float value_1 = field<const volatile float>(&frame, 40);
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x05ced4, text +0x05cd54.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05ced4(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<48> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 24);
    float value_1 = field<const volatile float>(&frame, 44);
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x05d444, text +0x05d2c4.
extern "C" float field_ro_float_member_math_at_05d444()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 140);
}

// File 0x05d450, text +0x05d2d0.
extern "C" float field_ro_float_member_math_at_05d450()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 144);
}

// File 0x05d45c, text +0x05d2dc.
extern "C" float field_ro_float_member_math_at_05d45c()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 148);
}

// File 0x05d464, text +0x05d2e4.
extern "C" void field_ro_float_member_math_at_05d464(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 148) = component_0;
}

// File 0x05f3e4, text +0x05f264.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05f3e4(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 48);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x063cc0, text +0x063b40.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_063cc0(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<36> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_1 = field<const volatile float>(&frame, 24);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_3 = field<const volatile float>(&frame, 28);
    float value_4 = value_1 - value_0;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    (void)value_5;
    float value_6 = value_3 - value_2;
    float value_7 = field<const volatile float>(&frame, 32);
    FloatQuad result = {value_7, value_6, value_4, value_1};
    return result;
}

// File 0x064910, text +0x064790.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_064910(uintptr_t, uintptr_t,
        uintptr_t owner_2, uintptr_t, StackRecord<12> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    field<volatile float>(&frame, 0) = value_0;
    field<volatile float>(&frame, 4) = value_1;
    field<volatile float>(&frame, 8) = value_2;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    FloatQuad result = {value_2, value_1, value_0, value_6};
    return result;
}

// File 0x064a68, text +0x0648e8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_064a68(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<24> frame, float, float, float, float, float, float component_5,
        float component_6, float component_7, float component_8, float component_9, float component_10,
        float component_11, float component_12, float component_13)
{
    float value_0 = field<const volatile float>(&frame, 12);
    float value_1 = field<const volatile float>(&frame, 16);
    float value_2 = field<const volatile float>(&frame, 20);
    float value_3 = component_13 * value_0;
    float value_4 = component_9 * value_0;
    float value_5 = component_5 * value_0;
    float value_6 = value_3 + component_12 * value_1;
    float value_7 = value_4 + component_6 * value_1;
    float value_8 = value_5 + component_8 * value_1;
    float value_9 = value_6 + component_10 * value_2;
    float value_10 = value_7 + component_7 * value_2;
    float value_11 = value_8 + component_11 * value_2;
    field<volatile float>(&frame, 12) = value_9;
    field<volatile float>(&frame, 16) = value_10;
    field<volatile float>(&frame, 20) = value_11;
    float value_15 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    FloatQuad result = {value_15, value_10, value_9, value_2};
    return result;
}

// File 0x064b24, text +0x0649a4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_064b24(uintptr_t, uintptr_t, uintptr_t owner_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    FloatQuad result = {value_1, value_0, value_2, value_3};
    return result;
}

// File 0x064b3c, text +0x0649bc.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_064b3c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<12> frame, float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_2 - component_3;
    float value_1 = component_1 - component_4;
    float value_2 = component_0 - component_5;
    field<volatile float>(&frame, 0) = value_1;
    field<volatile float>(&frame, 4) = value_2;
    field<volatile float>(&frame, 8) = value_0;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 28);
    FloatTriple result = {value_6, value_1, value_0};
    return result;
}

// File 0x065938, text +0x0657b8.
extern "C" void field_ro_float_member_math_at_065938(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 184) = component_0;
}

// File 0x066e88, text +0x066d08.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_066e88()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 36);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    (void)value_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 32);
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 48);
    FloatQuad result = {value_3, value_4, value_5, value_6};
    return result;
}

// File 0x067530, text +0x0673b0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_067530(uintptr_t, uintptr_t,
        uintptr_t owner_2, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    (void)value_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    (void)value_3;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    (void)value_4;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    (void)value_5;
    float value_6 = value_1 - value_0;
    float value_9 = component_0 / component_1;
    FloatQuad result = {component_0, component_1, value_9, value_6};
    return result;
}

// File 0x06ec24, text +0x06eaa4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_06ec24(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 152);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x0700e0, text +0x06ff60.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0700e0(float component_0, float component_1,
        float, float, float, float, float, float component_7)
{
    float value_0 = component_0 + component_1;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 212);
    float value_2 = value_1 - component_7;
    FloatPair result = {value_0, value_2};
    return result;
}

// File 0x070efc, text +0x070d7c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_070efc(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0724ac, text +0x07232c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0724ac(uintptr_t owner_0,
        uintptr_t owner_1, float component_0, float component_1, float, float, float, float, float component_6,
        float component_7, float, float, float, float, float component_12, float, float component_14)
{
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    float value_2 = value_1 + component_14 * component_0;
    float value_3 = component_7 + component_12;
    float value_4 = component_6 + value_2;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    (void)value_5;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    (void)value_6;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    (void)value_7;
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 16);
    (void)value_11;
    float value_12 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    (void)value_12;
    float value_13 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 32);
    (void)value_13;
    FloatTriple result = {value_4, component_1, value_3};
    return result;
}

// File 0x0724ec, text +0x07236c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0724ec(uintptr_t owner_0, float component_0,
        float component_1, float component_2, float component_3, float, float, float, float, float, float,
        float, float, float, float, float, float component_15)
{
    float value_0 = component_15 * component_3;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    (void)value_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 36);
    (void)value_3;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 20);
    (void)value_6;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 20);
    (void)value_7;
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 36);
    (void)value_8;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x075388, text +0x075208.
extern "C" float field_ro_float_member_math_at_075388()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 40);
}

// File 0x07539c, text +0x07521c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_07539c(float component_0, float,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 32);
    float value_1 = value_0 + component_2;
    FloatPair result = {component_0, value_1};
    return result;
}

// File 0x0753b8, text +0x075238.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0753b8(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 44);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x075dbc, text +0x075c3c.
extern "C" void field_ro_float_member_math_at_075dbc(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 24) = component_0;
}

// File 0x080310, text +0x080190.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_080310(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 36);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x080380, text +0x080200.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_080380(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 48);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_2 = value_0 + value_1;
    FloatPair result = {value_2, value_1};
    return result;
}

// File 0x0812bc, text +0x08113c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0812bc()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 64);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 60);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x081560, text +0x0813e0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_081560(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_4 = value_0 - value_1;
    FloatQuad result = {value_2, value_4, value_3, value_1};
    return result;
}

// File 0x0815a8, text +0x081428.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0815a8(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_6 = value_0 - value_3;
    float value_7 = value_1 - value_4;
    float value_8 = value_2 - value_5;
    FloatQuad result = {value_2, value_7, value_8, value_6};
    return result;
}

// File 0x08188c, text +0x08170c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_08188c(float component_0, float,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    float value_1 = component_0 * component_2;
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x082ea4, text +0x082d24.
extern "C" float field_ro_float_member_math_at_082ea4()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 60);
}

// File 0x082fc4, text +0x082e44.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_082fc4(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<28> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 28);
    field<volatile float>(&frame, 16) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 32);
    field<volatile float>(&frame, 20) = value_2;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 36);
    field<volatile float>(&frame, 24) = value_4;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 60);
    FloatQuad result = {value_0, value_4, value_2, value_6};
    return result;
}

// File 0x083008, text +0x082e88.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_083008(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x083018, text +0x082e98.
extern "C" float field_ro_float_member_math_at_083018(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<20> frame, float component_0, float, float component_2)
{
    field<volatile float>(&frame, 16) = component_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    return value_1 - component_2;
}

// File 0x083028, text +0x082ea8.
extern "C" float field_ro_float_member_math_at_083028(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<24> frame, float, float component_1, float component_2)
{
    field<volatile float>(&frame, 20) = component_2;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    return value_1 - component_1;
}

// File 0x0854e4, text +0x085364.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0854e4(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<72> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_1 = field<const volatile float>(&frame, 68);
    (void)value_1;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x085524, text +0x0853a4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_085524(float, float, float,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_3 = value_0 - component_5;
    float value_4 = value_1 - component_4;
    float value_5 = value_2 - component_3;
    FloatTriple result = {value_3, value_5, value_4};
    return result;
}

// File 0x085660, text +0x0854e0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_085660(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<76> frame, float, float, float component_2)
{
    field<volatile float>(&frame, 16) = component_2;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    field<volatile float>(&frame, 20) = value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    field<volatile float>(&frame, 24) = value_3;
    float value_5 = field<const volatile float>(&frame, 72);
    float value_6 = field<const volatile float>(&frame, 0);
    (void)value_6;
    float value_7 = field<const volatile float>(&frame, 8);
    (void)value_7;
    FloatQuad result = {value_5, value_3, component_2, value_1};
    return result;
}

// File 0x086d7c, text +0x086bfc.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_086d7c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<112> frame, float, float, float, float, float, float, float component_6, float,
        float component_8, float component_9, float component_10)
{
    field<volatile float>(&frame, 104) = component_6;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 36);
    float value_2 = component_6 - component_8;
    field<volatile float>(&frame, 108) = value_1;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 40);
    float value_5 = value_1 - component_9;
    float value_7 = value_4 - component_10;
    FloatTriple result = {value_2, value_5, value_7};
    return result;
}

// File 0x087138, text +0x086fb8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_087138(float component_0, float component_1,
        float component_2)
{
    float value_1 = component_0 / component_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_3 = value_1 + value_2;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    FloatQuad result = {value_3, value_6, component_2, value_5};
    return result;
}

// File 0x0875d8, text +0x087458.
extern "C" float field_ro_float_member_math_at_0875d8()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 172);
}

// File 0x0875f8, text +0x087478.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0875f8(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 80);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x08764c, text +0x0874cc.
extern "C" float field_ro_float_member_math_at_08764c()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 292);
}

// File 0x087fe0, text +0x087e60.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_087fe0(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<96> frame)
{
    float value_0 = field<const volatile float>(&frame, 76);
    float value_1 = field<const volatile float>(&frame, 64);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_4 = field<const volatile float>(&frame, 72);
    float value_5 = value_0 + value_1 * value_2;
    float value_6 = field<const volatile float>(&frame, 68);
    float value_7 = field<const volatile float>(&frame, 88);
    (void)value_7;
    float value_8 = value_6 * value_3;
    float value_9 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_10 = value_8 + value_4 * value_9;
    float value_11 = field<const volatile float>(&frame, 80);
    float value_12 = value_5 + value_10;
    float value_13 = field<const volatile float>(&frame, 92);
    float value_14 = value_13 + value_11 * value_2;
    float value_15 = field<const volatile float>(&frame, 84);
    (void)value_15;
    FloatQuad result = {value_9, value_12, value_14, value_2};
    return result;
}

// File 0x088054, text +0x087ed4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_088054(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<32> frame, float component_0)
{
    float value_0 = field<const volatile float>(&frame, 12);
    float value_1 = field<const volatile float>(&frame, 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_4 = field<const volatile float>(&frame, 8);
    float value_5 = value_0 + value_1 * value_2;
    float value_6 = field<const volatile float>(&frame, 4);
    float value_7 = field<const volatile float>(&frame, 24);
    (void)value_7;
    float value_8 = value_6 * value_3;
    float value_9 = value_8 + value_4 * component_0;
    float value_10 = field<const volatile float>(&frame, 16);
    float value_11 = value_5 + value_9;
    float value_12 = field<const volatile float>(&frame, 28);
    float value_13 = value_12 + value_10 * value_2;
    float value_14 = field<const volatile float>(&frame, 20);
    (void)value_14;
    FloatQuad result = {component_0, value_13, value_11, value_2};
    return result;
}

// File 0x088d2c, text +0x088bac.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_088d2c(float component_0)
{
    float value_0 = component_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 32);
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x089024, text +0x088ea4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_089024(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 48);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x0893d0, text +0x089250.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0893d0(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_4 = value_0 - value_1;
    float value_5 = value_2 - value_3;
    float value_6 = value_4 * value_4;
    FloatQuad result = {value_5, value_4, value_6, value_1};
    return result;
}

// File 0x0894bc, text +0x08933c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0894bc(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    (void)value_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    FloatTriple result = {value_1, value_0, value_3};
    return result;
}

// File 0x0897bc, text +0x08963c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0897bc(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 24);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x089eb0, text +0x089d30.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_089eb0(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<8> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    float value_1 = field<const volatile float>(&frame, 4);
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x08b55c, text +0x08b3dc.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_08b55c(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 20);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x08ba2c, text +0x08b8ac.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_08ba2c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<8> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 24);
    float value_1 = field<const volatile float>(&frame, 4);
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x08dfb8, text +0x08de38.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_08dfb8(float component_0, float component_1,
        float component_2, float, float, float component_5, float component_6, float component_7)
{
    float value_0 = component_2 - component_5;
    float value_1 = component_0 - component_6;
    float value_2 = component_1 - component_7;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    FloatQuad result = {value_1, value_2, value_3, value_0};
    return result;
}
#endif
