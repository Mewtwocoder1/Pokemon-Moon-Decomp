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

// File 0x0014ac, text +0x00132c.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_0014ac(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x0014bc, text +0x00133c.
extern "C" float zukan_float_member_math_at_0014bc(uintptr_t, uintptr_t, uintptr_t owner_2)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
}

// File 0x0014cc, text +0x00134c.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_0014cc(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0, float component_1)
{
    float value_0 = component_0 / component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_2), 0) = value_0;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x0014fc, text +0x00137c.
extern "C" float zukan_float_member_math_at_0014fc(uintptr_t owner_0, float, float component_1, float component_2)
{
    float value_0 = component_2 / component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 0) = value_0;
    return value_0;
}

// File 0x0017dc, text +0x00165c.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_0017dc(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0 = component_0 / component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 0) = value_0;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x005568, text +0x0053e8.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_005568(float component_0, float component_1, float component_2, float, float component_4, float component_5, float component_6)
{
    float value_0 = component_1 + component_4 * component_6;
    float value_1 = component_0 - component_5 * component_2;
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x005574, text +0x0053f4.
extern "C" void zukan_float_member_math_at_005574(uintptr_t, uintptr_t owner_1, float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_1), 28) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_1), 32) = component_0;
}

// File 0x005818, text +0x005698.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_005818(uintptr_t owner_0, uintptr_t owner_1, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 20);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 16);
    FloatTriple result = {component_0, component_1, value_2};
    return result;
}

// File 0x005830, text +0x0056b0.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_005830(uintptr_t owner_0, float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x005840, text +0x0056c0.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_005840(float component_0, float component_1, float, float, float component_4, float, float, float, float, float component_9)
{
    float value_2 = component_4 / component_9;
    FloatTriple result = {component_0, component_1, value_2};
    return result;
}

// File 0x005854, text +0x0056d4.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_005854(float component_0, float component_1, float, float, float component_4, float, float, float, float component_8, float component_9)
{
    float value_2 = component_4 * component_0;
    float value_6 = component_9 / component_8;
    FloatQuad result = {component_0, component_1, value_2, value_6};
    return result;
}

// File 0x005940, text +0x0057c0.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_005940(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_1 = value_0 * component_0;
    field<volatile float>(&frame, 20) = value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_4 = value_3 * component_0;
    field<volatile float>(&frame, 24) = value_4;
    FloatTriple result = {component_0, value_1, value_4};
    return result;
}

// File 0x00595c, text +0x0057dc.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_00595c(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame, float component_0, float component_1, float component_2)
{
    float value_0 = component_1 + component_2;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_2 = value_1 * component_0;
    field<volatile float>(&frame, 28) = value_2;
    float value_4 = value_0 + value_2;
    FloatTriple result = {value_4, value_0, value_1};
    return result;
}

// File 0x0059d4, text +0x005854.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_0059d4(float component_0, float component_1)
{
    float value_0 = component_0 * component_1;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x0059ec, text +0x00586c.
extern "C" float zukan_float_member_math_at_0059ec(float component_0, float component_1)
{
    return component_0 * component_1;
}

// File 0x005a28, text +0x0058a8.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_005a28(float component_0, float component_1, float component_2)
{
    float value_0 = component_1 * component_2;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x005c38, text +0x005ab8.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_005c38(float component_0, float component_1, float component_2)
{
    float value_0 = component_2 * component_1;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x005e54, text +0x005cd4.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_005e54(float component_0, float component_1, float, float component_3)
{
    float value_0 = component_0;
    float value_1 = component_0 * component_3;
    FloatTriple result = {value_1, component_1, value_0};
    return result;
}

// File 0x005e6c, text +0x005cec.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_005e6c(float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = component_2 * component_3;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x005ec8, text +0x005d48.
extern "C" float zukan_float_member_math_at_005ec8(float component_0, float, float component_2)
{
    return component_2 * component_0;
}

// File 0x005f60, text +0x005de0.
extern "C" float zukan_float_member_math_at_005f60(float component_0, float, float, float component_3)
{
    return component_0 * component_3;
}

// File 0x005f70, text +0x005df0.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_005f70(float component_0, float component_1, float, float component_3)
{
    float value_0 = component_1 * component_3;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x006100, text +0x005f80.
extern "C" void zukan_float_member_math_at_006100(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 0) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 4) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 8) = component_0;
}

// File 0x0061f4, text +0x006074.
extern "C" void zukan_float_member_math_at_0061f4(uintptr_t, uintptr_t owner_1, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_1), 0) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_1), 4) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_1), 8) = component_0;
}

