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

// File 0x002778, text +0x0025f8.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_002778(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 16);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 24);
    FloatTriple result = {component_0, value_1, value_0};
    return result;
}

// File 0x002990, text +0x002810.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_002990(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 44);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 48);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 40);
    FloatTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x002ec0, text +0x002d40.
extern "C" void field_ro_float_member_math_at_002ec0(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 8) = component_0;
}

// File 0x002ff4, text +0x002e74.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_002ff4(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t owner_3, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 48);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x003098, text +0x002f18.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003098(float component_0,
        float component_1, float component_2, float component_3)
{
    float value_0 = component_2 + component_3;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x0030a0, text +0x002f20.
extern "C" float field_ro_float_member_math_at_0030a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<36> frame, float component_0, float, float, float, float component_4)
{
    float value_0 = field<const volatile float>(&frame, 28);
    (void)value_0;
    float value_1 = component_0 + component_4;
    float value_2 = field<const volatile float>(&frame, 32);
    (void)value_2;
    return value_1;
}

// File 0x0030b0, text +0x002f30.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0030b0(float component_0,
        float component_1, float component_2, float, float, float component_5)
{
    float value_0 = component_5 - component_2;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x0030b8, text +0x002f38.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0030b8(float component_0,
        float component_1, float component_2, float, float component_4)
{
    float value_0 = component_4 - component_0;
    float value_1 = component_2 * component_2;
    float value_2 = value_1 + value_0 * value_0;
    FloatTriple result = {value_0, component_1, value_2};
    return result;
}

// File 0x003114, text +0x002f94.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003114(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<12> frame, float component_0, float component_1)
{
    float value_0 = component_1;
    float value_1 = field<const volatile float>(&frame, 8);
    FloatTriple result = {component_0, value_1, value_0};
    return result;
}

// File 0x003120, text +0x002fa0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003120(float component_0,
        float component_1, float component_2, float component_3, float, float component_5)
{
    float value_0 = component_1 - component_3;
    float value_1 = component_2 - component_5;
    FloatTriple result = {component_0, value_0, value_1};
    return result;
}

// File 0x0033ac, text +0x00322c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0033ac(uintptr_t owner_0, float component_0,
        float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    (void)value_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    FloatQuad result = {component_0, component_1, component_2, value_3};
    return result;
}

// File 0x003464, text +0x0032e4.
extern "C" float field_ro_float_member_math_at_003464(float component_0, float, float, float, float,
        float component_5)
{
    return component_5 + component_0;
}

// File 0x003518, text +0x003398.
extern "C" void field_ro_float_member_math_at_003518(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<12> frame, float, float, float, float, float, float component_5)
{
    field<volatile float>(&frame, 8) = component_5;
}

// File 0x003788, text +0x003608.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_003788(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<16> frame, float component_0, float component_1, float component_2, float, float,
        float component_5)
{
    float value_0 = component_5;
    float value_1 = field<const volatile float>(&frame, 12);
    (void)value_1;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x003794, text +0x003614.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_003794(float component_0, float component_1,
        float component_2, float component_3, float, float component_5)
{
    float value_0 = component_2 - component_3;
    float value_1 = component_0 - component_5;
    FloatQuad result = {component_0, component_1, value_1, value_0};
    return result;
}

// File 0x003800, text +0x003680.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003800(float component_0,
        float component_1, float, float component_3)
{
    float value_0 = -component_3;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x003808, text +0x003688.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003808(float component_0,
        float component_1, float, float component_3, float component_4)
{
    float value_0 = component_0 + component_4;
    float value_2 = component_3 * value_0;
    float value_3 = component_1 * value_0;
    FloatTriple result = {value_3, component_1, value_2};
    return result;
}

// File 0x003860, text +0x0036e0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003860(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t owner_3, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 52);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x0038d8, text +0x003758.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0038d8(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<28> frame, float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3 - component_2;
    float value_1 = component_1 - component_0;
    field<volatile float>(&frame, 24) = value_0;
    FloatTriple result = {value_1, component_1, value_0};
    return result;
}

// File 0x0038e8, text +0x003768.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0038e8(uintptr_t owner_0, uintptr_t,
        uintptr_t, uintptr_t, StackRecord<36> frame, float component_0, float, float component_2, float,
        float component_4)
{
    field<volatile float>(&frame, 32) = component_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 16);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 20);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 24);
    float value_4 = value_1 * component_2;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 28);
    (void)value_5;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    (void)value_6;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 36);
    (void)value_7;
    float value_8 = value_4 + value_2 * component_4;
    float value_9 = value_8 + value_3 * component_0;
    float value_10 = component_2;
    FloatPair result = {value_10, value_9};
    return result;
}

// File 0x00392c, text +0x0037ac.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_00392c(uintptr_t owner_0, uintptr_t,
        uintptr_t owner_2, float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 40);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 16);
    (void)value_1;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x003938, text +0x0037b8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_003938(float component_0, float component_1,
        float component_2, float component_3, float, float, float, float, float, float, float,
        float component_11)
{
    float value_0 = component_3 + component_11;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x003984, text +0x003804.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003984(float component_0, float component_1)
{
    float value_0 = component_1;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x003998, text +0x003818.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_003998(float component_0, float component_1,
        float component_2)
{
    float value_0 = component_0;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x003a44, text +0x0038c4.
extern "C" float field_ro_float_member_math_at_003a44(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
}

// File 0x003ab0, text +0x003930.
extern "C" float field_ro_float_member_math_at_003ab0(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_3), 52);
}

// File 0x003b40, text +0x0039c0.
extern "C" void field_ro_float_member_math_at_003b40(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<76> frame, float, float, float, float, float component_4)
{
    field<volatile float>(&frame, 72) = component_4;
}

// File 0x003d38, text +0x003bb8.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_003d38(float component_0, float component_1,
        float, float, float, float, float component_6)
{
    float value_1 = component_6 + component_1;
    FloatPair result = {component_0, value_1};
    return result;
}

// File 0x003dc8, text +0x003c48.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003dc8(float component_0,
        float component_1, float component_2, float, float, float, float, float, float, float, float,
        float component_11)
{
    float value_0 = component_2 + component_11;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x003e08, text +0x003c88.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003e08(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t owner_3, StackRecord<24> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 48);
    field<volatile float>(&frame, 20) = value_0;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x003e14, text +0x003c94.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003e14(float component_0,
        float component_1, float component_2, float, float, float, float, float, float component_8)
{
    float value_0 = component_8 + component_2;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x003e28, text +0x003ca8.
extern "C" float field_ro_float_member_math_at_003e28(float component_0, float, float, float, float, float,
        float component_6)
{
    return component_6 + component_0;
}

// File 0x003e34, text +0x003cb4.
extern "C" void field_ro_float_member_math_at_003e34(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<56> frame, float component_0)
{
    field<volatile float>(&frame, 52) = component_0;
}

// File 0x003e40, text +0x003cc0.
extern "C" void field_ro_float_member_math_at_003e40(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<108> frame, float component_0)
{
    field<volatile float>(&frame, 104) = component_0;
}

// File 0x003e58, text +0x003cd8.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003e58(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t owner_3, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 56);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x003e60, text +0x003ce0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003e60(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<32> frame, float component_0, float component_1, float component_2,
        float component_3)
{
    field<volatile float>(&frame, 28) = component_2;
    float value_1 = component_3 + component_2;
    FloatTriple result = {component_0, component_1, value_1};
    return result;
}

// File 0x004050, text +0x003ed0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_004050(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t owner_3, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 52);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x0040d4, text +0x003f54.
extern "C" void field_ro_float_member_math_at_0040d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<4> frame, float, float, float component_2)
{
    field<volatile float>(&frame, 0) = component_2;
}

// File 0x0041ac, text +0x00402c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0041ac(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t owner_3, float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 56);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0043e0, text +0x004260.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0043e0(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<36> frame, float component_0, float component_1, float component_2,
        float component_3, float, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 32);
    (void)value_0;
    float value_1 = component_5 - component_3;
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x004480, text +0x004300.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_004480(uintptr_t, uintptr_t owner_1,
        uintptr_t owner_2, uintptr_t owner_3, float, float, float component_2, float, float, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 4);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_2 = component_5;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_4 = value_1 - component_2;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    float value_6 = value_3 - component_5;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_8 = value_5 - value_2;
    FloatQuad result = {value_8, value_7, value_4, value_6};
    return result;
}

// File 0x0044d0, text +0x004350.
extern "C" float field_ro_float_member_math_at_0044d0(float component_0, float component_1, float, float, float,
        float component_5)
{
    return component_0 + component_5 * component_1;
}

// File 0x004c08, text +0x004a88.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_004c08(float component_0, float component_1,
        float component_2)
{
    float value_0 = component_2;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x004f88, text +0x004e08.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_004f88(float component_0, float component_1,
        float component_2)
{
    float value_0 = component_2;
    float value_1 = component_0;
    FloatQuad result = {component_0, component_1, value_1, value_0};
    return result;
}

// File 0x004f94, text +0x004e14.
extern "C" float field_ro_float_member_math_at_004f94(float, float, float, float component_3)
{
    return component_3;
}

// File 0x004fa0, text +0x004e20.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_004fa0(uintptr_t, uintptr_t owner_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 16);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 20);
    FloatTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x004fc4, text +0x004e44.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_004fc4(float component_0, float component_1,
        float component_2)
{
    float value_0 = component_1 + component_2;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x0050bc, text +0x004f3c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0050bc(float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = component_3 + component_4 * component_5;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0050f8, text +0x004f78.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0050f8(uintptr_t owner_0, float component_0,
        float component_1, float component_2)
{
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 164);
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x005140, text +0x004fc0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_005140(uintptr_t owner_0, float component_0,
        float component_1)
{
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 24);
    (void)value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    float value_4 = value_3 * component_0;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 36);
    float value_6 = value_4 + value_5 * component_1;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 40);
    FloatPair result = {value_6, value_7};
    return result;
}

// File 0x0051a8, text +0x005028.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0051a8(uintptr_t, uintptr_t,
        uintptr_t owner_2, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x0051c0, text +0x005040.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0051c0(uintptr_t, uintptr_t,
        uintptr_t owner_2, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x005220, text +0x0050a0.
extern "C" void field_ro_float_member_math_at_005220(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 4) = component_0;
}

// File 0x0055b4, text +0x005434.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0055b4(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 540);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 548);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 556);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 564);
    FloatQuad result = {component_0, value_2, value_3, value_0};
    return result;
}

// File 0x005600, text +0x005480.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_005600(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t owner_3, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 340);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x0066a8, text +0x006528.
extern "C" void field_ro_float_member_math_at_0066a8(uintptr_t, uintptr_t owner_1, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_1), 152) = component_0;
}

// File 0x006894, text +0x006714.
extern "C" float field_ro_float_member_math_at_006894(uintptr_t, uintptr_t owner_1)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_1), 812);
}

// File 0x006afc, text +0x00697c.
extern "C" float field_ro_float_member_math_at_006afc(uintptr_t, uintptr_t owner_1)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
}

// File 0x007084, text +0x006f04.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_007084(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t owner_3, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 12);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x007094, text +0x006f14.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_007094(uintptr_t, uintptr_t owner_1,
        uintptr_t owner_2)
{
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 12);
    FloatPair result = {value_2, value_1};
    return result;
}

