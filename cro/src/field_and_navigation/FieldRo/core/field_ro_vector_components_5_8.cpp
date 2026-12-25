#ifdef NON_MATCHING
// Each continuation describes the live vector components at the next
// instruction. The provider ends before that transfer. The original
// routine keeps its own frame, control flow and component order.
#include "../../../leaf_fields.hpp"
#include <math.h>

using cro::field;
__global_reg(2) uintptr_t owner_5;
__global_reg(5) uintptr_t owner_8;

extern "C" void cro_target_FieldRo_components_03fa60(float, float, float, float, float, float);
// File 0x03fa40, text +0x03f8c0.
extern "C" void field_ro_vector_components_at_03fa40(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_8), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_8), 8);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_8), 12);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    field<volatile float>(reinterpret_cast<void *>(owner_5), 0) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 4) = value_3;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 8) = value_4;
    cro_target_FieldRo_components_03fa60(component_0, value_4, value_2, value_1, value_3, value_0);
}

extern "C" void cro_target_FieldRo_components_047c44(float, float, float, float, float, float);
// File 0x047c24, text +0x047aa4.
extern "C" void field_ro_vector_components_at_047c24(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_8), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_8), 8);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_8), 12);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    field<volatile float>(reinterpret_cast<void *>(owner_5), 0) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 4) = value_3;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 8) = value_4;
    cro_target_FieldRo_components_047c44(component_0, value_4, value_2, value_1, value_3, value_0);
}

extern "C" void cro_target_FieldRo_components_049304(float, float, float, float, float, float);
// File 0x0492e4, text +0x049164.
extern "C" void field_ro_vector_components_at_0492e4(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_8), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_8), 8);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_8), 12);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    field<volatile float>(reinterpret_cast<void *>(owner_5), 0) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 4) = value_3;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 8) = value_4;
    cro_target_FieldRo_components_049304(component_0, value_4, value_2, value_1, value_3, value_0);
}

extern "C" void cro_target_FieldRo_components_049f04(float, float, float, float, float, float);
// File 0x049ee4, text +0x049d64.
extern "C" void field_ro_vector_components_at_049ee4(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_8), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_8), 8);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_8), 12);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    field<volatile float>(reinterpret_cast<void *>(owner_5), 0) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 4) = value_3;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 8) = value_4;
    cro_target_FieldRo_components_049f04(component_0, value_4, value_2, value_1, value_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04ab04(float, float, float, float, float, float);
// File 0x04aae4, text +0x04a964.
extern "C" void field_ro_vector_components_at_04aae4(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_8), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_8), 8);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_8), 12);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    field<volatile float>(reinterpret_cast<void *>(owner_5), 0) = component_0;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 4) = value_3;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 8) = value_4;
    cro_target_FieldRo_components_04ab04(component_0, value_4, value_2, value_1, value_3, value_0);
}
#endif