// File 0x007854, text +0x0076d4.
extern "C" void zukan_float_member_math_at_007854(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<144> frame, float, float, float, float, float component_4)
{
    field<volatile float>(&frame, 140) = component_4;
}

// File 0x0086cc, text +0x00854c.
extern "C" float zukan_float_member_math_at_0086cc(uintptr_t, uintptr_t owner_1)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_1), 888);
}

// File 0x009184, text +0x009004.
extern "C" void zukan_float_member_math_at_009184(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 756) = component_0;
}

// File 0x009190, text +0x009010.
extern "C" void zukan_float_member_math_at_009190(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 796) = component_0;
}

// File 0x00b284, text +0x00b104.
extern "C" float zukan_float_member_math_at_00b284(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame)
{
    return field<const volatile float>(&frame, 56);
}

// File 0x00da8c, text +0x00d90c.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_00da8c(uintptr_t, uintptr_t owner_1, uintptr_t, uintptr_t, StackRecord<56> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 16);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 20);
    field<volatile float>(&frame, 36) = value_0;
    field<volatile float>(&frame, 40) = value_1;
    field<volatile float>(&frame, 48) = value_2;
    field<volatile float>(&frame, 52) = value_3;
    FloatQuad result = {value_2, value_1, value_3, value_0};
    return result;
}

// File 0x00dab4, text +0x00d934.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_00dab4(uintptr_t, uintptr_t owner_1, float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 40);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x00dac8, text +0x00d948.
extern "C" void zukan_float_member_math_at_00dac8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame, float, float, float, float component_3)
{
    field<volatile float>(&frame, 72) = component_3;
}

// File 0x00e1e4, text +0x00e064.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_00e1e4(float component_0, float component_1, float, float component_3)
{
    float value_0 = component_1 - component_3;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x00e230, text +0x00e0b0.
extern "C" float zukan_float_member_math_at_00e230(float component_0, float, float, float component_3)
{
    return component_3 + component_0;
}

// File 0x00e258, text +0x00e0d8.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_00e258(float component_0, float component_1, float, float component_3)
{
    float value_0 = component_3 - component_1;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x00e2a4, text +0x00e124.
extern "C" float zukan_float_member_math_at_00e2a4(float component_0, float, float, float component_3)
{
    return component_3 - component_0;
}

// File 0x00e2d0, text +0x00e150.
extern "C" float zukan_float_member_math_at_00e2d0(float component_0, float component_1)
{
    return component_0 + component_1;
}

// File 0x00e31c, text +0x00e19c.
extern "C" float zukan_float_member_math_at_00e31c(float component_0, float component_1)
{
    return component_1 - component_0;
}

// File 0x00e76c, text +0x00e5ec.
extern "C" float zukan_float_member_math_at_00e76c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<64> frame)
{
    float value_0 = field<const volatile float>(&frame, 40);
    float value_1 = field<const volatile float>(&frame, 44);
    float value_2 = field<const volatile float>(&frame, 48);
    float value_3 = field<const volatile float>(&frame, 52);
    float value_4 = field<const volatile float>(&frame, 56);
    return field<const volatile float>(&frame, 60);
}

// File 0x00f9ec, text +0x00f86c.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_00f9ec(float component_0, float component_1, float component_2)
{
    float value_0 = component_0 * component_1;
    float value_1 = value_0 + component_0 * component_2;
    FloatPair result = {component_0, value_1};
    return result;
}

// File 0x00fa74, text +0x00f8f4.
extern "C" float zukan_float_member_math_at_00fa74(float component_0, float component_1)
{
    return component_0 - component_1;
}

// File 0x01044c, text +0x0102cc.
extern "C" void zukan_float_member_math_at_01044c(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 0) = component_0;
}

// File 0x0105e0, text +0x010460.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_0105e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame)
{
    float value_0 = field<const volatile float>(&frame, 116);
    float value_1 = field<const volatile float>(&frame, 120);
    float value_2 = field<const volatile float>(&frame, 124);
    float value_3 = field<const volatile float>(&frame, 128);
    float value_4 = field<const volatile float>(&frame, 132);
    float value_5 = field<const volatile float>(&frame, 136);
    FloatQuad result = {value_0, value_1, value_2, value_3};
    return result;
}