// File 0x007124, text +0x006fa4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_007124(uintptr_t owner_0, uintptr_t owner_1,
        uintptr_t owner_2, float, float component_1, float component_2, float, float, float, float, float,
        float, float, float component_10)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    (void)value_2;
    float value_3 = value_0 - component_10;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    (void)value_6;
    FloatQuad result = {value_4, component_1, component_2, value_3};
    return result;
}

// File 0x007148, text +0x006fc8.
extern "C" float field_ro_float_member_math_at_007148(uintptr_t, uintptr_t owner_1, uintptr_t owner_2,
        float component_0, float, float, float, float, float, float, float, float component_8)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    (void)value_1;
    return component_0 - component_8;
}

// File 0x007174, text +0x006ff4.
extern "C" float field_ro_float_member_math_at_007174(float component_0, float, float, float component_3,
        float component_4, float component_5, float, float component_7)
{
    float value_0 = component_7 - component_0 * component_3;
    float value_1 = component_4 * component_4;
    float value_2 = value_1 + component_5 * component_5;
    return value_2 + value_0 * value_0;
}

// File 0x0071d4, text +0x007054.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0071d4(float component_0, float component_1,
        float component_2, float, float component_4)
{
    float value_0 = component_0 * component_4;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0071e4, text +0x007064.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0071e4(float component_0, float component_1,
        float component_2, float component_3, float, float, float component_6)
{
    float value_0 = component_3 - component_6 * component_1;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x007300, text +0x007180.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_007300(uintptr_t owner_0, float,
        float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 20);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 40);
    FloatQuad result = {value_0, component_1, value_1, value_2};
    return result;
}

// File 0x007334, text +0x0071b4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_007334(uintptr_t, uintptr_t owner_1,
        uintptr_t owner_2, float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    (void)value_1;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x007374, text +0x0071f4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_007374(float component_0)
{
    float value_0 = component_0;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x0073d8, text +0x007258.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0073d8(uintptr_t owner_0, float component_0,
        float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x007424, text +0x0072a4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_007424(uintptr_t owner_0, float component_0,
        float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 24);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0076d4, text +0x007554.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0076d4(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<140> frame, float component_0, float component_1)
{
    float value_3 = field<const volatile float>(&frame, 136);
    FloatTriple result = {component_0, component_1, value_3};
    return result;
}

// File 0x0080f0, text +0x007f70.
extern "C" float field_ro_float_member_math_at_0080f0(float, float, float, float component_3, float, float,
        float, float, float component_8)
{
    return component_8 * component_3;
}

// File 0x008410, text +0x008290.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_008410(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    FloatTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x00852c, text +0x0083ac.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_00852c(uintptr_t owner_0, float component_0,
        float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    FloatQuad result = {component_0, component_1, value_2, value_1};
    return result;
}

// File 0x00856c, text +0x0083ec.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_00856c(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x00861c, text +0x00849c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_00861c(uintptr_t, uintptr_t owner_1,
        float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    FloatQuad result = {component_0, component_1, component_2, value_2};
    return result;
}

// File 0x008788, text +0x008608.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_008788(float component_0, float, float,
        float, float, float, float component_6, float, float, float, float, float component_11)
{
    float value_0 = component_11 + component_6;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x008798, text +0x008618.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_008798(float component_0, float component_1,
        float component_2, float, float component_4, float, float component_6)
{
    float value_0 = component_6 + component_4;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x008974, text +0x0087f4.
extern "C" void field_ro_float_member_math_at_008974(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 36) = component_0;
}

// File 0x0089d0, text +0x008850.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0089d0(float component_0, float component_1)
{
    float value_0 = component_0;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x008a08, text +0x008888.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_008a08(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x009504, text +0x009384.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_009504(uintptr_t owner_0, float component_0,
        float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    FloatQuad result = {component_0, component_1, component_2, value_2};
    return result;
}

// File 0x009520, text +0x0093a0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_009520(float component_0,
        float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0 = component_1 - component_5;
    float value_1 = component_2 - component_4;
    FloatTriple result = {component_0, value_0, value_1};
    return result;
}

// File 0x00952c, text +0x0093ac.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_00952c(float component_0, float component_1)
{
    float value_0 = component_1 * component_1;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x009d24, text +0x009ba4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_009d24(uintptr_t, uintptr_t owner_1,
        float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x009e68, text +0x009ce8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_009e68(float component_0, float component_1,
        float component_2, float component_3, float, float, float, float component_7)
{
    float value_0 = component_3 - component_7;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x009fe0, text +0x009e60.
extern "C" float field_ro_float_member_math_at_009fe0(float component_0, float, float, float, float,
        float component_5)
{
    return component_0 + component_5;
}

// File 0x00a660, text +0x00a4e0.
extern "C" float field_ro_float_member_math_at_00a660(uintptr_t, uintptr_t owner_1)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
}

// File 0x00c9a4, text +0x00c824.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_00c9a4(float component_0, float component_1)
{
    float value_0 = component_0 + component_1;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x00c9c0, text +0x00c840.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_00c9c0(float component_0, float component_1,
        float component_2)
{
    float value_0 = component_2 * component_2;
    float value_1 = value_0 + component_1 * component_1;
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x00ca48, text +0x00c8c8.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_00ca48(float component_0, float, float,
        float, float component_4)
{
    float value_0 = component_4;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x00d0c8, text +0x00cf48.
extern "C" float field_ro_float_member_math_at_00d0c8(uintptr_t, uintptr_t owner_1)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
}

// File 0x00d450, text +0x00d2d0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_00d450(uintptr_t, uintptr_t owner_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 16);
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x00e4ec, text +0x00e36c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_00e4ec(uintptr_t, uintptr_t owner_1,
        float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x00f0f4, text +0x00ef74.
extern "C" float field_ro_float_member_math_at_00f0f4(float component_0, float component_1)
{
    return component_0 + component_1;
}

// File 0x00f110, text +0x00ef90.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_00f110(float component_0, float component_1,
        float component_2)
{
    float value_0 = component_2 * component_2;
    float value_1 = value_0 + component_0 * component_0;
    float value_2 = value_1 + component_1 * component_1;
    FloatQuad result = {component_0, component_1, component_2, value_2};
    return result;
}

// File 0x00f8a8, text +0x00f728.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_00f8a8(float component_0)
{
    float value_0 = component_0;
    float value_1 = component_0;
    FloatTriple result = {component_0, value_1, value_0};
    return result;
}

// File 0x010cf4, text +0x010b74.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_010cf4(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<8> frame, float component_0, float component_1, float component_2,
        float component_3, float, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 4);
    float value_1 = component_0 - component_5;
    float value_3 = component_3 - value_0;
    FloatQuad result = {value_1, component_1, component_2, value_3};
    return result;
}

// File 0x010d14, text +0x010b94.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_010d14(float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = sqrtf(component_4);
    float value_1 = component_2 / value_0;
    float value_2 = component_5 * value_1;
    float value_3 = component_3 * value_1;
    float value_4 = component_0 * value_1;
    float value_5 = component_2 * value_2;
    float value_6 = component_2 * value_3;
    float value_7 = value_5 + component_1 * value_3;
    float value_8 = value_6 - value_2 * component_1;
    float value_9 = value_7 + component_1 * value_4;
    FloatTriple result = {value_9, component_1, value_8};
    return result;
}

// File 0x010d58, text +0x010bd8.
extern "C" float field_ro_float_member_math_at_010d58(float component_0, float component_1)
{
    return component_0 * component_1;
}

// File 0x010d6c, text +0x010bec.
extern "C" float field_ro_float_member_math_at_010d6c(float component_0, float, float component_2)
{
    return component_0 * component_2;
}

// File 0x012208, text +0x012088.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_012208(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<64> frame, float component_0, float component_1, float component_2)
{
    float value_0 = component_1 * component_2;
    field<volatile float>(&frame, 20) = value_0;
    float value_2 = field<const volatile float>(&frame, 48);
    float value_3 = field<const volatile float>(&frame, 60);
    FloatTriple result = {component_0, value_2, value_3};
    return result;
}

// File 0x012220, text +0x0120a0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_012220(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<60> frame, float component_0, float component_1)
{
    field<volatile float>(&frame, 8) = component_1;
    float value_1 = field<const volatile float>(&frame, 56);
    float value_2 = field<const volatile float>(&frame, 32);
    float value_3 = value_1 - value_2;
    float value_4 = value_3 * component_0;
    FloatTriple result = {component_0, value_4, value_2};
    return result;
}

// File 0x012274, text +0x0120f4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_012274(float component_0, float component_1,
        float component_2)
{
    float value_0 = component_1;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0122d0, text +0x012150.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0122d0(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<44> frame, float component_0)
{
    float value_0 = field<const volatile float>(&frame, 40);
    float value_1 = field<const volatile float>(&frame, 28);
    float value_2 = value_0 + value_1;
    FloatTriple result = {component_0, value_2, value_1};
    return result;
}

// File 0x0122e4, text +0x012164.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0122e4(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<60> frame, float component_0)
{
    float value_0 = field<const volatile float>(&frame, 32);
    float value_1 = field<const volatile float>(&frame, 56);
    float value_2 = value_0 + value_1;
    FloatTriple result = {component_0, value_2, value_1};
    return result;
}

// File 0x012344, text +0x0121c4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_012344(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<64> frame, float component_0)
{
    float value_0 = field<const volatile float>(&frame, 60);
    float value_1 = field<const volatile float>(&frame, 48);
    float value_2 = value_0 + value_1;
    FloatTriple result = {component_0, value_2, value_1};
    return result;
}

// File 0x0128f4, text +0x012774.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0128f4(uintptr_t, uintptr_t owner_1,
        float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 28);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x012e70, text +0x012cf0.
extern "C" float field_ro_float_member_math_at_012e70(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
}

// File 0x012f48, text +0x012dc8.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_012f48(float component_0,
        float component_1, float component_2, float, float component_4, float, float, float component_7, float,
        float component_9, float component_10)
{
    float value_0 = component_2 + component_4 * component_9;
    float value_1 = component_1 + component_7 * component_10;
    FloatTriple result = {component_0, value_1, value_0};
    return result;
}

// File 0x012f54, text +0x012dd4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_012f54(float component_0, float component_1,
        float, float, float, float, float, float, float component_8, float component_9)
{
    float value_0 = component_1 + component_8 * component_9;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x012fbc, text +0x012e3c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_012fbc(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<136> frame, float, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 124);
    field<volatile float>(&frame, 112) = value_0;
    float value_2 = field<const volatile float>(&frame, 128);
    field<volatile float>(&frame, 116) = value_2;
    float value_4 = field<const volatile float>(&frame, 132);
    field<volatile float>(&frame, 120) = value_4;
    FloatTriple result = {value_0, component_1, value_4};
    return result;
}

// File 0x012fd8, text +0x012e58.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_012fd8(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<16> frame, float component_0, float, float component_2, float component_3, float,
        float component_5)
{
    float value_0 = field<const volatile float>(&frame, 8);
    float value_1 = field<const volatile float>(&frame, 12);
    float value_2 = component_0 * component_3;
    float value_3 = value_2 + component_5 * value_0;
    float value_4 = value_3 + component_2 * value_1;
    float value_5 = component_3 * component_2;
    float value_6 = value_5 - component_0 * value_1;
    float value_7 = value_6;
    FloatTriple result = {value_7, value_4, value_6};
    return result;
}

