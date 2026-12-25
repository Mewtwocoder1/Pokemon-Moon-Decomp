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
__global_reg(2) uintptr_t owner_5;

// File 0x003084, text +0x002f04.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003084(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 48);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    (void)value_1;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x04027c, text +0x0400fc.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_04027c()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 44);
    float value_2 = value_1 + value_0;
    FloatPair result = {value_2, value_0};
    return result;
}

// File 0x04028c, text +0x04010c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_04028c()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 48);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_2 = value_0 + value_1;
    FloatPair result = {value_2, value_1};
    return result;
}

// File 0x04029c, text +0x04011c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_04029c()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 52);
    float value_2 = value_1 + value_0;
    FloatPair result = {value_2, value_0};
    return result;
}

// File 0x05a2c0, text +0x05a140.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05a2c0(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 140);
    (void)value_1;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x05c48c, text +0x05c30c.
extern "C" void field_ro_float_member_math_at_05c48c(float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_4), 0) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 0) = component_1;
}

// File 0x05cd84, text +0x05cc04.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05cd84(float component_0, float component_1,
        float component_2)
{
    float value_0 = component_1 + component_2 * component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 8) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    FloatPair result = {component_0, value_2};
    return result;
}

// File 0x06239c, text +0x06221c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_06239c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<92> frame, float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 0) = component_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 28);
    float value_2 = field<const volatile float>(&frame, 88);
    FloatTriple result = {value_1, component_1, value_2};
    return result;
}

// File 0x064abc, text +0x06493c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_064abc(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<148> frame, float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    float value_3 = component_1 - value_0;
    float value_4 = component_2 - value_1;
    float value_5 = component_0 - value_2;
    field<volatile float>(&frame, 136) = value_3;
    field<volatile float>(&frame, 140) = value_4;
    field<volatile float>(&frame, 144) = value_5;
    float value_9 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 36);
    float value_10 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 40);
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 32);
    FloatQuad result = {value_11, value_10, value_9, value_3};
    return result;
}

// File 0x087608, text +0x087488.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_087608(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 108);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 100);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    FloatQuad result = {component_0, component_1, component_2, value_2};
    return result;
}

// File 0x087620, text +0x0874a0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_087620(float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = component_3 + component_2 * component_5;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 0) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 112);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 100);
    float value_4 = value_2 * value_3;
    float value_5 = component_0 + component_2 * value_4;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 8) = value_5;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 100);
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_9 = value_8 + value_7 * component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 4) = value_9;
    FloatQuad result = {value_9, component_1, value_7, value_4};
    return result;
}

// File 0x08765c, text +0x0874dc.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_08765c()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 320);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    (void)value_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 324);
    (void)value_3;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 328);
    float value_6 = value_0 - value_1;
    float value_8 = value_4 - value_5;
    float value_9 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 312);
    float value_10 = value_6 * value_9;
    float value_12 = value_8 * value_9;
    float value_13 = value_1;
    float value_14 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 328);
    float value_15 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 324);
    (void)value_15;
    FloatQuad result = {value_10, value_12, value_13, value_14};
    return result;
}
#endif
