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
__global_reg(2) uintptr_t owner_5;

extern "C" void cro_target_FieldRo_components_003584(float, float, float, float, float, float);
// File 0x00357c, text +0x0033fc.
extern "C" void field_ro_vector_components_at_00357c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 16);
    float value_1 = value_0 - component_0;
    cro_target_FieldRo_components_003584(value_1, component_1, component_2, component_3, component_4, value_0);
}

extern "C" void cro_target_FieldRo_components_0037fc(float, float, float, float, float);
// File 0x0037f0, text +0x003670.
extern "C" void field_ro_vector_components_at_0037f0(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 16);
    float value_1 = value_0 - component_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    cro_target_FieldRo_components_0037fc(value_1, component_1, component_2, component_3, value_2);
}

extern "C" void cro_target_FieldRo_components_003ee8(float, float, float, float, float, float);
// File 0x003ee0, text +0x003d60.
extern "C" void field_ro_vector_components_at_003ee0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<52> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 52);
    field<volatile float>(&frame, 48) = value_0;
    cro_target_FieldRo_components_003ee8(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_003f44(float, float, float, float, float, float);
// File 0x003f40, text +0x003dc0.
extern "C" void field_ro_vector_components_at_003f40(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 48);
    cro_target_FieldRo_components_003f44(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_009568(float, float);
// File 0x009560, text +0x0093e0.
extern "C" void field_ro_vector_components_at_009560(float component_0, float, float, float, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_1 = value_0 - component_4;
    cro_target_FieldRo_components_009568(component_0, value_1);
}

extern "C" void cro_target_FieldRo_components_00957c(float, float, float);
// File 0x00956c, text +0x0093ec.
extern "C" void field_ro_vector_components_at_00956c(float component_0, float component_1, float, float, float,
        float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    float value_1 = value_0 - component_5;
    float value_2 = value_1 * value_1;
    cro_target_FieldRo_components_00957c(component_0, component_1, value_2);
}

extern "C" void cro_target_FieldRo_components_02c434(float, float, float, float, float);
// File 0x02c430, text +0x02c2b0.
extern "C" void field_ro_vector_components_at_02c430(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    cro_target_FieldRo_components_02c434(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_02c4a0(float, float, float, float, float);
// File 0x02c49c, text +0x02c31c.
extern "C" void field_ro_vector_components_at_02c49c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    cro_target_FieldRo_components_02c4a0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_02c514(float, float, float, float, float);
// File 0x02c510, text +0x02c390.
extern "C" void field_ro_vector_components_at_02c510(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 0);
    cro_target_FieldRo_components_02c514(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_02c590(float, float, float, float, float);
// File 0x02c588, text +0x02c408.
extern "C" void field_ro_vector_components_at_02c588(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<188> frame, float component_0, float component_1, float, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_1 = field<const volatile float>(&frame, 184);
    cro_target_FieldRo_components_02c590(component_0, component_1, value_0, component_3, value_1);
}

extern "C" void cro_target_FieldRo_components_033434(float, float, float, float, float, float);
// File 0x033430, text +0x0332b0.
extern "C" void field_ro_vector_components_at_033430(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 32);
    cro_target_FieldRo_components_033434(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_03346c(float, float, float, float, float, float);
// File 0x033468, text +0x0332e8.
extern "C" void field_ro_vector_components_at_033468(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 44);
    cro_target_FieldRo_components_03346c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_03ff64(float, float, float, float, float, float, float, float);
// File 0x03ff5c, text +0x03fddc.
extern "C" void field_ro_vector_components_at_03ff5c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<44> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 40);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    cro_target_FieldRo_components_03ff64(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_042078(float, float, float, float, float, float, float, float);
// File 0x04206c, text +0x041eec.
extern "C" void field_ro_vector_components_at_04206c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 16);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 20);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 24);
    cro_target_FieldRo_components_042078(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1, value_2);
}

extern "C" void cro_target_FieldRo_components_04d154(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x04d130, text +0x04cfb0.
extern "C" void field_ro_vector_components_at_04d130(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_12 * component_6;
    float value_1 = component_10 * component_6;
    float value_2 = component_11 * component_6;
    float value_3 = component_9 + value_0;
    float value_4 = component_8 + value_1;
    float value_5 = component_7 + value_2;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 64) = value_3;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 68) = value_4;
    field<volatile float>(reinterpret_cast<void *>(owner_5), 72) = value_5;
    cro_target_FieldRo_components_04d154(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_5, value_4, value_3, value_1, value_2, value_0);
}

extern "C" void cro_target_FieldRo_components_05a940(float, float, float, float);
// File 0x05a930, text +0x05a7b0.
extern "C" void field_ro_vector_components_at_05a930(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<108> frame, float component_0, float, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 16);
    field<volatile float>(&frame, 100) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 20);
    field<volatile float>(&frame, 104) = value_2;
    cro_target_FieldRo_components_05a940(component_0, value_2, component_2, value_0);
}