// File 0x013154, text +0x012fd4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_013154(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    FloatTriple result = {value_1, value_0, value_2};
    return result;
}

// File 0x0144e8, text +0x014368.
extern "C" float field_ro_float_member_math_at_0144e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<28> frame)
{
    float value_0 = field<const volatile float>(&frame, 24);
    float value_1 = field<const volatile float>(&frame, 8);
    (void)value_1;
    return value_0;
}

// File 0x014500, text +0x014380.
extern "C" float field_ro_float_member_math_at_014500(float component_0, float, float, float, float,
        float component_5)
{
    return component_0 - component_5;
}

// File 0x014550, text +0x0143d0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_014550(uintptr_t, uintptr_t owner_1,
        float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x018998, text +0x018818.
extern "C" float field_ro_float_member_math_at_018998(uintptr_t, uintptr_t, uintptr_t owner_2)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_2), 28);
}

// File 0x0189fc, text +0x01887c.
extern "C" float field_ro_float_member_math_at_0189fc(uintptr_t, uintptr_t, uintptr_t owner_2)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_2), 72);
}

// File 0x01983c, text +0x0196bc.
extern "C" float field_ro_float_member_math_at_01983c(uintptr_t, uintptr_t, uintptr_t owner_2)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_2), 52);
}

// File 0x019de4, text +0x019c64.
extern "C" float field_ro_float_member_math_at_019de4(float, float, float, float, float, float component_5)
{
    return component_5 * component_5;
}

// File 0x019df4, text +0x019c74.
extern "C" float field_ro_float_member_math_at_019df4(float component_0, float, float, float, float, float,
        float, float, float, float, float component_10)
{
    return component_0 + component_10 * component_10;
}

// File 0x019e0c, text +0x019c8c.
extern "C" void field_ro_float_member_math_at_019e0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<144> frame, float, float, float, float, float, float component_5)
{
    field<volatile float>(&frame, 140) = component_5;
}

// File 0x019e34, text +0x019cb4.
extern "C" void field_ro_float_member_math_at_019e34(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<148> frame, float, float, float, float, float, float, float, float, float,
        float component_9)
{
    field<volatile float>(&frame, 144) = component_9;
}

// File 0x019e90, text +0x019d10.
extern "C" float field_ro_float_member_math_at_019e90(float, float, float component_2)
{
    return component_2;
}

// File 0x019ea8, text +0x019d28.
extern "C" float field_ro_float_member_math_at_019ea8(float, float, float, float, float, float, float, float,
        float component_8)
{
    return component_8;
}

// File 0x01a018, text +0x019e98.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_01a018(float component_0)
{
    float value_0 = sqrtf(component_0);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x01a02c, text +0x019eac.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_01a02c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<124> frame, float component_0)
{
    float value_0 = field<const volatile float>(&frame, 96);
    (void)value_0;
    float value_2 = field<const volatile float>(&frame, 120);
    (void)value_2;
    float value_4 = field<const volatile float>(&frame, 104);
    float value_6 = field<const volatile float>(&frame, 92);
    float value_7 = value_6 - value_4;
    FloatTriple result = {component_0, value_7, value_4};
    return result;
}

// File 0x01a0b4, text +0x019f34.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_01a0b4(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<124> frame, float component_0, float component_1, float component_2)
{
    float value_0 = component_1 + component_2;
    float value_1 = field<const volatile float>(&frame, 120);
    FloatTriple result = {component_0, value_0, value_1};
    return result;
}

// File 0x01a100, text +0x019f80.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_01a100(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<96> frame, float component_0, float component_1, float component_2)
{
    float value_0 = component_1 + component_2;
    float value_1 = field<const volatile float>(&frame, 92);
    FloatTriple result = {component_0, value_0, value_1};
    return result;
}

// File 0x01a14c, text +0x019fcc.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_01a14c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<116> frame, float component_0, float component_1, float component_2)
{
    float value_0 = component_1 + component_2;
    float value_1 = field<const volatile float>(&frame, 112);
    FloatTriple result = {component_0, value_0, value_1};
    return result;
}

// File 0x01a2b4, text +0x01a134.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_01a2b4(float component_0, float component_1,
        float component_2, float component_3, float component_4)
{
    float value_0 = component_3 * component_4;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x01a2cc, text +0x01a14c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_01a2cc(float component_0, float,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float, float component_9)
{
    float value_0 = component_7 * component_4;
    float value_1 = component_3 + component_6 * component_5;
    float value_2 = value_0 + component_9 * component_5;
    FloatQuad result = {component_0, value_2, component_2, value_1};
    return result;
}

// File 0x01a2e0, text +0x01a160.
extern "C" void field_ro_float_member_math_at_01a2e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<260> frame, float, float, float, float component_3)
{
    field<volatile float>(&frame, 256) = component_3;
}

// File 0x01a894, text +0x01a714.
extern "C" float field_ro_float_member_math_at_01a894(uintptr_t, uintptr_t, uintptr_t owner_2)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
}

// File 0x01ab6c, text +0x01a9ec.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_01ab6c(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 64);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x01ab90, text +0x01aa10.
extern "C" float field_ro_float_member_math_at_01ab90(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 60);
}

// File 0x01abb4, text +0x01aa34.
extern "C" float field_ro_float_member_math_at_01abb4(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 68);
}

// File 0x01af78, text +0x01adf8.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_01af78(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 20);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x01af98, text +0x01ae18.
extern "C" float field_ro_float_member_math_at_01af98(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 24);
}

// File 0x01afc0, text +0x01ae40.
extern "C" float field_ro_float_member_math_at_01afc0(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 16);
}

// File 0x01b5d4, text +0x01b454.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_01b5d4(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<472> frame, float, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(&frame, 452);
    float value_1 = field<const volatile float>(&frame, 440);
    float value_2 = field<const volatile float>(&frame, 468);
    (void)value_2;
    float value_3 = field<const volatile float>(&frame, 456);
    (void)value_3;
    FloatQuad result = {value_0, component_1, component_2, value_1};
    return result;
}

// File 0x01b5e8, text +0x01b468.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_01b5e8(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<504> frame, float component_0, float, float component_2, float component_3,
        float, float, float component_6, float component_7)
{
    float value_0 = field<const volatile float>(&frame, 472);
    float value_1 = field<const volatile float>(&frame, 500);
    float value_2 = field<const volatile float>(&frame, 488);
    float value_3 = component_0 - component_3;
    float value_4 = component_6 - component_7;
    float value_5 = component_2 - value_0;
    float value_6 = value_1 - value_2;
    FloatQuad result = {value_4, value_6, value_5, value_3};
    return result;
}

// File 0x01b654, text +0x01b4d4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_01b654(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<504> frame, float, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 440);
    (void)value_0;
    float value_1 = field<const volatile float>(&frame, 468);
    float value_2 = field<const volatile float>(&frame, 456);
    float value_3 = field<const volatile float>(&frame, 484);
    (void)value_3;
    float value_4 = field<const volatile float>(&frame, 472);
    float value_5 = field<const volatile float>(&frame, 500);
    (void)value_5;
    FloatQuad result = {value_1, component_1, value_4, value_2};
    return result;
}

// File 0x01b670, text +0x01b4f0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_01b670(float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7)
{
    float value_0 = component_1 + component_5;
    float value_1 = component_0 + component_3;
    float value_2 = component_6 + component_2;
    float value_3 = component_7 + component_4;
    FloatQuad result = {value_3, value_0, value_2, value_1};
    return result;
}

// File 0x01b6cc, text +0x01b54c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_01b6cc(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<504> frame, float component_0)
{
    float value_0 = field<const volatile float>(&frame, 484);
    float value_1 = field<const volatile float>(&frame, 476);
    float value_2 = field<const volatile float>(&frame, 500);
    (void)value_2;
    FloatTriple result = {component_0, value_0, value_1};
    return result;
}

// File 0x01b6e4, text +0x01b564.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_01b6e4(float component_0,
        float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0 = component_1 + component_2;
    float value_1 = component_5 + component_4;
    FloatTriple result = {component_0, value_1, value_0};
    return result;
}

// File 0x01b7d0, text +0x01b650.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_01b7d0(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<456> frame, float component_0)
{
    float value_0 = field<const volatile float>(&frame, 452);
    float value_1 = field<const volatile float>(&frame, 448);
    (void)value_1;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x01b7e8, text +0x01b668.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_01b7e8(float component_0, float component_1,
        float, float, float, float, float component_6)
{
    float value_0 = component_1 - component_6;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x01b7fc, text +0x01b67c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_01b7fc(float component_0,
        float component_1, float component_2, float, float, float, float, float component_7)
{
    float value_0 = component_2 - component_7;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x01b854, text +0x01b6d4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_01b854(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<484> frame, float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(&frame, 480);
    (void)value_0;
    float value_1 = component_3 + component_0;
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x01bfe0, text +0x01be60.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_01bfe0(uintptr_t, uintptr_t,
        uintptr_t owner_2, float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x01c00c, text +0x01be8c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_01c00c(uintptr_t, uintptr_t owner_1,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x01cf98, text +0x01ce18.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_01cf98(uintptr_t owner_0,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 220);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x01cfb0, text +0x01ce30.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_01cfb0(uintptr_t owner_0,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 224);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x01d058, text +0x01ced8.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_01d058(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 224);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x01d0d0, text +0x01cf50.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_01d0d0(float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = component_3 * component_3;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x01d934, text +0x01d7b4.
extern "C" float field_ro_float_member_math_at_01d934(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
}

// File 0x01ed48, text +0x01ebc8.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_01ed48(uintptr_t owner_0,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 48);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x020d20, text +0x020ba0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_020d20(uintptr_t, uintptr_t owner_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    FloatTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x020d34, text +0x020bb4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_020d34(float component_0, float,
        float component_2, float component_3, float component_4)
{
    float value_0 = component_0 - component_3;
    float value_2 = component_2 - component_4;
    float value_3 = value_0 * value_0;
    FloatPair result = {value_2, value_3};
    return result;
}

// File 0x020ebc, text +0x020d3c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_020ebc(uintptr_t, uintptr_t owner_1,
        float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x023194, text +0x023014.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_023194(float, float component_1,
        float component_2, float component_3, float, float component_5)
{
    float value_0 = component_5 / component_3;
    float value_1 = component_2 * value_0;
    float value_3 = component_1 * value_0;
    float value_4 = component_2 * value_1;
    FloatQuad result = {value_3, component_1, component_2, value_4};
    return result;
}

// File 0x0231d8, text +0x023058.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0231d8(float component_0, float component_1,
        float component_2, float, float, float, float component_6)
{
    float value_3 = component_0 - component_6;
    FloatQuad result = {component_0, component_1, component_2, value_3};
    return result;
}

// File 0x0236a4, text +0x023524.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0236a4(uintptr_t owner_0,
        uintptr_t owner_1, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 48);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 52);
    FloatTriple result = {component_0, value_3, value_2};
    return result;
}

// File 0x0236b8, text +0x023538.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0236b8(float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = component_3 - component_2;
    float value_1 = component_5 - component_1;
    float value_2 = component_4 - component_0;
    FloatQuad result = {component_0, value_2, value_1, value_0};
    return result;
}

// File 0x024dd8, text +0x024c58.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_024dd8(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 48);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 52);
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x024de4, text +0x024c64.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_024de4(uintptr_t owner_0,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 56);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x024e0c, text +0x024c8c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_024e0c(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 48);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 52);
    FloatTriple result = {component_0, value_1, value_0};
    return result;
}

