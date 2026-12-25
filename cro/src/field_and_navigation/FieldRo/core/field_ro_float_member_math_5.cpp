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
__global_reg(2) uintptr_t owner_5;

// File 0x003034, text +0x002eb4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003034()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 48);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 52);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 56);
    FloatTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0030e4, text +0x002f64.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0030e4()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 48);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 52);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 56);
    FloatTriple result = {value_1, value_0, value_2};
    return result;
}

// File 0x0036b4, text +0x003534.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_0036b4(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<20> frame, float component_0, float component_1, float component_2,
        float component_3, float, float component_5)
{
    float value_0 = component_5 + component_3;
    float value_1 = component_2 + component_0;
    field<volatile float>(&frame, 8) = component_1;
    field<volatile float>(&frame, 12) = value_0;
    field<volatile float>(&frame, 16) = value_1;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 16);
    float value_6 = value_5;
    FloatQuad result = {value_6, component_1, component_2, value_0};
    return result;
}

// File 0x003e74, text +0x003cf4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003e74(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<20> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 48);
    field<volatile float>(&frame, 8) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 52);
    field<volatile float>(&frame, 12) = value_2;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 56);
    field<volatile float>(&frame, 16) = value_4;
    FloatTriple result = {value_0, value_2, value_4};
    return result;
}

// File 0x003ecc, text +0x003d4c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_003ecc(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<56> frame, float, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 48);
    float value_1 = field<const volatile float>(&frame, 52);
    FloatTriple result = {value_0, component_1, value_1};
    return result;
}

// File 0x003edc, text +0x003d5c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_003edc(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<56> frame, float component_0)
{
    field<volatile float>(&frame, 44) = component_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 52);
    field<volatile float>(&frame, 48) = value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 56);
    field<volatile float>(&frame, 52) = value_3;
    FloatPair result = {component_0, value_3};
    return result;
}

// File 0x003f48, text +0x003dc8.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_003f48(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<56> frame, float, float, float, float, float, float component_5)
{
    field<volatile float>(&frame, 44) = component_5;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 52);
    field<volatile float>(&frame, 48) = value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 56);
    field<volatile float>(&frame, 52) = value_3;
    FloatPair result = {value_3, value_1};
    return result;
}

// File 0x004208, text +0x004088.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_004208(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 48);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 52);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 56);
    FloatQuad result = {component_0, value_0, value_2, value_1};
    return result;
}

// File 0x0042cc, text +0x00414c.
extern "C" float field_ro_float_member_math_at_0042cc()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_5), 56);
}

// File 0x004304, text +0x004184.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_004304()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 48);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 52);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 56);
    FloatTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x00431c, text +0x00419c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_00431c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<84> frame, float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_3 + component_0;
    float value_1 = component_4 + component_2;
    float value_2 = component_5 + component_1;
    field<volatile float>(&frame, 72) = value_0;
    field<volatile float>(&frame, 76) = value_1;
    field<volatile float>(&frame, 80) = value_2;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 48);
    FloatTriple result = {value_0, value_2, value_6};
    return result;
}

// File 0x006438, text +0x0062b8.
extern "C" void field_ro_float_member_math_at_006438(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 0) = component_0;
}

// File 0x008e0c, text +0x008c8c.
extern "C" float field_ro_float_member_math_at_008e0c()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
}

// File 0x008e34, text +0x008cb4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_008e34(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x008e50, text +0x008cd0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_008e50(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x008ed4, text +0x008d54.
extern "C" float field_ro_float_member_math_at_008ed4()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_5), 12);
}

// File 0x008efc, text +0x008d7c.
extern "C" float field_ro_float_member_math_at_008efc()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
}

// File 0x009550, text +0x0093d0.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_009550(float, float, float,
        float component_3, float component_4, float component_5)
{
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_5 = value_4 - component_4;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    float value_8 = value_7 - component_5;
    float value_9 = value_8 * value_8;
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    float value_12 = value_11 - component_3;
    float value_13 = value_9 + value_5 * value_5;
    float value_14 = value_13 + value_12 * value_12;
    float value_15 = sqrtf(value_14);
    FloatTriple result = {value_15, value_5, value_14};
    return result;
}

// File 0x0095dc, text +0x00945c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0095dc(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 12);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x01a6f8, text +0x01a578.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_01a6f8(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 20);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x01ace4, text +0x01ab64.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_01ace4(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_1 = component_0 - value_0;
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x01d888, text +0x01d708.
extern "C" float field_ro_float_member_math_at_01d888()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_5), 260);
}

