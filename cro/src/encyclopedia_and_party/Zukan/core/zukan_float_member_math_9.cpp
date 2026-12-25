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

// File 0x00554c, text +0x0053cc.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_00554c(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_9), 0);
    FloatPair result = {component_0, value_0};
    return result;
}

// File 0x005558, text +0x0053d8.
extern "C" float zukan_float_member_math_at_005558()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_9), 4);
}
#endif