// File 0x024e18, text +0x024c98.
extern "C" float field_ro_float_member_math_at_024e18(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 56);
}

// File 0x024e74, text +0x024cf4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_024e74(float component_0, float component_1,
        float component_2)
{
    float value_0 = component_2 * component_1;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x02a448, text +0x02a2c8.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_02a448(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    (void)value_1;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x02a520, text +0x02a3a0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_02a520(float component_0, float component_1)
{
    float value_0 = fabsf(component_1);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x02a580, text +0x02a400.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_02a580(float component_0, float component_1,
        float component_2, float, float, float, float, float, float, float component_9)
{
    float value_0 = component_9 * component_0;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x02a588, text +0x02a408.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_02a588(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<24> frame, float component_0, float component_1)
{
    float value_0 = component_1 * component_0;
    field<volatile float>(&frame, 20) = value_0;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x02a5a0, text +0x02a420.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_02a5a0(float component_0,
        float component_1, float, float, float, float, float component_6)
{
    float value_0 = component_6 * component_0;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x02a5a8, text +0x02a428.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_02a5a8(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<40> frame, float component_0, float component_1)
{
    float value_0 = component_1 * component_0;
    field<volatile float>(&frame, 36) = value_0;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x02a8bc, text +0x02a73c.
extern "C" float field_ro_float_member_math_at_02a8bc(float, float component_1)
{
    return component_1;
}

// File 0x02a9d0, text +0x02a850.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_02a9d0(uintptr_t, uintptr_t,
        uintptr_t owner_2, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 988);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 992);
    FloatQuad result = {component_0, component_1, value_1, value_0};
    return result;
}

// File 0x02ae00, text +0x02ac80.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_02ae00(float component_0,
        float component_1, float component_2)
{
    float value_0 = component_2 * component_2;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x02c140, text +0x02bfc0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_02c140(uintptr_t owner_0, float component_0,
        float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    FloatQuad result = {component_0, component_1, value_1, value_0};
    return result;
}

// File 0x02c5ac, text +0x02c42c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_02c5ac(float component_0, float component_1)
{
    float value_1 = component_0 + component_1;
    FloatPair result = {component_0, value_1};
    return result;
}

// File 0x02c714, text +0x02c594.
extern "C" float field_ro_float_member_math_at_02c714(float component_0, float, float, float, float component_4,
        float component_5)
{
    float value_0 = component_5 + component_4 * component_4;
    float value_1 = value_0 + component_0 * component_0;
    return sqrtf(value_1);
}

// File 0x02c838, text +0x02c6b8.
extern "C" float field_ro_float_member_math_at_02c838(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<92> frame, float, float, float, float, float, float component_5, float component_6,
        float component_7)
{
    field<volatile float>(&frame, 84) = component_7;
    float value_1 = component_7 * component_6;
    field<volatile float>(&frame, 88) = component_5;
    return value_1;
}

// File 0x02c848, text +0x02c6c8.
extern "C" void field_ro_float_member_math_at_02c848(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<136> frame, float, float, float, float, float, float component_5, float, float component_7)
{
    field<volatile float>(&frame, 128) = component_7;
    field<volatile float>(&frame, 132) = component_5;
}

// File 0x02c918, text +0x02c798.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_02c918(float component_0, float component_1,
        float component_2, float, float component_4)
{
    float value_0 = component_4 * component_4;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x02c938, text +0x02c7b8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_02c938(float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = component_3 + component_1 * component_1;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x02f728, text +0x02f5a8.
extern "C" float field_ro_float_member_math_at_02f728(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 44);
}

// File 0x02fe34, text +0x02fcb4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_02fe34(float component_0)
{
    float value_0 = component_0 * component_0;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x033b8c, text +0x033a0c.
extern "C" void field_ro_float_member_math_at_033b8c(uintptr_t owner_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 20) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 24) = component_1;
}

// File 0x033e88, text +0x033d08.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_033e88(float component_0,
        float component_1, float component_2)
{
    float value_0 = component_2 - component_1;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x033eb0, text +0x033d30.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_033eb0(uintptr_t, uintptr_t,
        uintptr_t owner_2, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x033fb0, text +0x033e30.
extern "C" float field_ro_float_member_math_at_033fb0(float component_0, float, float, float, float, float,
        float component_6)
{
    return component_0 + component_6 * component_6;
}

// File 0x0342f8, text +0x034178.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0342f8(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<104> frame, float component_0, float, float component_2, float component_3,
        float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 84);
    float value_1 = value_0 + component_5 * component_3;
    float value_2 = field<const volatile float>(&frame, 76);
    float value_3 = value_2 * component_4;
    float value_4 = value_3 + component_6 * component_0;
    float value_5 = field<const volatile float>(&frame, 88);
    (void)value_5;
    float value_6 = value_1 + value_4;
    float value_7 = field<const volatile float>(&frame, 100);
    (void)value_7;
    float value_9 = field<const volatile float>(&frame, 92);
    FloatQuad result = {component_0, value_6, component_2, value_9};
    return result;
}

// File 0x034330, text +0x0341b0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_034330(float component_0, float component_1,
        float component_2, float component_3, float component_4)
{
    float value_0 = component_3 + component_4 * component_0;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x034608, text +0x034488.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_034608(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x034d8c, text +0x034c0c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_034d8c(uintptr_t, uintptr_t,
        uintptr_t owner_2, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x034dc0, text +0x034c40.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_034dc0(uintptr_t, uintptr_t owner_1,
        float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 20);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x034ed0, text +0x034d50.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_034ed0(uintptr_t, uintptr_t owner_1,
        uintptr_t owner_2)
{
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 24);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 24);
    FloatPair result = {value_2, value_1};
    return result;
}

// File 0x036c78, text +0x036af8.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_036c78(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<40> frame, float component_0, float component_1)
{
    float value_1 = field<const volatile float>(&frame, 36);
    FloatTriple result = {component_0, component_1, value_1};
    return result;
}

// File 0x036c8c, text +0x036b0c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_036c8c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<36> frame, float component_0)
{
    float value_0 = field<const volatile float>(&frame, 8);
    (void)value_0;
    float value_2 = field<const volatile float>(&frame, 32);
    (void)value_2;
    float value_4 = field<const volatile float>(&frame, 16);
    float value_6 = field<const volatile float>(&frame, 4);
    float value_7 = value_6 - value_4;
    FloatTriple result = {component_0, value_7, value_4};
    return result;
}

// File 0x036d10, text +0x036b90.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_036d10(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<36> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 4);
    float value_1 = component_1 + value_0;
    float value_2 = field<const volatile float>(&frame, 32);
    FloatTriple result = {component_0, value_1, value_2};
    return result;
}

// File 0x036d5c, text +0x036bdc.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_036d5c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<28> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 24);
    float value_1 = component_1 + value_0;
    float value_2 = field<const volatile float>(&frame, 4);
    FloatTriple result = {component_0, value_1, value_2};
    return result;
}

// File 0x036da8, text +0x036c28.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_036da8(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<36> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 32);
    float value_1 = component_1 + value_0;
    float value_2 = field<const volatile float>(&frame, 24);
    FloatTriple result = {component_0, value_1, value_2};
    return result;
}

// File 0x036ed0, text +0x036d50.
extern "C" float field_ro_float_member_math_at_036ed0(uintptr_t, uintptr_t owner_1)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_1), 28);
}

// File 0x036ed8, text +0x036d58.
extern "C" float field_ro_float_member_math_at_036ed8(uintptr_t, uintptr_t owner_1)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_1), 32);
}

// File 0x036ee0, text +0x036d60.
extern "C" float field_ro_float_member_math_at_036ee0(uintptr_t, uintptr_t owner_1)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_1), 36);
}

// File 0x037474, text +0x0372f4.
extern "C" void field_ro_float_member_math_at_037474(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<12> frame, float, float component_1)
{
    field<volatile float>(&frame, 8) = component_1;
}

// File 0x0375b4, text +0x037434.
extern "C" float field_ro_float_member_math_at_0375b4(uintptr_t, uintptr_t owner_1)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_1), 44);
}

// File 0x0375bc, text +0x03743c.
extern "C" float field_ro_float_member_math_at_0375bc(uintptr_t, uintptr_t owner_1)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_1), 48);
}

// File 0x0375c4, text +0x037444.
extern "C" float field_ro_float_member_math_at_0375c4(uintptr_t, uintptr_t owner_1)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_1), 52);
}

// File 0x037f18, text +0x037d98.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_037f18(uintptr_t owner_0, uintptr_t owner_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 944);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 948);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 952);
    (void)value_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 48);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 52);
    (void)value_4;
    FloatTriple result = {value_3, value_1, value_0};
    return result;
}

// File 0x037f30, text +0x037db0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_037f30(float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = component_2 - component_0;
    float value_1 = component_1 - component_5;
    float value_2 = component_4 - component_3;
    FloatTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x038c08, text +0x038a88.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_038c08(uintptr_t, uintptr_t owner_1,
        uintptr_t owner_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 24);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 24);
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x039034, text +0x038eb4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_039034(uintptr_t owner_0,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    (void)value_1;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x039c3c, text +0x039abc.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_039c3c(float component_0,
        float component_1, float component_2, float component_3)
{
    float value_0 = component_2 * component_3;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x03a274, text +0x03a0f4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_03a274(uintptr_t, uintptr_t owner_1,
        uintptr_t owner_2, float, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 12);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    FloatTriple result = {value_0, component_1, value_1};
    return result;
}

// File 0x03a6c4, text +0x03a544.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_03a6c4(uintptr_t, uintptr_t owner_1,
        float component_0, float component_1, float, float, float component_4)
{
    float value_0 = component_4;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    (void)value_1;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x03a6d0, text +0x03a550.
extern "C" float field_ro_float_member_math_at_03a6d0(float component_0, float, float, float, float, float,
        float, float, float, float, float component_10)
{
    return component_0 * component_10;
}

// File 0x03a6f8, text +0x03a578.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_03a6f8(float component_0, float component_1,
        float, float, float, float, float component_6, float, float component_8, float component_9)
{
    float value_0 = component_1 + component_9 * component_6;
    float value_1 = component_0 + component_8 * component_6;
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x03aff4, text +0x03ae74.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_03aff4(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x03c104, text +0x03bf84.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_03c104(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<88> frame, float component_0, float component_1, float, float component_3, float,
        float component_5)
{
    float value_0 = component_1 + component_5 * component_3;
    float value_1 = field<const volatile float>(&frame, 84);
    (void)value_1;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x03c124, text +0x03bfa4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_03c124(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<112> frame, float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(&frame, 108);
    (void)value_0;
    float value_2 = field<const volatile float>(&frame, 100);
    float value_3 = field<const volatile float>(&frame, 20);
    (void)value_3;
    FloatQuad result = {component_0, component_1, component_2, value_2};
    return result;
}

// File 0x03cda0, text +0x03cc20.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_03cda0(float component_0, float component_1,
        float, float component_3)
{
    float value_0 = component_1 * component_3;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x03ceac, text +0x03cd2c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_03ceac(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    (void)value_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    FloatTriple result = {component_0, value_3, value_1};
    return result;
}

// File 0x03ceec, text +0x03cd6c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_03ceec(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    FloatTriple result = {component_0, value_2, value_0};
    return result;
}

// File 0x03cf30, text +0x03cdb0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_03cf30(uintptr_t owner_0, float component_0,
        float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x03e580, text +0x03e400.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_03e580(float component_0)
{
    float value_0 = component_0;
    float value_1 = component_0;
    FloatTriple result = {component_0, value_0, value_1};
    return result;
}

// File 0x03e594, text +0x03e414.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_03e594(uintptr_t, uintptr_t owner_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 28);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 44);
    FloatTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x03e7e0, text +0x03e660.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_03e7e0(uintptr_t, uintptr_t owner_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 28);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 44);
    (void)value_2;
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x03eb7c, text +0x03e9fc.
extern "C" void field_ro_float_member_math_at_03eb7c(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 44) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 36) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 40) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 44) = component_0;
}

