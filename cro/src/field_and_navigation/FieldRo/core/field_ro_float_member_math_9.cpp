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
__global_reg(6) uintptr_t owner_9;

// File 0x00d68c, text +0x00d50c.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_00d68c(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_9), 0);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x02a864, text +0x02a6e4.
extern "C" __value_in_regs FloatQuad field_ro_float_member_math_at_02a864(uintptr_t owner_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_9), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_9), 8);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_4 = value_0 - value_1;
    FloatQuad result = {value_2, value_4, value_3, value_1};
    return result;
}

// File 0x02be74, text +0x02bcf4.
extern "C" float field_ro_float_member_math_at_02be74()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_9), 8);
}

// File 0x035ef8, text +0x035d78.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_035ef8(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_9), 4);
    float value_1 = fabsf(component_0);
    FloatPair result = {value_1, value_0};
    return result;
}

// File 0x05b478, text +0x05b2f8.
extern "C" float field_ro_float_member_math_at_05b478()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_9), 4);
}

// File 0x05b8c4, text +0x05b744.
extern "C" __value_in_regs FloatPair field_ro_float_member_math_at_05b8c4(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_9), 4);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x08d0ec, text +0x08cf6c.
extern "C" float field_ro_float_member_math_at_08d0ec()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_9), 976);
}
#endif