// File 0x01213c, text +0x011fbc.
extern "C" void zukan_float_member_math_at_01213c(uintptr_t owner_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 28) = component_1;
}

// File 0x012e28, text +0x012ca8.
extern "C" void zukan_float_member_math_at_012e28(uintptr_t owner_0, float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 28) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 32) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 36) = component_0;
}

// File 0x0130e4, text +0x012f64.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_0130e4(float, float component_1, float, float component_3, float component_4)
{
    float value_0 = component_1 / component_3;
    float value_1 = component_4 / component_3;
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x013104, text +0x012f84.
extern "C" float zukan_float_member_math_at_013104(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame)
{
    return field<const volatile float>(&frame, 28);
}

// File 0x01310c, text +0x012f8c.
extern "C" void zukan_float_member_math_at_01310c(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 28) = component_0;
}

// File 0x013264, text +0x0130e4.
extern "C" void zukan_float_member_math_at_013264(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<32> frame, float component_0)
{
    field<volatile float>(&frame, 12) = component_0;
    field<volatile float>(&frame, 24) = component_0;
    field<volatile float>(&frame, 28) = component_0;
}

// File 0x0132f4, text +0x013174.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_0132f4(uintptr_t, uintptr_t owner_1, uintptr_t, uintptr_t, StackRecord<12> frame, float, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 4);
    float value_1 = field<const volatile float>(&frame, 8);
    field<volatile float>(reinterpret_cast<void *>(owner_1), 28) = value_0;
    field<volatile float>(reinterpret_cast<void *>(owner_1), 32) = value_1;
    FloatTriple result = {value_1, component_1, value_0};
    return result;
}

// File 0x0133b4, text +0x013234.
extern "C" float zukan_float_member_math_at_0133b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    return field<const volatile float>(&frame, 16);
}

// File 0x013738, text +0x0135b8.
extern "C" void zukan_float_member_math_at_013738(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 136) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 140) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 144) = component_0;
}

// File 0x013760, text +0x0135e0.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_013760(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 96);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 112);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 116);
    FloatTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x01378c, text +0x01360c.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_01378c(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = component_4 - component_3 * component_1;
    float value_1 = value_0 - component_5;
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x0137a4, text +0x013624.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_0137a4(uintptr_t owner_0, float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 100);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0137d4, text +0x013654.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_0137d4(float component_0, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0 = component_2 + component_4 * component_1;
    float value_1 = value_0 + component_5;
    FloatTriple result = {component_0, component_1, value_1};
    return result;
}

// File 0x0137f0, text +0x013670.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_0137f0(float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0 = component_2 + component_4 * component_1;
    float value_1 = value_0 + component_0;
    FloatTriple result = {value_1, component_1, value_0};
    return result;
}

// File 0x0138e4, text +0x013764.
extern "C" void zukan_float_member_math_at_0138e4(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 176) = component_0;
}

// File 0x014888, text +0x014708.
extern "C" void zukan_float_member_math_at_014888(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<12> frame, float component_0)
{
    field<volatile float>(&frame, 8) = component_0;
}

// File 0x014fc8, text +0x014e48.
extern "C" float zukan_float_member_math_at_014fc8(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 28);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 36);
    return value_1;
}

// File 0x0150ec, text +0x014f6c.
extern "C" float zukan_float_member_math_at_0150ec(uintptr_t owner_0, float, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 28);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 36);
    return value_0 + component_1;
}

// File 0x015124, text +0x014fa4.
extern "C" void zukan_float_member_math_at_015124(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 32) = component_0;
}

// File 0x015294, text +0x015114.
extern "C" void zukan_float_member_math_at_015294(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 28) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 32) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 36) = component_0;
}

// File 0x016378, text +0x0161f8.
extern "C" void zukan_float_member_math_at_016378(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<24> frame, float component_0, float component_1)
{
    field<volatile float>(&frame, 4) = component_0;
    field<volatile float>(&frame, 12) = component_1;
    field<volatile float>(&frame, 16) = component_0;
    field<volatile float>(&frame, 20) = component_0;
}

// File 0x01789c, text +0x01771c.
extern "C" float zukan_float_member_math_at_01789c(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 36);
}

