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
__global_reg(2) uintptr_t owner_5;

// File 0x001058, text +0x000ed8.
extern "C" float zukan_float_member_math_at_001058()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
}

// File 0x013724, text +0x0135a4.
extern "C" void zukan_float_member_math_at_013724(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(owner_5), 200) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 204) = component_1;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 208) = component_1;
}

// File 0x017f2c, text +0x017dac.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_017f2c(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0 = component_1 * component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 0) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    FloatPair result = {component_0, value_2};
    return result;
}

// File 0x017f3c, text +0x017dbc.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_017f3c(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0 = component_1 * component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 4) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    FloatPair result = {component_0, value_2};
    return result;
}

// File 0x017f4c, text +0x017dcc.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_017f4c(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0 = component_1 * component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 8) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    FloatPair result = {component_0, value_2};
    return result;
}

// File 0x017f5c, text +0x017ddc.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_017f5c(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0 = component_1 * component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 12) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 16);
    FloatPair result = {component_0, value_2};
    return result;
}

// File 0x017f6c, text +0x017dec.
extern "C" __value_in_regs FloatPair zukan_float_member_math_at_017f6c(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0 = component_1 * component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 16) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 20);
    FloatPair result = {component_0, value_2};
    return result;
}

// File 0x017f7c, text +0x017dfc.
extern "C" float zukan_float_member_math_at_017f7c(float component_0, float component_1)
{
    float value_0 = component_1 * component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 20) = value_0;
    return value_0;
}

// File 0x01cca8, text +0x01cb28.
extern "C" float zukan_float_member_math_at_01cca8()
{
    return field<const volatile float>(reinterpret_cast<void *>(owner_5), 324);
}
#endif