// File 0x01d9e0, text +0x01d860.
extern "C" void field_ro_float_member_math_at_01d9e0(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 256) = component_0;
}

// File 0x01d9f4, text +0x01d874.
extern "C" void field_ro_float_member_math_at_01d9f4(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 260) = component_0;
}

// File 0x01f1e4, text +0x01f064.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_01f1e4()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    FloatTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x020a4c, text +0x0208cc.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_020a4c(uintptr_t, uintptr_t,
        uintptr_t owner_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 12);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    FloatTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x023414, text +0x023294.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_023414(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x02c428, text +0x02c2a8.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_02c428(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<244> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    float value_1 = field<const volatile float>(&frame, 240);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    (void)value_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_4 = value_0 + value_1;
    float value_5 = field<const volatile float>(&frame, 232);
    (void)value_5;
    float value_6 = field<const volatile float>(&frame, 236);
    FloatQuad result = {value_4, value_1, value_3, value_6};
    return result;
}

// File 0x02c49c, text +0x02c31c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_02c49c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<216> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    float value_3 = field<const volatile float>(&frame, 204);
    (void)value_3;
    float value_4 = field<const volatile float>(&frame, 208);
    float value_5 = field<const volatile float>(&frame, 212);
    FloatQuad result = {value_2, value_5, value_1, value_4};
    return result;
}

// File 0x02c510, text +0x02c390.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_02c510(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<204> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    float value_3 = field<const volatile float>(&frame, 192);
    (void)value_3;
    float value_4 = field<const volatile float>(&frame, 196);
    float value_5 = field<const volatile float>(&frame, 200);
    FloatQuad result = {value_2, value_5, value_1, value_4};
    return result;
}

// File 0x02c588, text +0x02c408.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_02c588(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<192> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_1 = field<const volatile float>(&frame, 184);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    float value_4 = field<const volatile float>(&frame, 180);
    (void)value_4;
    float value_5 = field<const volatile float>(&frame, 188);
    float value_6 = value_0 + value_1;
    FloatQuad result = {value_3, value_5, value_6, value_2};
    return result;
}

// File 0x02ca10, text +0x02c890.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_02ca10()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    FloatTriple result = {value_1, value_0, value_2};
    return result;
}

// File 0x033368, text +0x0331e8.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_033368(float component_0, float component_1,
        float component_2, float, float component_4, float component_5)
{
    float value_0 = component_0 - component_4;
    float value_1 = component_1 - component_5;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 124) = component_2;
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x03338c, text +0x03320c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_03338c(float component_0, float component_1,
        float component_2, float component_3, float component_4)
{
    float value_0 = component_0 - component_3;
    float value_1 = component_1 - component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 136) = component_2;
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x033424, text +0x0332a4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_033424(float, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 52);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 40);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 36);
    (void)value_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 32);
    (void)value_3;
    float value_4 = value_0 - value_1;
    FloatQuad result = {value_4, component_1, component_2, value_1};
    return result;
}

// File 0x033448, text +0x0332c8.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_033448(float component_0,
        float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0 = component_1 - component_5;
    float value_1 = component_2 - component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 96) = component_0;
    FloatTriple result = {component_0, value_0, value_1};
    return result;
}

// File 0x03345c, text +0x0332dc.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_03345c(float, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 64);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 52);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 48);
    (void)value_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 44);
    (void)value_3;
    float value_4 = value_0 - value_1;
    FloatQuad result = {value_4, component_1, component_2, value_1};
    return result;
}

// File 0x033474, text +0x0332f4.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_033474(float component_0,
        float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0 = component_1 - component_5;
    float value_1 = component_2 - component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 108) = component_0;
    FloatTriple result = {component_0, value_0, value_1};
    return result;
}

// File 0x0355c8, text +0x035448.
extern "C" void field_ro_float_member_math_at_0355c8(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 40) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 36) = component_0;
}

// File 0x0355d4, text +0x035454.
extern "C" void field_ro_float_member_math_at_0355d4(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 48) = component_0;
}

// File 0x0355dc, text +0x03545c.
extern "C" void field_ro_float_member_math_at_0355dc(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 28) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 24) = component_1;
}

// File 0x038314, text +0x038194.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_038314(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 172);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x038bac, text +0x038a2c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_038bac(float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 8) = component_1;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    FloatTriple result = {component_0, component_1, value_1};
    return result;
}

// File 0x03938c, text +0x03920c.
extern "C" float field_ro_float_member_math_at_03938c()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_5), 100);
}

// File 0x0393dc, text +0x03925c.
extern "C" float field_ro_float_member_math_at_0393dc()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_5), 112);
}

