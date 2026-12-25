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

// File 0x00179c, text +0x00161c.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_00179c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<104> frame)
{
    float value_0 = field<const volatile float>(&frame, 100);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 0);
    FloatPair result = {value_0, value_1};
    return result;
}

// File 0x0017b8, text +0x001638.
extern "C" __value_in_regs FloatTriple zukan_float_member_math_at_0017b8(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<108> frame, float component_0, float component_1)
{
    float value_0 = component_0 / component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_0), 0) = value_0;
    float value_2 = field<const volatile float>(&frame, 104);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 0);
    FloatTriple result = {value_2, value_3, value_0};
    return result;
}

// File 0x010444, text +0x0102c4.
extern "C" float zukan_float_member_math_at_010444()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_6), 12);
}

// File 0x024b40, text +0x0249c0.
extern "C" void zukan_float_member_math_at_024b40(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(owner_6), 0) = component_0;
}
#endif