// File 0x04065c, text +0x0404dc.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_04065c(uintptr_t owner_0, float component_0,
        float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x044a14, text +0x044894.
extern "C" float field_ro_float_member_math_at_044a14(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
}

// File 0x044e1c, text +0x044c9c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_044e1c(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 28);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 44);
    FloatTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x045110, text +0x044f90.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_045110(uintptr_t owner_0, float component_0,
        float, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    FloatQuad result = {component_0, value_0, component_2, value_1};
    return result;
}

// File 0x045130, text +0x044fb0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_045130(float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = component_1 + component_3 * component_2;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x048200, text +0x048080.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_048200(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<64> frame, float component_0, float, float, float, float component_4)
{
    float value_0 = sqrtf(component_0);
    float value_2 = field<const volatile float>(&frame, 48);
    float value_3 = component_4 / value_0;
    float value_4 = field<const volatile float>(&frame, 60);
    FloatTriple result = {value_3, value_2, value_4};
    return result;
}

// File 0x048218, text +0x048098.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_048218(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<60> frame, float component_0)
{
    float value_0 = field<const volatile float>(&frame, 32);
    (void)value_0;
    float value_2 = field<const volatile float>(&frame, 56);
    (void)value_2;
    float value_4 = field<const volatile float>(&frame, 40);
    float value_6 = field<const volatile float>(&frame, 28);
    float value_7 = value_6 - value_4;
    FloatTriple result = {component_0, value_7, value_4};
    return result;
}

// File 0x048300, text +0x048180.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_048300(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<52> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 48);
    float value_1 = component_1 + value_0;
    float value_2 = field<const volatile float>(&frame, 28);
    FloatTriple result = {component_0, value_1, value_2};
    return result;
}

// File 0x04834c, text +0x0481cc.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_04834c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<60> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 56);
    float value_1 = component_1 + value_0;
    float value_2 = field<const volatile float>(&frame, 48);
    FloatTriple result = {component_0, value_1, value_2};
    return result;
}

// File 0x04cc0c, text +0x04ca8c.
extern "C" float field_ro_float_member_math_at_04cc0c(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 48);
}

// File 0x04cc3c, text +0x04cabc.
extern "C" float field_ro_float_member_math_at_04cc3c(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 64);
}

// File 0x04cf70, text +0x04cdf0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_04cf70(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<52> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 48);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x04cf7c, text +0x04cdfc.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_04cf7c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<136> frame, float component_0, float component_1, float component_2)
{
    float value_0 = component_2 * component_2;
    float value_1 = field<const volatile float>(&frame, 100);
    (void)value_1;
    float value_2 = field<const volatile float>(&frame, 116);
    (void)value_2;
    float value_3 = field<const volatile float>(&frame, 132);
    (void)value_3;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x04da44, text +0x04d8c4.
extern "C" float field_ro_float_member_math_at_04da44(float, float, float component_2)
{
    return component_2 * component_2;
}

// File 0x04dab4, text +0x04d934.
extern "C" float field_ro_float_member_math_at_04dab4(float, float component_1)
{
    return component_1 * component_1;
}

// File 0x04dc6c, text +0x04daec.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_04dc6c(float component_0,
        float component_1, float component_2)
{
    float value_0 = -component_2;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x04dcd8, text +0x04db58.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_04dcd8(uintptr_t owner_0,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x04f190, text +0x04f010.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_04f190(float component_0, float, float,
        float component_3)
{
    float value_0 = component_3 * component_3;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x04f4d8, text +0x04f358.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_04f4d8(float component_0, float component_1)
{
    float value_0 = component_1 * component_1;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x04f548, text +0x04f3c8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_04f548(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 800);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 804);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 808);
    FloatQuad result = {component_0, value_0, value_2, value_1};
    return result;
}

// File 0x04f640, text +0x04f4c0.
extern "C" float field_ro_float_member_math_at_04f640(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 556);
}

// File 0x04f684, text +0x04f504.
extern "C" float field_ro_float_member_math_at_04f684(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 28);
}

// File 0x04f7dc, text +0x04f65c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_04f7dc(uintptr_t owner_0, float,
        float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 800);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 804);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 808);
    FloatQuad result = {value_0, component_1, component_2, value_2};
    return result;
}

// File 0x04feb4, text +0x04fd34.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_04feb4(uintptr_t, uintptr_t owner_1,
        uintptr_t owner_2, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 16);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 24);
    (void)value_1;
    float value_2 = component_1 * component_0;
    float value_3 = component_2 * component_0;
    float value_4 = component_3 * component_0;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 20);
    (void)value_7;
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 28);
    float value_12 = value_8 * value_6;
    float value_13 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 44);
    (void)value_13;
    FloatQuad result = {value_12, value_2, value_3, value_4};
    return result;
}

// File 0x04fef8, text +0x04fd78.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_04fef8(uintptr_t, uintptr_t owner_1,
        uintptr_t owner_2, float, float component_1)
{
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 36);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 40);
    FloatQuad result = {value_1, component_1, value_4, value_3};
    return result;
}

// File 0x04ff10, text +0x04fd90.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_04ff10(float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = component_3 * component_0;
    float value_1 = component_2 * component_0;
    FloatQuad result = {component_0, component_1, value_1, value_0};
    return result;
}

// File 0x04ff20, text +0x04fda0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_04ff20(float component_0, float component_1,
        float component_2, float component_3, float, float, float component_6, float component_7)
{
    float value_0 = component_7 + component_3;
    float value_1 = component_6 + component_2;
    FloatQuad result = {component_0, component_1, value_1, value_0};
    return result;
}

// File 0x04ff4c, text +0x04fdcc.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_04ff4c(uintptr_t owner_0, float component_0,
        float component_1, float component_2, float, float, float, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    (void)value_0;
    float value_1 = component_6 * component_6;
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x0500dc, text +0x04ff5c.
extern "C" void field_ro_float_member_math_at_0500dc(uintptr_t, uintptr_t owner_1, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_1), 4) = component_0;
}

// File 0x050258, text +0x0500d8.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_050258(uintptr_t owner_0, uintptr_t owner_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x050d9c, text +0x050c1c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_050d9c(uintptr_t, uintptr_t owner_1,
        float component_0, float component_1, float, float component_3, float, float component_5)
{
    float value_0 = component_1 + component_5 * component_3;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 20);
    (void)value_1;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 32);
    (void)value_4;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x050e10, text +0x050c90.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_050e10(uintptr_t, uintptr_t,
        uintptr_t owner_2, float component_0, float component_1, float component_2, float component_3, float,
        float component_5)
{
    float value_0 = component_3 + component_5 * component_1;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 20);
    (void)value_1;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x050f4c, text +0x050dcc.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_050f4c(uintptr_t, uintptr_t owner_1,
        uintptr_t owner_2, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    FloatTriple result = {component_0, value_1, value_0};
    return result;
}

// File 0x050f64, text +0x050de4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_050f64(uintptr_t, uintptr_t owner_1,
        float component_0, float component_1, float, float, float component_4)
{
    float value_0 = component_0 + component_1 * component_4;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x050ff4, text +0x050e74.
extern "C" float field_ro_float_member_math_at_050ff4(uintptr_t, uintptr_t owner_1, float, float, float, float,
        float, float, float, float, float, float, float, float, float, float, float component_14)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 28);
    (void)value_0;
    float value_1 = component_14;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 44);
    (void)value_5;
    return value_1;
}

// File 0x052068, text +0x051ee8.
extern "C" float field_ro_float_member_math_at_052068(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<72> frame)
{
    float value_2 = field<const volatile float>(&frame, 68);
    float value_3 = field<const volatile float>(&frame, 56);
    (void)value_3;
    return value_2;
}

// File 0x054360, text +0x0541e0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_054360(uintptr_t owner_0,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x054c20, text +0x054aa0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_054c20(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    FloatTriple result = {component_0, value_0, value_1};
    return result;
}

// File 0x055438, text +0x0552b8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_055438(uintptr_t, uintptr_t owner_1,
        float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x055e98, text +0x055d18.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_055e98(float component_0, float component_1,
        float component_2, float component_3, float, float component_5, float component_6, float component_7)
{
    float value_0 = component_1 + component_7;
    float value_1 = component_2 + component_6;
    float value_2 = component_3 + component_5;
    FloatQuad result = {component_0, value_0, value_1, value_2};
    return result;
}

// File 0x056a78, text +0x0568f8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_056a78(uintptr_t owner_0, float,
        float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    FloatQuad result = {value_1, component_1, component_2, value_0};
    return result;
}

// File 0x056f7c, text +0x056dfc.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_056f7c(float component_0,
        float component_1, float, float component_3)
{
    float value_0 = component_3;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x056f84, text +0x056e04.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_056f84(uintptr_t owner_0, float component_0,
        float component_1, float component_2, float, float, float component_5)
{
    float value_2 = component_5;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 484);
    (void)value_4;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 508);
    (void)value_5;
    FloatQuad result = {component_0, component_1, component_2, value_2};
    return result;
}

// File 0x058914, text +0x058794.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_058914(uintptr_t, uintptr_t owner_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 20);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 40);
    (void)value_2;
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x059978, text +0x0597f8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_059978(float component_0, float component_1,
        float component_2, float component_3, float, float component_5, float, float component_7)
{
    float value_0 = component_3 + component_7 * component_7;
    float value_1 = value_0 + component_5 * component_5;
    float value_2 = sqrtf(value_1);
    float value_3 = component_1 / value_2;
    FloatQuad result = {component_0, component_1, component_2, value_3};
    return result;
}

// File 0x059be8, text +0x059a68.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_059be8(uintptr_t owner_0, float component_0,
        float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    FloatQuad result = {component_0, component_1, value_2, value_0};
    return result;
}

// File 0x05a110, text +0x059f90.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_05a110(uintptr_t, uintptr_t owner_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 16);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    FloatQuad result = {value_0, value_1, value_2, value_3};
    return result;
}