// File 0x03fa70, text +0x03f8f0.
extern "C" void field_ro_float_member_math_at_03fa70(float, float, float component_2, float component_3, float,
        float component_5)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 28) = component_5;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 32) = component_3;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 36) = component_2;
}

// File 0x03ff40, text +0x03fdc0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_03ff40(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<48> frame, float component_0, float, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 12);
    float value_1 = field<const volatile float>(&frame, 32);
    float value_2 = field<const volatile float>(&frame, 44);
    (void)value_2;
    float value_3 = field<const volatile float>(&frame, 36);
    (void)value_3;
    float value_4 = value_0 * value_1;
    FloatQuad result = {component_0, value_0, component_2, value_4};
    return result;
}

// File 0x03ff58, text +0x03fdd8.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_03ff58(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<44> frame, float component_0, float component_1, float, float,
        float component_4)
{
    float value_0 = component_1 * component_4;
    float value_1 = field<const volatile float>(&frame, 40);
    (void)value_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    (void)value_2;
    FloatTriple result = {component_0, component_1, value_0};
    return result;
}

// File 0x03ffbc, text +0x03fe3c.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_03ffbc(float component_0, float component_1,
        float component_2, float component_3, float component_4)
{
    float value_0 = component_3 * component_4;
    float value_1 = component_2 * component_4;
    float value_2 = component_1 * component_4;
    float value_3 = component_0 * component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 0) = value_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 4) = value_1;
    FloatQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x044444, text +0x0442c4.
extern "C" void field_ro_float_member_math_at_044444(float component_0, float component_1, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 0) = component_2;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 4) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 8) = component_0;
}

// File 0x044a1c, text +0x04489c.
extern "C" void field_ro_float_member_math_at_044a1c(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 4) = component_0;
}

// File 0x0483ec, text +0x04826c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_0483ec(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x048f30, text +0x048db0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_048f30()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x04b740, text +0x04b5c0.
extern "C" float field_ro_float_member_math_at_04b740()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
}

// File 0x04cf9c, text +0x04ce1c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_04cf9c(float component_0,
        float component_1, float component_2)
{
    float value_0 = component_2 + component_0 * component_0;
    float value_1 = sqrtf(value_0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    FloatTriple result = {value_1, component_1, value_2};
    return result;
}

// File 0x04d1c8, text +0x04d048.
extern "C" void field_ro_float_member_math_at_04d1c8(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 64) = component_2;
}

// File 0x04d794, text +0x04d614.
extern "C" float field_ro_float_member_math_at_04d794()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_5), 32);
}

// File 0x04d79c, text +0x04d61c.
extern "C" float field_ro_float_member_math_at_04d79c()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_5), 48);
}

// File 0x04d8bc, text +0x04d73c.
extern "C" float field_ro_float_member_math_at_04d8bc()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_5), 36);
}

// File 0x04ede0, text +0x04ec60.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_04ede0(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 944);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 952);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_4 = value_1 - value_0;
    FloatQuad result = {value_2, value_0, value_3, value_4};
    return result;
}

// File 0x05042c, text +0x0502ac.
extern "C" void field_ro_float_member_math_at_05042c(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 0) = component_2;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 4) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_1), 8) = component_1;
}

// File 0x0505e0, text +0x050460.
extern "C" void field_ro_float_member_math_at_0505e0(float component_0, float component_1, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 0) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 4) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 8) = component_2;
}

// File 0x0585bc, text +0x05843c.
extern "C" float field_ro_float_member_math_at_0585bc()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_5), 24);
}

// File 0x058980, text +0x058800.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_058980(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t owner_3, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    float value_2 = value_0 - value_1;
    float value_3 = value_2 * component_0;
    FloatTriple result = {component_0, value_3, value_1};
    return result;
}

// File 0x058a08, text +0x058888.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_058a08(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t owner_3, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 0);
    float value_2 = value_0 + value_1;
    float value_3 = value_2 * component_0;
    FloatTriple result = {component_0, value_3, value_1};
    return result;
}

// File 0x058af0, text +0x058970.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_058af0(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t owner_3, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 0);
    float value_2 = value_0 - value_1;
    float value_3 = value_2 * component_0;
    FloatTriple result = {value_3, value_2, value_1};
    return result;
}