extern "C" void cro_target_FieldRo_components_05aa40(float, float, float, float, float, float, float);
// File 0x05aa38, text +0x05a8b8.
extern "C" void field_ro_vector_components_at_05aa38(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float, float component_8)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 48);
    float value_1 = component_8 + component_4;
    cro_target_FieldRo_components_05aa40(component_0, component_1, component_2, component_3, value_1,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_05c5c4(float, float, float, float, float, float, float, float);
// File 0x05c5bc, text +0x05c43c.
extern "C" void field_ro_vector_components_at_05c5bc(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    cro_target_FieldRo_components_05c5c4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_1);
}

extern "C" void cro_target_FieldRo_components_05c5d0(float, float, float, float, float, float, float);
// File 0x05c5cc, text +0x05c44c.
extern "C" void field_ro_vector_components_at_05c5cc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    cro_target_FieldRo_components_05c5d0(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_05c5e8(float, float, float, float, float, float);
// File 0x05c5d4, text +0x05c454.
extern "C" void field_ro_vector_components_at_05c5d4(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float, float, float component_6,
        float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 12);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    float value_2 = component_0 + component_3 * component_7;
    float value_3 = value_2 + component_2 * component_6;
    float value_4 = value_3 + value_1 * value_0;
    cro_target_FieldRo_components_05c5e8(value_4, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_064ac8(float, float, float, float, float, float);
// File 0x064ac0, text +0x064940.
extern "C" void field_ro_vector_components_at_064ac0(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    cro_target_FieldRo_components_064ac8(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_069c80(float, float, float, float, float, float);
// File 0x069c70, text +0x069af0.
extern "C" void field_ro_vector_components_at_069c70(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<76> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 4);
    float value_1 = field<const volatile float>(&frame, 72);
    float value_2 = component_1 + component_2 * component_0;
    float value_3 = field<const volatile float>(&frame, 68);
    cro_target_FieldRo_components_069c80(component_0, value_2, value_3, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_072c90(float, float, float, float, float, float, float);
// File 0x072c8c, text +0x072b0c.
extern "C" void field_ro_vector_components_at_072c8c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    cro_target_FieldRo_components_072c90(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_072ca8(float, float, float, float, float, float, float, float,
        float);
// File 0x072c9c, text +0x072b1c.
extern "C" void field_ro_vector_components_at_072c9c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_1 + component_6 * component_5;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 24);
    float value_2 = component_0 + value_0;
    cro_target_FieldRo_components_072ca8(component_0, value_0, component_2, component_3, component_4,
        component_5, value_1, component_7, value_2);
}

extern "C" void cro_target_FieldRo_components_072cc8(float, float, float, float, float, float, float, float,
        float, float);
// File 0x072cbc, text +0x072b3c.
extern "C" void field_ro_vector_components_at_072cbc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_1 + component_6 * component_5;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 40);
    float value_2 = component_0 + value_0;
    cro_target_FieldRo_components_072cc8(component_0, value_0, component_2, component_3, component_4,
        component_5, value_1, component_7, component_8, value_2);
}

extern "C" void cro_target_FieldRo_components_072ce8(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x072cdc, text +0x072b5c.
extern "C" void field_ro_vector_components_at_072cdc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_1 + component_6 * component_5;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 72);
    float value_2 = component_0 + value_0;
    cro_target_FieldRo_components_072ce8(component_0, value_0, component_2, component_3, component_4,
        component_5, value_1, component_7, component_8, component_9, component_10, component_11, component_12,
        value_2);
}

extern "C" void cro_target_FieldRo_components_072d08(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x072cfc, text +0x072b7c.
extern "C" void field_ro_vector_components_at_072cfc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_1 + component_6 * component_5;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 88);
    float value_2 = component_0 + value_0;
    cro_target_FieldRo_components_072d08(component_0, value_0, component_2, component_3, component_4,
        component_5, value_1, component_7, component_8, component_9, value_2);
}

extern "C" void cro_target_FieldRo_components_072dd4(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x072d98, text +0x072c18.
extern "C" void field_ro_vector_components_at_072d98(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float, float component_13,
        float component_14)
{
    float value_0 = component_7 + component_0 * component_4;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 192);
    float value_2 = value_1 * component_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 196);
    float value_4 = value_2 + value_3 * component_3;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 200);
    float value_6 = value_4 + value_5 * component_4;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 208);
    float value_8 = value_7 * component_2;
    float value_9 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 212);
    float value_10 = value_8 + value_9 * component_3;
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 216);
    float value_12 = value_10 + value_11 * component_4;
    float value_13 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 224);
    float value_14 = value_13 * component_2;
    cro_target_FieldRo_components_072dd4(value_14, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0, component_8, component_9, component_10, component_11, value_6,
        component_13, component_14, value_12);
}

extern "C" void cro_target_FieldRo_components_08ad5c(float, float, float);
// File 0x08ad50, text +0x08abd0.
extern "C" void field_ro_vector_components_at_08ad50(float, float component_1, float component_2)
{
    float value_0 = sqrtf(component_2);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_5), 8);
    float value_2 = value_0 * value_1;
    cro_target_FieldRo_components_08ad5c(value_2, component_1, value_1);
}
#endif