// File 0x0178ac, text +0x01772c.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_0178ac(uintptr_t owner_0, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = component_2 + component_3;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 36) = component_0;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x019600, text +0x019480.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_019600(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x019614, text +0x019494.
extern "C" float zukan_float_member_math_at_019614(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 28);
}

// File 0x01963c, text +0x0194bc.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_01963c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<56> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 52);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x019650, text +0x0194d0.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_019650(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame, float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(&frame, 48);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x01a01c, text +0x019e9c.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_01a01c(uintptr_t owner_0, float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 28);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x01a034, text +0x019eb4.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_01a034(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 36);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x01a068, text +0x019ee8.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_01a068(float component_0, float, float, float component_3, float, float, float, float, float, float, float, float, float component_12, float component_13, float, float component_15)
{
    float value_1 = component_3 / component_12;
    float value_2 = component_15 / component_13;
    float value_3 = value_2 * component_0;
    FloatTriple result = {value_3, value_2, value_1};
    return result;
}

// File 0x01a080, text +0x019f00.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_01a080(float component_0, float component_1, float component_2, float, float component_4, float, float, float, float, float, float component_10)
{
    float value_0 = component_4 / component_10;
    float value_1 = component_0 + value_0 * component_1;
    FloatQuad result = {value_1, component_1, component_2, value_0};
    return result;
}

// File 0x01a094, text +0x019f14.
extern "C" float zukan_float_member_math_at_01a094(float component_0, float, float component_2, float, float component_4, float component_5, float component_6)
{
    float value_0 = component_0 + component_4 * component_6;
    float value_1 = value_0 + component_2;
    return value_1 * component_5;
}

// File 0x01a2d0, text +0x01a150.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_01a2d0(float component_0, float component_1, float component_2)
{
    float value_0 = component_1 - component_2;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x01a34c, text +0x01a1cc.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_01a34c(float component_0, float component_1)
{
    float value_0 = component_0 - component_1;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x01a3c4, text +0x01a244.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_01a3c4(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 120);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x01b9d8, text +0x01b858.
extern "C" void zukan_float_member_math_at_01b9d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_3), 8) = component_0;
}

// File 0x01cf3c, text +0x01cdbc.
extern "C" void zukan_float_member_math_at_01cf3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<16> frame, float component_0)
{
    field<volatile float>(&frame, 12) = component_0;
}

// File 0x01e278, text +0x01e0f8.
extern "C" void zukan_float_member_math_at_01e278(uintptr_t owner_0, float, float, float, float, float, float, float, float component_7)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 156) = component_7;
}

// File 0x01e30c, text +0x01e18c.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_01e30c(uintptr_t, uintptr_t owner_1, float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 36);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x01e320, text +0x01e1a0.
extern "C" void zukan_float_member_math_at_01e320(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<52> frame, float, float, float, float component_3)
{
    field<volatile float>(&frame, 48) = component_3;
}

// File 0x022d74, text +0x022bf4.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_022d74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame, float component_0)
{
    float value_0 = field<const volatile float>(&frame, 24);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x024b58, text +0x0249d8.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_024b58(float, float component_1)
{
    float value_0 = component_1;
    float value_1 = component_1;
    FloatTriple result = {value_0, component_1, value_1};
    return result;
}

// File 0x024b74, text +0x0249f4.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_024b74(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = component_0 + component_3;
    float value_1 = component_1 + component_4;
    float value_2 = component_2 + component_5;
    FloatTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x025848, text +0x0256c8.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_025848(float component_0, float, float component_2, float, float component_4, float component_5)
{
    float value_2 = component_2 / component_4;
    float value_4 = component_5 / component_4;
    FloatTriple result = {component_0, value_2, value_4};
    return result;
}

// File 0x025880, text +0x025700.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_025880(uintptr_t, uintptr_t, uintptr_t owner_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 12);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 16);
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 20);
    FloatQuad result = {value_2, value_1, value_5, value_4};
    return result;
}

// File 0x0258a8, text +0x025728.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_0258a8(float, float, float, float, float, float, float, float, float, float, float, float component_11)
{
    float value_1 = component_11;
    float value_3 = component_11;
    float value_4 = component_11;
    float value_5 = component_11;
    FloatQuad result = {value_1, value_3, value_4, value_5};
    return result;
}