// File 0x05a930, text +0x05a7b0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_05a930(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<172> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 16);
    field<volatile float>(&frame, 100) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 20);
    field<volatile float>(&frame, 104) = value_2;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 24);
    field<volatile float>(&frame, 108) = value_4;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 40);
    float value_7 = value_0 * value_6;
    float value_8 = value_2 * value_6;
    float value_9 = value_4 * value_6;
    field<volatile float>(&frame, 88) = value_7;
    field<volatile float>(&frame, 92) = value_8;
    field<volatile float>(&frame, 96) = value_9;
    float value_13 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 28);
    field<volatile float>(&frame, 168) = value_13;
    float value_15 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 32);
    FloatQuad result = {value_9, value_15, value_4, value_13};
    return result;
}

// File 0x05a970, text +0x05a7f0.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_05a970(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<180> frame, float, float component_1, float, float component_3)
{
    field<volatile float>(&frame, 172) = component_1;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 36);
    field<volatile float>(&frame, 176) = value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 44);
    float value_4 = component_3 * value_3;
    float value_5 = component_1 * value_3;
    float value_6 = value_1 * value_3;
    field<volatile float>(&frame, 128) = value_4;
    field<volatile float>(&frame, 132) = value_5;
    field<volatile float>(&frame, 136) = value_6;
    FloatQuad result = {value_6, value_5, value_1, value_4};
    return result;
}

// File 0x05a99c, text +0x05a81c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05a99c(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<152> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 48);
    float value_1 = field<const volatile float>(&frame, 144);
    float value_2 = field<const volatile float>(&frame, 148);
    FloatTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x05aa30, text +0x05a8b0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05aa30(float component_0, float component_1,
        float, float, float, float, float, float component_7)
{
    float value_1 = component_7 + component_1;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 48);
    (void)value_2;
    FloatPair result = {component_0, value_1};
    return result;
}

// File 0x05b2c4, text +0x05b144.
extern "C" void field_ro_float_member_math_at_05b2c4(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 24) = component_0;
}

// File 0x05c51c, text +0x05c39c.
extern "C" void field_ro_float_member_math_at_05c51c(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 0) = component_2;
}

// File 0x05c5b8, text +0x05c438.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_05c5b8(uintptr_t, uintptr_t owner_1, float,
        float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_4 = value_1 * value_0;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 12);
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    float value_9 = value_4 + value_3 * value_2;
    float value_10 = value_9 + value_6 * value_5;
    float value_11 = value_10 + value_8 * value_7;
    FloatQuad result = {value_11, component_1, value_6, value_3};
    return result;
}

// File 0x05cca8, text +0x05cb28.
extern "C" void field_ro_float_member_math_at_05cca8(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 8) = component_1;
}

// File 0x05cd2c, text +0x05cbac.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_05cd2c(float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = component_1 + component_3;
    float value_1 = component_0 + component_5;
    float value_2 = component_2 + component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 8) = value_1;
    FloatTriple result = {value_1, value_0, value_2};
    return result;
}

// File 0x05cd64, text +0x05cbe4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05cd64(float component_0, float component_1,
        float component_2)
{
    float value_0 = component_1 + component_2 * component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 0) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    FloatPair result = {component_0, value_2};
    return result;
}

// File 0x05cd74, text +0x05cbf4.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05cd74(float component_0, float component_1,
        float component_2)
{
    float value_0 = component_1 + component_2 * component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 4) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    FloatPair result = {component_0, value_2};
    return result;
}

// File 0x05eae4, text +0x05e964.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_05eae4(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 36);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 44);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_4 = value_1 - value_0;
    FloatQuad result = {value_2, value_4, value_3, value_1};
    return result;
}

// File 0x067cbc, text +0x067b3c.
extern "C" void field_ro_float_member_math_at_067cbc(float, float, float component_2, float component_3,
        float component_4)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 116) = component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 120) = component_3;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 124) = component_2;
}

// File 0x069728, text +0x0695a8.
extern "C" void field_ro_float_member_math_at_069728(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 8) = component_0;
}

// File 0x069c64, text +0x069ae4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_069c64(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<96> frame)
{
    float value_0 = field<const volatile float>(&frame, 76);
    float value_1 = field<const volatile float>(&frame, 64);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_4 = field<const volatile float>(&frame, 72);
    float value_5 = value_0 + value_1 * value_2;
    float value_6 = field<const volatile float>(&frame, 68);
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    float value_8 = field<const volatile float>(&frame, 88);
    (void)value_8;
    float value_9 = value_6 * value_3;
    float value_10 = value_9 + value_4 * value_7;
    float value_11 = field<const volatile float>(&frame, 80);
    float value_12 = value_5 + value_10;
    float value_13 = field<const volatile float>(&frame, 92);
    float value_14 = value_13 + value_11 * value_2;
    float value_15 = field<const volatile float>(&frame, 84);
    (void)value_15;
    FloatQuad result = {value_2, value_12, value_14, value_7};
    return result;
}

