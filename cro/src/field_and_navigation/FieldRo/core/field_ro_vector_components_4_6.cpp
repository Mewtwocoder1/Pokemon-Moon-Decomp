#ifdef NON_MATCHING
// Each continuation describes the live vector components at the next
// instruction. The provider ends before that transfer. The original
// routine keeps its own frame, control flow and component order.
#include "../../../leaf_fields.hpp"
#include <math.h>

using cro::field;
namespace {
template<unsigned Size> struct StackRecord { unsigned char bytes[Size]; };
}
__global_reg(1) uintptr_t owner_4;
__global_reg(3) uintptr_t owner_6;

extern "C" void cro_target_FieldRo_components_039740(float, float, float, float, float);
// File 0x039714, text +0x039594.
extern "C" void field_ro_vector_components_at_039714(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<16> frame, float component_0, float component_1, float component_2, float,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 12);
    float value_1 = component_0 - component_4;
    float value_2 = component_1 - value_0;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 280);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 4);
    float value_5 = component_2 * component_2;
    float value_6 = value_5 + value_1 * value_1;
    float value_7 = value_6 + value_2 * value_2;
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 8);
    float value_9 = value_8 * value_3;
    float value_10 = sqrtf(value_7);
    cro_target_FieldRo_components_039740(value_10, value_9, value_7, value_4, value_3);
}

extern "C" void cro_target_FieldRo_components_039b54(float, float, float, float, float);
// File 0x039b28, text +0x0399a8.
extern "C" void field_ro_vector_components_at_039b28(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<16> frame, float component_0, float component_1, float component_2, float,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 12);
    float value_1 = component_0 - component_4;
    float value_2 = component_1 - value_0;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 280);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 4);
    float value_5 = component_2 * component_2;
    float value_6 = value_5 + value_1 * value_1;
    float value_7 = value_6 + value_2 * value_2;
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 8);
    float value_9 = value_8 * value_3;
    float value_10 = sqrtf(value_7);
    cro_target_FieldRo_components_039b54(value_10, value_9, value_7, value_4, value_3);
}

extern "C" void cro_target_FieldRo_components_05a74c(float, float, float, float);
// File 0x05a738, text +0x05a5b8.
extern "C" void field_ro_vector_components_at_05a738(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<32> frame, float, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    float value_1 = field<const volatile float>(&frame, 28);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 52);
    float value_3 = value_1 - value_0;
    float value_4 = value_0 + value_3 * value_2;
    cro_target_FieldRo_components_05a74c(value_2, component_1, value_4, value_3);
}

extern "C" void cro_target_FieldRo_components_05a9f4(float, float, float, float);
// File 0x05a9c0, text +0x05a840.
extern "C" void field_ro_vector_components_at_05a9c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<124> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = component_2 * component_0;
    float value_1 = component_1 * component_0;
    float value_2 = component_3 * component_0;
    field<volatile float>(&frame, 112) = value_0;
    field<volatile float>(&frame, 116) = value_1;
    field<volatile float>(&frame, 120) = value_2;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 48);
    field<volatile float>(&frame, 52) = value_6;
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 52);
    field<volatile float>(&frame, 56) = value_8;
    float value_10 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 56);
    field<volatile float>(&frame, 60) = value_10;
    float value_12 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    cro_target_FieldRo_components_05a9f4(value_8, value_10, value_6, value_12);
}

extern "C" void cro_target_FieldRo_components_086a74(float, float, float);
// File 0x086a68, text +0x0868e8.
extern "C" void field_ro_vector_components_at_086a68()
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_6), 8);
    cro_target_FieldRo_components_086a74(value_1, value_2, value_0);
}
#endif