// File 0x025900, text +0x025780.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_025900(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0, float, float component_2, float component_3, float, float, float, float, float, float, float, float, float component_12)
{
    float value_0 = component_2;
    float value_1 = component_3;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    float value_5 = component_12 - value_2;
    float value_6 = value_0 - value_3;
    float value_7 = value_1 - value_4;
    FloatQuad result = {component_0, value_6, value_7, value_5};
    return result;
}

// File 0x025938, text +0x0257b8.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_025938(float component_0, float component_1, float component_2)
{
    float value_0 = component_0 * component_1;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x025948, text +0x0257c8.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_025948(float component_0, float, float component_2, float, float, float component_5)
{
    float value_0 = component_5 * component_2;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x025970, text +0x0257f0.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_025970(float component_0, float, float, float, float, float, float component_6)
{
    float value_0 = -component_6;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x0259d4, text +0x025854.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_0259d4(float component_0, float component_1)
{
    float value_0 = component_0;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x025a38, text +0x0258b8.
extern "C" float zukan_float_member_math_at_025a38(float, float, float, float, float, float, float, float, float component_8)
{
    return -component_8;
}

// File 0x0269a4, text +0x026824.
extern "C" void zukan_float_member_math_at_0269a4(uintptr_t owner_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 4) = component_1;
}

// File 0x0269d0, text +0x026850.
extern "C" void zukan_float_member_math_at_0269d0(uintptr_t owner_0, float component_0, float component_1, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 16) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 20) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 24) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 32) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 36) = component_3;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 40) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 44) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 48) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 52) = component_0;
}

// File 0x0269f8, text +0x026878.
extern "C" void zukan_float_member_math_at_0269f8(uintptr_t owner_0, float component_0, float component_1, float, float, float, float component_5, float component_6)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 68) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 72) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 76) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 80) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 88) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 92) = component_6;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 96) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 100) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 104) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 108) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 116) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 120) = component_5;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 124) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 128) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 132) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 136) = component_0;
}

// File 0x026a38, text +0x0268b8.
extern "C" void zukan_float_member_math_at_026a38(uintptr_t owner_0, float component_0, float component_1, float, float component_3, float component_4)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 144) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 148) = component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 152) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 156) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 160) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 164) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 172) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 176) = component_3;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 180) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 184) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 188) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 192) = component_0;
}

// File 0x026a6c, text +0x0268ec.
extern "C" void zukan_float_member_math_at_026a6c(uintptr_t owner_0, float component_0, float component_1, float, float, float component_4, float, float, float component_7)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 200) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 204) = component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 208) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 212) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 216) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 220) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 228) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 232) = component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 236) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 240) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 244) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 248) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 256) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 260) = component_7;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 264) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 268) = component_0;
}

// File 0x026aac, text +0x02692c.
extern "C" void zukan_float_member_math_at_026aac(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 272) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 276) = component_0;
}

// File 0x026ab8, text +0x026938.
extern "C" void zukan_float_member_math_at_026ab8(uintptr_t owner_0, float component_0, float component_1, float, float, float, float, float, float, float, float component_9)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 284) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 288) = component_9;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 292) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 296) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 300) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 304) = component_0;
}

// File 0x026ad4, text +0x026954.
extern "C" void zukan_float_member_math_at_026ad4(uintptr_t owner_0, float component_0, float component_1, float, float, float component_4)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 312) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 316) = component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 320) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 324) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 328) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 332) = component_0;
}

// File 0x026af0, text +0x026970.
extern "C" void zukan_float_member_math_at_026af0(uintptr_t owner_0, float component_0, float component_1, float, float, float, float, float, float, float component_8)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 340) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 344) = component_8;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 348) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 352) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 356) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 360) = component_0;
}

// File 0x026b0c, text +0x02698c.
extern "C" void zukan_float_member_math_at_026b0c(uintptr_t owner_0, float component_0, float component_1, float, float, float component_4)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 368) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 372) = component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 376) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 380) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 384) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 388) = component_0;
}

// File 0x026b28, text +0x0269a8.
extern "C" void zukan_float_member_math_at_026b28(uintptr_t owner_0, float component_0, float component_1, float, float, float, float, float, float, float, float, float component_10)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 396) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 400) = component_10;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 404) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 408) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 412) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 416) = component_0;
}

// File 0x026b44, text +0x0269c4.
extern "C" void zukan_float_member_math_at_026b44(uintptr_t owner_0, float component_0, float component_1, float, float, float, float, float, float, float, float component_9, float component_10)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 424) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 428) = component_10;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 432) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 436) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 440) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 444) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 452) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 456) = component_9;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 460) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 464) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 468) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 472) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 480) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 484) = component_10;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 488) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 492) = component_0;
}

