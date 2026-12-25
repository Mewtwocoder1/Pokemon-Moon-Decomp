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
__global_reg(3) uintptr_t owner_6;

// File 0x00344c, text +0x0032cc.
extern "C" float field_ro_float_member_math_at_00344c()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_6), 56);
}

// File 0x004010, text +0x003e90.
extern "C" void field_ro_float_member_math_at_004010(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(owner_6), 0) = component_2;
}

// File 0x004248, text +0x0040c8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_004248(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<64> frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame, 28) = component_1;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 12);
    float value_3 = value_1 + component_2;
    float value_4 = value_2 + component_1;
    field<volatile float>(&frame, 8) = value_3;
    field<volatile float>(&frame, 36) = component_0;
    field<volatile float>(&frame, 48) = component_0;
    field<volatile float>(&frame, 60) = component_0;
    FloatQuad result = {component_0, value_4, value_3, value_2};
    return result;
}

// File 0x00429c, text +0x00411c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_00429c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<20> frame, float component_0, float component_1, float component_2, float,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 16);
    float value_1 = component_0 - component_4;
    float value_2 = component_1 - value_0;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 16);
    float value_4 = component_2 * component_2;
    float value_5 = value_4 + value_1 * value_1;
    float value_6 = value_5 + value_2 * value_2;
    float value_7 = sqrtf(value_6);
    FloatQuad result = {value_7, value_2, value_6, value_3};
    return result;
}

// File 0x00439c, text +0x00421c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_00439c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<52> frame, float, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(&frame, 28);
    float value_1 = field<const volatile float>(&frame, 48);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 20);
    (void)value_2;
    FloatQuad result = {value_0, component_1, component_2, value_1};
    return result;
}

// File 0x0043f4, text +0x004274.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0043f4(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<48> frame, float component_0, float, float component_2, float component_3)
{
    field<volatile float>(&frame, 36) = component_3;
    float value_1 = component_3 * component_3;
    field<volatile float>(&frame, 40) = component_0;
    field<volatile float>(&frame, 44) = component_2;
    float value_4 = value_1 + component_0 * component_0;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 16);
    float value_6 = value_4 + component_2 * component_2;
    float value_7 = sqrtf(value_6);
    FloatTriple result = {value_5, value_6, value_7};
    return result;
}

// File 0x0087bc, text +0x00863c.
extern "C" void field_ro_float_member_math_at_0087bc(float, float, float, float, float component_4)
{
    field<volatile float>(reinterpret_cast<void *>(owner_6), 0) = component_4;
}

// File 0x0087c4, text +0x008644.
extern "C" void field_ro_float_member_math_at_0087c4(float, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(owner_6), 4) = component_3;
}

// File 0x0087cc, text +0x00864c.
extern "C" void field_ro_float_member_math_at_0087cc(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(owner_6), 8) = component_2;
}

// File 0x009cd4, text +0x009b54.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_009cd4(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<32> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 0);
    field<volatile float>(&frame, 20) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 4);
    field<volatile float>(&frame, 24) = value_2;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 8);
    field<volatile float>(&frame, 28) = value_4;
    FloatTriple result = {value_2, value_4, value_0};
    return result;
}

// File 0x019618, text +0x019498.
extern "C" float field_ro_float_member_math_at_019618()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_6), 4);
}

// File 0x020b94, text +0x020a14.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_020b94(float component_0)
{
    float value_0 = sqrtf(component_0);
    field<volatile float>(reinterpret_cast<void *>(owner_6), 0) = value_0;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x020be4, text +0x020a64.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_020be4(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 0);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x021128, text +0x020fa8.
extern "C" float field_ro_float_member_math_at_021128(float, float component_1)
{
    float value_0 = sqrtf(component_1);
    field<volatile float>(reinterpret_cast<void *>(owner_6), 0) = value_0;
    return value_0;
}

// File 0x034f24, text +0x034da4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_034f24(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 4);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x034f38, text +0x034db8.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_034f38(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 8);
    float value_1 = value_0 - component_0;
    FloatPair result = {component_0, value_1};
    return result;
}

// File 0x038bbc, text +0x038a3c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_038bbc(float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = component_2 - component_3;
    float value_1 = component_0 - component_4;
    float value_2 = component_1 - component_5;
    float value_3 = value_0 * value_0;
    float value_4 = value_3 + value_1 * value_1;
    float value_5 = value_4 + value_2 * value_2;
    float value_6 = sqrtf(value_5);
    field<volatile float>(reinterpret_cast<void *>(owner_6), 0) = value_6;
    FloatTriple result = {value_6, value_2, value_5};
    return result;
}

// File 0x039618, text +0x039498.
extern "C" float field_ro_float_member_math_at_039618()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_6), 28);
}

// File 0x0396a4, text +0x039524.
extern "C" float field_ro_float_member_math_at_0396a4()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_6), 0);
}

// File 0x039840, text +0x0396c0.
extern "C" float field_ro_float_member_math_at_039840()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_6), 76);
}

// File 0x0398cc, text +0x03974c.
extern "C" float field_ro_float_member_math_at_0398cc()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_6), 12);
}

// File 0x0399cc, text +0x03984c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0399cc()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 28);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 24);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x040588, text +0x040408.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_040588(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 428);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 0);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 460);
    FloatTriple result = {value_2, value_3, value_0};
    return result;
}

// File 0x04efe4, text +0x04ee64.
extern "C" float field_ro_float_member_math_at_04efe4(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_6), 4) = component_0;
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 60);
}

// File 0x04eff4, text +0x04ee74.
extern "C" float field_ro_float_member_math_at_04eff4(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_6), 8) = component_0;
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 64);
}

// File 0x04f02c, text +0x04eeac.
extern "C" float field_ro_float_member_math_at_04f02c()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_6), 24);
}

