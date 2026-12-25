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
}
__global_reg(1) uintptr_t owner_4;

// File 0x001068, text +0x000ee8.
extern "C" void zukan_float_member_math_at_001068(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 128) = component_0;
}

// File 0x005428, text +0x0052a8.
extern "C" float zukan_float_member_math_at_005428(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 20);
    field<volatile float>(reinterpret_cast<void *>(owner_4), 0) = value_0;
    return value_0;
}

// File 0x0057c4, text +0x005644.
extern "C" float zukan_float_member_math_at_0057c4(float, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    return value_0 + component_1;
}

// File 0x0057d0, text +0x005650.
extern "C" void zukan_float_member_math_at_0057d0(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 72) = component_0;
}

// File 0x0057e4, text +0x005664.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_0057e4(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    float value_1 = value_0 - component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_4), 72) = value_1;
    FloatTriple result = {component_0, value_1, value_0};
    return result;
}

// File 0x0058ac, text +0x00572c.
extern "C" float zukan_float_member_math_at_0058ac()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
}

// File 0x0058dc, text +0x00575c.
extern "C" void zukan_float_member_math_at_0058dc(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 84) = component_0;
}

// File 0x00590c, text +0x00578c.
extern "C" void zukan_float_member_math_at_00590c(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float component_15)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 84) = component_15;
}

// File 0x0059c4, text +0x005844.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_0059c4()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x005a18, text +0x005898.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_005a18(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    FloatTriple result = {component_0, value_0, value_1};
    return result;
}

// File 0x005c28, text +0x005aa8.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_005c28(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    FloatTriple result = {component_0, value_1, value_0};
    return result;
}

// File 0x005e40, text +0x005cc0.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_005e40(float, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    FloatQuad result = {value_0, component_1, component_2, value_1};
    return result;
}

// File 0x005f4c, text +0x005dcc.
extern "C" float zukan_float_member_math_at_005f4c()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
}

// File 0x005f54, text +0x005dd4.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_005f54(float component_0, float, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    float value_1 = component_0;
    FloatQuad result = {component_0, value_1, component_2, value_0};
    return result;
}

// File 0x00c0d8, text +0x00bf58.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_00c0d8()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 868);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 156);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 164);
    FloatTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x00e0e4, text +0x00df64.
extern "C" void zukan_float_member_math_at_00e0e4(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 120) = component_0;
}

// File 0x00e1ac, text +0x00e02c.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_00e1ac(float component_0, float, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    FloatQuad result = {component_0, value_0, component_2, value_1};
    return result;
}

// File 0x00e220, text +0x00e0a0.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_00e220(float component_0, float component_1, float, float, float, float, float component_6, float, float component_8)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 132);
    float value_1 = value_0 * component_8;
    float value_2 = value_1 + component_0 * component_6;
    field<volatile float>(reinterpret_cast<void *>(owner_4), 132) = value_2;
    FloatTriple result = {component_0, component_1, value_2};
    return result;
}

// File 0x00e2d8, text +0x00e158.
extern "C" void zukan_float_member_math_at_00e2d8(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 124) = component_0;
}

// File 0x00e310, text +0x00e190.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_00e310(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x00e3c8, text +0x00e248.
extern "C" void zukan_float_member_math_at_00e3c8(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 120) = component_1;
}

// File 0x00e7a8, text +0x00e628.
extern "C" void zukan_float_member_math_at_00e7a8(float component_0, float, float, float, float, float, float, float, float, float, float, float, float component_12, float component_13, float component_14, float component_15)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 40) = component_15;
    field<volatile float>(reinterpret_cast<void *>(owner_4), 44) = component_14;
    field<volatile float>(reinterpret_cast<void *>(owner_4), 48) = component_13;
    field<volatile float>(reinterpret_cast<void *>(owner_4), 52) = component_12;
    field<volatile float>(reinterpret_cast<void *>(owner_4), 56) = component_0;
}

// File 0x00e800, text +0x00e680.
extern "C" void zukan_float_member_math_at_00e800(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 132) = component_0;
}

// File 0x0185a0, text +0x018420.
extern "C" float zukan_float_member_math_at_0185a0()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
}

// File 0x0185ac, text +0x01842c.
extern "C" void zukan_float_member_math_at_0185ac(float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 120) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_4), 124) = component_0;
}

// File 0x018650, text +0x0184d0.
extern "C" void zukan_float_member_math_at_018650(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 84) = component_1;
}

// File 0x019538, text +0x0193b8.
extern "C" float zukan_float_member_math_at_019538(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    field<volatile float>(reinterpret_cast<void *>(owner_0), 16) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 20);
    field<volatile float>(reinterpret_cast<void *>(owner_0), 20) = value_2;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 24);
    field<volatile float>(reinterpret_cast<void *>(owner_0), 24) = value_4;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 28);
    field<volatile float>(reinterpret_cast<void *>(owner_0), 28) = value_6;
    return value_6;
}

// File 0x01989c, text +0x01971c.
extern "C" float zukan_float_member_math_at_01989c()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 756);
}

// File 0x01a2c0, text +0x01a140.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_01a2c0(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    FloatTriple result = {component_0, value_0, value_1};
    return result;
}

// File 0x01a33c, text +0x01a1bc.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_01a33c()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 128);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x01a76c, text +0x01a5ec.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_01a76c()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 112);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x01a78c, text +0x01a60c.
extern "C" void zukan_float_member_math_at_01a78c(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 112) = component_0;
}

// File 0x01cf34, text +0x01cdb4.
extern "C" float zukan_float_member_math_at_01cf34()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
}

// File 0x022db4, text +0x022c34.
extern "C" void zukan_float_member_math_at_022db4(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 64) = component_0;
}

// File 0x022dbc, text +0x022c3c.
extern "C" void zukan_float_member_math_at_022dbc(float component_0, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 68) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_4), 72) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_4), 76) = component_2;
}

// File 0x022e10, text +0x022c90.
extern "C" void zukan_float_member_math_at_022e10(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 144) = component_1;
}
#endif