// File 0x05a2e4, text +0x05a164.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_05a2e4(float component_0, float component_1,
        float component_2)
{
    float value_0 = component_2 * component_2;
    float value_1 = value_0 + component_0 * component_0;
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x05a5e0, text +0x05a460.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05a5e0(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<20> frame, float component_0)
{
    float value_0 = field<const volatile float>(&frame, 16);
    float value_1 = field<const volatile float>(&frame, 4);
    (void)value_1;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x05a5f8, text +0x05a478.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05a5f8(float component_0, float component_1,
        float, float, float, float component_5)
{
    float value_0 = component_1 - component_5;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x05ab78, text +0x05a9f8.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05ab78(float component_0,
        float component_1, float component_2, float, float component_4)
{
    float value_0 = component_2 + component_4 * component_4;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x05b88c, text +0x05b70c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05b88c(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x05b89c, text +0x05b71c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05b89c(float component_0, float, float,
        float component_3)
{
    float value_0 = component_3;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x05bc34, text +0x05bab4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05bc34(float component_0, float component_1,
        float, float component_3)
{
    float value_0 = component_3 * component_0;
    float value_1 = component_3 * component_1;
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x05bc58, text +0x05bad8.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05bc58(float component_0, float component_1,
        float component_2, float, float, float, float, float component_7)
{
    float value_0 = component_1 + component_2 * component_7;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x05bc60, text +0x05bae0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05bc60(float component_0, float component_1,
        float, float, float component_4, float component_5)
{
    float value_0 = component_1 + component_4 * component_5;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x05bd9c, text +0x05bc1c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05bd9c(float component_0, float, float,
        float, float, float, float, float component_7, float component_8)
{
    float value_0 = component_0 * component_8;
    float value_1 = component_0 * component_7;
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x05c400, text +0x05c280.
extern "C" float field_ro_float_member_math_at_05c400(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    (void)value_1;
    return value_0;
}

// File 0x05c914, text +0x05c794.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05c914(uintptr_t owner_0,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 24);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    FloatTriple result = {component_0, component_1, value_1};
    return result;
}

// File 0x05c920, text +0x05c7a0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05c920(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 16);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x05cabc, text +0x05c93c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05cabc(float component_0, float component_1,
        float, float, float, float, float component_6, float, float, float component_9)
{
    float value_0 = component_0 - component_1;
    float value_1 = component_9 - component_6;
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x05ccf0, text +0x05cb70.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05ccf0(uintptr_t owner_0, uintptr_t owner_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    (void)value_3;
    FloatTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x05d3b0, text +0x05d230.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05d3b0(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<28> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 24);
    float value_1 = field<const volatile float>(&frame, 8);
    (void)value_1;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x05d3bc, text +0x05d23c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05d3bc(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<16> frame, float component_0, float component_1, float component_2, float, float,
        float component_5)
{
    float value_0 = field<const volatile float>(&frame, 12);
    (void)value_0;
    float value_1 = component_2 - component_5;
    FloatTriple result = {component_0, component_1, value_1};
    return result;
}

// File 0x05d3c8, text +0x05d248.
extern "C" float field_ro_float_member_math_at_05d3c8(float component_0, float, float, float, float component_4)
{
    return component_0 - component_4;
}

// File 0x05dc90, text +0x05db10.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05dc90(float component_0, float, float,
        float, float component_4)
{
    float value_0 = component_4 * component_4;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x05e00c, text +0x05de8c.
extern "C" float field_ro_float_member_math_at_05e00c(float component_0, float, float, float component_3)
{
    return component_3 - component_0;
}

// File 0x05e018, text +0x05de98.
extern "C" float field_ro_float_member_math_at_05e018(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<64> frame, float component_0)
{
    field<volatile float>(&frame, 60) = component_0;
    return component_0 * component_0;
}

// File 0x05e410, text +0x05e290.
extern "C" void field_ro_float_member_math_at_05e410(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<44> frame, float, float, float, float, float component_4, float, float component_6)
{
    field<volatile float>(&frame, 36) = component_6;
    field<volatile float>(&frame, 40) = component_4;
    float value_2 = field<const volatile float>(&frame, 40);
    (void)value_2;
}

// File 0x060f14, text +0x060d94.
extern "C" float field_ro_float_member_math_at_060f14(float, float, float component_2, float, float, float,
        float, float component_7)
{
    return component_2 * component_7;
}

// File 0x060f30, text +0x060db0.
extern "C" float field_ro_float_member_math_at_060f30(float component_0, float, float, float component_3,
        float component_4)
{
    return component_0 + component_4 * component_3;
}

// File 0x060f40, text +0x060dc0.
extern "C" float field_ro_float_member_math_at_060f40(float component_0, float, float, float, float,
        float component_5, float, float, float, float component_9)
{
    return component_0 + component_9 * component_5;
}

// File 0x060f50, text +0x060dd0.
extern "C" float field_ro_float_member_math_at_060f50(float component_0, float, float, float, float, float,
        float component_6, float, float component_8)
{
    return component_0 - component_6 * component_8;
}

// File 0x063b78, text +0x0639f8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_063b78(float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = component_3 + component_1;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x063c74, text +0x063af4.
extern "C" float field_ro_float_member_math_at_063c74(float component_0, float, float component_2)
{
    return component_2 - component_0;
}

// File 0x063c7c, text +0x063afc.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_063c7c(float component_0, float,
        float component_2, float component_3)
{
    float value_1 = component_2 * component_0;
    float value_2 = component_3 * component_0;
    FloatPair result = {value_2, value_1};
    return result;
}

// File 0x064a00, text +0x064880.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_064a00(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<92> frame, float, float component_1, float, float, float, float, float, float,
        float, float, float, float, float, float component_13)
{
    float value_0 = field<const volatile float>(&frame, 72);
    float value_1 = field<const volatile float>(&frame, 88);
    float value_2 = component_13 * component_1;
    float value_3 = value_0 * component_1;
    float value_4 = value_1 * component_1;
    float value_5 = field<const volatile float>(&frame, 60);
    (void)value_5;
    FloatTriple result = {value_3, value_4, value_2};
    return result;
}

// File 0x064a2c, text +0x0648ac.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_064a2c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<100> frame, float component_0, float component_1, float component_2, float,
        float component_4, float, float component_6, float, float, float, float, float, float component_12)
{
    float value_0 = field<const volatile float>(&frame, 96);
    (void)value_0;
    float value_1 = component_2 + component_12 * component_4;
    float value_2 = component_0 + component_6 * component_4;
    FloatTriple result = {value_2, component_1, value_1};
    return result;
}

// File 0x065b04, text +0x065984.
extern "C" float field_ro_float_member_math_at_065b04(uintptr_t, uintptr_t, uintptr_t owner_2)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
}

// File 0x065b14, text +0x065994.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_065b14(uintptr_t, uintptr_t owner_1,
        uintptr_t owner_2, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 24);
    (void)value_1;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x065b30, text +0x0659b0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_065b30(uintptr_t, uintptr_t owner_1, float,
        float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 28);
    (void)value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 20);
    (void)value_2;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 32);
    (void)value_5;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 44);
    (void)value_7;
    float value_9 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 36);
    float value_10 = value_9 * component_1;
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 40);
    FloatPair result = {value_10, value_11};
    return result;
}

// File 0x065d60, text +0x065be0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_065d60(uintptr_t owner_0, uintptr_t,
        uintptr_t, uintptr_t, StackRecord<4> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_1 = field<const volatile float>(&frame, 0);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x065d70, text +0x065bf0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_065d70(float component_0, float component_1)
{
    float value_0 = component_0 - component_1;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x065f20, text +0x065da0.
extern "C" float field_ro_float_member_math_at_065f20(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 52);
}

// File 0x066294, text +0x066114.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_066294(uintptr_t, uintptr_t owner_1,
        uintptr_t owner_2, float component_0, float, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    (void)value_2;
    float value_3 = component_3 - value_0;
    FloatQuad result = {component_0, value_1, component_2, value_3};
    return result;
}

// File 0x0662a8, text +0x066128.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0662a8(uintptr_t, uintptr_t,
        uintptr_t owner_2, float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0 = component_1 - component_4;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    float value_2 = component_2 - value_1;
    FloatTriple result = {component_0, value_0, value_2};
    return result;
}

// File 0x067168, text +0x066fe8.
extern "C" float field_ro_float_member_math_at_067168(uintptr_t, uintptr_t owner_1)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_1), 224);
}

// File 0x0671ac, text +0x06702c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0671ac(uintptr_t, uintptr_t owner_1,
        float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 220);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x067694, text +0x067514.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_067694(float component_0,
        float component_1, float, float, float, float, float component_6, float, float, float, float, float,
        float, float, float, float component_15)
{
    float value_1 = component_6 - component_15;
    FloatTriple result = {component_0, component_1, value_1};
    return result;
}

// File 0x0676a4, text +0x067524.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0676a4(float component_0,
        float component_1, float, float, float, float, float, float, float component_8, float, float,
        float component_11)
{
    float value_1 = component_11 - component_8;
    FloatTriple result = {component_0, component_1, value_1};
    return result;
}

// File 0x0676e4, text +0x067564.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0676e4(float, float component_1,
        float component_2, float, float component_4, float component_5)
{
    float value_0 = component_2 + component_5;
    float value_1 = component_1 + component_4;
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x067b18, text +0x067998.
extern "C" float field_ro_float_member_math_at_067b18(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_3), 8);
}

// File 0x067b54, text +0x0679d4.
extern "C" float field_ro_float_member_math_at_067b54(uintptr_t, uintptr_t, uintptr_t owner_2)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_2), 16);
}

// File 0x067be0, text +0x067a60.
extern "C" float field_ro_float_member_math_at_067be0(uintptr_t, uintptr_t, uintptr_t owner_2)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_2), 60);
}

// File 0x067da0, text +0x067c20.
extern "C" void field_ro_float_member_math_at_067da0(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 188) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 192) = component_0;
}

// File 0x067f74, text +0x067df4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_067f74(uintptr_t, uintptr_t owner_1,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    FloatQuad result = {component_0, component_1, value_2, value_1};
    return result;
}

// File 0x069690, text +0x069510.
extern "C" void field_ro_float_member_math_at_069690(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<20> frame, float, float, float, float, float, float, float component_6)
{
    field<volatile float>(&frame, 16) = component_6;
}

// File 0x0696bc, text +0x06953c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0696bc(float component_0,
        float component_1, float component_2, float, float, float, float, float, float component_8, float,
        float, float component_11)
{
    float value_0 = component_8 + component_2 * component_2;
    float value_1 = value_0 + component_1 * component_1;
    float value_2 = sqrtf(value_1);
    float value_3 = component_11 / value_2;
    float value_4 = component_2 * value_3;
    float value_5 = component_1 * value_3;
    FloatTriple result = {component_0, value_5, value_4};
    return result;
}

// File 0x06975c, text +0x0695dc.
extern "C" float field_ro_float_member_math_at_06975c(float, float, float, float, float component_4)
{
    return component_4;
}

// File 0x0699b0, text +0x069830.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0699b0(float component_0,
        float component_1, float, float, float, float component_5, float, float, float, float, float, float,
        float component_12)
{
    float value_3 = component_5 + component_12;
    FloatTriple result = {component_0, component_1, value_3};
    return result;
}

// File 0x0699cc, text +0x06984c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0699cc(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<8> frame, float component_0, float component_1, float component_2, float,
        float component_4, float, float, float, float component_8, float, float, float component_11, float,
        float component_13)
{
    float value_2 = component_4 - component_13;
    float value_3 = component_8 - component_11;
    float value_5 = component_8 - component_2;
    field<volatile float>(&frame, 0) = value_3;
    field<volatile float>(&frame, 4) = value_2;
    FloatTriple result = {component_0, component_1, value_5};
    return result;
}