// File 0x04f834, text +0x04f6b4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_04f834(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 28);
    float value_1 = component_1 - component_0 * value_0;
    float value_2 = value_1;
    FloatTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x04f914, text +0x04f794.
extern "C" float field_ro_float_member_math_at_04f914()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_6), 8);
}

// File 0x0505f4, text +0x050474.
extern "C" void field_ro_float_member_math_at_0505f4(uintptr_t, uintptr_t, uintptr_t owner_2, float, float,
        float, float component_3, float, float component_5, float component_6)
{
    field<volatile float>(reinterpret_cast<void *>(owner_6), 0) = component_6;
    field<volatile float>(reinterpret_cast<void *>(owner_6), 4) = component_3;
    field<volatile float>(reinterpret_cast<void *>(owner_2), 8) = component_5;
}

// File 0x053c54, text +0x053ad4.
extern "C" void field_ro_float_member_math_at_053c54(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_6), 12) = component_0;
}

// File 0x0597cc, text +0x05964c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0597cc(float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = component_0 + component_3;
    float value_1 = component_1 + component_4;
    float value_2 = component_2 + component_5;
    field<volatile float>(reinterpret_cast<void *>(owner_6), 40) = value_0;
    FloatQuad result = {value_1, value_2, component_2, value_0};
    return result;
}

// File 0x059920, text +0x0597a0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_059920(float component_0)
{
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 40);
    FloatPair result = {component_0, value_1};
    return result;
}

// File 0x059938, text +0x0597b8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_059938(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<92> frame, float component_0, float component_1, float component_2, float, float,
        float component_5, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 44);
    float value_1 = value_0 + component_6;
    field<volatile float>(reinterpret_cast<void *>(owner_6), 44) = value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 48);
    float value_4 = value_3 + component_5;
    field<volatile float>(reinterpret_cast<void *>(owner_6), 48) = value_4;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 40);
    float value_7 = field<const volatile float>(&frame, 80);
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 44);
    (void)value_8;
    float value_9 = field<const volatile float>(&frame, 84);
    (void)value_9;
    float value_10 = value_7 - value_6;
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 48);
    (void)value_11;
    float value_12 = field<const volatile float>(&frame, 88);
    (void)value_12;
    float value_15 = value_10 * value_10;
    FloatQuad result = {component_0, component_1, component_2, value_15};
    return result;
}

// File 0x05a23c, text +0x05a0bc.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05a23c(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 84);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x05a340, text +0x05a1c0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_05a340(uintptr_t owner_0, float component_0,
        float component_1, float, float component_3, float component_4, float component_5)
{
    float value_0 = component_0 - component_4;
    float value_1 = component_1 - component_5;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 92);
    float value_3 = component_3 * value_2;
    float value_4 = value_0 * value_2;
    float value_5 = value_1 * value_2;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_7 = value_6 + value_3;
    FloatQuad result = {value_5, value_7, value_4, value_3};
    return result;
}

// File 0x05a77c, text +0x05a5fc.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05a77c(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 52);
    float value_1 = component_1 + component_0 * value_0;
    FloatTriple result = {component_0, value_1, value_0};
    return result;
}

// File 0x05b5b0, text +0x05b430.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05b5b0(float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = component_1 - component_3;
    float value_1 = component_0 - component_5;
    float value_2 = component_2 - component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_6), 8) = value_1;
    FloatTriple result = {value_1, value_0, value_2};
    return result;
}

// File 0x05b700, text +0x05b580.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05b700(float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = component_0 - component_3;
    float value_1 = component_2 - component_4;
    float value_2 = component_1 - component_5;
    field<volatile float>(reinterpret_cast<void *>(owner_6), 0) = value_0;
    field<volatile float>(reinterpret_cast<void *>(owner_6), 4) = value_1;
    field<volatile float>(reinterpret_cast<void *>(owner_6), 8) = value_2;
    FloatTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x05c52c, text +0x05c3ac.
extern "C" void field_ro_float_member_math_at_05c52c(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_6), 0) = component_0;
}

// File 0x05d488, text +0x05d308.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_05d488(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<84> frame, float, float component_1, float component_2)
{
    field<volatile float>(&frame, 60) = component_1;
    field<volatile float>(&frame, 64) = component_1;
    field<volatile float>(&frame, 68) = component_1;
    field<volatile float>(&frame, 72) = component_1;
    field<volatile float>(&frame, 76) = component_1;
    field<volatile float>(&frame, 80) = component_1;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 0);
    field<volatile float>(&frame, 72) = value_6;
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 4);
    FloatQuad result = {value_8, component_1, component_2, value_6};
    return result;
}

// File 0x06617c, text +0x065ffc.
extern "C" float field_ro_float_member_math_at_06617c(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_6), 24) = component_0;
    return field<const volatile float>(reinterpret_cast<void *>(owner_3), 0);
}

// File 0x066188, text +0x066008.
extern "C" void field_ro_float_member_math_at_066188(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_6), 28) = component_0;
}

// File 0x06619c, text +0x06601c.
extern "C" void field_ro_float_member_math_at_06619c(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_6), 32) = component_0;
}

// File 0x07efd4, text +0x07ee54.
extern "C" float field_ro_float_member_math_at_07efd4(float component_0, float component_1, float component_2)
{
    float value_0 = component_0 * component_1;
    float value_1 = value_0 * component_2;
    field<volatile float>(reinterpret_cast<void *>(owner_6), 32) = value_1;
    return value_1;
}

// File 0x086ac0, text +0x086940.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_086ac0(float component_0)
{
    float value_0 = component_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 4);
    float value_2 = value_0 - value_1;
    FloatTriple result = {component_0, value_1, value_2};
    return result;
}
#endif