// File 0x026b84, text +0x026a04.
extern "C" void zukan_float_member_math_at_026b84(uintptr_t owner_0, float component_0, float component_1, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 496) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 500) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 508) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 512) = component_3;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 516) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 520) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 524) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 528) = component_0;
}

// File 0x026ba8, text +0x026a28.
extern "C" void zukan_float_member_math_at_026ba8(uintptr_t owner_0, float component_0, float component_1, float, float component_3, float, float, float component_6, float component_7)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 536) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 540) = component_3;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 544) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 548) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 552) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 556) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 564) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 568) = component_7;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 572) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 576) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 580) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 584) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 592) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 596) = component_6;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 600) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 604) = component_0;
}

// File 0x026be8, text +0x026a68.
extern "C" void zukan_float_member_math_at_026be8(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 608) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 612) = component_0;
}

// File 0x026bf4, text +0x026a74.
extern "C" void zukan_float_member_math_at_026bf4(uintptr_t owner_0, float component_0, float component_1, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 620) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 624) = component_3;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 628) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 632) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 636) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 640) = component_0;
}

// File 0x026c10, text +0x026a90.
extern "C" void zukan_float_member_math_at_026c10(uintptr_t owner_0, float component_0, float component_1, float, float, float, float, float component_6)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 648) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 652) = component_6;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 656) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 660) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 664) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 668) = component_0;
}

// File 0x026c2c, text +0x026aac.
extern "C" void zukan_float_member_math_at_026c2c(uintptr_t owner_0, float component_0, float component_1, float, float, float component_4, float, float component_6, float, float component_8)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 676) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 680) = component_6;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 684) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 688) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 692) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 696) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 704) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 708) = component_8;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 712) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 716) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 720) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 724) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 732) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 736) = component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 740) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 744) = component_0;
}

// File 0x026c6c, text +0x026aec.
extern "C" void zukan_float_member_math_at_026c6c(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 748) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 752) = component_0;
}

// File 0x026c78, text +0x026af8.
extern "C" void zukan_float_member_math_at_026c78(uintptr_t owner_0, float component_0, float component_1, float, float, float, float, float component_6)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 760) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 764) = component_6;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 768) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 772) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 776) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 780) = component_0;
}

// File 0x026c94, text +0x026b14.
extern "C" void zukan_float_member_math_at_026c94(uintptr_t owner_0, float component_0, float component_1, float, float, float, float, float component_6)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 788) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 792) = component_6;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 796) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 800) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 804) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 808) = component_0;
}

// File 0x026cb8, text +0x026b38.
extern "C" void zukan_float_member_math_at_026cb8(uintptr_t owner_0, float component_0, float component_1, float, float, float, float component_5, float component_6)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 824) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 828) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 832) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 836) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 844) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 848) = component_6;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 852) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 856) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 860) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 864) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 872) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 876) = component_5;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 880) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 884) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 888) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 892) = component_0;
}

// File 0x026cfc, text +0x026b7c.
extern "C" void zukan_float_member_math_at_026cfc(uintptr_t owner_0, float component_0, float component_1, float, float, float component_4, float, float component_6)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 900) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 904) = component_6;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 908) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 912) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 916) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 920) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 928) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 932) = component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 936) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 940) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 944) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 948) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 956) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 960) = component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 964) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 968) = component_0;
}

// File 0x026d3c, text +0x026bbc.
extern "C" void zukan_float_member_math_at_026d3c(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 972) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 976) = component_0;
}

// File 0x026d48, text +0x026bc8.
extern "C" void zukan_float_member_math_at_026d48(uintptr_t owner_0, float component_0, float component_1, float, float, float component_4)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 984) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 988) = component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 992) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 996) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 1000) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 1004) = component_0;
}

// File 0x026ddc, text +0x026c5c.
extern "C" void zukan_float_member_math_at_026ddc(uintptr_t owner_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 1020) = component_1;
}

// File 0x026df8, text +0x026c78.
extern "C" void zukan_float_member_math_at_026df8(uintptr_t, uintptr_t owner_1, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_1), 8) = component_1;
}