// File 0x069af0, text +0x069970.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_069af0(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<48> frame, float component_0, float component_1, float component_2,
        float component_3, float, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 4);
    float value_1 = value_0 * component_2;
    float value_2 = value_1 + component_5 * component_0;
    float value_3 = field<const volatile float>(&frame, 16);
    (void)value_3;
    float value_4 = component_3 + value_2;
    float value_5 = field<const volatile float>(&frame, 28);
    (void)value_5;
    float value_7 = field<const volatile float>(&frame, 20);
    (void)value_7;
    float value_10 = field<const volatile float>(&frame, 32);
    (void)value_10;
    float value_12 = field<const volatile float>(&frame, 44);
    (void)value_12;
    FloatQuad result = {component_0, component_1, component_2, value_4};
    return result;
}

// File 0x069cb8, text +0x069b38.
extern "C" float field_ro_float_member_math_at_069cb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<112> frame, float, float, float, float, float component_4)
{
    float value_0 = field<const volatile float>(&frame, 108);
    (void)value_0;
    float value_2 = field<const volatile float>(&frame, 100);
    float value_3 = field<const volatile float>(&frame, 20);
    (void)value_3;
    float value_4 = value_2 * component_4;
    float value_5 = field<const volatile float>(&frame, 104);
    (void)value_5;
    return value_4;
}

// File 0x069d1c, text +0x069b9c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_069d1c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<64> frame, float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 24);
    float value_1 = component_2 + value_0 * component_4;
    float value_2 = field<const volatile float>(&frame, 28);
    float value_3 = value_1 + value_2 * component_3;
    float value_4 = field<const volatile float>(&frame, 48);
    float value_5 = value_4 * component_0;
    float value_6 = field<const volatile float>(&frame, 52);
    float value_7 = value_5 + value_6 * component_5;
    float value_8 = field<const volatile float>(&frame, 56);
    float value_9 = value_7 + value_8 * component_4;
    float value_10 = field<const volatile float>(&frame, 60);
    (void)value_10;
    FloatTriple result = {value_9, component_1, value_3};
    return result;
}

// File 0x069e94, text +0x069d14.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_069e94(float component_0, float component_1,
        float, float, float component_4)
{
    float value_0 = component_1 * component_4;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x06a4bc, text +0x06a33c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_06a4bc(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 48);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 72);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 52);
    FloatTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x06b654, text +0x06b4d4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_06b654(float component_0, float,
        float component_2, float, float, float component_5)
{
    float value_2 = component_2 * component_5;
    FloatPair result = {component_0, value_2};
    return result;
}

// File 0x06b688, text +0x06b508.
extern "C" float field_ro_float_member_math_at_06b688(float, float, float, float, float, float,
        float component_6, float, float, float, float, float component_11)
{
    return component_6 - component_11;
}

// File 0x06bb98, text +0x06ba18.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_06bb98(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<40> frame, float component_0)
{
    float value_0 = component_0;
    field<volatile float>(&frame, 36) = component_0;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x06bc58, text +0x06bad8.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_06bc58(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<92> frame, float component_0)
{
    float value_0 = component_0;
    field<volatile float>(&frame, 88) = component_0;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x06d7c0, text +0x06d640.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_06d7c0(float component_0, float,
        float component_2)
{
    float value_0 = component_0;
    float value_1 = component_2;
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x06da24, text +0x06d8a4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_06da24(float, float, float, float,
        float component_4, float component_5)
{
    float value_0 = sqrtf(component_5);
    float value_1 = sqrtf(component_4);
    float value_2 = value_1 * value_0;
    FloatPair result = {value_1, value_2};
    return result;
}

// File 0x06f094, text +0x06ef14.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_06f094(float component_0, float component_1,
        float component_2, float component_3, float, float, float, float, float component_8)
{
    float value_0 = component_3 + component_8;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x06f0e4, text +0x06ef64.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_06f0e4(float component_0,
        float component_1, float, float, float, float component_5)
{
    float value_0 = component_5;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x06fdd4, text +0x06fc54.
extern "C" float field_ro_float_member_math_at_06fdd4(float, float, float, float, float component_4)
{
    return sqrtf(component_4);
}

// File 0x0706b4, text +0x070534.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0706b4(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t owner_3, float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 4);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x070710, text +0x070590.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_070710(uintptr_t, uintptr_t,
        uintptr_t owner_2, uintptr_t owner_3, float component_0, float, float component_2, float,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    float value_2 = component_0 - value_0;
    float value_3 = value_1 - component_4;
    float value_4 = component_5 * component_2;
    FloatQuad result = {value_2, value_3, component_2, value_4};
    return result;
}

// File 0x07076c, text +0x0705ec.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_07076c(uintptr_t, uintptr_t owner_1,
        uintptr_t owner_2, float, float, float, float, float, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    (void)value_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    (void)value_3;
    float value_4 = value_0 - value_1;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_8 = value_5 - value_6;
    float value_9 = component_5 * value_4;
    FloatPair result = {value_9, value_8};
    return result;
}

// File 0x07079c, text +0x07061c.
extern "C" float field_ro_float_member_math_at_07079c(float component_0, float, float, float, float, float,
        float, float component_7, float, float, float, float, float component_12)
{
    return component_0 + component_7 * component_12;
}

// File 0x070840, text +0x0706c0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_070840(uintptr_t, uintptr_t,
        uintptr_t owner_2, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x070974, text +0x0707f4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_070974(float component_0, float component_1,
        float, float, float component_4, float component_5)
{
    float value_0 = component_5 + component_1;
    float value_1 = component_4 + component_0;
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x070998, text +0x070818.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_070998(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t owner_3, float component_0, float component_1, float, float, float, float component_5,
        float component_6, float, float, float, float, float, float, float component_13, float component_14)
{
    float value_0 = component_0 + component_13;
    float value_1 = component_1 / value_0;
    float value_2 = component_14 * value_1;
    float value_3 = component_13 * value_1;
    float value_4 = component_6 * value_2;
    float value_6 = component_5 * value_2;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 4);
    FloatQuad result = {value_3, value_7, value_6, value_4};
    return result;
}

// File 0x0709c0, text +0x070840.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0709c0(float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6, float,
        float, float, float component_10)
{
    float value_0 = component_1 + component_3;
    float value_1 = component_5 + component_4;
    float value_2 = component_6 + component_2;
    float value_5 = component_10 * component_0;
    FloatQuad result = {value_5, value_0, value_2, value_1};
    return result;
}

// File 0x070a84, text +0x070904.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_070a84(float component_0, float component_1,
        float component_2, float, float, float, float, float, float, float, float, float, float,
        float component_13)
{
    float value_1 = component_13;
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x070a90, text +0x070910.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_070a90(float component_0,
        float component_1, float, float, float, float, float, float component_7)
{
    float value_0 = component_7;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x070aa8, text +0x070928.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_070aa8(float component_0, float component_1,
        float component_2, float, float, float, float, float, float, float, float, float, float, float,
        float component_14)
{
    float value_0 = component_14;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x070ab0, text +0x070930.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_070ab0(float component_0,
        float component_1, float, float, float, float, float, float, float, float component_9)
{
    float value_0 = component_9;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x070acc, text +0x07094c.
extern "C" float field_ro_float_member_math_at_070acc(float component_0, float, float, float, float, float,
        float component_6)
{
    return component_0 + component_6;
}

// File 0x070ad4, text +0x070954.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_070ad4(float component_0, float component_1,
        float component_2, float, float component_4, float component_5, float, float, float, float, float,
        float component_11, float component_12)
{
    float value_0 = component_11 - component_2;
    float value_1 = component_4 + component_5;
    float value_2 = value_0 * value_0;
    float value_3 = component_12 - value_1;
    FloatQuad result = {component_0, component_1, value_3, value_2};
    return result;
}

// File 0x070f64, text +0x070de4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_070f64(float component_0,
        float component_1, float component_2)
{
    float value_0 = component_1 * component_0;
    float value_1 = component_2 * component_0;
    FloatTriple result = {component_0, value_0, value_1};
    return result;
}

// File 0x072998, text +0x072818.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_072998(uintptr_t owner_0,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 796);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x072d1c, text +0x072b9c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_072d1c(uintptr_t owner_0, float component_0,
        float component_1, float, float, float, float component_5, float component_6)
{
    float value_0 = component_1 + component_6 * component_5;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    (void)value_1;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x072de0, text +0x072c60.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_072de0(float component_0, float component_1,
        float component_2, float, float, float, float, float component_7, float, float, float, float, float,
        float component_13)
{
    float value_0 = component_13 + component_7;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x07549c, text +0x07531c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_07549c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<468> frame, float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6, float component_7)
{
    float value_0 = field<const volatile float>(&frame, 464);
    float value_1 = component_3 - component_4;
    float value_2 = component_0 - component_7;
    float value_3 = component_1 - component_6;
    float value_4 = component_2 - value_0;
    FloatQuad result = {value_2, value_3, value_4, value_1};
    return result;
}

// File 0x075508, text +0x075388.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_075508(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<468> frame, float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6, float component_7)
{
    float value_0 = field<const volatile float>(&frame, 464);
    float value_1 = component_3 + component_4;
    float value_2 = component_0 + component_7;
    float value_3 = component_1 + component_6;
    float value_4 = component_2 + value_0;
    FloatQuad result = {value_2, value_3, value_4, value_1};
    return result;
}

// File 0x075550, text +0x0753d0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_075550(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<496> frame, float component_0)
{
    float value_0 = field<const volatile float>(&frame, 492);
    float value_1 = field<const volatile float>(&frame, 484);
    (void)value_1;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x075564, text +0x0753e4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_075564(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<456> frame, float component_0, float component_1, float, float,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 452);
    (void)value_0;
    float value_1 = component_1 + component_4;
    FloatPair result = {component_0, value_1};
    return result;
}

// File 0x075578, text +0x0753f8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_075578(float component_0, float component_1,
        float component_2, float component_3, float, float, float component_6, float component_7)
{
    float value_0 = component_3 + component_6;
    float value_1 = component_2 + component_7;
    FloatQuad result = {component_0, component_1, value_1, value_0};
    return result;
}

// File 0x07560c, text +0x07548c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_07560c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<472> frame, float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6, float component_7)
{
    float value_0 = field<const volatile float>(&frame, 468);
    float value_1 = component_3 - component_4;
    float value_2 = component_0 - component_7;
    float value_3 = component_1 - component_6;
    float value_4 = component_2 - value_0;
    FloatQuad result = {value_2, value_3, value_4, value_1};
    return result;
}

// File 0x0756e0, text +0x075560.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0756e0(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<476> frame, float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6, float component_7)
{
    float value_0 = field<const volatile float>(&frame, 472);
    float value_1 = component_3 + component_4;
    float value_2 = component_0 + component_7;
    float value_3 = component_1 + component_6;
    float value_4 = component_2 + value_0;
    FloatQuad result = {value_2, value_3, value_4, value_1};
    return result;
}

// File 0x075e98, text +0x075d18.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_075e98(float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = component_3 + component_2;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x075ecc, text +0x075d4c.
extern "C" void field_ro_float_member_math_at_075ecc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<16> frame, float, float, float, float, float, float, float component_6)
{
    field<volatile float>(&frame, 12) = component_6;
}

// File 0x0777e8, text +0x077668.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0777e8(float component_0, float component_1,
        float component_2)
{
    float value_0 = component_2 * component_2;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x077800, text +0x077680.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_077800(float component_0, float component_1,
        float component_2, float component_3)
{
    float value_1 = component_3 + component_0 * component_0;
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x077a78, text +0x0778f8.
extern "C" float field_ro_float_member_math_at_077a78(float, float, float, float component_3)
{
    return component_3 * component_3;
}

// File 0x0782a4, text +0x078124.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0782a4(float component_0, float component_1,
        float component_2, float component_3)
{
    float value_1 = component_3 + component_1 * component_1;
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x07af44, text +0x07adc4.
extern "C" void field_ro_float_member_math_at_07af44(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_0), 24) = component_0;
}

