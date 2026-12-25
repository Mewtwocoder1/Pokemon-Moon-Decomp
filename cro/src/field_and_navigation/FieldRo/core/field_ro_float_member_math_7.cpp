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
__global_reg(4) uintptr_t owner_7;

// File 0x002b6c, text +0x0029ec.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_002b6c(uintptr_t owner_0, float component_0,
        float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 56);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 48);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 52);
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_8 = value_6 + value_2;
    float value_9 = value_7 + value_3;
    FloatQuad result = {component_0, component_1, value_9, value_8};
    return result;
}

// File 0x004218, text +0x004098.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_004218(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<68> frame, float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_4 + component_1;
    float value_1 = component_5 + component_3;
    float value_2 = component_6 + component_2;
    field<volatile float>(&frame, 56) = value_0;
    field<volatile float>(&frame, 60) = value_1;
    field<volatile float>(&frame, 64) = value_2;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 48);
    field<volatile float>(&frame, 20) = value_6;
    FloatQuad result = {component_0, value_0, value_6, value_1};
    return result;
}

// File 0x004240, text +0x0040c0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_004240(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 56);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x00435c, text +0x0041dc.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_00435c(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 48);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x020cd0, text +0x020b50.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_020cd0(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<16> frame, float component_0, float component_1, float component_2, float, float,
        float component_5)
{
    float value_0 = component_0 + component_2 * component_5;
    float value_1 = value_0 / component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_7), 0) = value_1;
    float value_3 = field<const volatile float>(&frame, 4);
    float value_4 = field<const volatile float>(&frame, 12);
    FloatTriple result = {value_3, value_4, value_1};
    return result;
}

// File 0x021250, text +0x0210d0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_021250(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<64> frame, float component_0, float component_1, float component_2, float, float,
        float component_5)
{
    float value_0 = component_0 + component_2 * component_5;
    float value_1 = value_0 / component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_7), 0) = value_1;
    float value_3 = field<const volatile float>(&frame, 52);
    float value_4 = field<const volatile float>(&frame, 60);
    FloatTriple result = {value_3, value_4, value_1};
    return result;
}

// File 0x02bc88, text +0x02bb08.
extern "C" void field_ro_float_member_math_at_02bc88(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_7), 276) = component_0;
}

// File 0x0381c0, text +0x038040.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0381c0()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 244);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 252);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 240);
    (void)value_2;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 248);
    FloatPair result = {value_4, value_1};
    return result;
}

// File 0x038390, text +0x038210.
extern "C" float field_ro_float_member_math_at_038390()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_7), 256);
}

// File 0x03840c, text +0x03828c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_03840c(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 252);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 16);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 20);
    (void)value_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    FloatTriple result = {value_3, value_1, value_0};
    return result;
}

// File 0x04d960, text +0x04d7e0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_04d960(float component_0, float,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 20);
    float value_1 = component_0 * component_2;
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x05a610, text +0x05a490.
extern "C" float field_ro_float_member_math_at_05a610(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<64> frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame, 52) = component_1;
    field<volatile float>(&frame, 56) = component_0;
    field<volatile float>(&frame, 60) = component_2;
    return field<const volatile float>(reinterpret_cast<void *>(owner_7), 264);
}

// File 0x05a628, text +0x05a4a8.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05a628(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 8);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x05a6d8, text +0x05a558.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05a6d8(float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = component_0 + component_5;
    float value_1 = component_1 + component_3;
    float value_2 = component_2 + component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_7), 8) = value_0;
    FloatTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x05aa18, text +0x05a898.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05aa18(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<64> frame, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 52);
    field<volatile float>(&frame, 56) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 56);
    field<volatile float>(&frame, 60) = value_2;
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x05b44c, text +0x05b2cc.
extern "C" void field_ro_float_member_math_at_05b44c(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_7), 24) = component_0;
}

// File 0x063688, text +0x063508.
extern "C" void field_ro_float_member_math_at_063688(float component_0, float component_1, float,
        float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(owner_7), 0) = component_3;
    field<volatile float>(reinterpret_cast<void *>(owner_7), 4) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_7), 8) = component_0;
}

// File 0x069a8c, text +0x06990c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_069a8c(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 0);
    float value_1 = value_0 + component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_7), 0) = value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 4);
    float value_4 = value_3 + component_2;
    field<volatile float>(reinterpret_cast<void *>(owner_7), 4) = value_4;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_7), 8);
    float value_7 = value_6 + component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_7), 8) = value_7;
    FloatQuad result = {value_7, value_6, component_2, value_0};
    return result;
}

// File 0x074b28, text +0x0749a8.
extern "C" float field_ro_float_member_math_at_074b28(uintptr_t owner_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_7), 40) = component_0;
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
}

// File 0x074b38, text +0x0749b8.
extern "C" void field_ro_float_member_math_at_074b38(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_7), 44) = component_0;
}

// File 0x088c64, text +0x088ae4.
extern "C" void field_ro_float_member_math_at_088c64(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_7), 32) = component_0;
}
#endif