// File 0x026fb0, text +0x026e30.
extern "C" void zukan_float_member_math_at_026fb0(uintptr_t owner_0, uintptr_t owner_1, float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_1), 0) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_1), 4) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_1), 8) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 8) = component_1;
}

// File 0x026fd8, text +0x026e58.
extern "C" void zukan_float_member_math_at_026fd8(uintptr_t owner_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 8) = component_1;
}

// File 0x0272d8, text +0x027158.
extern "C" void zukan_float_member_math_at_0272d8(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 8) = component_0;
}

// File 0x027308, text +0x027188.
extern "C" void zukan_float_member_math_at_027308(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 0) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 4) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 8) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 12) = component_0;
}

// File 0x028c48, text +0x028ac8.
extern "C" void zukan_float_member_math_at_028c48(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 0) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 4) = component_0;
}

// File 0x02b308, text +0x02b188.
extern "C" void zukan_float_member_math_at_02b308(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_2), 0) = component_0;
}

// File 0x02bc18, text +0x02ba98.
extern "C" float zukan_float_member_math_at_02bc18(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
}

// File 0x02bc20, text +0x02baa0.
extern "C" float zukan_float_member_math_at_02bc20(uintptr_t owner_0, uintptr_t, uintptr_t owner_2, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_2), 692) = component_0;
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
}

// File 0x02bc2c, text +0x02baac.
extern "C" float zukan_float_member_math_at_02bc2c(uintptr_t owner_0, uintptr_t, uintptr_t owner_2, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_2), 696) = component_0;
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
}

// File 0x02bc38, text +0x02bab8.
extern "C" float zukan_float_member_math_at_02bc38(uintptr_t owner_0, uintptr_t, uintptr_t owner_2, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_2), 700) = component_0;
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
}

// File 0x02bc44, text +0x02bac4.
extern "C" float zukan_float_member_math_at_02bc44(uintptr_t owner_0, uintptr_t, uintptr_t owner_2, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_2), 764) = component_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    field<volatile float>(reinterpret_cast<void *>(owner_2), 768) = value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    field<volatile float>(reinterpret_cast<void *>(owner_2), 772) = value_3;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    field<volatile float>(reinterpret_cast<void *>(owner_2), 836) = value_5;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    field<volatile float>(reinterpret_cast<void *>(owner_2), 840) = value_7;
    float value_9 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    field<volatile float>(reinterpret_cast<void *>(owner_2), 844) = value_9;
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    field<volatile float>(reinterpret_cast<void *>(owner_2), 908) = value_11;
    float value_13 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    field<volatile float>(reinterpret_cast<void *>(owner_2), 912) = value_13;
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
}

// File 0x02bc84, text +0x02bb04.
extern "C" float zukan_float_member_math_at_02bc84(uintptr_t owner_0, uintptr_t, uintptr_t owner_2, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_2), 916) = component_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    field<volatile float>(reinterpret_cast<void *>(owner_2), 980) = value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    field<volatile float>(reinterpret_cast<void *>(owner_2), 984) = value_3;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    field<volatile float>(reinterpret_cast<void *>(owner_2), 988) = value_5;
    return value_5;
}

// File 0x02cbe8, text +0x02ca68.
extern "C" float zukan_float_member_math_at_02cbe8(uintptr_t owner_0, uintptr_t owner_1, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_1), 44) = component_0;
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
}

// File 0x02cbf4, text +0x02ca74.
extern "C" float zukan_float_member_math_at_02cbf4(uintptr_t owner_0, uintptr_t owner_1, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_1), 48) = component_0;
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
}

// File 0x02cc00, text +0x02ca80.
extern "C" float zukan_float_member_math_at_02cc00(uintptr_t owner_0, uintptr_t owner_1, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_1), 52) = component_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    field<volatile float>(reinterpret_cast<void *>(owner_1), 116) = value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    field<volatile float>(reinterpret_cast<void *>(owner_1), 120) = value_3;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    field<volatile float>(reinterpret_cast<void *>(owner_1), 124) = value_5;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    field<volatile float>(reinterpret_cast<void *>(owner_1), 188) = value_7;
    float value_9 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    field<volatile float>(reinterpret_cast<void *>(owner_1), 192) = value_9;
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    field<volatile float>(reinterpret_cast<void *>(owner_1), 196) = value_11;
    return value_11;
}

// File 0x02d8f0, text +0x02d770.
extern "C" void zukan_float_member_math_at_02d8f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_3), 0) = component_0;
}
#endif