// File 0x072c84, text +0x072b04.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_072c84()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 12);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    (void)value_2;
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x072c9c, text +0x072b1c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_072c9c()
{
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 24);
    (void)value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 28);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 16);
    FloatPair result = {value_3, value_4};
    return result;
}

// File 0x072cbc, text +0x072b3c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_072cbc()
{
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 40);
    (void)value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 44);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 32);
    FloatPair result = {value_3, value_4};
    return result;
}

// File 0x072cd4, text +0x072b54.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_072cd4(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 36);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x072cdc, text +0x072b5c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_072cdc()
{
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 72);
    (void)value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 76);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 64);
    FloatPair result = {value_3, value_4};
    return result;
}

// File 0x072cf4, text +0x072b74.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_072cf4(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 68);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x072cfc, text +0x072b7c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_072cfc()
{
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 88);
    (void)value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 92);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 80);
    FloatPair result = {value_3, value_4};
    return result;
}

// File 0x072d14, text +0x072b94.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_072d14(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 84);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x072d40, text +0x072bc0.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_072d40()
{
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 128);
    (void)value_2;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 132);
    (void)value_4;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 136);
    (void)value_6;
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 144);
    (void)value_8;
    float value_10 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 148);
    (void)value_10;
    float value_12 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 152);
    float value_13 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 228);
    FloatPair result = {value_12, value_13};
    return result;
}

// File 0x072d7c, text +0x072bfc.
extern "C" float field_ro_float_member_math_at_072d7c(uintptr_t owner_0)
{
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 160);
    (void)value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 164);
    (void)value_3;
    return field<const volatile float>(reinterpret_cast<void *>(owner_0), 40);
}

// File 0x072d98, text +0x072c18.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_072d98(float, float component_1,
        float component_2, float, float, float, float component_6, float, float, float component_9)
{
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 192);
    (void)value_1;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 196);
    (void)value_3;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 200);
    (void)value_5;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 208);
    (void)value_7;
    float value_9 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 212);
    (void)value_9;
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 216);
    (void)value_11;
    float value_13 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 224);
    float value_14 = value_13 * component_2;
    float value_15 = component_9 + component_6;
    FloatTriple result = {value_14, component_1, value_15};
    return result;
}

// File 0x07f390, text +0x07f210.
extern "C" void field_ro_float_member_math_at_07f390(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 12) = component_0;
}

// File 0x080fb0, text +0x080e30.
extern "C" void field_ro_float_member_math_at_080fb0(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 60) = component_0;
}

// File 0x086ecc, text +0x086d4c.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_086ecc(float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_1 = component_1 - value_0;
    FloatTriple result = {component_0, value_1, value_0};
    return result;
}

// File 0x08702c, text +0x086eac.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_08702c(float component_0, float component_1,
        float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 16);
    FloatQuad result = {component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0875e0, text +0x087460.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_0875e0(float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = component_0 + component_5;
    float value_1 = component_1 + component_3;
    float value_2 = component_2 + component_4;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 8) = value_0;
    FloatTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x08816c, text +0x087fec.
extern "C" float field_ro_float_member_math_at_08816c()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_5), 28);
}

// File 0x08ad48, text +0x08abc8.
extern "C" __value_in_regs FloatTriple field_ro_float_member_math_at_08ad48(uintptr_t, uintptr_t, uintptr_t,
        uintptr_t, StackRecord<48> frame, float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(&frame, 44);
    (void)value_0;
    float value_1 = component_2 + component_0 * component_0;
    float value_2 = sqrtf(value_1);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    float value_4 = value_2 * value_3;
    float value_5 = field<const volatile float>(&frame, 0);
    float value_6 = value_4 * component_1;
    FloatTriple result = {value_6, component_1, value_5};
    return result;
}

// File 0x08aed0, text +0x08ad50.
extern "C" void field_ro_float_member_math_at_08aed0(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float component_13)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 44) = component_13;
}

// File 0x08af50, text +0x08add0.
extern "C" void field_ro_float_member_math_at_08af50(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 44) = component_2;
}

// File 0x08b124, text +0x08afa4.
extern "C" void field_ro_float_member_math_at_08b124(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 16) = component_0;
}

// File 0x08b178, text +0x08aff8.
extern "C" void field_ro_float_member_math_at_08b178(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 28) = component_0;
}

// File 0x08c1a4, text +0x08c024.
extern "C" void field_ro_float_member_math_at_08c1a4(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 24) = component_1;
}
#endif
