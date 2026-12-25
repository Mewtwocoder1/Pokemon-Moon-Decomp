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
__global_reg(7) uintptr_t owner_10;

// File 0x0130c4, text +0x012f44.
extern "C" __value_in_regs FloatQuad zukan_float_member_math_at_0130c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame, float, float, float component_2)
{
    float value_0 = field<const volatile float>(&frame, 20);
    float value_1 = field<const volatile float>(&frame, 24);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_10), 0);
    FloatQuad result = {value_1, value_0, component_2, value_2};
    return result;
}
#endif