// File 0x07ed54, text +0x07ebd4.
extern "C" float field_ro_float_member_math_at_07ed54(uintptr_t, uintptr_t, uintptr_t owner_2)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
}

// File 0x07f380, text +0x07f200.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_07f380(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 116);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x0800e8, text +0x07ff68.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0800e8(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    FloatTriple result = {component_0, value_1, value_0};
    return result;
}

// File 0x08011c, text +0x07ff9c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_08011c(float component_0, float component_1,
        float component_2, float, float, float component_5)
{
    float value_0 = component_5 * component_5;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x080164, text +0x07ffe4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_080164(float component_0, float component_1,
        float component_2, float component_3, float, float, float, float component_7)
{
    float value_0 = component_3 - component_7 * component_1;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0801fc, text +0x08007c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0801fc(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<104> frame, float component_0, float component_1)
{
    float value_0 = component_1 * component_0;
    field<volatile float>(&frame, 100) = value_0;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x08021c, text +0x08009c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_08021c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<120> frame, float component_0, float component_1)
{
    float value_0 = component_1 * component_0;
    field<volatile float>(&frame, 116) = value_0;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x080470, text +0x0802f0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_080470(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 44);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 48);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 36);
    (void)value_3;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 52);
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 40);
    FloatQuad result = {value_4, value_5, value_2, value_0};
    return result;
}

// File 0x081054, text +0x080ed4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_081054(uintptr_t, uintptr_t owner_1,
        float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 116);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x082a58, text +0x0828d8.
extern "C" float field_ro_float_member_math_at_082a58(float, float component_1, float, float, float component_4)
{
    return component_1 * component_4;
}

// File 0x085690, text +0x085510.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_085690(float component_0,
        float component_1, float component_2, float, float, float, float component_6)
{
    float value_1 = component_2 + component_6;
    FloatTriple result = {component_0, component_1, value_1};
    return result;
}

// File 0x08569c, text +0x08551c.
extern "C" float field_ro_float_member_math_at_08569c(float, float, float, float component_3, float,
        float component_5)
{
    return component_3 + component_5;
}

// File 0x086724, text +0x0865a4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_086724(uintptr_t, uintptr_t, uintptr_t owner_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    FloatPair result = {value_0, value_2};
    return result;
}

// File 0x086764, text +0x0865e4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_086764(uintptr_t, uintptr_t owner_1,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x086774, text +0x0865f4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_086774(uintptr_t, uintptr_t owner_1,
        float component_0, float component_1)
{
    float value_0 = component_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 16);
    FloatQuad result = {component_0, component_1, value_0, value_1};
    return result;
}

// File 0x086788, text +0x086608.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_086788(uintptr_t, uintptr_t owner_1,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 36);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x086798, text +0x086618.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_086798(uintptr_t, uintptr_t owner_1,
        float component_0, float component_1)
{
    float value_0 = component_1;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    FloatQuad result = {component_0, component_1, value_0, value_1};
    return result;
}

// File 0x0867ac, text +0x08662c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0867ac(uintptr_t, uintptr_t owner_1,
        float component_0, float component_1)
{
    float value_0 = component_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 52);
    FloatQuad result = {component_0, component_1, value_1, value_0};
    return result;
}

// File 0x0867c0, text +0x086640.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0867c0(uintptr_t, uintptr_t owner_1,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 64);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x0867d8, text +0x086658.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0867d8(uintptr_t, uintptr_t owner_1,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 84);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x0867ec, text +0x08666c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0867ec(uintptr_t, uintptr_t owner_1,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 60);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x086890, text +0x086710.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_086890(float component_0, float component_1)
{
    float value_0 = component_1;
    float value_1 = component_0;
    FloatQuad result = {component_0, component_1, value_0, value_1};
    return result;
}

// File 0x086910, text +0x086790.
extern "C" float field_ro_float_member_math_at_086910(float, float component_1, float, float, float, float,
        float, float, float, float, float, float component_11)
{
    return component_1 - component_11;
}

// File 0x08691c, text +0x08679c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_08691c(float component_0, float,
        float component_2, float component_3, float component_4, float, float, float, float component_8)
{
    float value_0 = component_3 * component_3;
    float value_1 = component_3 * component_4;
    float value_2 = value_0 + component_2 * component_2;
    float value_3 = value_1 + component_2 * component_0;
    float value_4 = sqrtf(value_2);
    float value_5 = value_4 * value_4;
    float value_6 = value_3 / value_5;
    float value_7 = component_3 * value_6;
    float value_8 = component_2 * value_6;
    float value_9 = component_8 + value_7;
    FloatTriple result = {value_9, value_7, value_8};
    return result;
}

// File 0x086e48, text +0x086cc8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_086e48(float component_0, float component_1,
        float component_2, float component_3, float, float, float, float, float, float, float component_10)
{
    float value_0 = component_3 - component_10 * component_0;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x087080, text +0x086f00.
extern "C" void field_ro_float_member_math_at_087080(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<72> frame, float, float, float, float, float component_4)
{
    field<volatile float>(&frame, 68) = component_4;
}

// File 0x0870c8, text +0x086f48.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0870c8(float component_0, float component_1,
        float component_2)
{
    float value_1 = component_2;
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x0870d4, text +0x086f54.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0870d4(float, float, float component_2)
{
    float value_0 = component_2;
    float value_1 = component_2;
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x087afc, text +0x08797c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_087afc(uintptr_t owner_0,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 128);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 116);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 132);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 136);
    (void)value_3;
    float value_4 = component_0 + component_1;
    float value_6 = value_2 + value_1;
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 140);
    float value_9 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 144);
    (void)value_9;
    float value_10 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 148);
    (void)value_10;
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 152);
    (void)value_11;
    float value_12 = value_8 + component_1;
    FloatTriple result = {value_4, value_12, value_6};
    return result;
}

// File 0x087ebc, text +0x087d3c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_087ebc(uintptr_t, uintptr_t owner_1, float,
        float, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 24);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    (void)value_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 28);
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 44);
    (void)value_6;
    FloatQuad result = {value_4, value_5, component_2, value_3};
    return result;
}

// File 0x087f0c, text +0x087d8c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_087f0c(float component_0,
        float component_1, float, float component_3, float, float, float, float, float, float, float, float,
        float component_12, float, float component_14)
{
    float value_0 = component_14;
    float value_2 = value_0 - component_12 * component_3;
    FloatTriple result = {component_0, component_1, value_2};
    return result;
}

// File 0x0880a0, text +0x087f20.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0880a0(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<48> frame, float component_0, float component_1, float component_2, float,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 44);
    (void)value_0;
    float value_2 = field<const volatile float>(&frame, 36);
    float value_3 = value_2 * component_4;
    float value_4 = field<const volatile float>(&frame, 40);
    (void)value_4;
    FloatQuad result = {component_0, component_1, component_2, value_3};
    return result;
}

// File 0x088854, text +0x0886d4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_088854(uintptr_t owner_0, float, float,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    FloatQuad result = {value_1, value_0, component_2, value_2};
    return result;
}

// File 0x088e18, text +0x088c98.
extern "C" float field_ro_float_member_math_at_088e18(uintptr_t owner_0)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 36);
}

// File 0x0891f0, text +0x089070.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0891f0(float component_0,
        float component_1, float component_2, float, float component_4)
{
    float value_0 = component_4 - component_2;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x089444, text +0x0892c4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_089444(uintptr_t, uintptr_t owner_1,
        float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 104);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x08ad74, text +0x08abf4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_08ad74(float component_0, float component_1,
        float component_2, float, float, float, float, float, float, float, float component_10)
{
    float value_1 = component_10;
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x08ad8c, text +0x08ac0c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_08ad8c(float component_0, float component_1,
        float component_2, float component_3, float, float, float, float, float, float, float, float,
        float component_12)
{
    float value_0 = component_3 + component_12 * component_1;
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x08adb4, text +0x08ac34.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_08adb4(float component_0, float component_1,
        float component_2, float, float, float, float, float, float, float component_9)
{
    float value_1 = component_9;
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x08aee8, text +0x08ad68.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_08aee8(float component_0,
        float component_1, float, float, float, float, float, float component_7, float, float component_9)
{
    float value_2 = component_7 * component_0;
    float value_4 = component_9 * component_0;
    FloatTriple result = {value_4, component_1, value_2};
    return result;
}

// File 0x08b07c, text +0x08aefc.
extern "C" float field_ro_float_member_math_at_08b07c(uintptr_t, uintptr_t owner_1)
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_1), 16);
}

// File 0x08b6a0, text +0x08b520.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_08b6a0(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<12> frame, float component_0)
{
    float value_0 = field<const volatile float>(&frame, 8);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x08c718, text +0x08c598.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_08c718(float component_0, float,
        float component_2, float, float, float, float, float, float, float component_9)
{
    float value_0 = component_2 + component_9;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x08d74c, text +0x08d5cc.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_08d74c(uintptr_t owner_0, float component_0,
        float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    (void)value_2;
    FloatQuad result = {component_0, component_1, value_0, value_1};
    return result;
}

// File 0x08de14, text +0x08dc94.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_08de14(float component_0, float,
        float component_2, float, float, float component_5)
{
    float value_1 = component_2 * component_5;
    FloatPair result = {component_0, value_1};
    return result;
}

// File 0x08de20, text +0x08dca0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_08de20(float component_0,
        float component_1, float, float, float component_4)
{
    float value_0 = component_4 * component_0;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x08de2c, text +0x08dcac.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_08de2c(float component_0,
        float component_1, float component_2, float, float, float, float component_6, float component_7)
{
    float value_0 = component_6 + component_2;
    float value_1 = component_7 + component_1;
    FloatTriple result = {component_0, value_1, value_0};
    return result;
}

// File 0x08dffc, text +0x08de7c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_08dffc(float component_0, float component_1)
{
    float value_0 = component_1;
    float value_1 = component_1;
    FloatQuad result = {component_0, component_1, value_1, value_0};
    return result;
}

// File 0x08e030, text +0x08deb0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_08e030(float component_0, float component_1,
        float component_2, float, float component_4)
{
    float value_1 = component_0 * component_4;
    FloatQuad result = {component_0, component_1, component_2, value_1};
    return result;
}

// File 0x08e03c, text +0x08debc.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_08e03c(float component_0, float,
        float component_2, float component_3, float, float, float, float, float component_8)
{
    float value_0 = component_8 * component_2;
    float value_1 = component_3 * component_2;
    FloatQuad result = {component_0, value_0, component_2, value_1};
    return result;
}

// File 0x0c9678, text +0x0c94f8.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0c9678(float component_0,
        float component_1, float, float, float component_4)
{
    float value_0 = component_0 * component_4;
    float value_1 = component_1;
    float value_2 = value_1 - value_0 * value_0;
    float value_3 = sqrtf(value_2);
    FloatTriple result = {value_2, component_1, value_3};
    return result;
}

// File 0x0c9794, text +0x0c9614.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0c9794(float component_0, float, float,
        float component_3)
{
    float value_0 = component_0 * component_3;
    FloatPair result = {component_0, value_0};
    return result;
}
#endif
