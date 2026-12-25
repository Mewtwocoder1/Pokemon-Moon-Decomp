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

extern "C" void cro_target_FieldRo_components_00253c(float, float, float, float, float, float, float, float,
        float);
// File 0x00252c, text +0x0023ac.
extern "C" void field_ro_vector_components_at_00252c(uintptr_t, uintptr_t owner_1, uintptr_t owner_2,
        float component_0, float component_1, float component_2, float component_3, float, float,
        float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    cro_target_FieldRo_components_00253c(component_0, component_1, component_2, component_3, value_0, value_2,
        component_6, value_1, value_3);
}

extern "C" void cro_target_FieldRo_components_002550(float, float, float, float, float, float, float);
// File 0x002540, text +0x0023c0.
extern "C" void field_ro_vector_components_at_002540(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5, float,
        float component_7, float component_8)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    float value_1 = component_4 + component_7;
    float value_2 = component_5 + component_8;
    float value_3 = component_3 + value_0;
    cro_target_FieldRo_components_002550(component_0, component_1, component_2, component_3, value_1, value_2,
        value_3);
}

extern "C" void cro_target_FieldRo_components_002560(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x00255c, text +0x0023dc.
extern "C" void field_ro_vector_components_at_00255c(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float component_4,
        float component_5, float component_6, float component_7, float component_8, float component_9,
        float component_10)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 8);
    cro_target_FieldRo_components_002560(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_00257c(float, float, float, float, float, float, float);
// File 0x002578, text +0x0023f8.
extern "C" void field_ro_vector_components_at_002578(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    cro_target_FieldRo_components_00257c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0025a8(float, float, float, float, float, float, float, float);
// File 0x00259c, text +0x00241c.
extern "C" void field_ro_vector_components_at_00259c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7, float,
        float, float, float component_11)
{
    float value_0 = component_5 - component_6;
    float value_1 = component_4 - component_7;
    float value_2 = component_3 - component_11;
    cro_target_FieldRo_components_0025a8(component_0, component_1, component_2, component_3, value_2,
        component_5, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_0025bc(float, float, float, float, float, float);
// File 0x0025b8, text +0x002438.
extern "C" void field_ro_vector_components_at_0025b8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_5 * component_6;
    cro_target_FieldRo_components_0025bc(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0025e0(float, float, float, float, float, float, float);
// File 0x0025d8, text +0x002458.
extern "C" void field_ro_vector_components_at_0025d8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float, float, float,
        float component_11, float component_12)
{
    float value_0 = component_5 + component_12 * component_4;
    float value_1 = component_6 + component_11 * component_4;
    cro_target_FieldRo_components_0025e0(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_0025e8(float, float, float, float, float);
// File 0x0025e4, text +0x002464.
extern "C" void field_ro_vector_components_at_0025e4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float, float component_8)
{
    float value_0 = component_4 * component_8;
    cro_target_FieldRo_components_0025e8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0025f0(float, float, float, float, float, float, float, float);
// File 0x0025ec, text +0x00246c.
extern "C" void field_ro_vector_components_at_0025ec(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7, float,
        float, float component_10, float, float, float, float, float component_15)
{
    float value_0 = component_7 + component_15 * component_10;
    cro_target_FieldRo_components_0025f0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_002610(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x0025f4, text +0x002474.
extern "C" void field_ro_vector_components_at_0025f4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14)
{
    float value_0 = component_8 + component_14 * component_10;
    float value_1 = component_7 + component_12 * component_9;
    float value_2 = fabsf(component_3);
    float value_3 = component_4 + component_13 * component_9;
    float value_4 = value_0 + component_11 * component_9;
    float value_5 = fabsf(value_3);
    float value_6 = component_0 + value_5;
    cro_target_FieldRo_components_002610(component_0, component_1, component_2, component_3, value_3,
        component_5, component_6, value_1, value_4, value_5, value_2, value_6);
}

extern "C" void cro_target_FieldRo_components_002628(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x00261c, text +0x00249c.
extern "C" void field_ro_vector_components_at_00261c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = fabsf(component_7);
    float value_1 = fabsf(component_5);
    float value_2 = component_1 + value_0;
    cro_target_FieldRo_components_002628(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_1, value_2, value_0);
}

extern "C" void cro_target_FieldRo_components_002640(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x002634, text +0x0024b4.
extern "C" void field_ro_vector_components_at_002634(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float, float, float component_12)
{
    float value_0 = fabsf(component_8);
    float value_1 = fabsf(component_6);
    float value_2 = component_2 + value_0;
    cro_target_FieldRo_components_002640(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_1, value_2, component_12,
        value_0);
}

extern "C" void cro_target_FieldRo_components_002650(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x00264c, text +0x0024cc.
extern "C" void field_ro_vector_components_at_00264c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_5 * component_8;
    cro_target_FieldRo_components_002650(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_002670(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x002654, text +0x0024d4.
extern "C" void field_ro_vector_components_at_002654(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13)
{
    float value_0 = component_13 + component_10;
    float value_1 = component_12 + component_10;
    float value_2 = component_9 + component_10;
    float value_3 = component_11 - component_6 * component_7;
    float value_4 = component_1 * value_0;
    float value_5 = fabsf(value_3);
    float value_6 = value_4 + component_2 * value_1;
    cro_target_FieldRo_components_002670(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_2, value_6, value_5, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_002690(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x00267c, text +0x0024fc.
extern "C" void field_ro_vector_components_at_00267c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float, float, float, float component_13)
{
    float value_0 = component_6 * component_4;
    float value_1 = component_0 * component_13;
    float value_2 = value_0 - component_3 * component_8;
    float value_3 = value_1 + component_2 * component_9;
    float value_4 = fabsf(value_2);
    cro_target_FieldRo_components_002690(component_0, component_1, value_4, component_3, component_4,
        component_5, value_2, component_7, component_8, component_9, value_3);
}

extern "C" void cro_target_FieldRo_components_0027b8(float, float, float, float, float);
// File 0x0027b4, text +0x002634.
extern "C" void field_ro_vector_components_at_0027b4(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3 * component_3;
    cro_target_FieldRo_components_0027b8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0027c4(float, float, float, float, float, float);
// File 0x0027bc, text +0x00263c.
extern "C" void field_ro_vector_components_at_0027bc(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_0 * component_0;
    float value_1 = sqrtf(value_0);
    cro_target_FieldRo_components_0027c4(component_0, component_1, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_0027cc(float, float, float, float, float, float);
// File 0x0027c8, text +0x002648.
extern "C" void field_ro_vector_components_at_0027c8(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_3 * component_4;
    cro_target_FieldRo_components_0027cc(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0027d8(float, float, float, float, float);
// File 0x0027d0, text +0x002650.
extern "C" void field_ro_vector_components_at_0027d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<40> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = component_0 * component_4;
    field<volatile float>(&frame, 36) = value_0;
    cro_target_FieldRo_components_0027d8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_002804(float, float, float, float, float, float, float);
// File 0x002800, text +0x002680.
extern "C" void field_ro_vector_components_at_002800(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_4 + component_6;
    cro_target_FieldRo_components_002804(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_002810(float, float, float, float, float, float);
// File 0x002808, text +0x002688.
extern "C" void field_ro_vector_components_at_002808(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float, float component_7, float component_8,
        float component_9)
{
    float value_0 = component_5 + component_8;
    float value_1 = component_7 + component_9;
    cro_target_FieldRo_components_002810(component_0, component_1, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_002824(float, float, float, float, float, float, float);
// File 0x00281c, text +0x00269c.
extern "C" void field_ro_vector_components_at_00281c(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 40);
    float value_1 = component_2 * value_0;
    cro_target_FieldRo_components_002824(component_0, component_1, component_2, component_3, value_1,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_00282c(float, float, float, float, float, float, float);
// File 0x002828, text +0x0026a8.
extern "C" void field_ro_vector_components_at_002828(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_1 * component_6;
    cro_target_FieldRo_components_00282c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_002848(float, float, float, float, float, float, float);
// File 0x00283c, text +0x0026bc.
extern "C" void field_ro_vector_components_at_00283c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_7 + component_4;
    float value_1 = component_9 + component_6;
    float value_2 = component_8 + component_5;
    cro_target_FieldRo_components_002848(component_0, component_1, component_2, component_3, value_0, value_2,
        value_1);
}

extern "C" void cro_target_FieldRo_components_002854(float, float, float, float, float, float, float, float,
        float, float);
// File 0x002850, text +0x0026d0.
extern "C" void field_ro_vector_components_at_002850(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 44);
    cro_target_FieldRo_components_002854(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_0028a4(float, float, float, float, float, float, float, float,
        float, float);
// File 0x002898, text +0x002718.
extern "C" void field_ro_vector_components_at_002898(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float, float component_12,
        float component_13)
{
    float value_0 = component_7 + component_13;
    float value_1 = component_8 + component_12;
    float value_2 = component_9 + component_10;
    cro_target_FieldRo_components_0028a4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0, value_1, value_2);
}

extern "C" void cro_target_FieldRo_components_0028cc(float, float, float, float, float, float, float, float,
        float);
// File 0x0028c4, text +0x002744.
extern "C" void field_ro_vector_components_at_0028c4(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 40);
    float value_1 = component_2 * value_0;
    cro_target_FieldRo_components_0028cc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_0028d8(float, float, float, float, float, float, float, float);
// File 0x0028d0, text +0x002750.
extern "C" void field_ro_vector_components_at_0028d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<80> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_1 * component_7;
    field<volatile float>(&frame, 76) = value_0;
    cro_target_FieldRo_components_0028d8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_002900(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x0028e0, text +0x002760.
extern "C" void field_ro_vector_components_at_0028e0(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<92> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9)
{
    float value_0 = field<const volatile float>(&frame, 88);
    float value_1 = field<const volatile float>(&frame, 80);
    float value_2 = field<const volatile float>(&frame, 84);
    float value_3 = value_0 - component_7;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 44);
    float value_5 = value_1 - component_8;
    float value_6 = value_2 - component_9;
    float value_7 = component_3 * value_4;
    cro_target_FieldRo_components_002900(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_4, value_5, value_6, value_3, value_7, value_1);
}

extern "C" void cro_target_FieldRo_components_00291c(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x002914, text +0x002794.
extern "C" void field_ro_vector_components_at_002914(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_8 - component_11;
    float value_1 = component_9 - component_12;
    cro_target_FieldRo_components_00291c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_1, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_00292c(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x002920, text +0x0027a0.
extern "C" void field_ro_vector_components_at_002920(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float, float, float component_11)
{
    float value_0 = component_5 + component_7;
    float value_1 = component_4 + component_11;
    float value_2 = component_6 + component_8;
    cro_target_FieldRo_components_00292c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_2, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_002954(float, float, float, float, float, float, float);
// File 0x00293c, text +0x0027bc.
extern "C" void field_ro_vector_components_at_00293c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<172> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9)
{
    float value_0 = component_4 - component_7;
    float value_1 = component_6 - component_8;
    float value_2 = component_5 - component_9;
    field<volatile float>(&frame, 160) = value_0;
    field<volatile float>(&frame, 164) = value_1;
    field<volatile float>(&frame, 168) = value_2;
    cro_target_FieldRo_components_002954(component_0, component_1, component_2, component_3, value_0, value_2,
        value_1);
}

extern "C" void cro_target_FieldRo_components_002b68(float, float, float, float, float);
// File 0x002b64, text +0x0029e4.
extern "C" void field_ro_vector_components_at_002b64(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 16);
    cro_target_FieldRo_components_002b68(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_002b94(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x002b7c, text +0x0029fc.
extern "C" void field_ro_vector_components_at_002b7c(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7)
{
    float value_0 = component_7 + component_6;
    float value_1 = component_5 * component_5;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_4 = value_2 + component_3;
    float value_5 = value_3 + component_2;
    cro_target_FieldRo_components_002b94(component_0, component_1, value_5, value_4, component_4, component_5,
        value_0, component_7, value_1, value_3, value_2);
}

extern "C" void cro_target_FieldRo_components_002ba4(float, float, float, float, float, float, float, float,
        float);
// File 0x002b98, text +0x002a18.
extern "C" void field_ro_vector_components_at_002b98(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float component_8)
{
    float value_0 = component_8 + component_0 * component_0;
    float value_1 = value_0 + component_1 * component_1;
    float value_2 = sqrtf(value_1);
    cro_target_FieldRo_components_002ba4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_2, value_1);
}

extern "C" void cro_target_FieldRo_components_002bb0(float, float, float, float, float, float, float, float,
        float);
// File 0x002ba8, text +0x002a28.
extern "C" void field_ro_vector_components_at_002ba8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7, float,
        float component_9)
{
    float value_0 = component_5 * component_9;
    float value_1 = component_0 * component_9;
    cro_target_FieldRo_components_002bb0(component_0, component_1, component_2, component_3, component_4,
        value_0, component_6, component_7, value_1);
}

extern "C" void cro_target_FieldRo_components_002c08(float, float, float, float, float, float);
// File 0x002c04, text +0x002a84.
extern "C" void field_ro_vector_components_at_002c04(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_1 - component_2;
    cro_target_FieldRo_components_002c08(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_003010(float, float, float, float, float, float);
// File 0x00300c, text +0x002e8c.
extern "C" void field_ro_vector_components_at_00300c(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    cro_target_FieldRo_components_003010(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0030a4(float, float, float, float, float, float);
// File 0x0030a0, text +0x002f20.
extern "C" void field_ro_vector_components_at_0030a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<32> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 28);
    cro_target_FieldRo_components_0030a4(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0030ac(float, float, float, float, float);
// File 0x0030a8, text +0x002f28.
extern "C" void field_ro_vector_components_at_0030a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<36> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 32);
    cro_target_FieldRo_components_0030ac(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0033b8(float, float, float, float, float, float, float);
// File 0x0033ac, text +0x00322c.
extern "C" void field_ro_vector_components_at_0033ac(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    cro_target_FieldRo_components_0033b8(component_0, component_1, component_2, component_3, value_2, value_1,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0033c8(float, float, float, float, float, float, float);
// File 0x0033c4, text +0x003244.
extern "C" void field_ro_vector_components_at_0033c4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float, float, float,
        float component_11)
{
    float value_0 = component_6 + component_11;
    cro_target_FieldRo_components_0033c8(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0034c0(float, float, float, float, float, float);
// File 0x0034b8, text +0x003338.
extern "C" void field_ro_vector_components_at_0034b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<16> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 8);
    float value_1 = field<const volatile float>(&frame, 12);
    cro_target_FieldRo_components_0034c0(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_0034e8(float, float, float, float, float, float);
// File 0x0034d4, text +0x003354.
extern "C" void field_ro_vector_components_at_0034d4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_1 - component_5;
    float value_1 = component_2 - component_4;
    float value_2 = value_0 * value_0;
    float value_3 = value_2 + value_1 * value_1;
    float value_4 = value_3 + component_3 * component_3;
    cro_target_FieldRo_components_0034e8(component_0, component_1, component_2, component_3, value_1, value_4);
}

extern "C" void cro_target_FieldRo_components_003514(float, float, float, float, float, float);
// File 0x00350c, text +0x00338c.
extern "C" void field_ro_vector_components_at_00350c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float component_8)
{
    float value_0 = component_6 + component_5;
    float value_1 = component_8 + component_4;
    cro_target_FieldRo_components_003514(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_003560(float, float, float, float, float);
// File 0x00355c, text +0x0033dc.
extern "C" void field_ro_vector_components_at_00355c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_0;
    cro_target_FieldRo_components_003560(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_003574(float, float, float, float, float, float);
// File 0x00356c, text +0x0033ec.
extern "C" void field_ro_vector_components_at_00356c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0;
    cro_target_FieldRo_components_003574(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_00359c(float, float, float, float, float);
// File 0x003588, text +0x003408.
extern "C" void field_ro_vector_components_at_003588(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4)
{
    float value_0 = component_1 * component_4;
    float value_1 = component_2 * component_4;
    float value_2 = -value_0;
    float value_3 = -value_1;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    cro_target_FieldRo_components_00359c(component_0, value_3, value_2, component_3, value_4);
}

extern "C" void cro_target_FieldRo_components_0035fc(float, float, float, float, float, float, float, float,
        float);
// File 0x0035ec, text +0x00346c.
extern "C" void field_ro_vector_components_at_0035ec(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float, float, float,
        float component_9)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_3 = value_0 + component_9;
    cro_target_FieldRo_components_0035fc(component_0, component_1, component_2, component_3, component_4,
        component_5, value_2, value_1, value_3);
}

extern "C" void cro_target_FieldRo_components_003740(float, float, float, float, float, float);
// File 0x003738, text +0x0035b8.
extern "C" void field_ro_vector_components_at_003738(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_2 - component_4;
    float value_1 = component_0 - component_5;
    cro_target_FieldRo_components_003740(component_0, component_1, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_003750(float, float, float, float, float);
// File 0x003744, text +0x0035c4.
extern "C" void field_ro_vector_components_at_003744(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_4 * component_4;
    float value_1 = value_0 + component_5 * component_5;
    float value_2 = value_1 + component_3 * component_3;
    cro_target_FieldRo_components_003750(component_0, component_1, component_2, component_3, value_2);
}

extern "C" void cro_target_FieldRo_components_00377c(float, float, float, float, float, float);
// File 0x003774, text +0x0035f4.
extern "C" void field_ro_vector_components_at_003774(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float component_8)
{
    float value_0 = component_6 + component_5;
    float value_1 = component_8 + component_4;
    cro_target_FieldRo_components_00377c(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_003790(float, float, float, float, float, float);
// File 0x00378c, text +0x00360c.
extern "C" void field_ro_vector_components_at_00378c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<16> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 12);
    cro_target_FieldRo_components_003790(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0037c8(float, float, float, float, float);
// File 0x0037c4, text +0x003644.
extern "C" void field_ro_vector_components_at_0037c4(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_0;
    cro_target_FieldRo_components_0037c8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0037dc(float, float, float, float, float, float);
// File 0x0037d4, text +0x003654.
extern "C" void field_ro_vector_components_at_0037d4(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0;
    cro_target_FieldRo_components_0037dc(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0037ec(float, float, float, float, float, float);
// File 0x0037e8, text +0x003668.
extern "C" void field_ro_vector_components_at_0037e8(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_2 * component_4;
    cro_target_FieldRo_components_0037ec(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_003810(float, float, float, float, float);
// File 0x00380c, text +0x00368c.
extern "C" void field_ro_vector_components_at_00380c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_2 * component_0;
    cro_target_FieldRo_components_003810(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_00388c(float, float, float, float, float, float, float, float,
        float, float);
// File 0x003868, text +0x0036e8.
extern "C" void field_ro_vector_components_at_003868(uintptr_t owner_0, uintptr_t owner_1, uintptr_t owner_2,
        float, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 52);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 20);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_4 = value_0 + value_1;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 48);
    float value_6 = component_2 + value_3;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 48);
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 56);
    cro_target_FieldRo_components_00388c(value_4, component_1, value_6, component_3, value_8, value_7, value_5,
        value_2, value_1, value_3);
}

extern "C" void cro_target_FieldRo_components_00389c(float, float, float, float, float, float, float, float);
// File 0x003894, text +0x003714.
extern "C" void field_ro_vector_components_at_003894(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_0 + component_7;
    float value_1 = component_2 + component_6;
    cro_target_FieldRo_components_00389c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_0038f4(float, float, float, float, float, float, float, float,
        float);
// File 0x0038e8, text +0x003768.
extern "C" void field_ro_vector_components_at_0038e8(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<36> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6)
{
    field<volatile float>(&frame, 32) = component_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 16);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 20);
    cro_target_FieldRo_components_0038f4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_2, value_1);
}

extern "C" void cro_target_FieldRo_components_003910(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x0038f8, text +0x003778.
extern "C" void field_ro_vector_components_at_0038f8(uintptr_t owner_0, float component_0, float,
        float component_2, float component_3, float component_4, float component_5, float, float component_7,
        float component_8)
{
    float value_0 = component_8 * component_2;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 28);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 36);
    float value_4 = value_0 + component_7 * component_4;
    float value_5 = value_4 + component_5 * component_0;
    cro_target_FieldRo_components_003910(component_0, value_5, component_2, component_3, component_4,
        component_5, value_3, component_7, component_8, value_2, value_1);
}

extern "C" void cro_target_FieldRo_components_003934(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x003930, text +0x0037b0.
extern "C" void field_ro_vector_components_at_003930(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float component_8, float component_9, float component_10)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 16);
    cro_target_FieldRo_components_003934(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_003958(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x003954, text +0x0037d4.
extern "C" void field_ro_vector_components_at_003954(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 44);
    cro_target_FieldRo_components_003958(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_003960(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x00395c, text +0x0037dc.
extern "C" void field_ro_vector_components_at_00395c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_12 + component_11;
    cro_target_FieldRo_components_003960(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_003aec(float, float, float, float, float, float, float, float);
// File 0x003ae4, text +0x003964.
extern "C" void field_ro_vector_components_at_003ae4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_1 + component_7;
    float value_1 = component_0 + component_6;
    cro_target_FieldRo_components_003aec(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_003b3c(float, float, float, float, float);
// File 0x003b38, text +0x0039b8.
extern "C" void field_ro_vector_components_at_003b38(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_3 + component_4;
    cro_target_FieldRo_components_003b3c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_003b50(float, float, float, float, float);
// File 0x003b4c, text +0x0039cc.
extern "C" void field_ro_vector_components_at_003b4c(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 24);
    cro_target_FieldRo_components_003b50(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_003b80(float, float, float, float, float, float);
// File 0x003b78, text +0x0039f8.
extern "C" void field_ro_vector_components_at_003b78(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<44> frame, float component_0, float component_1, float, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 40);
    float value_1 = field<const volatile float>(&frame, 8);
    cro_target_FieldRo_components_003b80(component_0, component_1, value_0, component_3, component_4, value_1);
}

extern "C" void cro_target_FieldRo_components_003b8c(float, float, float);
// File 0x003b88, text +0x003a08.
extern "C" void field_ro_vector_components_at_003b88(float component_0, float component_1, float component_2,
        float, float, float component_5)
{
    float value_0 = component_2 - component_5;
    cro_target_FieldRo_components_003b8c(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_003c3c(float, float, float, float, float, float, float, float,
        float);
// File 0x003c38, text +0x003ab8.
extern "C" void field_ro_vector_components_at_003c38(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float component_4,
        float component_5, float component_6, float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 0);
    cro_target_FieldRo_components_003c3c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_003c50(float, float, float, float, float, float, float, float);
// File 0x003c48, text +0x003ac8.
extern "C" void field_ro_vector_components_at_003c48(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float component_4,
        float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 8);
    cro_target_FieldRo_components_003c50(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_003c68(float, float, float, float, float, float);
// File 0x003c60, text +0x003ae0.
extern "C" void field_ro_vector_components_at_003c60(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_4 - component_6;
    float value_1 = component_5 - component_7;
    cro_target_FieldRo_components_003c68(component_0, component_1, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_003d1c(float, float, float, float, float, float, float, float,
        float);
// File 0x003d18, text +0x003b98.
extern "C" void field_ro_vector_components_at_003d18(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    cro_target_FieldRo_components_003d1c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_003d28(float, float, float, float, float, float, float, float);
// File 0x003d24, text +0x003ba4.
extern "C" void field_ro_vector_components_at_003d24(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_7 * component_0;
    cro_target_FieldRo_components_003d28(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_003d34(float, float, float, float, float, float, float);
// File 0x003d30, text +0x003bb0.
extern "C" void field_ro_vector_components_at_003d30(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    cro_target_FieldRo_components_003d34(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_003d3c(float, float, float, float, float, float, float, float);
// File 0x003d38, text +0x003bb8.
extern "C" void field_ro_vector_components_at_003d38(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_8 + component_7;
    cro_target_FieldRo_components_003d3c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_003dc4(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x003dac, text +0x003c2c.
extern "C" void field_ro_vector_components_at_003dac(uintptr_t, uintptr_t owner_1, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float, float, float, float,
        float, float component_9, float component_10)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 48);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 16);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 20);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 24);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 28);
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 32);
    cro_target_FieldRo_components_003dc4(component_0, component_1, component_2, component_3, value_5, value_4,
        value_3, value_2, value_1, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_003df0(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x003dd8, text +0x003c58.
extern "C" void field_ro_vector_components_at_003dd8(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        StackRecord<56> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 52);
    field<volatile float>(&frame, 48) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 56);
    float value_3 = component_0 + value_0;
    field<volatile float>(&frame, 52) = value_2;
    float value_5 = component_1 + value_2;
    cro_target_FieldRo_components_003df0(value_3, value_5, component_2, component_3, component_4, component_5,
        component_6, component_7, component_8, value_2, value_0);
}

extern "C" void cro_target_FieldRo_components_003ff4(float, float, float, float, float);
// File 0x003ff0, text +0x003e70.
extern "C" void field_ro_vector_components_at_003ff0(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    cro_target_FieldRo_components_003ff4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_004074(float, float, float, float, float, float, float, float,
        float, float);
// File 0x004058, text +0x003ed8.
extern "C" void field_ro_vector_components_at_004058(uintptr_t owner_0, uintptr_t owner_1, uintptr_t owner_2,
        float, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 52);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 20);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_4 = value_0 + value_1;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 20);
    float value_6 = component_1 + value_3;
    cro_target_FieldRo_components_004074(value_4, value_6, component_2, component_3, component_4, component_5,
        value_5, value_2, value_1, value_3);
}

extern "C" void cro_target_FieldRo_components_00408c(float, float, float, float, float, float, float, float);
// File 0x00407c, text +0x003efc.
extern "C" void field_ro_vector_components_at_00407c(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float, float,
        float component_6, float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 48);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 56);
    float value_2 = component_0 + component_7;
    float value_3 = component_1 + component_6;
    cro_target_FieldRo_components_00408c(component_0, component_1, component_2, component_3, value_0, value_1,
        value_3, value_2);
}

extern "C" void cro_target_FieldRo_components_0040ac(float, float, float, float, float, float, float);
// File 0x0040a8, text +0x003f28.
extern "C" void field_ro_vector_components_at_0040a8(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    cro_target_FieldRo_components_0040ac(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0040b8(float, float, float, float, float);
// File 0x0040b4, text +0x003f34.
extern "C" void field_ro_vector_components_at_0040b4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6)
{
    float value_0 = component_4 + component_6;
    cro_target_FieldRo_components_0040b8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_00428c(float, float, float, float, float, float);
// File 0x004288, text +0x004108.
extern "C" void field_ro_vector_components_at_004288(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<12> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 8);
    cro_target_FieldRo_components_00428c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_004294(float, float, float, float, float);
// File 0x004290, text +0x004110.
extern "C" void field_ro_vector_components_at_004290(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<16> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 12);
    cro_target_FieldRo_components_004294(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0043b8(float, float, float, float, float);
// File 0x0043b4, text +0x004234.
extern "C" void field_ro_vector_components_at_0043b4(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0 + component_4;
    cro_target_FieldRo_components_0043b8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0043dc(float, float, float, float, float, float);
// File 0x0043d8, text +0x004258.
extern "C" void field_ro_vector_components_at_0043d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<28> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 24);
    cro_target_FieldRo_components_0043dc(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_00447c(float, float, float, float, float, float);
// File 0x004478, text +0x0042f8.
extern "C" void field_ro_vector_components_at_004478(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 0);
    cro_target_FieldRo_components_00447c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_004484(float, float, float, float, float);
// File 0x004480, text +0x004300.
extern "C" void field_ro_vector_components_at_004480(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 4);
    cro_target_FieldRo_components_004484(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_004490(float, float, float, float, float, float, float, float,
        float);
// File 0x004488, text +0x004308.
extern "C" void field_ro_vector_components_at_004488(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float, float component_4, float component_5, float component_6,
        float component_7)
{
    float value_0 = component_5;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    cro_target_FieldRo_components_004490(component_0, component_1, component_2, value_1, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_0044a4(float, float, float, float);
// File 0x004498, text +0x004318.
extern "C" void field_ro_vector_components_at_004498(uintptr_t, uintptr_t owner_1, float component_0, float,
        float component_2, float component_3, float, float component_5, float, float, float component_8)
{
    float value_0 = component_3 - component_5;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_2 = component_0 - component_8;
    cro_target_FieldRo_components_0044a4(value_2, value_1, component_2, value_0);
}

extern "C" void cro_target_FieldRo_components_0044c4(float, float, float, float, float, float, float, float);
// File 0x0044b0, text +0x004330.
extern "C" void field_ro_vector_components_at_0044b0(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3, float, float, float component_6,
        float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    float value_2 = value_0 - component_7;
    float value_3 = value_1 - component_6;
    float value_4 = component_3 * component_3;
    cro_target_FieldRo_components_0044c4(component_0, component_1, component_2, component_3, value_2, value_3,
        component_6, value_4);
}

extern "C" void cro_target_FieldRo_components_0044e4(float, float, float, float, float);
// File 0x0044d8, text +0x004358.
extern "C" void field_ro_vector_components_at_0044d8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float component_7)
{
    float value_0 = component_0 + component_4 * component_2;
    float value_1 = value_0 / component_7;
    float value_2 = value_1;
    cro_target_FieldRo_components_0044e4(value_2, component_1, component_2, component_3, value_1);
}

extern "C" void cro_target_FieldRo_components_004508(float, float, float, float, float);
// File 0x004504, text +0x004384.
extern "C" void field_ro_vector_components_at_004504(float component_0, float component_1, float component_2,
        float component_3, float, float, float, float, float component_8)
{
    float value_0 = component_8;
    cro_target_FieldRo_components_004508(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_004518(float, float, float, float, float, float, float);
// File 0x00450c, text +0x00438c.
extern "C" void field_ro_vector_components_at_00450c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_5 + component_0 * component_1;
    float value_1 = component_6 + component_0 * component_2;
    float value_2 = component_4 + component_0 * component_3;
    cro_target_FieldRo_components_004518(component_0, component_1, component_2, component_3, value_2, value_0,
        value_1);
}

extern "C" void cro_target_FieldRo_components_004b90(float, float, float, float, float);
// File 0x004b8c, text +0x004a0c.
extern "C" void field_ro_vector_components_at_004b8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<44> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 40);
    cro_target_FieldRo_components_004b90(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_004fd0(float, float, float, float, float);
// File 0x004fcc, text +0x004e4c.
extern "C" void field_ro_vector_components_at_004fcc(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_1 * component_0;
    cro_target_FieldRo_components_004fd0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_004fe0(float, float, float, float, float, float);
// File 0x004fdc, text +0x004e5c.
extern "C" void field_ro_vector_components_at_004fdc(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_1 * component_0;
    cro_target_FieldRo_components_004fe0(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_005040(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x005000, text +0x004e80.
extern "C" void field_ro_vector_components_at_005000(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 24);
    float value_4 = value_0 + value_1 * component_3;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 40);
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 72);
    float value_8 = value_5 * component_4;
    float value_9 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 88);
    float value_10 = value_8 + value_2 * component_5;
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 16);
    float value_12 = value_4 + value_10;
    float value_13 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 28);
    float value_14 = value_13 + value_11 * component_3;
    float value_15 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 20);
    cro_target_FieldRo_components_005040(component_0, component_1, component_2, component_3, component_4,
        component_5, value_14, value_12, value_15, value_3, value_6, value_7, value_9);
}

extern "C" void cro_target_FieldRo_components_005080(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x005040, text +0x004ec0.
extern "C" void field_ro_vector_components_at_005040(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_8 * component_4;
    float value_1 = value_0 + component_9 * component_5;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    float value_3 = component_6 + value_1;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 44);
    float value_5 = value_4 + value_2 * component_3;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 36);
    float value_7 = value_6 * component_4;
    float value_8 = value_7 + component_10 * component_5;
    float value_9 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 64);
    float value_10 = value_5 + value_8;
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 76);
    float value_12 = value_11 + value_9 * component_3;
    float value_13 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 68);
    float value_14 = value_13 * component_4;
    float value_15 = value_14 + component_11 * component_5;
    cro_target_FieldRo_components_005080(component_0, component_1, component_2, component_3, component_4,
        component_5, value_12, component_7, value_3, value_10, value_15);
}

extern "C" void cro_target_FieldRo_components_0050ac(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x005080, text +0x004f00.
extern "C" void field_ro_vector_components_at_005080(uintptr_t owner_0, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float component_8, float component_9, float component_10, float,
        float component_12)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 80);
    float value_1 = component_6 + component_10;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 92);
    float value_3 = value_2 + value_0 * component_3;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 84);
    float value_5 = value_4 * component_4;
    float value_6 = value_5 + component_12 * component_5;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_8 = value_3 + value_6;
    float value_9 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    float value_10 = value_9 + value_7 * component_3;
    cro_target_FieldRo_components_0050ac(component_0, component_1, component_2, component_3, component_4,
        component_5, value_10, component_7, component_8, component_9, value_1, value_8, value_7);
}

extern "C" void cro_target_FieldRo_components_0050c4(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x0050c0, text +0x004f40.
extern "C" void field_ro_vector_components_at_0050c0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_6 + component_3;
    cro_target_FieldRo_components_0050c4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_0050cc(float, float, float, float, float);
// File 0x0050c8, text +0x004f48.
extern "C" void field_ro_vector_components_at_0050c8(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3 * component_0;
    cro_target_FieldRo_components_0050cc(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0050d4(float, float, float, float, float);
// File 0x0050d0, text +0x004f50.
extern "C" void field_ro_vector_components_at_0050d0(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_3 * component_1;
    cro_target_FieldRo_components_0050d4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0050dc(float, float, float, float, float);
// File 0x0050d8, text +0x004f58.
extern "C" void field_ro_vector_components_at_0050d8(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_3 * component_2;
    cro_target_FieldRo_components_0050dc(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0050e4(float, float, float, float, float, float);
// File 0x0050e0, text +0x004f60.
extern "C" void field_ro_vector_components_at_0050e0(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_3 * component_0;
    cro_target_FieldRo_components_0050e4(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0050ec(float, float, float, float, float, float);
// File 0x0050e8, text +0x004f68.
extern "C" void field_ro_vector_components_at_0050e8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 + component_3 * component_1;
    cro_target_FieldRo_components_0050ec(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0050f4(float, float, float, float, float, float);
// File 0x0050f0, text +0x004f70.
extern "C" void field_ro_vector_components_at_0050f0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 + component_3 * component_2;
    cro_target_FieldRo_components_0050f4(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0050fc(float, float, float, float, float, float, float);
// File 0x0050f8, text +0x004f78.
extern "C" void field_ro_vector_components_at_0050f8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_3 * component_0;
    cro_target_FieldRo_components_0050fc(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_005110(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x005104, text +0x004f84.
extern "C" void field_ro_vector_components_at_005104(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8, float component_9, float component_10, float component_11,
        float component_12)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 20);
    float value_2 = component_6 + component_3 * component_1;
    cro_target_FieldRo_components_005110(component_0, component_1, component_2, component_3, component_4,
        component_5, value_2, component_7, component_8, component_9, component_10, component_11, component_12,
        value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_005120(float, float, float, float, float, float, float);
// File 0x00511c, text +0x004f9c.
extern "C" void field_ro_vector_components_at_00511c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 + component_3 * component_2;
    cro_target_FieldRo_components_005120(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_00513c(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x00512c, text +0x004fac.
extern "C" void field_ro_vector_components_at_00512c(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8, float component_9, float component_10, float component_11,
        float component_12)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_1 = component_3 + value_0 * component_2;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 16);
    float value_3 = value_2 * component_0;
    cro_target_FieldRo_components_00513c(component_0, component_1, component_2, value_1, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, value_3);
}

extern "C" void cro_target_FieldRo_components_00515c(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x005140, text +0x004fc0.
extern "C" void field_ro_vector_components_at_005140(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8, float component_9, float component_10, float component_11,
        float component_12, float component_13, float component_14)
{
    float value_0 = component_13 + component_14 * component_1;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 24);
    float value_2 = value_0 + value_1 * component_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    float value_4 = value_3 * component_0;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 36);
    float value_6 = value_4 + value_5 * component_1;
    cro_target_FieldRo_components_00515c(value_6, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, value_2, value_5);
}

extern "C" void cro_target_FieldRo_components_005170(float, float, float, float, float);
// File 0x00516c, text +0x004fec.
extern "C" void field_ro_vector_components_at_00516c(float component_0, float component_1, float component_2,
        float component_3, float, float, float component_6, float, float, float component_9)
{
    float value_0 = component_9 + component_6;
    cro_target_FieldRo_components_005170(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_005178(float, float, float, float, float, float);
// File 0x005174, text +0x004ff4.
extern "C" void field_ro_vector_components_at_005174(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float, float, float, float, float component_11,
        float, float component_13)
{
    float value_0 = component_11 + component_13;
    cro_target_FieldRo_components_005178(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0055bc(float, float, float, float, float);
// File 0x0055b8, text +0x005438.
extern "C" void field_ro_vector_components_at_0055b8(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 548);
    cro_target_FieldRo_components_0055bc(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_007134(float, float, float, float, float, float, float);
// File 0x007124, text +0x006fa4.
extern "C" void field_ro_vector_components_at_007124(uintptr_t owner_0, uintptr_t owner_1, uintptr_t owner_2,
        float component_0, float component_1, float component_2, float, float, float component_5, float, float,
        float, float, float component_10)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    float value_3 = value_0 - component_10;
    cro_target_FieldRo_components_007134(component_0, component_1, component_2, value_3, value_1, component_5,
        value_2);
}

extern "C" void cro_target_FieldRo_components_007140(float, float, float, float, float, float, float, float,
        float);
// File 0x007138, text +0x006fb8.
extern "C" void field_ro_vector_components_at_007138(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7)
{
    float value_0 = component_4 - component_6;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    cro_target_FieldRo_components_007140(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0, component_7, value_1);
}

extern "C" void cro_target_FieldRo_components_007150(float, float, float, float, float, float, float, float);
// File 0x007148, text +0x006fc8.
extern "C" void field_ro_vector_components_at_007148(uintptr_t, uintptr_t owner_1, uintptr_t owner_2,
        float component_0, float component_1, float component_2, float component_3, float component_4, float,
        float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    cro_target_FieldRo_components_007150(component_0, component_1, component_2, component_3, component_4,
        value_0, component_6, value_1);
}

extern "C" void cro_target_FieldRo_components_007164(float, float, float, float, float, float, float, float,
        float);
// File 0x00715c, text +0x006fdc.
extern "C" void field_ro_vector_components_at_00715c(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6, float component_7)
{
    float value_0 = component_5 - component_7;
    float value_1 = component_3 * component_6;
    cro_target_FieldRo_components_007164(component_0, component_1, component_2, component_3, value_1,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_00716c(float, float, float, float, float, float, float, float);
// File 0x007168, text +0x006fe8.
extern "C" void field_ro_vector_components_at_007168(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float component_8)
{
    float value_0 = component_1 * component_8;
    cro_target_FieldRo_components_00716c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_007180(float);
// File 0x007178, text +0x006ff8.
extern "C" void field_ro_vector_components_at_007178(float, float, float, float, float component_4,
        float component_5)
{
    float value_0 = component_4 * component_4;
    float value_1 = value_0 + component_5 * component_5;
    cro_target_FieldRo_components_007180(value_1);
}

extern "C" void cro_target_FieldRo_components_0071d0(float, float, float, float, float, float, float, float);
// File 0x0071cc, text +0x00704c.
extern "C" void field_ro_vector_components_at_0071cc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_1 * component_5;
    cro_target_FieldRo_components_0071d0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_0071e0(float, float, float, float, float, float, float, float);
// File 0x0071d8, text +0x007058.
extern "C" void field_ro_vector_components_at_0071d8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_1 = component_7 - component_4 * component_0;
    cro_target_FieldRo_components_0071e0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_1);
}

extern "C" void cro_target_FieldRo_components_0071f0(float, float, float, float, float, float, float, float,
        float);
// File 0x0071ec, text +0x00706c.
extern "C" void field_ro_vector_components_at_0071ec(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_7 * component_7;
    cro_target_FieldRo_components_0071f0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_0071f8(float, float, float, float, float, float, float, float,
        float);
// File 0x0071f4, text +0x007074.
extern "C" void field_ro_vector_components_at_0071f4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_8 + component_2 * component_2;
    cro_target_FieldRo_components_0071f8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_00721c(float, float, float, float, float);
// File 0x007208, text +0x007088.
extern "C" void field_ro_vector_components_at_007208(float, float component_1, float component_2,
        float component_3, float, float, float, float, float component_8)
{
    float value_0 = sqrtf(component_8);
    float value_1 = component_1 / value_0;
    cro_target_FieldRo_components_00721c(value_1, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0072b0(float, float, float, float, float, float);
// File 0x00729c, text +0x00711c.
extern "C" void field_ro_vector_components_at_00729c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3 * component_3;
    float value_1 = value_0 + component_2 * component_2;
    float value_2 = value_1 + component_1 * component_1;
    float value_3 = value_2 + component_0 * component_0;
    float value_4 = sqrtf(value_3);
    cro_target_FieldRo_components_0072b0(component_0, component_1, component_2, component_3, value_3, value_4);
}

extern "C" void cro_target_FieldRo_components_007348(float, float, float, float, float, float);
// File 0x007340, text +0x0071c0.
extern "C" void field_ro_vector_components_at_007340(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    float value_1 = component_3 - component_4;
    cro_target_FieldRo_components_007348(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_0073c4(float, float, float, float, float, float, float);
// File 0x0073bc, text +0x00723c.
extern "C" void field_ro_vector_components_at_0073bc(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 16);
    cro_target_FieldRo_components_0073c4(component_0, component_1, component_2, component_3, value_0,
        component_5, value_1);
}

extern "C" void cro_target_FieldRo_components_0073d0(float, float, float, float, float, float);
// File 0x0073c8, text +0x007248.
extern "C" void field_ro_vector_components_at_0073c8(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 24);
    float value_1 = component_6 + component_4;
    cro_target_FieldRo_components_0073d0(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_0073e0(float, float, float, float, float, float, float);
// File 0x0073dc, text +0x00725c.
extern "C" void field_ro_vector_components_at_0073dc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float component_7)
{
    float value_0 = component_3 + component_7;
    cro_target_FieldRo_components_0073e0(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_007418(float, float, float, float, float, float, float, float,
        float);
// File 0x007404, text +0x007284.
extern "C" void field_ro_vector_components_at_007404(uintptr_t owner_0, uintptr_t, uintptr_t owner_2,
        float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 16);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    cro_target_FieldRo_components_007418(component_0, component_1, component_2, component_3, value_2, value_1,
        value_0, value_3, value_4);
}

extern "C" void cro_target_FieldRo_components_007420(float, float, float, float, float, float);
// File 0x00741c, text +0x00729c.
extern "C" void field_ro_vector_components_at_00741c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float component_7)
{
    float value_0 = component_7 + component_5;
    cro_target_FieldRo_components_007420(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_00742c(float, float, float, float, float, float, float);
// File 0x007428, text +0x0072a8.
extern "C" void field_ro_vector_components_at_007428(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 + component_3;
    cro_target_FieldRo_components_00742c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_007470(float, float, float, float, float, float, float, float,
        float);
// File 0x007460, text +0x0072e0.
extern "C" void field_ro_vector_components_at_007460(uintptr_t, uintptr_t owner_1, uintptr_t owner_2,
        float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    cro_target_FieldRo_components_007470(component_0, component_1, component_2, component_3, component_4,
        value_1, value_0, value_2, value_3);
}

extern "C" void cro_target_FieldRo_components_007480(float, float, float, float, float, float);
// File 0x00747c, text +0x0072fc.
extern "C" void field_ro_vector_components_at_00747c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float component_7)
{
    float value_0 = component_5 + component_7;
    cro_target_FieldRo_components_007480(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_007488(float, float, float, float, float);
// File 0x007484, text +0x007304.
extern "C" void field_ro_vector_components_at_007484(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6)
{
    float value_0 = component_4 + component_6;
    cro_target_FieldRo_components_007488(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_007574(float, float, float, float, float, float);
// File 0x007570, text +0x0073f0.
extern "C" void field_ro_vector_components_at_007570(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0;
    cro_target_FieldRo_components_007574(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_007604(float, float, float, float, float);
// File 0x007600, text +0x007480.
extern "C" void field_ro_vector_components_at_007600(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<76> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 72);
    cro_target_FieldRo_components_007604(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_007680(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x007678, text +0x0074f8.
extern "C" void field_ro_vector_components_at_007678(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<220> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10)
{
    float value_0 = field<const volatile float>(&frame, 216);
    field<volatile float>(&frame, 88) = value_0;
    cro_target_FieldRo_components_007680(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_0076c8(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x007688, text +0x007508.
extern "C" void field_ro_vector_components_at_007688(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<256> frame, float component_0, float component_1, float component_2, float component_3,
        float, float, float, float, float, float, float, float component_11)
{
    float value_0 = field<const volatile float>(&frame, 224);
    field<volatile float>(&frame, 96) = value_0;
    float value_2 = field<const volatile float>(&frame, 228);
    field<volatile float>(&frame, 100) = value_2;
    float value_4 = field<const volatile float>(&frame, 232);
    field<volatile float>(&frame, 104) = value_4;
    float value_6 = field<const volatile float>(&frame, 236);
    field<volatile float>(&frame, 108) = value_6;
    float value_8 = field<const volatile float>(&frame, 240);
    field<volatile float>(&frame, 112) = value_8;
    float value_10 = field<const volatile float>(&frame, 244);
    field<volatile float>(&frame, 116) = value_10;
    float value_12 = field<const volatile float>(&frame, 248);
    field<volatile float>(&frame, 120) = value_12;
    float value_14 = field<const volatile float>(&frame, 252);
    field<volatile float>(&frame, 124) = value_14;
    cro_target_FieldRo_components_0076c8(component_0, component_1, component_2, component_3, value_14, value_6,
        value_10, value_8, value_12, value_4, value_2, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_0076e0(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x0076d4, text +0x007554.
extern "C" void field_ro_vector_components_at_0076d4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_5 + component_12 * component_0;
    float value_1 = component_4 + component_7 * component_0;
    float value_2 = component_2 * component_1;
    cro_target_FieldRo_components_0076e0(component_0, component_1, component_2, component_3, value_1, value_0,
        component_6, component_7, component_8, component_9, component_10, component_11, component_12, value_2);
}

extern "C" void cro_target_FieldRo_components_0076e8(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x0076e4, text +0x007564.
extern "C" void field_ro_vector_components_at_0076e4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_10 * component_1;
    cro_target_FieldRo_components_0076e8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_0076f8(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x0076f0, text +0x007570.
extern "C" void field_ro_vector_components_at_0076f0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13)
{
    float value_0 = component_13 + component_11 * component_2;
    float value_1 = component_10 + component_9 * component_2;
    cro_target_FieldRo_components_0076f8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_1, component_11, component_12,
        value_0);
}

extern "C" void cro_target_FieldRo_components_007704(float, float, float, float, float, float);
// File 0x007700, text +0x007580.
extern "C" void field_ro_vector_components_at_007700(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float, float, float,
        float component_10)
{
    float value_0 = component_5 + component_10;
    cro_target_FieldRo_components_007704(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_007754(float, float, float, float, float, float, float);
// File 0x007750, text +0x0075d0.
extern "C" void field_ro_vector_components_at_007750(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<160> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 156);
    cro_target_FieldRo_components_007754(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_007760(float, float, float, float, float, float, float, float);
// File 0x00775c, text +0x0075dc.
extern "C" void field_ro_vector_components_at_00775c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_7 - component_2 * component_0;
    cro_target_FieldRo_components_007760(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_007770(float, float, float, float, float, float, float, float);
// File 0x00776c, text +0x0075ec.
extern "C" void field_ro_vector_components_at_00776c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_7 - component_6 * component_4;
    cro_target_FieldRo_components_007770(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_007780(float, float, float, float, float, float, float, float);
// File 0x00777c, text +0x0075fc.
extern "C" void field_ro_vector_components_at_00777c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_7 - component_1 * component_5;
    cro_target_FieldRo_components_007780(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_00782c(float, float, float, float, float, float, float);
// File 0x007820, text +0x0076a0.
extern "C" void field_ro_vector_components_at_007820(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_6 - component_3 * component_7;
    float value_2 = component_5 + component_0 * component_2;
    cro_target_FieldRo_components_00782c(component_0, component_1, component_2, component_3, component_4,
        value_2, value_0);
}

extern "C" void cro_target_FieldRo_components_007848(float, float, float, float, float, float, float);
// File 0x007840, text +0x0076c0.
extern "C" void field_ro_vector_components_at_007840(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 - component_4 * component_1;
    float value_1 = component_5 + component_3 * component_1;
    cro_target_FieldRo_components_007848(component_0, component_1, component_2, component_3, component_4,
        value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_007860(float, float, float, float, float, float, float);
// File 0x00785c, text +0x0076dc.
extern "C" void field_ro_vector_components_at_00785c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 - component_0 * component_2;
    cro_target_FieldRo_components_007860(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_008058(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x008054, text +0x007ed4.
extern "C" void field_ro_vector_components_at_008054(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<76> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10, float component_11, float component_12, float component_13)
{
    float value_0 = field<const volatile float>(&frame, 72);
    cro_target_FieldRo_components_008058(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, value_0);
}

extern "C" void cro_target_FieldRo_components_008070(float, float, float, float, float, float);
// File 0x008060, text +0x007ee0.
extern "C" void field_ro_vector_components_at_008060(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<84> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 76);
    field<volatile float>(&frame, 28) = value_0;
    float value_2 = field<const volatile float>(&frame, 80);
    field<volatile float>(&frame, 32) = value_2;
    cro_target_FieldRo_components_008070(component_0, component_1, component_2, component_3, value_0, value_2);
}

extern "C" void cro_target_FieldRo_components_00808c(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x008074, text +0x007ef4.
extern "C" void field_ro_vector_components_at_008074(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<96> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float, float component_8, float,
        float component_10, float component_11)
{
    float value_0 = field<const volatile float>(&frame, 84);
    field<volatile float>(&frame, 36) = value_0;
    float value_2 = field<const volatile float>(&frame, 88);
    field<volatile float>(&frame, 40) = value_2;
    float value_4 = field<const volatile float>(&frame, 92);
    field<volatile float>(&frame, 44) = value_4;
    cro_target_FieldRo_components_00808c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0, component_8, value_2, component_10, component_11, value_4);
}

extern "C" void cro_target_FieldRo_components_0080a8(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x008090, text +0x007f10.
extern "C" void field_ro_vector_components_at_008090(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<108> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float, float component_7, float component_8, float component_9,
        float, float component_11, float component_12)
{
    float value_0 = field<const volatile float>(&frame, 96);
    field<volatile float>(&frame, 48) = value_0;
    float value_2 = field<const volatile float>(&frame, 100);
    field<volatile float>(&frame, 52) = value_2;
    float value_4 = field<const volatile float>(&frame, 104);
    field<volatile float>(&frame, 56) = value_4;
    cro_target_FieldRo_components_0080a8(component_0, component_1, component_2, component_3, component_4,
        component_5, value_2, component_7, component_8, component_9, value_4, component_11, component_12,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0080bc(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x0080ac, text +0x007f2c.
extern "C" void field_ro_vector_components_at_0080ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<116> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float, float component_9,
        float component_10)
{
    float value_0 = field<const volatile float>(&frame, 108);
    field<volatile float>(&frame, 60) = value_0;
    float value_2 = field<const volatile float>(&frame, 112);
    field<volatile float>(&frame, 64) = value_2;
    cro_target_FieldRo_components_0080bc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0, component_9, component_10, value_2);
}

extern "C" void cro_target_FieldRo_components_0080ec(float, float, float, float, float, float, float, float);
// File 0x0080e0, text +0x007f60.
extern "C" void field_ro_vector_components_at_0080e0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7, float,
        float component_9, float, float, float, float, float component_14)
{
    float value_0 = component_4 * component_3;
    float value_1 = component_7 + component_14 * component_0;
    float value_2 = component_6 + component_9 * component_0;
    cro_target_FieldRo_components_0080ec(component_0, component_1, component_2, component_3, value_0,
        component_5, value_2, value_1);
}

extern "C" void cro_target_FieldRo_components_0080f8(float, float, float, float, float);
// File 0x0080f4, text +0x007f74.
extern "C" void field_ro_vector_components_at_0080f4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_4 + component_5 * component_1;
    cro_target_FieldRo_components_0080f8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_008110(float, float, float, float, float);
// File 0x0080fc, text +0x007f7c.
extern "C" void field_ro_vector_components_at_0080fc(float component_0, float component_1, float component_2,
        float component_3, float, float, float, float, float, float, float, float, float component_12,
        float component_13)
{
    float value_1 = component_12 * component_3;
    float value_3 = value_1 + component_13 * component_1;
    cro_target_FieldRo_components_008110(component_0, component_1, component_2, component_3, value_3);
}

extern "C" void cro_target_FieldRo_components_008530(float, float, float, float, float);
// File 0x00852c, text +0x0083ac.
extern "C" void field_ro_vector_components_at_00852c(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    cro_target_FieldRo_components_008530(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_008560(float, float, float, float, float);
// File 0x00855c, text +0x0083dc.
extern "C" void field_ro_vector_components_at_00855c(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    cro_target_FieldRo_components_008560(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_008640(float, float, float, float, float, float);
// File 0x00863c, text +0x0084bc.
extern "C" void field_ro_vector_components_at_00863c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float, float component_8)
{
    float value_0 = component_5 - component_8;
    cro_target_FieldRo_components_008640(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_008648(float, float, float, float, float);
// File 0x008644, text +0x0084c4.
extern "C" void field_ro_vector_components_at_008644(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6)
{
    float value_0 = component_4 - component_6;
    cro_target_FieldRo_components_008648(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_008670(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x008650, text +0x0084d0.
extern "C" void field_ro_vector_components_at_008650(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float component_4,
        float component_5, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 4);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_5 = component_5 * component_6;
    float value_6 = value_1 - value_2;
    float value_7 = component_4 * component_6;
    cro_target_FieldRo_components_008670(component_0, component_1, component_2, component_3, value_7, value_5,
        component_6, value_0, value_6, value_3, value_4, value_2);
}

extern "C" void cro_target_FieldRo_components_00867c(float, float, float, float, float, float, float, float,
        float, float);
// File 0x008674, text +0x0084f4.
extern "C" void field_ro_vector_components_at_008674(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float component_4,
        float component_5, float, float component_7, float component_8, float component_9, float component_10)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 8);
    float value_1 = component_9 - component_10;
    cro_target_FieldRo_components_00867c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0, component_7, component_8, value_1);
}

extern "C" void cro_target_FieldRo_components_008684(float, float, float, float, float, float, float);
// File 0x008680, text +0x008500.
extern "C" void field_ro_vector_components_at_008680(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_6 - component_7;
    cro_target_FieldRo_components_008684(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_00868c(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x008688, text +0x008508.
extern "C" void field_ro_vector_components_at_008688(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    cro_target_FieldRo_components_00868c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_008694(float, float, float, float, float, float, float, float,
        float);
// File 0x008690, text +0x008510.
extern "C" void field_ro_vector_components_at_008690(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_8 * component_7;
    cro_target_FieldRo_components_008694(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_00869c(float, float, float, float, float, float, float, float,
        float, float);
// File 0x008698, text +0x008518.
extern "C" void field_ro_vector_components_at_008698(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_9 * component_7;
    cro_target_FieldRo_components_00869c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_0086a4(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x0086a0, text +0x008520.
extern "C" void field_ro_vector_components_at_0086a0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_6 * component_7;
    cro_target_FieldRo_components_0086a4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_0086b8(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x0086a8, text +0x008528.
extern "C" void field_ro_vector_components_at_0086a8(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6, float,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_1 = component_11 * component_6;
    float value_2 = value_0 * component_6;
    float value_3 = component_12 * component_6;
    cro_target_FieldRo_components_0086b8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_2, component_8, component_9, component_10, value_1, value_3);
}

extern "C" void cro_target_FieldRo_components_0086cc(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x0086c0, text +0x008540.
extern "C" void field_ro_vector_components_at_0086c0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_0 = component_13 * component_6;
    float value_1 = component_14 * component_6;
    float value_2 = component_15 * component_6;
    cro_target_FieldRo_components_0086cc(component_0, component_1, component_2, component_3, component_4,
        component_5, value_2, component_7, component_8, component_9, component_10, component_11, component_12,
        value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_0086e0(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x0086d0, text +0x008550.
extern "C" void field_ro_vector_components_at_0086d0(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8, float component_9, float component_10, float component_11,
        float component_12, float component_13, float component_14)
{
    float value_0 = component_11 - component_13;
    float value_1 = component_7 - component_14;
    float value_2 = component_12 - component_6;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    cro_target_FieldRo_components_0086e0(component_0, component_1, component_2, component_3, component_4,
        component_5, value_2, value_1, component_8, component_9, component_10, value_0, component_12, value_3);
}

extern "C" void cro_target_FieldRo_components_008708(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x0086e4, text +0x008564.
extern "C" void field_ro_vector_components_at_0086e4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float, float component_13,
        float component_14)
{
    float value_0 = component_11 + component_5;
    float value_1 = component_7 + component_4;
    float value_2 = component_6 + component_3;
    float value_3 = value_0 + component_8;
    float value_4 = value_1 + component_9;
    float value_5 = value_2 + component_10;
    float value_6 = value_3 * component_2;
    float value_7 = value_4 * component_2;
    float value_8 = value_5 * component_2;
    cro_target_FieldRo_components_008708(component_0, component_1, component_2, component_3, component_4,
        component_5, value_5, value_4, component_8, component_9, component_10, value_6, value_7, component_13,
        component_14, value_8);
}

extern "C" void cro_target_FieldRo_components_008720(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x00870c, text +0x00858c.
extern "C" void field_ro_vector_components_at_00870c(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float, float,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_2 = component_13 * component_2;
    float value_3 = value_0 * component_2;
    float value_4 = value_1 * component_2;
    cro_target_FieldRo_components_008720(component_0, component_1, component_2, component_3, component_4,
        component_5, value_3, value_4, component_8, component_9, component_10, component_11, component_12,
        value_2);
}

extern "C" void cro_target_FieldRo_components_008748(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x008724, text +0x0085a4.
extern "C" void field_ro_vector_components_at_008724(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float component_8, float component_9, float component_10,
        float component_11, float component_12, float component_13)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_3 = value_0 * component_2;
    float value_4 = value_1 * component_2;
    float value_5 = value_2 * component_2;
    float value_6 = component_6 + value_3;
    float value_7 = component_13 + value_4;
    float value_8 = component_7 + value_5;
    cro_target_FieldRo_components_008748(component_0, component_1, value_5, component_3, component_4,
        component_5, value_6, value_8, component_8, component_9, component_10, component_11, component_12,
        value_7, value_4);
}

extern "C" void cro_target_FieldRo_components_008754(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x00874c, text +0x0085cc.
extern "C" void field_ro_vector_components_at_00874c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13)
{
    float value_0 = component_5 * component_2;
    cro_target_FieldRo_components_008754(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, value_0);
}

extern "C" void cro_target_FieldRo_components_008760(float, float, float, float, float, float);
// File 0x008758, text +0x0085d8.
extern "C" void field_ro_vector_components_at_008758(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 * component_0;
    float value_1 = component_4 * component_0;
    cro_target_FieldRo_components_008760(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_008768(float, float, float, float, float, float, float);
// File 0x008764, text +0x0085e4.
extern "C" void field_ro_vector_components_at_008764(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float, float, float,
        float, float, float, float component_14)
{
    float value_0 = component_6 - component_14;
    cro_target_FieldRo_components_008768(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_008778(float, float, float, float, float, float, float, float);
// File 0x008770, text +0x0085f0.
extern "C" void field_ro_vector_components_at_008770(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float component_8,
        float component_9, float, float, float, float component_13)
{
    float value_0 = component_6 - component_8;
    float value_1 = component_13 - component_9;
    cro_target_FieldRo_components_008778(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_008784(float, float, float, float, float, float, float, float);
// File 0x00877c, text +0x0085fc.
extern "C" void field_ro_vector_components_at_00877c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_6 * component_1;
    float value_1 = component_7 * component_1;
    cro_target_FieldRo_components_008784(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_008790(float, float, float, float, float, float, float);
// File 0x00878c, text +0x00860c.
extern "C" void field_ro_vector_components_at_00878c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float component_7, float, float, float,
        float, float component_12)
{
    float value_0 = component_12 + component_7;
    cro_target_FieldRo_components_008790(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0087ac(float, float, float, float, float);
// File 0x0087a8, text +0x008628.
extern "C" void field_ro_vector_components_at_0087a8(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_1 + component_4;
    cro_target_FieldRo_components_0087ac(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_009548(float, float, float, float, float, float, float);
// File 0x009544, text +0x0093c4.
extern "C" void field_ro_vector_components_at_009544(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = sqrtf(component_1);
    cro_target_FieldRo_components_009548(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_009558(float, float);
// File 0x009550, text +0x0093d0.
extern "C" void field_ro_vector_components_at_009550(float component_0, float component_1, float,
        float component_3, float component_4)
{
    float value_0 = component_0 - component_4;
    float value_1 = component_1 - component_3;
    cro_target_FieldRo_components_009558(value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_009594(float, float, float);
// File 0x009584, text +0x009404.
extern "C" void field_ro_vector_components_at_009584(float component_0, float component_1, float component_2)
{
    float value_0 = component_2 + component_1 * component_1;
    float value_1 = value_0 + component_0 * component_0;
    float value_2 = sqrtf(value_1);
    cro_target_FieldRo_components_009594(value_2, component_1, value_1);
}

extern "C" void cro_target_FieldRo_components_009e58(float, float, float, float, float, float, float, float,
        float);
// File 0x009e54, text +0x009cd4.
extern "C" void field_ro_vector_components_at_009e54(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float component_4,
        float component_5, float component_6, float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 0);
    cro_target_FieldRo_components_009e58(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_009e64(float, float, float, float, float, float, float, float);
// File 0x009e5c, text +0x009cdc.
extern "C" void field_ro_vector_components_at_009e5c(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float component_4,
        float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 8);
    cro_target_FieldRo_components_009e64(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_009e74(float, float, float, float, float, float, float);
// File 0x009e70, text +0x009cf0.
extern "C" void field_ro_vector_components_at_009e70(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_4 - component_6;
    cro_target_FieldRo_components_009e74(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_009e88(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x009e84, text +0x009d04.
extern "C" void field_ro_vector_components_at_009e84(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8, float component_9, float component_10)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    cro_target_FieldRo_components_009e88(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_009e90(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x009e8c, text +0x009d0c.
extern "C" void field_ro_vector_components_at_009e8c(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8, float component_9)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    cro_target_FieldRo_components_009e90(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_009ea4(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x009e94, text +0x009d14.
extern "C" void field_ro_vector_components_at_009e94(uintptr_t owner_0, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float component_8, float, float component_10, float component_11,
        float component_12)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    cro_target_FieldRo_components_009ea4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0, component_10, component_11, component_12,
        value_2, value_1, value_3);
}

extern "C" void cro_target_FieldRo_components_009eb0(float, float, float, float, float);
// File 0x009eac, text +0x009d2c.
extern "C" void field_ro_vector_components_at_009eac(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6)
{
    float value_0 = component_6 * component_4;
    cro_target_FieldRo_components_009eb0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_009ecc(float, float, float, float, float, float, float, float,
        float, float);
// File 0x009ec0, text +0x009d40.
extern "C" void field_ro_vector_components_at_009ec0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_6 - component_11;
    float value_1 = component_7 - component_10;
    float value_2 = component_8 - component_9;
    cro_target_FieldRo_components_009ecc(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0, value_1, component_8, value_2);
}

extern "C" void cro_target_FieldRo_components_009ed4(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x009ed0, text +0x009d50.
extern "C" void field_ro_vector_components_at_009ed0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float, float component_11)
{
    float value_0 = component_11;
    cro_target_FieldRo_components_009ed4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_009ee8(float, float, float, float, float, float, float, float,
        float);
// File 0x009edc, text +0x009d5c.
extern "C" void field_ro_vector_components_at_009edc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_6 * component_8;
    float value_1 = component_7 * component_8;
    float value_2 = component_9 * component_8;
    cro_target_FieldRo_components_009ee8(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0, value_1, value_2);
}

extern "C" void cro_target_FieldRo_components_009ef8(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x009eec, text +0x009d6c.
extern "C" void field_ro_vector_components_at_009eec(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_10 * component_9;
    float value_1 = component_11 * component_9;
    float value_2 = component_12 * component_9;
    cro_target_FieldRo_components_009ef8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0, value_1, value_2);
}

extern "C" void cro_target_FieldRo_components_009f30(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x009efc, text +0x009d7c.
extern "C" void field_ro_vector_components_at_009efc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6, float component_7, float component_8,
        float component_9, float component_10, float component_11, float component_12, float component_13,
        float component_14, float component_15)
{
    float value_0 = component_1 * component_0;
    float value_1 = component_14 * component_9;
    float value_2 = component_13 * component_9;
    float value_3 = component_15 * component_9;
    float value_4 = component_10 - value_1;
    float value_5 = component_11 - value_2;
    float value_6 = component_12 - value_3;
    float value_7 = value_4 + component_2;
    float value_8 = value_5 + component_3;
    float value_9 = value_6 + component_4;
    float value_10 = value_7 + component_6;
    float value_11 = value_8 + component_7;
    float value_12 = value_9 + component_8;
    cro_target_FieldRo_components_009f30(component_0, component_1, component_2, component_3, component_4,
        value_0, component_6, component_7, component_8, value_10, value_11, value_12, value_8, value_2,
        value_1);
}

extern "C" void cro_target_FieldRo_components_009f40(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x009f34, text +0x009db4.
extern "C" void field_ro_vector_components_at_009f34(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_9 * component_5;
    float value_1 = component_10 * component_5;
    float value_2 = component_11 * component_5;
    cro_target_FieldRo_components_009f40(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0, value_1, value_2);
}

extern "C" void cro_target_FieldRo_components_009f50(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x009f44, text +0x009dc4.
extern "C" void field_ro_vector_components_at_009f44(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14)
{
    float value_0 = component_12 * component_5;
    float value_1 = component_13 * component_5;
    float value_2 = component_14 * component_5;
    cro_target_FieldRo_components_009f50(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0,
        value_1, value_2);
}

extern "C" void cro_target_FieldRo_components_009f6c(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x009f54, text +0x009dd4.
extern "C" void field_ro_vector_components_at_009f54(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float component_8, float component_9, float component_10,
        float component_11, float component_12, float component_13, float component_14)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_4 = value_1 * component_5;
    float value_5 = value_2 * component_5;
    cro_target_FieldRo_components_009f6c(component_0, component_1, component_2, component_3, component_4,
        value_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12,
        component_13, component_14, value_4);
}

extern "C" void cro_target_FieldRo_components_009f7c(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x009f74, text +0x009df4.
extern "C" void field_ro_vector_components_at_009f74(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_0 = component_13 + component_15;
    float value_1 = component_14 + component_5;
    cro_target_FieldRo_components_009f7c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_009fbc(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x009f80, text +0x009e00.
extern "C" void field_ro_vector_components_at_009f80(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14)
{
    float value_0 = component_2 * component_5;
    float value_1 = component_3 * component_5;
    float value_2 = component_4 * component_5;
    float value_3 = component_12 - value_0;
    float value_4 = component_13 - value_1;
    float value_5 = component_14 - value_2;
    float value_6 = value_3 - component_6;
    float value_7 = value_4 - component_7;
    float value_8 = value_5 - component_8;
    float value_9 = value_6 * component_1;
    float value_10 = value_7 * component_1;
    float value_11 = value_8 * component_1;
    float value_12 = component_9 + value_9;
    float value_13 = component_10 + value_10;
    float value_14 = component_11 + value_11;
    cro_target_FieldRo_components_009fbc(component_0, value_11, component_2, component_3, component_4, value_12,
        value_13, value_14, value_8, component_9, component_10, component_11, value_3, value_4, component_14,
        value_0);
}

extern "C" void cro_target_FieldRo_components_00c97c(float, float, float, float, float);
// File 0x00c978, text +0x00c7f8.
extern "C" void field_ro_vector_components_at_00c978(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<44> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 40);
    cro_target_FieldRo_components_00c97c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_00c9d0(float, float, float, float, float);
// File 0x00c9cc, text +0x00c84c.
extern "C" void field_ro_vector_components_at_00c9cc(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = sqrtf(component_3);
    cro_target_FieldRo_components_00c9d0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_00ca20(float, float, float, float, float);
// File 0x00ca1c, text +0x00c89c.
extern "C" void field_ro_vector_components_at_00ca1c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_0;
    cro_target_FieldRo_components_00ca20(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_00d5a4(float, float, float, float, float, float, float, float);
// File 0x00d5a0, text +0x00d420.
extern "C" void field_ro_vector_components_at_00d5a0(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 28);
    cro_target_FieldRo_components_00d5a4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_00d5ac(float, float, float, float, float, float, float);
// File 0x00d5a8, text +0x00d428.
extern "C" void field_ro_vector_components_at_00d5a8(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 32);
    cro_target_FieldRo_components_00d5ac(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_00de34(float, float, float, float, float, float, float, float);
// File 0x00de30, text +0x00dcb0.
extern "C" void field_ro_vector_components_at_00de30(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 28);
    cro_target_FieldRo_components_00de34(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_00de3c(float, float, float, float, float, float, float);
// File 0x00de38, text +0x00dcb8.
extern "C" void field_ro_vector_components_at_00de38(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 32);
    cro_target_FieldRo_components_00de3c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_00f0cc(float, float, float, float, float);
// File 0x00f0c8, text +0x00ef48.
extern "C" void field_ro_vector_components_at_00f0c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<52> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 48);
    cro_target_FieldRo_components_00f0cc(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_00f530(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x00f528, text +0x00f3a8.
extern "C" void field_ro_vector_components_at_00f528(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<92> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float, float component_8, float component_9,
        float component_10, float component_11, float component_12)
{
    float value_0 = field<const volatile float>(&frame, 68);
    float value_1 = field<const volatile float>(&frame, 88);
    cro_target_FieldRo_components_00f530(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_1, component_8, component_9, component_10, component_11, component_12,
        value_0);
}

extern "C" void cro_target_FieldRo_components_00f538(float, float, float, float, float, float);
// File 0x00f534, text +0x00f3b4.
extern "C" void field_ro_vector_components_at_00f534(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<88> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 84);
    cro_target_FieldRo_components_00f538(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_00f54c(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x00f544, text +0x00f3c4.
extern "C" void field_ro_vector_components_at_00f544(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<76> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10, float component_11, float component_12, float component_13)
{
    float value_0 = field<const volatile float>(&frame, 72);
    float value_1 = field<const volatile float>(&frame, 56);
    cro_target_FieldRo_components_00f54c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_00f578(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x00f564, text +0x00f3e4.
extern "C" void field_ro_vector_components_at_00f564(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<96> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float, float component_7, float component_8, float component_9)
{
    float value_0 = component_3 * component_5;
    float value_2 = field<const volatile float>(&frame, 60);
    float value_3 = field<const volatile float>(&frame, 76);
    float value_4 = field<const volatile float>(&frame, 92);
    cro_target_FieldRo_components_00f578(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0, component_7, component_8, component_9, value_4, value_2, value_3);
}

extern "C" void cro_target_FieldRo_components_00f594(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x00f588, text +0x00f408.
extern "C" void field_ro_vector_components_at_00f588(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10, float component_11, float component_12, float component_13)
{
    float value_0 = component_1 * component_8;
    float value_1 = component_6 - component_2 * component_13;
    float value_2 = component_8 * component_13;
    cro_target_FieldRo_components_00f594(component_0, component_1, component_2, component_3, value_0,
        component_5, value_1, component_7, component_8, component_9, component_10, component_11, component_12,
        value_2);
}

extern "C" void cro_target_FieldRo_components_00f5a8(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x00f5a4, text +0x00f424.
extern "C" void field_ro_vector_components_at_00f5a4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13)
{
    float value_0 = component_13 - component_3 * component_9;
    cro_target_FieldRo_components_00f5a8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, value_0);
}

extern "C" void cro_target_FieldRo_components_00f5b8(float, float, float, float, float, float, float, float);
// File 0x00f5b0, text +0x00f430.
extern "C" void field_ro_vector_components_at_00f5b0(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6, float component_7, float component_8)
{
    float value_0 = component_3 * component_7;
    float value_1 = component_8 * component_7;
    cro_target_FieldRo_components_00f5b8(component_0, component_1, component_2, component_3, value_0,
        component_5, component_6, value_1);
}

extern "C" void cro_target_FieldRo_components_00f5d0(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x00f5bc, text +0x00f43c.
extern "C" void field_ro_vector_components_at_00f5bc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_0 = component_6 * component_0;
    float value_1 = component_4 - component_2 * component_15;
    float value_2 = component_7 - component_2 * component_14;
    float value_3 = component_8 * component_15;
    float value_4 = component_13 * component_0;
    cro_target_FieldRo_components_00f5d0(component_0, component_1, component_2, component_3, value_1,
        component_5, value_0, value_2, value_4, component_9, component_10, component_11, component_12,
        component_13, component_14, value_3);
}

extern "C" void cro_target_FieldRo_components_00f5d8(float, float, float, float, float, float, float, float,
        float, float);
// File 0x00f5d4, text +0x00f454.
extern "C" void field_ro_vector_components_at_00f5d4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float, float, float component_11)
{
    float value_0 = component_1 * component_11;
    cro_target_FieldRo_components_00f5d8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_00f5e0(float, float, float, float, float, float);
// File 0x00f5dc, text +0x00f45c.
extern "C" void field_ro_vector_components_at_00f5dc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float component_7)
{
    float value_0 = component_7 * component_0;
    cro_target_FieldRo_components_00f5e0(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_00f5e8(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x00f5e4, text +0x00f464.
extern "C" void field_ro_vector_components_at_00f5e4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_0 = component_15 - component_3 * component_14;
    cro_target_FieldRo_components_00f5e8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, component_14, value_0);
}

extern "C" void cro_target_FieldRo_components_00f5f8(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x00f5ec, text +0x00f46c.
extern "C" void field_ro_vector_components_at_00f5ec(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_9 + component_12 * component_2;
    float value_1 = component_4 * component_11;
    float value_2 = component_6 * component_11;
    cro_target_FieldRo_components_00f5f8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0, component_10, value_2, component_12,
        value_1);
}

extern "C" void cro_target_FieldRo_components_00f608(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x00f600, text +0x00f480.
extern "C" void field_ro_vector_components_at_00f600(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13)
{
    float value_0 = component_13 + component_12 * component_5;
    float value_1 = component_11 + component_12 * component_7;
    cro_target_FieldRo_components_00f608(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_1, component_12,
        value_0);
}

extern "C" void cro_target_FieldRo_components_00f618(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x00f610, text +0x00f490.
extern "C" void field_ro_vector_components_at_00f610(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<208> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9, float, float component_11)
{
    float value_0 = -component_11;
    field<volatile float>(&frame, 204) = value_0;
    cro_target_FieldRo_components_00f618(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_010cb4(float, float, float, float, float);
// File 0x010cb0, text +0x010b30.
extern "C" void field_ro_vector_components_at_010cb0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<16> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 12);
    cro_target_FieldRo_components_010cb4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_010cc8(float, float, float, float, float, float);
// File 0x010cc4, text +0x010b44.
extern "C" void field_ro_vector_components_at_010cc4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<20> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 16);
    cro_target_FieldRo_components_010cc8(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_010cdc(float, float, float, float, float, float);
// File 0x010cd8, text +0x010b58.
extern "C" void field_ro_vector_components_at_010cd8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<24> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 20);
    cro_target_FieldRo_components_010cdc(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_010cf0(float, float, float, float, float, float);
// File 0x010cec, text +0x010b6c.
extern "C" void field_ro_vector_components_at_010cec(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<12> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 8);
    cro_target_FieldRo_components_010cf0(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_010cf8(float, float, float, float, float, float, float);
// File 0x010cf4, text +0x010b74.
extern "C" void field_ro_vector_components_at_010cf4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<8> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 4);
    cro_target_FieldRo_components_010cf8(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_010d04(float, float, float, float, float, float);
// File 0x010cfc, text +0x010b7c.
extern "C" void field_ro_vector_components_at_010cfc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6)
{
    float value_0 = component_4 - component_2;
    float value_1 = component_3 - component_6;
    cro_target_FieldRo_components_010d04(component_0, component_1, component_2, value_1, component_4, value_0);
}

extern "C" void cro_target_FieldRo_components_0121e0(float, float, float, float, float);
// File 0x0121dc, text +0x01205c.
extern "C" void field_ro_vector_components_at_0121dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<68> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 64);
    cro_target_FieldRo_components_0121e0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0128f0(float, float, float, float, float);
// File 0x0128ec, text +0x01276c.
extern "C" void field_ro_vector_components_at_0128ec(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 24);
    cro_target_FieldRo_components_0128f0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_012b5c(float, float, float, float, float, float);
// File 0x012b58, text +0x0129d8.
extern "C" void field_ro_vector_components_at_012b58(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<20> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 16);
    cro_target_FieldRo_components_012b5c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_012e7c(float, float, float, float, float, float);
// File 0x012e78, text +0x012cf8.
extern "C" void field_ro_vector_components_at_012e78(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_1 * component_1;
    cro_target_FieldRo_components_012e7c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_012ec4(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x012e98, text +0x012d18.
extern "C" void field_ro_vector_components_at_012e98(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6)
{
    float value_0 = component_6 / component_5;
    float value_1 = component_1 * value_0;
    float value_2 = component_2 * value_0;
    float value_3 = component_3 * value_0;
    float value_4 = component_1 * value_1;
    float value_5 = component_0 * value_1;
    float value_6 = component_3 * value_3;
    float value_7 = component_2 * value_2;
    float value_8 = component_0 * value_2;
    float value_9 = component_0 * value_3;
    float value_10 = component_1 * value_2;
    cro_target_FieldRo_components_012ec4(value_10, component_1, component_2, value_7, value_3, value_2, value_4,
        value_1, value_5, value_8, value_6, value_9);
}

extern "C" void cro_target_FieldRo_components_012ed8(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x012ec8, text +0x012d48.
extern "C" void field_ro_vector_components_at_012ec8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float component_8,
        float component_9, float component_10, float component_11)
{
    float value_0 = component_2 * component_4;
    float value_1 = component_3 + component_10;
    float value_2 = component_6 + component_10;
    float value_3 = component_6 + component_3;
    cro_target_FieldRo_components_012ed8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0, component_8, component_9, value_2, component_11, value_1, value_3);
}

extern "C" void cro_target_FieldRo_components_012ee0(float, float, float, float, float, float, float);
// File 0x012edc, text +0x012d5c.
extern "C" void field_ro_vector_components_at_012edc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float, float, float, float,
        float component_11)
{
    float value_0 = component_0 + component_11;
    cro_target_FieldRo_components_012ee0(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_012ef0(float, float, float, float, float, float, float, float);
// File 0x012ee4, text +0x012d64.
extern "C" void field_ro_vector_components_at_012ee4(float component_0, float component_1, float component_2,
        float component_3, float, float, float component_6, float component_7, float component_8,
        float component_9)
{
    float value_0 = component_1 - component_9;
    float value_1 = component_7 - component_8;
    float value_2 = component_7 + component_8;
    cro_target_FieldRo_components_012ef0(component_0, component_1, component_2, component_3, value_1, value_0,
        component_6, value_2);
}

extern "C" void cro_target_FieldRo_components_012f44(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x012f20, text +0x012da0.
extern "C" void field_ro_vector_components_at_012f20(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<16> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8)
{
    float value_0 = field<const volatile float>(&frame, 4);
    float value_1 = field<const volatile float>(&frame, 8);
    float value_2 = field<const volatile float>(&frame, 12);
    float value_3 = component_0 * value_0;
    float value_4 = value_3 + component_2 * value_1;
    float value_5 = component_6 * value_0;
    float value_6 = value_4 + component_3 * value_2;
    float value_7 = value_5 + component_1 * value_1;
    float value_8 = component_5 * value_0;
    cro_target_FieldRo_components_012f44(value_6, value_8, value_7, component_3, component_4, component_5,
        component_6, component_7, component_8, value_2, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_012fcc(float, float, float, float, float, float);
// File 0x012fc4, text +0x012e44.
extern "C" void field_ro_vector_components_at_012fc4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<132> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 128);
    field<volatile float>(&frame, 116) = value_0;
    cro_target_FieldRo_components_012fcc(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_012fe4(float, float, float, float, float);
// File 0x012fdc, text +0x012e5c.
extern "C" void field_ro_vector_components_at_012fdc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<16> frame, float component_0, float, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 12);
    float value_1 = component_0 * component_3;
    cro_target_FieldRo_components_012fe4(component_0, value_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_012ff8(float, float, float);
// File 0x012fe8, text +0x012e68.
extern "C" void field_ro_vector_components_at_012fe8(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_1 + component_2 * component_4;
    float value_1 = component_3 * component_2;
    float value_2 = value_1 - component_0 * component_4;
    float value_3 = value_2;
    cro_target_FieldRo_components_012ff8(value_3, value_0, value_2);
}

extern "C" void cro_target_FieldRo_components_013010(float, float, float, float, float);
// File 0x01300c, text +0x012e8c.
extern "C" void field_ro_vector_components_at_01300c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_1 * component_0;
    cro_target_FieldRo_components_013010(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_013070(float, float, float, float, float, float);
// File 0x01306c, text +0x012eec.
extern "C" void field_ro_vector_components_at_01306c(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    cro_target_FieldRo_components_013070(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0144f0(float, float, float, float, float, float);
// File 0x0144ec, text +0x01436c.
extern "C" void field_ro_vector_components_at_0144ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<12> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 8);
    cro_target_FieldRo_components_0144f0(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_014c40(float, float, float, float, float, float);
// File 0x014c3c, text +0x014abc.
extern "C" void field_ro_vector_components_at_014c3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<24> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 20);
    cro_target_FieldRo_components_014c40(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_019dac(float, float, float, float, float, float, float);
// File 0x019da4, text +0x019c24.
extern "C" void field_ro_vector_components_at_019da4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<172> frame, float component_0, float component_1, float component_2, float component_3,
        float, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 152);
    float value_1 = field<const volatile float>(&frame, 168);
    cro_target_FieldRo_components_019dac(component_0, component_1, component_2, component_3, value_0,
        component_5, value_1);
}

extern "C" void cro_target_FieldRo_components_019dc0(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x019db0, text +0x019c30.
extern "C" void field_ro_vector_components_at_019db0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<176> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float, float component_6, float component_7)
{
    float value_0 = field<const volatile float>(&frame, 140);
    float value_1 = field<const volatile float>(&frame, 156);
    float value_2 = field<const volatile float>(&frame, 172);
    float value_3 = field<const volatile float>(&frame, 144);
    cro_target_FieldRo_components_019dc0(component_0, component_1, component_2, component_3, component_4,
        value_0, component_6, component_7, value_2, value_3, value_1);
}

extern "C" void cro_target_FieldRo_components_019ddc(float, float, float, float, float, float, float, float);
// File 0x019dd8, text +0x019c58.
extern "C" void field_ro_vector_components_at_019dd8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_019ddc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_019dec(float, float, float, float, float, float, float, float);
// File 0x019de4, text +0x019c64.
extern "C" void field_ro_vector_components_at_019de4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_4 * component_0;
    float value_1 = component_6 * component_0;
    cro_target_FieldRo_components_019dec(component_0, component_1, component_2, component_3, value_0,
        component_5, component_6, value_1);
}

extern "C" void cro_target_FieldRo_components_019e00(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x019dfc, text +0x019c7c.
extern "C" void field_ro_vector_components_at_019dfc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_019e00(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_019e08(float, float, float, float, float, float);
// File 0x019e04, text +0x019c84.
extern "C" void field_ro_vector_components_at_019e04(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_5 * component_6;
    cro_target_FieldRo_components_019e08(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_019e14(float, float, float, float, float, float, float, float,
        float);
// File 0x019e0c, text +0x019c8c.
extern "C" void field_ro_vector_components_at_019e0c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_8 * component_6;
    float value_1 = component_9 * component_9;
    cro_target_FieldRo_components_019e14(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_019e24(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x019e18, text +0x019c98.
extern "C" void field_ro_vector_components_at_019e18(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_6 + component_2 * component_2;
    float value_1 = value_0 + component_1 * component_1;
    float value_2 = sqrtf(value_1);
    cro_target_FieldRo_components_019e24(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, component_7, component_8, component_9, value_2);
}

extern "C" void cro_target_FieldRo_components_019e2c(float, float, float, float, float, float, float, float,
        float, float);
// File 0x019e28, text +0x019ca8.
extern "C" void field_ro_vector_components_at_019e28(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_9 * component_6;
    cro_target_FieldRo_components_019e2c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_01a034(float, float, float);
// File 0x01a02c, text +0x019eac.
extern "C" void field_ro_vector_components_at_01a02c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<100> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 96);
    cro_target_FieldRo_components_01a034(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_01a050(float, float);
// File 0x01a048, text +0x019ec8.
extern "C" void field_ro_vector_components_at_01a048(float component_0, float component_1, float component_2)
{
    float value_0 = component_1 - component_2;
    cro_target_FieldRo_components_01a050(component_0, value_0);
}

extern "C" void cro_target_FieldRo_components_01a228(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x01a210, text +0x01a090.
extern "C" void field_ro_vector_components_at_01a210(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_3 + component_6;
    float value_1 = component_6 + component_7;
    float value_2 = component_3 + component_7;
    float value_3 = component_5 + component_4;
    float value_4 = component_1 - component_8;
    float value_5 = component_1 + component_8;
    cro_target_FieldRo_components_01a228(component_0, component_1, component_2, component_3, component_4,
        component_5, value_3, value_5, component_8, value_1, value_4, value_2, value_0);
}

extern "C" void cro_target_FieldRo_components_01a234(float, float, float, float, float, float, float, float,
        float);
// File 0x01a230, text +0x01a0b0.
extern "C" void field_ro_vector_components_at_01a230(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_5 - component_4;
    cro_target_FieldRo_components_01a234(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_01a278(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x01a268, text +0x01a0e8.
extern "C" void field_ro_vector_components_at_01a268(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<84> frame, float component_0, float component_1, float component_2, float component_3,
        float, float, float component_6, float component_7, float component_8, float component_9,
        float component_10, float component_11)
{
    float value_0 = field<const volatile float>(&frame, 76);
    float value_1 = field<const volatile float>(&frame, 80);
    float value_2 = component_2 * component_0;
    float value_3 = component_7 * component_0;
    cro_target_FieldRo_components_01a278(component_0, component_1, component_2, component_3, value_3, value_0,
        component_6, component_7, component_8, component_9, component_10, component_11, value_2, value_1);
}

extern "C" void cro_target_FieldRo_components_01a280(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x01a27c, text +0x01a0fc.
extern "C" void field_ro_vector_components_at_01a27c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_12 + component_10 * component_5;
    cro_target_FieldRo_components_01a280(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_01b5e4(float, float, float, float, float, float, float, float);
// File 0x01b5dc, text +0x01b45c.
extern "C" void field_ro_vector_components_at_01b5dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<472> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 468);
    float value_1 = field<const volatile float>(&frame, 456);
    cro_target_FieldRo_components_01b5e4(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_01b5f4(float, float, float, float, float, float);
// File 0x01b5e8, text +0x01b468.
extern "C" void field_ro_vector_components_at_01b5e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<504> frame, float component_0, float, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 472);
    float value_1 = field<const volatile float>(&frame, 500);
    float value_2 = field<const volatile float>(&frame, 488);
    cro_target_FieldRo_components_01b5f4(component_0, value_0, component_2, component_3, value_1, value_2);
}

extern "C" void cro_target_FieldRo_components_01b604(float, float, float);
// File 0x01b5fc, text +0x01b47c.
extern "C" void field_ro_vector_components_at_01b5fc(float component_0, float component_1, float component_2,
        float, float component_4, float component_5)
{
    float value_0 = component_2 - component_1;
    float value_1 = component_4 - component_5;
    cro_target_FieldRo_components_01b604(component_0, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_01b658(float, float, float, float, float, float);
// File 0x01b654, text +0x01b4d4.
extern "C" void field_ro_vector_components_at_01b654(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<444> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 440);
    cro_target_FieldRo_components_01b658(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_01b664(float, float, float, float, float, float, float);
// File 0x01b660, text +0x01b4e0.
extern "C" void field_ro_vector_components_at_01b660(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<488> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 484);
    cro_target_FieldRo_components_01b664(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_01b66c(float, float, float, float, float, float, float, float);
// File 0x01b668, text +0x01b4e8.
extern "C" void field_ro_vector_components_at_01b668(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<504> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 500);
    cro_target_FieldRo_components_01b66c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_01b6d8(float, float, float, float, float, float);
// File 0x01b6d4, text +0x01b554.
extern "C" void field_ro_vector_components_at_01b6d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<504> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 500);
    cro_target_FieldRo_components_01b6d8(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_01b790(float, float, float, float, float, float, float, float);
// File 0x01b764, text +0x01b5e4.
extern "C" void field_ro_vector_components_at_01b764(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<504> frame, float, float, float, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 444);
    float value_1 = field<const volatile float>(&frame, 468);
    float value_2 = field<const volatile float>(&frame, 460);
    float value_3 = field<const volatile float>(&frame, 484);
    float value_4 = field<const volatile float>(&frame, 476);
    float value_5 = field<const volatile float>(&frame, 500);
    float value_6 = field<const volatile float>(&frame, 492);
    float value_7 = component_3 - value_0;
    float value_8 = value_1 - value_2;
    float value_9 = value_3 - value_4;
    float value_10 = value_5 - value_6;
    cro_target_FieldRo_components_01b790(value_10, value_9, value_8, value_7, value_0, value_3, value_4, value_5);
}

extern "C" void cro_target_FieldRo_components_01b7d8(float, float, float, float, float, float, float);
// File 0x01b7d4, text +0x01b654.
extern "C" void field_ro_vector_components_at_01b7d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<452> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 448);
    cro_target_FieldRo_components_01b7d8(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_01b7f4(float, float, float, float, float, float, float, float);
// File 0x01b7f0, text +0x01b670.
extern "C" void field_ro_vector_components_at_01b7f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<484> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 480);
    cro_target_FieldRo_components_01b7f4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_01b84c(float, float, float, float, float, float, float, float);
// File 0x01b848, text +0x01b6c8.
extern "C" void field_ro_vector_components_at_01b848(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<472> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 468);
    cro_target_FieldRo_components_01b84c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_01b858(float, float, float, float, float, float, float);
// File 0x01b854, text +0x01b6d4.
extern "C" void field_ro_vector_components_at_01b854(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<484> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 480);
    cro_target_FieldRo_components_01b858(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_01bd6c(float, float, float, float, float, float);
// File 0x01bd68, text +0x01bbe8.
extern "C" void field_ro_vector_components_at_01bd68(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 * component_5;
    cro_target_FieldRo_components_01bd6c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_01bde4(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x01bdc4, text +0x01bc44.
extern "C" void field_ro_vector_components_at_01bdc4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<312> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float, float component_8, float component_9,
        float, float component_11, float component_12)
{
    float value_0 = field<const volatile float>(&frame, 164);
    float value_1 = field<const volatile float>(&frame, 180);
    float value_2 = field<const volatile float>(&frame, 196);
    float value_3 = field<const volatile float>(&frame, 228);
    (void)value_3;
    float value_4 = field<const volatile float>(&frame, 244);
    (void)value_4;
    float value_5 = field<const volatile float>(&frame, 260);
    (void)value_5;
    float value_6 = field<const volatile float>(&frame, 292);
    (void)value_6;
    float value_7 = field<const volatile float>(&frame, 308);
    (void)value_7;
    cro_target_FieldRo_components_01bde4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0, component_8, component_9, value_1, component_11, component_12,
        value_2);
}

extern "C" void cro_target_FieldRo_components_01be08(float, float, float, float, float, float, float, float,
        float);
// File 0x01bdf8, text +0x01bc78.
extern "C" void field_ro_vector_components_at_01bdf8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<392> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = field<const volatile float>(&frame, 388);
    field<volatile float>(&frame, 36) = value_0;
    float value_2 = field<const volatile float>(&frame, 312);
    (void)value_2;
    float value_3 = field<const volatile float>(&frame, 168);
    cro_target_FieldRo_components_01be08(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_3);
}

extern "C" void cro_target_FieldRo_components_01be14(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x01be0c, text +0x01bc8c.
extern "C" void field_ro_vector_components_at_01be0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<188> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8, float,
        float component_10)
{
    float value_0 = field<const volatile float>(&frame, 160);
    float value_1 = field<const volatile float>(&frame, 184);
    cro_target_FieldRo_components_01be14(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0, component_10, value_1);
}

extern "C" void cro_target_FieldRo_components_01be20(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x01be18, text +0x01bc98.
extern "C" void field_ro_vector_components_at_01be18(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<204> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10, float component_11, float, float component_13)
{
    float value_0 = field<const volatile float>(&frame, 176);
    float value_1 = field<const volatile float>(&frame, 200);
    cro_target_FieldRo_components_01be20(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0,
        component_13, value_1);
}

extern "C" void cro_target_FieldRo_components_01be80(float, float, float, float, float, float, float, float,
        float, float);
// File 0x01be7c, text +0x01bcfc.
extern "C" void field_ro_vector_components_at_01be7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<12> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8)
{
    float value_0 = field<const volatile float>(&frame, 8);
    cro_target_FieldRo_components_01be80(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_01be88(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x01be84, text +0x01bd04.
extern "C" void field_ro_vector_components_at_01be84(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<16> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10, float component_11)
{
    float value_0 = field<const volatile float>(&frame, 12);
    cro_target_FieldRo_components_01be88(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_01be94(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x01be90, text +0x01bd10.
extern "C" void field_ro_vector_components_at_01be90(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<16> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10, float component_11, float component_12, float component_13,
        float component_14)
{
    float value_0 = field<const volatile float>(&frame, 12);
    cro_target_FieldRo_components_01be94(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, component_14, value_0);
}

extern "C" void cro_target_FieldRo_components_01beb8(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x01beb4, text +0x01bd34.
extern "C" void field_ro_vector_components_at_01beb4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<12> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10, float component_11)
{
    float value_0 = field<const volatile float>(&frame, 8);
    cro_target_FieldRo_components_01beb8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_01becc(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x01bec4, text +0x01bd44.
extern "C" void field_ro_vector_components_at_01bec4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<12> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10, float component_11, float component_12, float component_13,
        float component_14)
{
    float value_0 = field<const volatile float>(&frame, 8);
    float value_1 = component_0 * value_0;
    cro_target_FieldRo_components_01becc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, component_14, value_1);
}

extern "C" void cro_target_FieldRo_components_01bf0c(float, float, float, float, float, float, float, float);
// File 0x01bf08, text +0x01bd88.
extern "C" void field_ro_vector_components_at_01bf08(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_7 * component_0;
    cro_target_FieldRo_components_01bf0c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_01bf4c(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x01bf48, text +0x01bdc8.
extern "C" void field_ro_vector_components_at_01bf48(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_0;
    cro_target_FieldRo_components_01bf4c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_01bf60(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x01bf58, text +0x01bdd8.
extern "C" void field_ro_vector_components_at_01bf58(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<8> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10, float component_11, float component_12, float component_13,
        float component_14, float component_15)
{
    float value_0 = field<const volatile float>(&frame, 4);
    (void)value_0;
    float value_1 = component_15 + component_0 * component_11;
    cro_target_FieldRo_components_01bf60(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, component_14, value_1);
}

extern "C" void cro_target_FieldRo_components_01bf8c(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x01bf88, text +0x01be08.
extern "C" void field_ro_vector_components_at_01bf88(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_1 + component_3;
    cro_target_FieldRo_components_01bf8c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_01bfa4(float, float, float, float, float, float);
// File 0x01bfa0, text +0x01be20.
extern "C" void field_ro_vector_components_at_01bfa0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float, float, float, float, float component_11,
        float, float, float, float component_15)
{
    float value_0 = component_11 + component_15;
    cro_target_FieldRo_components_01bfa4(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_01cfa8(float, float, float, float, float, float);
// File 0x01cfa4, text +0x01ce24.
extern "C" void field_ro_vector_components_at_01cfa4(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0 / component_2;
    cro_target_FieldRo_components_01cfa8(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_01d054(float, float, float, float, float, float, float, float,
        float, float);
// File 0x01d04c, text +0x01cecc.
extern "C" void field_ro_vector_components_at_01d04c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_7;
    float value_1 = component_0 / component_2;
    cro_target_FieldRo_components_01d054(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_01d08c(float, float, float, float, float);
// File 0x01d088, text +0x01cf08.
extern "C" void field_ro_vector_components_at_01d088(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3 * component_2;
    cro_target_FieldRo_components_01d08c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_01d094(float, float, float, float, float, float);
// File 0x01d090, text +0x01cf10.
extern "C" void field_ro_vector_components_at_01d090(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_2 * component_1;
    cro_target_FieldRo_components_01d094(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_01d0c0(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x01d0bc, text +0x01cf3c.
extern "C" void field_ro_vector_components_at_01d0bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float component_4,
        float component_5, float component_6, float component_7, float component_8, float component_9)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 8);
    cro_target_FieldRo_components_01d0c0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_01d0f4(float, float, float, float, float, float);
// File 0x01d0ec, text +0x01cf6c.
extern "C" void field_ro_vector_components_at_01d0ec(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 - component_1;
    float value_1 = component_4 - component_1;
    cro_target_FieldRo_components_01d0f4(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_01d128(float, float, float, float, float, float, float, float,
        float);
// File 0x01d124, text +0x01cfa4.
extern "C" void field_ro_vector_components_at_01d124(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_0 / component_1;
    cro_target_FieldRo_components_01d128(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_01d14c(float, float, float, float, float, float, float, float,
        float);
// File 0x01d148, text +0x01cfc8.
extern "C" void field_ro_vector_components_at_01d148(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_0 / component_3;
    cro_target_FieldRo_components_01d14c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_02150c(float, float, float, float, float, float, float);
// File 0x021504, text +0x021384.
extern "C" void field_ro_vector_components_at_021504(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_3 * component_0;
    float value_1 = component_1 * component_0;
    cro_target_FieldRo_components_02150c(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_021528(float, float, float, float, float, float, float, float,
        float, float);
// File 0x02151c, text +0x02139c.
extern "C" void field_ro_vector_components_at_02151c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_0 * component_5;
    float value_1 = component_0 * component_6;
    float value_2 = component_0 * component_3;
    cro_target_FieldRo_components_021528(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_1, value_0, value_2);
}

extern "C" void cro_target_FieldRo_components_023150(float, float, float, float, float, float, float);
// File 0x02314c, text +0x022fcc.
extern "C" void field_ro_vector_components_at_02314c(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    cro_target_FieldRo_components_023150(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0231a0(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x023198, text +0x023018.
extern "C" void field_ro_vector_components_at_023198(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7, float,
        float component_9)
{
    float value_0 = component_2 * component_0;
    float value_1 = component_6 * component_0;
    cro_target_FieldRo_components_0231a0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0, component_9, value_1);
}

extern "C" void cro_target_FieldRo_components_0231b8(float, float, float, float, float, float, float, float,
        float, float);
// File 0x0231a4, text +0x023024.
extern "C" void field_ro_vector_components_at_0231a4(float component_0, float component_1, float component_2,
        float, float component_4, float, float component_6, float, float component_8, float,
        float component_10)
{
    float value_0 = component_2 * component_8;
    float value_1 = component_6 * component_10;
    float value_2 = component_1 * component_0;
    float value_3 = component_4 * component_8;
    float value_4 = component_6 * component_0;
    cro_target_FieldRo_components_0231b8(component_0, component_1, component_2, value_0, component_4, value_1,
        component_6, value_2, value_4, value_3);
}

extern "C" void cro_target_FieldRo_components_0231c4(float, float, float, float, float, float, float);
// File 0x0231bc, text +0x02303c.
extern "C" void field_ro_vector_components_at_0231bc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float, float, float,
        float component_10)
{
    float value_0 = component_4 * component_10;
    float value_1 = component_2 * component_10;
    cro_target_FieldRo_components_0231c4(component_0, component_1, component_2, component_3, value_1,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0231d4(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x0231c8, text +0x023048.
extern "C" void field_ro_vector_components_at_0231c8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_3 + component_5;
    float value_1 = component_5 + component_7;
    float value_2 = component_3 + component_7;
    cro_target_FieldRo_components_0231d4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0, value_2, value_1);
}

extern "C" void cro_target_FieldRo_components_0231e4(float, float, float, float, float, float, float, float);
// File 0x0231d8, text +0x023058.
extern "C" void field_ro_vector_components_at_0231d8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6)
{
    float value_0 = component_4 - component_1;
    float value_1 = component_4 + component_1;
    float value_2 = component_0 + component_6;
    cro_target_FieldRo_components_0231e4(component_0, component_1, component_2, component_3, value_2, value_1,
        component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_023698(float, float, float, float, float, float, float, float);
// File 0x02365c, text +0x0234dc.
extern "C" void field_ro_vector_components_at_02365c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = -component_5;
    float value_1 = -component_6;
    float value_2 = -component_7;
    cro_target_FieldRo_components_023698(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1, value_2);
}

extern "C" void cro_target_FieldRo_components_0236ac(float, float, float, float, float, float);
// File 0x0236a4, text +0x023524.
extern "C" void field_ro_vector_components_at_0236a4(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    cro_target_FieldRo_components_0236ac(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_0236d8(float, float, float, float, float);
// File 0x0236d4, text +0x023554.
extern "C" void field_ro_vector_components_at_0236d4(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_0236d8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_024e50(float, float, float, float, float, float);
// File 0x024e48, text +0x024cc8.
extern "C" void field_ro_vector_components_at_024e48(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    cro_target_FieldRo_components_024e50(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_024e80(float, float, float, float, float, float);
// File 0x024e7c, text +0x024cfc.
extern "C" void field_ro_vector_components_at_024e7c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4;
    cro_target_FieldRo_components_024e80(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_025bbc(float);
// File 0x025bb8, text +0x025a38.
extern "C" void field_ro_vector_components_at_025bb8(float component_0, float component_1)
{
    float value_0 = component_0 + component_1;
    cro_target_FieldRo_components_025bbc(value_0);
}

extern "C" void cro_target_FieldRo_components_025c80(float);
// File 0x025c7c, text +0x025afc.
extern "C" void field_ro_vector_components_at_025c7c(float component_0, float component_1)
{
    float value_0 = component_0 + component_1;
    cro_target_FieldRo_components_025c80(value_0);
}

extern "C" void cro_target_FieldRo_components_02a450(float, float, float, float, float, float);
// File 0x02a44c, text +0x02a2cc.
extern "C" void field_ro_vector_components_at_02a44c(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    cro_target_FieldRo_components_02a450(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_02a468(float, float, float, float, float);
// File 0x02a454, text +0x02a2d4.
extern "C" void field_ro_vector_components_at_02a454(float, float component_1, float component_2,
        float component_3, float, float component_5)
{
    float value_0 = component_2 * component_2;
    float value_1 = value_0 + component_3 * component_3;
    float value_2 = value_1 + component_1 * component_1;
    float value_3 = value_2 + component_5 * component_5;
    float value_4 = sqrtf(value_3);
    cro_target_FieldRo_components_02a468(value_4, component_1, component_2, component_3, value_3);
}

extern "C" void cro_target_FieldRo_components_02a4a0(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x02a478, text +0x02a2f8.
extern "C" void field_ro_vector_components_at_02a478(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 * component_4;
    float value_1 = component_3 * component_3;
    float value_2 = component_1 * component_1;
    float value_3 = component_2 * component_3;
    float value_4 = component_3 * component_1;
    float value_5 = value_0 * component_3;
    float value_6 = value_0 * component_2;
    float value_7 = value_0 * component_1;
    float value_8 = component_2 * component_2;
    float value_9 = component_2 * component_1;
    cro_target_FieldRo_components_02a4a0(component_0, component_1, component_2, value_7, value_0, value_1,
        value_2, value_8, value_3, value_9, value_6, value_4, value_5);
}

extern "C" void cro_target_FieldRo_components_02a4b4(float, float, float, float, float, float, float, float);
// File 0x02a4a8, text +0x02a328.
extern "C" void field_ro_vector_components_at_02a4a8(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6, float component_7)
{
    float value_0 = component_5 + component_6;
    float value_1 = component_7 + component_6;
    float value_2 = component_7 + component_5;
    cro_target_FieldRo_components_02a4b4(component_0, component_1, component_2, component_3, value_0,
        component_5, value_1, value_2);
}

extern "C" void cro_target_FieldRo_components_02a4c0(float, float, float, float, float);
// File 0x02a4bc, text +0x02a33c.
extern "C" void field_ro_vector_components_at_02a4bc(float component_0, float component_1, float component_2,
        float component_3, float, float, float, float, float component_8)
{
    float value_0 = component_8 - component_3;
    cro_target_FieldRo_components_02a4c0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_02a4c8(float, float, float, float, float, float);
// File 0x02a4c4, text +0x02a344.
extern "C" void field_ro_vector_components_at_02a4c4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float component_7)
{
    float value_0 = component_5 - component_7 * component_1;
    cro_target_FieldRo_components_02a4c8(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_02a4dc(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x02a4cc, text +0x02a34c.
extern "C" void field_ro_vector_components_at_02a4cc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7, float,
        float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_4 * component_1;
    float value_1 = component_9 + component_12;
    float value_2 = component_9 - component_12;
    float value_3 = component_3 * component_1;
    cro_target_FieldRo_components_02a4dc(component_0, component_1, component_2, component_3, value_1,
        component_5, component_6, component_7, value_3, value_2, component_10, component_11, component_12,
        value_0);
}

extern "C" void cro_target_FieldRo_components_02a500(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x02a4e8, text +0x02a368.
extern "C" void field_ro_vector_components_at_02a4e8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float component_7, float component_8,
        float component_9, float component_10, float component_11)
{
    float value_0 = component_11 - component_10;
    float value_1 = component_9 * component_1;
    float value_2 = component_11 + component_10;
    float value_3 = component_4 * component_1;
    float value_4 = value_0 * component_1;
    float value_5 = value_2 * component_1;
    cro_target_FieldRo_components_02a500(component_0, component_1, component_2, component_3, value_3,
        component_5, value_4, component_7, component_8, value_5, component_10, component_11, value_1);
}

extern "C" void cro_target_FieldRo_components_02a534(float, float, float, float, float, float, float, float);
// File 0x02a530, text +0x02a3b0.
extern "C" void field_ro_vector_components_at_02a530(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float, float, float,
        float, float component_12)
{
    float value_0 = component_12 * component_0;
    cro_target_FieldRo_components_02a534(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_02a5e8(float, float, float, float, float, float);
// File 0x02a5e4, text +0x02a464.
extern "C" void field_ro_vector_components_at_02a5e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<28> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 24);
    cro_target_FieldRo_components_02a5e8(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_02a61c(float, float, float, float, float, float);
// File 0x02a618, text +0x02a498.
extern "C" void field_ro_vector_components_at_02a618(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<44> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 40);
    cro_target_FieldRo_components_02a61c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_02adf0(float);
// File 0x02adec, text +0x02ac6c.
extern "C" void field_ro_vector_components_at_02adec(float component_0, float, float, float, float component_4)
{
    float value_0 = component_0 - component_4;
    cro_target_FieldRo_components_02adf0(value_0);
}

extern "C" void cro_target_FieldRo_components_02b2f0(float);
// File 0x02b2ec, text +0x02b16c.
extern "C" void field_ro_vector_components_at_02b2ec(float component_0, float, float, float, float component_4)
{
    float value_0 = component_0 - component_4;
    cro_target_FieldRo_components_02b2f0(value_0);
}

extern "C" void cro_target_FieldRo_components_02c320(float, float, float, float, float);
// File 0x02c30c, text +0x02c18c.
extern "C" void field_ro_vector_components_at_02c30c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_0;
    float value_1 = component_3 + value_0 * value_0;
    float value_2 = component_1;
    float value_3 = value_1 + value_2 * value_2;
    float value_4 = sqrtf(value_3);
    cro_target_FieldRo_components_02c320(component_0, component_1, component_2, value_3, value_4);
}

extern "C" void cro_target_FieldRo_components_02c440(float, float, float, float, float, float);
// File 0x02c43c, text +0x02c2bc.
extern "C" void field_ro_vector_components_at_02c43c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<236> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 232);
    cro_target_FieldRo_components_02c440(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_02c4ac(float, float, float, float, float, float);
// File 0x02c4a8, text +0x02c328.
extern "C" void field_ro_vector_components_at_02c4a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<208> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 204);
    cro_target_FieldRo_components_02c4ac(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_02c520(float, float, float, float, float, float);
// File 0x02c51c, text +0x02c39c.
extern "C" void field_ro_vector_components_at_02c51c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<196> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 192);
    cro_target_FieldRo_components_02c520(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_02c59c(float, float, float, float, float, float);
// File 0x02c598, text +0x02c418.
extern "C" void field_ro_vector_components_at_02c598(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<184> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 180);
    cro_target_FieldRo_components_02c59c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_02c5a4(float, float, float);
// File 0x02c5a0, text +0x02c420.
extern "C" void field_ro_vector_components_at_02c5a0(float component_0, float component_1, float component_2,
        float, float component_4)
{
    float value_0 = component_2 + component_4;
    cro_target_FieldRo_components_02c5a4(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_02c5b0(float, float, float, float, float, float, float);
// File 0x02c5ac, text +0x02c42c.
extern "C" void field_ro_vector_components_at_02c5ac(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 * component_6;
    cro_target_FieldRo_components_02c5b0(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_02c5cc(float, float, float, float, float, float, float);
// File 0x02c5c8, text +0x02c448.
extern "C" void field_ro_vector_components_at_02c5c8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 + component_4 * component_4;
    cro_target_FieldRo_components_02c5cc(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_02c5d8(float, float, float, float, float, float, float);
// File 0x02c5d0, text +0x02c450.
extern "C" void field_ro_vector_components_at_02c5d0(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6)
{
    float value_0 = component_6 + component_5 * component_5;
    float value_1 = sqrtf(value_0);
    cro_target_FieldRo_components_02c5d8(component_0, component_1, component_2, component_3, value_1,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_02c664(float, float, float, float, float, float);
// File 0x02c654, text +0x02c4d4.
extern "C" void field_ro_vector_components_at_02c654(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 * component_5;
    float value_1 = value_0 + component_4 * component_4;
    float value_2 = value_1 + component_0 * component_0;
    float value_3 = sqrtf(value_2);
    cro_target_FieldRo_components_02c664(value_3, component_1, component_2, component_3, component_4, value_2);
}

extern "C" void cro_target_FieldRo_components_02c6c8(float, float, float, float, float, float);
// File 0x02c6b8, text +0x02c538.
extern "C" void field_ro_vector_components_at_02c6b8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 * component_5;
    float value_1 = value_0 + component_0 * component_0;
    float value_2 = value_1 + component_4 * component_4;
    float value_3 = sqrtf(value_2);
    cro_target_FieldRo_components_02c6c8(value_3, component_1, component_2, component_3, component_4, value_2);
}

extern "C" void cro_target_FieldRo_components_02c700(float, float, float, float, float, float);
// File 0x02c6fc, text +0x02c57c.
extern "C" void field_ro_vector_components_at_02c6fc(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0 - component_3;
    cro_target_FieldRo_components_02c700(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_02c708(float, float, float, float, float);
// File 0x02c704, text +0x02c584.
extern "C" void field_ro_vector_components_at_02c704(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_0 - component_2;
    cro_target_FieldRo_components_02c708(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_02c710(float, float, float, float, float, float);
// File 0x02c70c, text +0x02c58c.
extern "C" void field_ro_vector_components_at_02c70c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 * component_5;
    cro_target_FieldRo_components_02c710(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_02c814(float, float, float, float, float, float);
// File 0x02c810, text +0x02c690.
extern "C" void field_ro_vector_components_at_02c810(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<132> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 128);
    cro_target_FieldRo_components_02c814(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_02c828(float, float, float, float, float, float, float, float);
// File 0x02c824, text +0x02c6a4.
extern "C" void field_ro_vector_components_at_02c824(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_02c828(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_02c834(float, float, float, float, float, float, float, float);
// File 0x02c82c, text +0x02c6ac.
extern "C" void field_ro_vector_components_at_02c82c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_5 * component_0;
    float value_1 = component_3 * component_0;
    cro_target_FieldRo_components_02c834(component_0, component_1, component_2, component_3, component_4,
        value_1, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_02c910(float, float, float, float, float);
// File 0x02c90c, text +0x02c78c.
extern "C" void field_ro_vector_components_at_02c90c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<36> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 32);
    cro_target_FieldRo_components_02c910(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_02c944(float, float, float, float, float, float, float);
// File 0x02c940, text +0x02c7c0.
extern "C" void field_ro_vector_components_at_02c940(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = sqrtf(component_3);
    cro_target_FieldRo_components_02c944(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_02c97c(float, float, float, float, float, float, float, float,
        float);
// File 0x02c978, text +0x02c7f8.
extern "C" void field_ro_vector_components_at_02c978(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_02c97c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_02f638(float);
// File 0x02f630, text +0x02f4b0.
extern "C" void field_ro_vector_components_at_02f630(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<16> frame, float, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 12);
    float value_1 = value_0 + component_1;
    cro_target_FieldRo_components_02f638(value_1);
}

extern "C" void cro_target_FieldRo_components_02f718(float);
// File 0x02f714, text +0x02f594.
extern "C" void field_ro_vector_components_at_02f714(float component_0, float component_1)
{
    float value_0 = component_0 + component_1;
    cro_target_FieldRo_components_02f718(value_0);
}

extern "C" void cro_target_FieldRo_components_02fddc(float, float, float, float, float);
// File 0x02fdd8, text +0x02fc58.
extern "C" void field_ro_vector_components_at_02fdd8(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_02fddc(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_02fe4c(float, float, float, float, float);
// File 0x02fe48, text +0x02fcc8.
extern "C" void field_ro_vector_components_at_02fe48(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = fabsf(component_1);
    cro_target_FieldRo_components_02fe4c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_02fe5c(float, float, float, float, float);
// File 0x02fe58, text +0x02fcd8.
extern "C" void field_ro_vector_components_at_02fe58(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = sqrtf(component_1);
    cro_target_FieldRo_components_02fe5c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_031674(float);
// File 0x031670, text +0x0314f0.
extern "C" void field_ro_vector_components_at_031670(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<16> frame)
{
    float value_0 = field<const volatile float>(&frame, 12);
    cro_target_FieldRo_components_031674(value_0);
}

extern "C" void cro_target_FieldRo_components_0316a8(float);
// File 0x0316a4, text +0x031524.
extern "C" void field_ro_vector_components_at_0316a4(float component_0, float component_1)
{
    float value_0 = component_0 + component_1;
    cro_target_FieldRo_components_0316a8(value_0);
}

extern "C" void cro_target_FieldRo_components_03173c(float);
// File 0x031738, text +0x0315b8.
extern "C" void field_ro_vector_components_at_031738(float component_0, float component_1)
{
    float value_0 = component_0 + component_1;
    cro_target_FieldRo_components_03173c(value_0);
}

extern "C" void cro_target_FieldRo_components_032890(float, float, float, float, float);
// File 0x03288c, text +0x03270c.
extern "C" void field_ro_vector_components_at_03288c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float, float component_8)
{
    float value_0 = component_4 - component_8 * component_0;
    cro_target_FieldRo_components_032890(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0328a0(float, float, float, float, float);
// File 0x03289c, text +0x03271c.
extern "C" void field_ro_vector_components_at_03289c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float, float, float component_9)
{
    float value_0 = component_4 - component_9 * component_5;
    cro_target_FieldRo_components_0328a0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0328b0(float, float, float, float, float);
// File 0x0328ac, text +0x03272c.
extern "C" void field_ro_vector_components_at_0328ac(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6, float component_7)
{
    float value_0 = component_4 - component_7 * component_6;
    cro_target_FieldRo_components_0328b0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_033f38(float, float, float, float, float, float, float);
// File 0x033f34, text +0x033db4.
extern "C" void field_ro_vector_components_at_033f34(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_3 - component_0;
    cro_target_FieldRo_components_033f38(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_033f68(float, float, float, float, float, float, float, float,
        float);
// File 0x033f50, text +0x033dd0.
extern "C" void field_ro_vector_components_at_033f50(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float, float, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_1 = component_1 - component_0;
    float value_2 = component_6 * component_6;
    float value_3 = value_2 + value_0 * value_0;
    float value_4 = value_3 + value_1 * value_1;
    float value_5 = sqrtf(value_4);
    cro_target_FieldRo_components_033f68(component_0, component_1, component_2, component_3, value_1, value_4,
        component_6, value_0, value_5);
}

extern "C" void cro_target_FieldRo_components_033f8c(float, float, float, float, float, float, float, float,
        float);
// File 0x033f6c, text +0x033dec.
extern "C" void field_ro_vector_components_at_033f6c(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_1 = component_6 * component_5;
    float value_2 = component_7 * component_5;
    float value_3 = component_4 * component_5;
    float value_4 = value_1 * value_0;
    float value_5 = value_2 * value_0;
    float value_6 = value_3 * value_0;
    cro_target_FieldRo_components_033f8c(component_0, component_1, component_2, component_3, value_4, value_6,
        value_5, value_2, value_0);
}

extern "C" void cro_target_FieldRo_components_033fac(float, float, float, float, float, float, float);
// File 0x033fa8, text +0x033e28.
extern "C" void field_ro_vector_components_at_033fa8(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 16);
    cro_target_FieldRo_components_033fac(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_033fbc(float, float, float, float, float, float, float, float);
// File 0x033fb8, text +0x033e38.
extern "C" void field_ro_vector_components_at_033fb8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_033fbc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_033fe8(float, float, float, float, float, float, float, float);
// File 0x033fc0, text +0x033e40.
extern "C" void field_ro_vector_components_at_033fc0(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    float value_1 = component_5 * component_0;
    float value_2 = component_6 * component_0;
    float value_3 = component_4 * component_0;
    float value_4 = value_1 * value_0;
    float value_5 = value_2 * value_0;
    float value_6 = value_3 * value_0;
    cro_target_FieldRo_components_033fe8(value_6, component_1, component_2, component_3, value_4, value_5,
        value_2, value_0);
}

extern "C" void cro_target_FieldRo_components_0342c8(float, float, float, float, float, float);
// File 0x0342c4, text +0x034144.
extern "C" void field_ro_vector_components_at_0342c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<68> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 64);
    cro_target_FieldRo_components_0342c8(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0342d4(float, float, float, float, float, float, float);
// File 0x0342d0, text +0x034150.
extern "C" void field_ro_vector_components_at_0342d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<84> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 80);
    cro_target_FieldRo_components_0342d4(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0342f4(float, float, float, float, float, float);
// File 0x0342f0, text +0x034170.
extern "C" void field_ro_vector_components_at_0342f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<76> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 72);
    cro_target_FieldRo_components_0342f4(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_03431c(float, float, float, float, float, float, float);
// File 0x034300, text +0x034180.
extern "C" void field_ro_vector_components_at_034300(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<104> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 76);
    float value_1 = value_0 * component_4;
    float value_2 = value_1 + component_6 * component_0;
    float value_3 = field<const volatile float>(&frame, 88);
    float value_4 = component_1 + value_2;
    float value_5 = field<const volatile float>(&frame, 100);
    float value_6 = value_5 + value_3 * component_3;
    cro_target_FieldRo_components_03431c(component_0, value_4, component_2, component_3, component_4, value_6,
        value_3);
}

extern "C" void cro_target_FieldRo_components_034354(float, float, float, float, float, float, float, float,
        float, float);
// File 0x034348, text +0x0341c8.
extern "C" void field_ro_vector_components_at_034348(float component_0, float component_1, float component_2,
        float component_3, float, float, float component_6, float component_7, float component_8)
{
    float value_0 = component_3 * component_2;
    float value_1 = component_3 * component_1;
    float value_2 = component_3 * component_0;
    cro_target_FieldRo_components_034354(component_0, component_1, component_2, component_3, value_0, value_1,
        component_6, component_7, component_8, value_2);
}

extern "C" void cro_target_FieldRo_components_03435c(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x034358, text +0x0341d8.
extern "C" void field_ro_vector_components_at_034358(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_10 - component_6 * component_2;
    cro_target_FieldRo_components_03435c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_034378(float, float, float, float, float, float, float, float,
        float, float);
// File 0x034370, text +0x0341f0.
extern "C" void field_ro_vector_components_at_034370(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_5 + component_8 * component_2;
    float value_1 = component_9 + component_6 * component_1;
    cro_target_FieldRo_components_034378(component_0, component_1, component_2, component_3, component_4,
        value_0, component_6, component_7, component_8, value_1);
}

extern "C" void cro_target_FieldRo_components_0343a0(float, float, float, float, float, float, float, float,
        float, float);
// File 0x034380, text +0x034200.
extern "C" void field_ro_vector_components_at_034380(float component_0, float, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_5 - component_6 * component_0;
    float value_1 = -component_8;
    float value_2 = component_9 - component_7 * component_2;
    float value_3 = -component_6;
    float value_4 = -component_7;
    float value_5 = component_10 * value_1;
    float value_6 = component_10 * value_3;
    float value_7 = component_10 * value_4;
    cro_target_FieldRo_components_0343a0(value_6, value_7, value_5, component_3, component_4, value_0, value_3,
        value_4, value_1, value_2);
}

extern "C" void cro_target_FieldRo_components_03465c(float, float, float, float, float, float, float);
// File 0x034658, text +0x0344d8.
extern "C" void field_ro_vector_components_at_034658(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 * component_4;
    cro_target_FieldRo_components_03465c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_034894(float, float, float, float, float);
// File 0x034890, text +0x034710.
extern "C" void field_ro_vector_components_at_034890(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<52> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 48);
    cro_target_FieldRo_components_034894(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_03493c(float, float, float, float, float);
// File 0x034938, text +0x0347b8.
extern "C" void field_ro_vector_components_at_034938(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_0 / component_3;
    cro_target_FieldRo_components_03493c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_034b18(float, float, float, float, float, float);
// File 0x034b14, text +0x034994.
extern "C" void field_ro_vector_components_at_034b14(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 * component_4;
    cro_target_FieldRo_components_034b18(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_036b60(float);
// File 0x036b5c, text +0x0369dc.
extern "C" void field_ro_vector_components_at_036b5c(float component_0, float component_1)
{
    float value_0 = component_0 + component_1;
    cro_target_FieldRo_components_036b60(value_0);
}

extern "C" void cro_target_FieldRo_components_036c60(float, float, float, float, float);
// File 0x036c54, text +0x036ad4.
extern "C" void field_ro_vector_components_at_036c54(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<44> frame, float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(&frame, 40);
    float value_1 = component_1 + component_0;
    float value_2 = value_1 + value_0;
    cro_target_FieldRo_components_036c60(component_0, component_1, component_2, value_2, value_0);
}

extern "C" void cro_target_FieldRo_components_036c94(float, float, float);
// File 0x036c8c, text +0x036b0c.
extern "C" void field_ro_vector_components_at_036c8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<12> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 8);
    cro_target_FieldRo_components_036c94(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_036cb0(float, float);
// File 0x036ca8, text +0x036b28.
extern "C" void field_ro_vector_components_at_036ca8(float component_0, float component_1, float component_2)
{
    float value_0 = component_1 - component_2;
    cro_target_FieldRo_components_036cb0(component_0, value_0);
}

extern "C" void cro_target_FieldRo_components_036de0(float, float, float, float, float);
// File 0x036ddc, text +0x036c5c.
extern "C" void field_ro_vector_components_at_036ddc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<84> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 80);
    cro_target_FieldRo_components_036de0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_037084(float, float, float, float, float);
// File 0x037080, text +0x036f00.
extern "C" void field_ro_vector_components_at_037080(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<52> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 48);
    cro_target_FieldRo_components_037084(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_037100(float, float, float, float, float, float);
// File 0x0370f8, text +0x036f78.
extern "C" void field_ro_vector_components_at_0370f8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float component_7, float component_8)
{
    float value_0 = component_4 + component_7;
    float value_1 = component_5 + component_8;
    cro_target_FieldRo_components_037100(component_0, component_1, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_037114(float, float, float, float, float, float);
// File 0x037110, text +0x036f90.
extern "C" void field_ro_vector_components_at_037110(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4;
    cro_target_FieldRo_components_037114(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0373e8(float, float, float, float, float);
// File 0x0373e4, text +0x037264.
extern "C" void field_ro_vector_components_at_0373e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<116> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 112);
    cro_target_FieldRo_components_0373e8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_037440(float, float, float, float, float);
// File 0x03743c, text +0x0372bc.
extern "C" void field_ro_vector_components_at_03743c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_1;
    cro_target_FieldRo_components_037440(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_037468(float, float, float, float, float, float, float, float,
        float);
// File 0x037448, text +0x0372c8.
extern "C" void field_ro_vector_components_at_037448(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<128> frame, float component_0, float, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 32);
    float value_1 = field<const volatile float>(&frame, 48);
    float value_2 = field<const volatile float>(&frame, 40);
    float value_3 = field<const volatile float>(&frame, 44);
    float value_4 = value_0 + value_1;
    float value_5 = component_2 + value_2;
    float value_6 = component_3 + value_3;
    float value_7 = field<const volatile float>(&frame, 124);
    cro_target_FieldRo_components_037468(component_0, value_4, value_5, value_6, component_4, value_7, value_1,
        value_3, value_2);
}

extern "C" void cro_target_FieldRo_components_037f24(float, float, float, float, float);
// File 0x037f20, text +0x037da0.
extern "C" void field_ro_vector_components_at_037f20(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 952);
    cro_target_FieldRo_components_037f24(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_037f2c(float, float, float, float, float, float);
// File 0x037f28, text +0x037da8.
extern "C" void field_ro_vector_components_at_037f28(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 52);
    cro_target_FieldRo_components_037f2c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_038e38(float, float, float, float, float, float, float);
// File 0x038e1c, text +0x038c9c.
extern "C" void field_ro_vector_components_at_038e1c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_0 * component_0;
    float value_2 = component_0 * component_2;
    float value_3 = component_3 * component_1;
    float value_6 = value_2 - value_3;
    cro_target_FieldRo_components_038e38(component_0, component_1, component_2, component_3, value_0, value_6,
        value_2);
}

extern "C" void cro_target_FieldRo_components_03903c(float, float, float, float, float, float, float);
// File 0x039038, text +0x038eb8.
extern "C" void field_ro_vector_components_at_039038(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    cro_target_FieldRo_components_03903c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_039058(float, float, float, float, float, float, float, float,
        float, float);
// File 0x039050, text +0x038ed0.
extern "C" void field_ro_vector_components_at_039050(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = -component_0;
    float value_1 = -component_1;
    cro_target_FieldRo_components_039058(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_039084(float, float, float, float, float, float, float);
// File 0x039080, text +0x038f00.
extern "C" void field_ro_vector_components_at_039080(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = -component_6;
    cro_target_FieldRo_components_039084(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_039664(float, float);
// File 0x039660, text +0x0394e0.
extern "C" void field_ro_vector_components_at_039660(float component_0, float component_1, float, float,
        float component_4)
{
    float value_0 = component_4 - component_1;
    cro_target_FieldRo_components_039664(component_0, value_0);
}

extern "C" void cro_target_FieldRo_components_039704(float, float, float, float, float, float);
// File 0x039700, text +0x039580.
extern "C" void field_ro_vector_components_at_039700(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<8> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 4);
    cro_target_FieldRo_components_039704(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_03970c(float, float, float, float, float);
// File 0x039708, text +0x039588.
extern "C" void field_ro_vector_components_at_039708(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<12> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 8);
    cro_target_FieldRo_components_03970c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_039754(float, float, float, float, float, float);
// File 0x039750, text +0x0395d0.
extern "C" void field_ro_vector_components_at_039750(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0 / component_3;
    cro_target_FieldRo_components_039754(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0397b0(float, float, float, float, float, float, float);
// File 0x03979c, text +0x03961c.
extern "C" void field_ro_vector_components_at_03979c(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6)
{
    float value_0 = component_1 - component_6;
    float value_1 = component_3 * component_3;
    float value_2 = value_1 + value_0 * value_0;
    float value_3 = value_2 + component_2 * component_2;
    float value_4 = sqrtf(value_3);
    cro_target_FieldRo_components_0397b0(component_0, value_0, component_2, component_3, value_3, component_5,
        value_4);
}

extern "C" void cro_target_FieldRo_components_0397f4(float, float);
// File 0x0397f0, text +0x039670.
extern "C" void field_ro_vector_components_at_0397f0(float component_0, float component_1, float, float,
        float component_4)
{
    float value_0 = component_1 * component_4;
    cro_target_FieldRo_components_0397f4(component_0, value_0);
}

extern "C" void cro_target_FieldRo_components_039800(float, float, float, float, float);
// File 0x0397fc, text +0x03967c.
extern "C" void field_ro_vector_components_at_0397fc(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_1 * component_0;
    cro_target_FieldRo_components_039800(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_039814(float, float, float);
// File 0x039810, text +0x039690.
extern "C" void field_ro_vector_components_at_039810(float component_0, float component_1, float component_2,
        float, float, float, float component_6)
{
    float value_0 = component_6 + component_2;
    cro_target_FieldRo_components_039814(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_03984c(float, float, float, float, float);
// File 0x039848, text +0x0396c8.
extern "C" void field_ro_vector_components_at_039848(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    cro_target_FieldRo_components_03984c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_039858(float, float, float, float);
// File 0x039850, text +0x0396d0.
extern "C" void field_ro_vector_components_at_039850(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 120);
    float value_1 = component_0 * component_4;
    cro_target_FieldRo_components_039858(value_1, component_1, component_2, value_0);
}

extern "C" void cro_target_FieldRo_components_0398b0(float, float, float, float, float);
// File 0x0398ac, text +0x03972c.
extern "C" void field_ro_vector_components_at_0398ac(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_3 * component_2;
    cro_target_FieldRo_components_0398b0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_039954(float, float);
// File 0x039950, text +0x0397d0.
extern "C" void field_ro_vector_components_at_039950(float component_0, float component_1, float, float,
        float component_4)
{
    float value_0 = component_1 - component_4;
    cro_target_FieldRo_components_039954(component_0, value_0);
}

extern "C" void cro_target_FieldRo_components_039a2c(float);
// File 0x039a28, text +0x0398a8.
extern "C" void field_ro_vector_components_at_039a28(float component_0, float, float, float, float component_4)
{
    float value_0 = component_0 - component_4;
    cro_target_FieldRo_components_039a2c(value_0);
}

extern "C" void cro_target_FieldRo_components_039b18(float, float, float, float, float, float);
// File 0x039b14, text +0x039994.
extern "C" void field_ro_vector_components_at_039b14(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<8> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 4);
    cro_target_FieldRo_components_039b18(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_039b20(float, float, float, float, float);
// File 0x039b1c, text +0x03999c.
extern "C" void field_ro_vector_components_at_039b1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<12> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 8);
    cro_target_FieldRo_components_039b20(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_039b68(float, float, float, float, float, float);
// File 0x039b64, text +0x0399e4.
extern "C" void field_ro_vector_components_at_039b64(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0 / component_3;
    cro_target_FieldRo_components_039b68(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_039b88(float, float, float, float, float);
// File 0x039b84, text +0x039a04.
extern "C" void field_ro_vector_components_at_039b84(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float component_7)
{
    float value_0 = component_4 - component_7;
    cro_target_FieldRo_components_039b88(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_039be0(float);
// File 0x039bdc, text +0x039a5c.
extern "C" void field_ro_vector_components_at_039bdc(float component_0, float, float, float, float, float,
        float component_6, float component_7)
{
    float value_0 = component_0 + component_7 * component_6;
    cro_target_FieldRo_components_039be0(value_0);
}

extern "C" void cro_target_FieldRo_components_039bf0(float, float, float, float, float, float, float);
// File 0x039bec, text +0x039a6c.
extern "C" void field_ro_vector_components_at_039bec(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = sqrtf(component_3);
    cro_target_FieldRo_components_039bf0(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_039c48(float, float, float, float, float);
// File 0x039c44, text +0x039ac4.
extern "C" void field_ro_vector_components_at_039c44(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_1 * component_0;
    cro_target_FieldRo_components_039c48(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_039c98(float, float, float, float, float);
// File 0x039c88, text +0x039b08.
extern "C" void field_ro_vector_components_at_039c88(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 116);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 120);
    float value_3 = component_0 * value_0;
    cro_target_FieldRo_components_039c98(value_3, component_1, value_2, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_039cf0(float, float, float, float, float);
// File 0x039cec, text +0x039b6c.
extern "C" void field_ro_vector_components_at_039cec(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_2 * component_0;
    cro_target_FieldRo_components_039cf0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_039d4c(float, float, float, float);
// File 0x039d48, text +0x039bc8.
extern "C" void field_ro_vector_components_at_039d48(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3 - component_2;
    cro_target_FieldRo_components_039d4c(component_0, component_1, component_2, value_0);
}

extern "C" void cro_target_FieldRo_components_03a248(float, float, float, float, float, float, float);
// File 0x03a238, text +0x03a0b8.
extern "C" void field_ro_vector_components_at_03a238(uintptr_t, uintptr_t owner_1, uintptr_t owner_2, float,
        float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_2 = value_0 - value_1;
    float value_3 = value_2 / component_4;
    cro_target_FieldRo_components_03a248(value_3, component_1, component_2, component_3, component_4, value_2,
        value_1);
}

extern "C" void cro_target_FieldRo_components_03a25c(float, float, float, float, float);
// File 0x03a24c, text +0x03a0cc.
extern "C" void field_ro_vector_components_at_03a24c(uintptr_t, uintptr_t owner_1, uintptr_t owner_2, float,
        float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_2 = value_0 - value_1;
    float value_3 = value_2 / component_3;
    cro_target_FieldRo_components_03a25c(value_3, component_1, component_2, component_3, value_2);
}

extern "C" void cro_target_FieldRo_components_03a6cc(float, float, float, float, float, float, float, float,
        float, float);
// File 0x03a6c8, text +0x03a548.
extern "C" void field_ro_vector_components_at_03a6c8(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float component_8)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    cro_target_FieldRo_components_03a6cc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_03a6e4(float, float, float, float, float, float);
// File 0x03a6d4, text +0x03a554.
extern "C" void field_ro_vector_components_at_03a6d4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float, float component_8, float component_9)
{
    float value_0 = component_4 + component_8 * component_0;
    float value_1 = value_0;
    float value_2 = component_1;
    float value_3 = value_2 + component_9 * component_0;
    cro_target_FieldRo_components_03a6e4(component_0, component_1, component_2, component_3, value_3, value_1);
}

extern "C" void cro_target_FieldRo_components_03a6f4(float, float, float, float, float, float, float, float);
// File 0x03a6ec, text +0x03a56c.
extern "C" void field_ro_vector_components_at_03a6ec(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float, float, float,
        float component_10)
{
    float value_0 = component_4;
    float value_1 = component_0 * component_10;
    cro_target_FieldRo_components_03a6f4(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_03a704(float, float, float, float, float, float, float);
// File 0x03a700, text +0x03a580.
extern "C" void field_ro_vector_components_at_03a700(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_1;
    cro_target_FieldRo_components_03a704(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_03a710(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x03a708, text +0x03a588.
extern "C" void field_ro_vector_components_at_03a708(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10, float component_11)
{
    float value_0 = component_5 * component_0;
    float value_1 = component_5 * component_6;
    cro_target_FieldRo_components_03a710(component_0, component_1, component_2, component_3, value_0,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_1);
}

extern "C" void cro_target_FieldRo_components_03a724(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x03a714, text +0x03a594.
extern "C" void field_ro_vector_components_at_03a714(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_7 * component_6;
    float value_1 = component_1 * component_10;
    float value_2 = component_2 + component_8 * value_1;
    float value_3 = component_3 + component_9 * value_1;
    cro_target_FieldRo_components_03a724(component_0, component_1, value_2, value_3, component_4, component_5,
        component_6, component_7, component_8, component_9, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_03a738(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x03a728, text +0x03a5a8.
extern "C" void field_ro_vector_components_at_03a728(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7, float,
        float, float component_10, float component_11, float component_12)
{
    float value_0 = component_7 * component_2;
    float value_1 = component_5 * component_2;
    float value_2 = component_7 * component_3;
    float value_3 = component_6 * component_3;
    cro_target_FieldRo_components_03a738(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_2, value_0, value_1, component_10, component_11, component_12,
        value_3);
}

extern "C" void cro_target_FieldRo_components_03a748(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x03a744, text +0x03a5c4.
extern "C" void field_ro_vector_components_at_03a744(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_0 * component_8;
    cro_target_FieldRo_components_03a748(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_03a754(float, float, float, float, float, float, float, float,
        float, float);
// File 0x03a74c, text +0x03a5cc.
extern "C" void field_ro_vector_components_at_03a74c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_9 + component_7 * component_0;
    float value_1 = component_7 + component_4 * component_2;
    cro_target_FieldRo_components_03a754(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_1, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_03a760(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x03a75c, text +0x03a5dc.
extern "C" void field_ro_vector_components_at_03a75c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_11 - component_5 * component_3;
    cro_target_FieldRo_components_03a760(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_03b004(float, float, float, float, float, float, float, float,
        float);
// File 0x03b000, text +0x03ae80.
extern "C" void field_ro_vector_components_at_03b000(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_1 * component_0;
    cro_target_FieldRo_components_03b004(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_03b014(float, float, float, float, float, float, float, float);
// File 0x03b00c, text +0x03ae8c.
extern "C" void field_ro_vector_components_at_03b00c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5;
    float value_1 = component_5;
    cro_target_FieldRo_components_03b014(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_03b038(float, float, float, float, float, float, float);
// File 0x03b030, text +0x03aeb0.
extern "C" void field_ro_vector_components_at_03b030(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 + component_3 * component_0;
    float value_1 = component_5 - component_4 * component_0;
    cro_target_FieldRo_components_03b038(component_0, component_1, component_2, component_3, component_4,
        value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_03b044(float, float, float, float, float, float, float, float);
// File 0x03b040, text +0x03aec0.
extern "C" void field_ro_vector_components_at_03b040(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_7 - component_2 * component_0;
    cro_target_FieldRo_components_03b044(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_03b4ec(float, float, float, float, float, float, float, float,
        float, float);
// File 0x03b4e8, text +0x03b368.
extern "C" void field_ro_vector_components_at_03b4e8(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float component_8)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    cro_target_FieldRo_components_03b4ec(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_03b504(float, float, float, float, float, float);
// File 0x03b4f4, text +0x03b374.
extern "C" void field_ro_vector_components_at_03b4f4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float, float component_8, float component_9)
{
    float value_0 = component_4 + component_8 * component_0;
    float value_1 = value_0;
    float value_2 = component_1;
    float value_3 = value_2 + component_9 * component_0;
    cro_target_FieldRo_components_03b504(component_0, component_1, component_2, component_3, value_3, value_1);
}

extern "C" void cro_target_FieldRo_components_03b514(float, float, float, float, float, float, float, float);
// File 0x03b50c, text +0x03b38c.
extern "C" void field_ro_vector_components_at_03b50c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float, float, float,
        float component_10)
{
    float value_0 = component_4;
    float value_1 = component_0 * component_10;
    cro_target_FieldRo_components_03b514(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_03b524(float, float, float, float, float, float, float);
// File 0x03b520, text +0x03b3a0.
extern "C" void field_ro_vector_components_at_03b520(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_1;
    cro_target_FieldRo_components_03b524(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_03b530(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x03b528, text +0x03b3a8.
extern "C" void field_ro_vector_components_at_03b528(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10, float component_11)
{
    float value_0 = component_5 * component_0;
    float value_1 = component_5 * component_6;
    cro_target_FieldRo_components_03b530(component_0, component_1, component_2, component_3, value_0,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_1);
}

extern "C" void cro_target_FieldRo_components_03b544(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x03b534, text +0x03b3b4.
extern "C" void field_ro_vector_components_at_03b534(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_7 * component_6;
    float value_1 = component_1 * component_10;
    float value_2 = component_2 + component_8 * value_1;
    float value_3 = component_3 + component_9 * value_1;
    cro_target_FieldRo_components_03b544(component_0, component_1, value_2, value_3, component_4, component_5,
        component_6, component_7, component_8, component_9, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_03b558(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x03b548, text +0x03b3c8.
extern "C" void field_ro_vector_components_at_03b548(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7, float,
        float, float component_10, float component_11, float component_12)
{
    float value_0 = component_7 * component_2;
    float value_1 = component_5 * component_2;
    float value_2 = component_7 * component_3;
    float value_3 = component_6 * component_3;
    cro_target_FieldRo_components_03b558(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_2, value_0, value_1, component_10, component_11, component_12,
        value_3);
}

extern "C" void cro_target_FieldRo_components_03b568(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x03b564, text +0x03b3e4.
extern "C" void field_ro_vector_components_at_03b564(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_0 * component_8;
    cro_target_FieldRo_components_03b568(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_03b574(float, float, float, float, float, float, float, float,
        float, float);
// File 0x03b56c, text +0x03b3ec.
extern "C" void field_ro_vector_components_at_03b56c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_9 + component_7 * component_0;
    float value_1 = component_7 + component_4 * component_2;
    cro_target_FieldRo_components_03b574(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_1, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_03b580(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x03b57c, text +0x03b3fc.
extern "C" void field_ro_vector_components_at_03b57c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_11 - component_5 * component_3;
    cro_target_FieldRo_components_03b580(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_03c0d0(float, float);
// File 0x03c0cc, text +0x03bf4c.
extern "C" void field_ro_vector_components_at_03c0cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<68> frame, float component_0)
{
    float value_0 = field<const volatile float>(&frame, 64);
    cro_target_FieldRo_components_03c0d0(component_0, value_0);
}

extern "C" void cro_target_FieldRo_components_03c0f0(float, float, float, float, float, float, float);
// File 0x03c0e8, text +0x03bf68.
extern "C" void field_ro_vector_components_at_03c0e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<92> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 88);
    float value_1 = component_1 * component_4;
    cro_target_FieldRo_components_03c0f0(component_0, value_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_03c0fc(float, float, float, float, float, float);
// File 0x03c0f8, text +0x03bf78.
extern "C" void field_ro_vector_components_at_03c0f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<84> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 80);
    cro_target_FieldRo_components_03c0fc(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_03c110(float, float, float, float, float, float);
// File 0x03c108, text +0x03bf88.
extern "C" void field_ro_vector_components_at_03c108(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<88> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 84);
    float value_1 = value_0 * component_4;
    cro_target_FieldRo_components_03c110(component_0, component_1, component_2, component_3, component_4,
        value_1);
}

extern "C" void cro_target_FieldRo_components_03c11c(float, float, float, float, float, float, float);
// File 0x03c114, text +0x03bf94.
extern "C" void field_ro_vector_components_at_03c114(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<100> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6)
{
    float value_0 = component_5 + component_6 * component_2;
    float value_1 = field<const volatile float>(&frame, 96);
    cro_target_FieldRo_components_03c11c(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_03c12c(float, float, float, float, float, float);
// File 0x03c124, text +0x03bfa4.
extern "C" void field_ro_vector_components_at_03c124(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<112> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 108);
    float value_1 = value_0 + component_6 * component_3;
    cro_target_FieldRo_components_03c12c(component_0, component_1, component_2, component_3, component_4,
        value_1);
}

extern "C" void cro_target_FieldRo_components_03c134(float, float, float, float, float, float, float);
// File 0x03c130, text +0x03bfb0.
extern "C" void field_ro_vector_components_at_03c130(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<24> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 20);
    cro_target_FieldRo_components_03c134(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_03c18c(float, float, float, float, float, float, float);
// File 0x03c188, text +0x03c008.
extern "C" void field_ro_vector_components_at_03c188(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<28> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 24);
    cro_target_FieldRo_components_03c18c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_03c1ac(float, float, float, float, float, float, float);
// File 0x03c19c, text +0x03c01c.
extern "C" void field_ro_vector_components_at_03c19c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<56> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 48);
    float value_1 = value_0 * component_0;
    float value_2 = field<const volatile float>(&frame, 52);
    float value_3 = value_1 + value_2 * component_2;
    cro_target_FieldRo_components_03c1ac(value_3, component_1, component_2, component_3, component_4,
        component_5, value_2);
}

extern "C" void cro_target_FieldRo_components_03ccc8(float, float, float, float, float, float);
// File 0x03ccc4, text +0x03cb44.
extern "C" void field_ro_vector_components_at_03ccc4(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = sqrtf(component_2);
    cro_target_FieldRo_components_03ccc8(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_03cd04(float, float, float, float, float);
// File 0x03cd00, text +0x03cb80.
extern "C" void field_ro_vector_components_at_03cd00(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = fabsf(component_4);
    cro_target_FieldRo_components_03cd04(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_03cdc0(float, float, float, float, float, float, float);
// File 0x03cda8, text +0x03cc28.
extern "C" void field_ro_vector_components_at_03cda8(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_1 = component_0 * component_4;
    float value_2 = component_1 * component_2;
    float value_5 = value_1 - value_2;
    cro_target_FieldRo_components_03cdc0(component_0, component_1, component_2, component_3, component_4,
        value_5, value_2);
}

extern "C" void cro_target_FieldRo_components_03ce3c(float, float, float, float, float);
// File 0x03ce2c, text +0x03ccac.
extern "C" void field_ro_vector_components_at_03ce2c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_2 * component_4;
    float value_1 = component_2 * component_2;
    float value_2 = value_0 + component_1 * component_0;
    float value_3 = component_3 + value_1;
    cro_target_FieldRo_components_03ce3c(component_0, component_1, value_3, component_3, value_2);
}

extern "C" void cro_target_FieldRo_components_03cf34(float, float, float, float, float);
// File 0x03cf30, text +0x03cdb0.
extern "C" void field_ro_vector_components_at_03cf30(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    cro_target_FieldRo_components_03cf34(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_03e814(float, float, float, float, float);
// File 0x03e810, text +0x03e690.
extern "C" void field_ro_vector_components_at_03e810(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3 * component_3;
    cro_target_FieldRo_components_03e814(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_03e82c(float, float, float, float, float);
// File 0x03e81c, text +0x03e69c.
extern "C" void field_ro_vector_components_at_03e81c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_0 * component_0;
    float value_1 = value_0 + component_1 * component_1;
    float value_2 = value_1 + component_2 * component_2;
    cro_target_FieldRo_components_03e82c(component_0, component_1, component_2, component_3, value_2);
}

extern "C" void cro_target_FieldRo_components_03e834(float, float, float, float, float, float);
// File 0x03e830, text +0x03e6b0.
extern "C" void field_ro_vector_components_at_03e830(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0 * component_4;
    cro_target_FieldRo_components_03e834(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_03e84c(float, float, float, float, float, float, float);
// File 0x03e840, text +0x03e6c0.
extern "C" void field_ro_vector_components_at_03e840(float component_0, float component_1, float component_2,
        float component_3, float, float component_5)
{
    float value_1 = component_3 * component_0;
    float value_2 = component_1 * component_5;
    cro_target_FieldRo_components_03e84c(component_0, component_1, component_2, component_3, value_1,
        component_5, value_2);
}

extern "C" void cro_target_FieldRo_components_03e85c(float, float, float, float, float);
// File 0x03e850, text +0x03e6d0.
extern "C" void field_ro_vector_components_at_03e850(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6)
{
    float value_2 = component_4 - component_6;
    cro_target_FieldRo_components_03e85c(component_0, component_1, component_2, component_3, value_2);
}

extern "C" void cro_target_FieldRo_components_03e9cc(float, float, float, float, float);
// File 0x03e9c8, text +0x03e848.
extern "C" void field_ro_vector_components_at_03e9c8(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    cro_target_FieldRo_components_03e9cc(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_03ff4c(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x03ff44, text +0x03fdc4.
extern "C" void field_ro_vector_components_at_03ff44(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<48> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float, float component_6, float component_7, float component_8, float component_9)
{
    float value_0 = field<const volatile float>(&frame, 32);
    float value_1 = field<const volatile float>(&frame, 44);
    cro_target_FieldRo_components_03ff4c(component_0, component_1, component_2, component_3, component_4,
        value_0, component_6, component_7, component_8, component_9, value_1);
}

extern "C" void cro_target_FieldRo_components_03ff54(float, float, float, float);
// File 0x03ff50, text +0x03fdd0.
extern "C" void field_ro_vector_components_at_03ff50(float component_0, float component_1, float component_2,
        float, float, float component_5)
{
    float value_0 = component_1 * component_5;
    cro_target_FieldRo_components_03ff54(component_0, component_1, component_2, value_0);
}

extern "C" void cro_target_FieldRo_components_03ffb8(float, float, float, float, float, float);
// File 0x03ffa4, text +0x03fe24.
extern "C" void field_ro_vector_components_at_03ffa4(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3 * component_3;
    float value_1 = value_0 + component_2 * component_2;
    float value_2 = value_1 + component_0 * component_0;
    float value_3 = value_2 + component_1 * component_1;
    float value_4 = sqrtf(value_3);
    cro_target_FieldRo_components_03ffb8(component_0, component_1, component_2, component_3, value_3, value_4);
}

extern "C" void cro_target_FieldRo_components_040230(float, float, float, float, float, float, float, float,
        float, float);
// File 0x04021c, text +0x04009c.
extern "C" void field_ro_vector_components_at_04021c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<104> frame, float component_0, float component_1, float component_2, float,
        float component_4, float component_5, float, float, float component_8, float, float component_10)
{
    float value_0 = field<const volatile float>(&frame, 100);
    float value_1 = component_2 * component_5;
    float value_2 = component_2 * component_10;
    float value_3 = component_2 * component_0;
    float value_4 = component_2 * value_0;
    cro_target_FieldRo_components_040230(component_0, component_1, value_4, value_1, component_4, component_5,
        value_3, value_2, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_040258(float, float, float, float, float, float, float, float);
// File 0x040250, text +0x0400d0.
extern "C" void field_ro_vector_components_at_040250(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float, float component_10)
{
    float value_0 = component_7 + component_8 * component_5;
    float value_1 = component_6 + component_1 * component_10;
    cro_target_FieldRo_components_040258(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_040268(float, float, float, float, float, float, float, float);
// File 0x040260, text +0x0400e0.
extern "C" void field_ro_vector_components_at_040260(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_7 - component_1 * component_0;
    float value_1 = component_6 - component_4 * component_5;
    cro_target_FieldRo_components_040268(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_04176c(float, float);
// File 0x041768, text +0x0415e8.
extern "C" void field_ro_vector_components_at_041768(float component_0, float component_1, float, float, float,
        float component_5)
{
    float value_0 = component_1 + component_5;
    cro_target_FieldRo_components_04176c(component_0, value_0);
}

extern "C" void cro_target_FieldRo_components_041848(float, float, float, float, float, float, float);
// File 0x04182c, text +0x0416ac.
extern "C" void field_ro_vector_components_at_04182c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_1 * component_1;
    float value_2 = component_1 * component_3;
    float value_3 = component_0 * component_2;
    float value_6 = value_2 - value_3;
    cro_target_FieldRo_components_041848(component_0, component_1, component_2, component_3, value_0, value_6,
        value_2);
}

extern "C" void cro_target_FieldRo_components_0419c4(float, float, float, float, float);
// File 0x0419c0, text +0x041840.
extern "C" void field_ro_vector_components_at_0419c0(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    cro_target_FieldRo_components_0419c4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_042098(float, float, float, float, float, float);
// File 0x042094, text +0x041f14.
extern "C" void field_ro_vector_components_at_042094(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0;
    cro_target_FieldRo_components_042098(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_044568(float, float, float, float, float);
// File 0x044564, text +0x0443e4.
extern "C" void field_ro_vector_components_at_044564(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    cro_target_FieldRo_components_044568(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0445bc(float, float, float, float, float, float, float);
// File 0x0445a0, text +0x044420.
extern "C" void field_ro_vector_components_at_0445a0(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_0 * component_0;
    float value_2 = component_0 * component_2;
    float value_3 = component_3 * component_1;
    float value_6 = value_2 - value_3;
    cro_target_FieldRo_components_0445bc(component_0, component_1, component_2, component_3, value_0, value_6,
        value_3);
}

extern "C" void cro_target_FieldRo_components_044738(float, float, float, float, float);
// File 0x044734, text +0x0445b4.
extern "C" void field_ro_vector_components_at_044734(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    cro_target_FieldRo_components_044738(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_044f40(float, float, float, float, float, float);
// File 0x044f3c, text +0x044dbc.
extern "C" void field_ro_vector_components_at_044f3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<120> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 116);
    cro_target_FieldRo_components_044f40(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_044f94(float, float, float, float, float, float, float);
// File 0x044f78, text +0x044df8.
extern "C" void field_ro_vector_components_at_044f78(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_1 = component_0 * component_1;
    float value_2 = component_2 * component_3;
    float value_3 = component_0 * component_0;
    float value_6 = value_1 - value_2;
    cro_target_FieldRo_components_044f94(component_0, component_1, component_2, component_3, value_3, value_6,
        value_1);
}

extern "C" void cro_target_FieldRo_components_04510c(float, float, float, float, float);
// File 0x045108, text +0x044f88.
extern "C" void field_ro_vector_components_at_045108(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    cro_target_FieldRo_components_04510c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0481e0(float, float, float, float, float);
// File 0x0481dc, text +0x04805c.
extern "C" void field_ro_vector_components_at_0481dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<68> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 64);
    cro_target_FieldRo_components_0481e0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_048208(float, float, float);
// File 0x048200, text +0x048080.
extern "C" void field_ro_vector_components_at_048200(float component_0, float component_1)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_048208(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_048210(float);
// File 0x04820c, text +0x04808c.
extern "C" void field_ro_vector_components_at_04820c(float, float, float component_2, float, float component_4)
{
    float value_0 = component_4 / component_2;
    cro_target_FieldRo_components_048210(value_0);
}

extern "C" void cro_target_FieldRo_components_048220(float, float, float);
// File 0x048218, text +0x048098.
extern "C" void field_ro_vector_components_at_048218(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<36> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 32);
    cro_target_FieldRo_components_048220(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_04823c(float, float);
// File 0x048234, text +0x0480b4.
extern "C" void field_ro_vector_components_at_048234(float component_0, float component_1, float component_2)
{
    float value_0 = component_1 - component_2;
    cro_target_FieldRo_components_04823c(component_0, value_0);
}

extern "C" void cro_target_FieldRo_components_0498a0(float, float, float, float, float);
// File 0x04989c, text +0x04971c.
extern "C" void field_ro_vector_components_at_04989c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<68> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 64);
    cro_target_FieldRo_components_0498a0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0498c8(float, float, float);
// File 0x0498c0, text +0x049740.
extern "C" void field_ro_vector_components_at_0498c0(float component_0, float component_1)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_0498c8(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_0498d0(float);
// File 0x0498cc, text +0x04974c.
extern "C" void field_ro_vector_components_at_0498cc(float, float, float component_2, float, float component_4)
{
    float value_0 = component_4 / component_2;
    cro_target_FieldRo_components_0498d0(value_0);
}

extern "C" void cro_target_FieldRo_components_0498e0(float, float, float);
// File 0x0498d8, text +0x049758.
extern "C" void field_ro_vector_components_at_0498d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<36> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 32);
    cro_target_FieldRo_components_0498e0(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_0498fc(float, float);
// File 0x0498f4, text +0x049774.
extern "C" void field_ro_vector_components_at_0498f4(float component_0, float component_1, float component_2)
{
    float value_0 = component_1 - component_2;
    cro_target_FieldRo_components_0498fc(component_0, value_0);
}

extern "C" void cro_target_FieldRo_components_04a4a0(float, float, float, float, float);
// File 0x04a49c, text +0x04a31c.
extern "C" void field_ro_vector_components_at_04a49c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<68> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 64);
    cro_target_FieldRo_components_04a4a0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04a4c8(float, float, float);
// File 0x04a4c0, text +0x04a340.
extern "C" void field_ro_vector_components_at_04a4c0(float component_0, float component_1)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_04a4c8(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_04a4d0(float);
// File 0x04a4cc, text +0x04a34c.
extern "C" void field_ro_vector_components_at_04a4cc(float, float, float component_2, float, float component_4)
{
    float value_0 = component_4 / component_2;
    cro_target_FieldRo_components_04a4d0(value_0);
}

extern "C" void cro_target_FieldRo_components_04a4e0(float, float, float);
// File 0x04a4d8, text +0x04a358.
extern "C" void field_ro_vector_components_at_04a4d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<36> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 32);
    cro_target_FieldRo_components_04a4e0(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_04a4fc(float, float);
// File 0x04a4f4, text +0x04a374.
extern "C" void field_ro_vector_components_at_04a4f4(float component_0, float component_1, float component_2)
{
    float value_0 = component_1 - component_2;
    cro_target_FieldRo_components_04a4fc(component_0, value_0);
}

extern "C" void cro_target_FieldRo_components_04b0a0(float, float, float, float, float);
// File 0x04b09c, text +0x04af1c.
extern "C" void field_ro_vector_components_at_04b09c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<68> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 64);
    cro_target_FieldRo_components_04b0a0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04b0c8(float, float, float);
// File 0x04b0c0, text +0x04af40.
extern "C" void field_ro_vector_components_at_04b0c0(float component_0, float component_1)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_04b0c8(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_04b0d0(float);
// File 0x04b0cc, text +0x04af4c.
extern "C" void field_ro_vector_components_at_04b0cc(float, float, float component_2, float, float component_4)
{
    float value_0 = component_4 / component_2;
    cro_target_FieldRo_components_04b0d0(value_0);
}

extern "C" void cro_target_FieldRo_components_04b0e0(float, float, float);
// File 0x04b0d8, text +0x04af58.
extern "C" void field_ro_vector_components_at_04b0d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<36> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 32);
    cro_target_FieldRo_components_04b0e0(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_04b0fc(float, float);
// File 0x04b0f4, text +0x04af74.
extern "C" void field_ro_vector_components_at_04b0f4(float component_0, float component_1, float component_2)
{
    float value_0 = component_1 - component_2;
    cro_target_FieldRo_components_04b0fc(component_0, value_0);
}

extern "C" void cro_target_FieldRo_components_04b810(float, float, float, float, float);
// File 0x04b80c, text +0x04b68c.
extern "C" void field_ro_vector_components_at_04b80c(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    cro_target_FieldRo_components_04b810(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04baac(float, float, float, float, float, float, float);
// File 0x04ba90, text +0x04b910.
extern "C" void field_ro_vector_components_at_04ba90(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_0 * component_0;
    float value_2 = component_0 * component_3;
    float value_3 = component_2 * component_1;
    float value_6 = value_2 - value_3;
    cro_target_FieldRo_components_04baac(component_0, component_1, component_2, component_3, value_0, value_6,
        value_2);
}

extern "C" void cro_target_FieldRo_components_04bc28(float, float, float, float, float);
// File 0x04bc24, text +0x04baa4.
extern "C" void field_ro_vector_components_at_04bc24(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    cro_target_FieldRo_components_04bc28(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04cb60(float, float, float, float, float, float);
// File 0x04cb50, text +0x04c9d0.
extern "C" void field_ro_vector_components_at_04cb50(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 24);
    float value_1 = component_2 + value_0 * component_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 32);
    float value_3 = value_2 * component_3;
    cro_target_FieldRo_components_04cb60(component_0, component_1, value_1, value_3, component_4, value_2);
}

extern "C" void cro_target_FieldRo_components_04cdac(float, float, float, float, float);
// File 0x04cda8, text +0x04cc28.
extern "C" void field_ro_vector_components_at_04cda8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<28> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 24);
    cro_target_FieldRo_components_04cdac(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04d030(float, float, float, float, float);
// File 0x04d02c, text +0x04ceac.
extern "C" void field_ro_vector_components_at_04d02c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_04d030(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04d070(float, float, float, float, float);
// File 0x04d06c, text +0x04ceec.
extern "C" void field_ro_vector_components_at_04d06c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_04d070(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04d078(float, float, float, float, float, float);
// File 0x04d074, text +0x04cef4.
extern "C" void field_ro_vector_components_at_04d074(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_1 * component_0;
    cro_target_FieldRo_components_04d078(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_04d080(float, float, float, float, float);
// File 0x04d07c, text +0x04cefc.
extern "C" void field_ro_vector_components_at_04d07c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_2 * component_0;
    cro_target_FieldRo_components_04d080(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04d0ac(float, float, float, float, float, float, float, float,
        float, float);
// File 0x04d0a8, text +0x04cf28.
extern "C" void field_ro_vector_components_at_04d0a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<32> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8)
{
    float value_0 = field<const volatile float>(&frame, 28);
    cro_target_FieldRo_components_04d0ac(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_04d0c0(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x04d0b0, text +0x04cf30.
extern "C" void field_ro_vector_components_at_04d0b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<36> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float, float, float component_9,
        float component_10)
{
    float value_0 = field<const volatile float>(&frame, 24);
    float value_1 = component_9 - component_6;
    float value_2 = field<const volatile float>(&frame, 32);
    float value_3 = component_10 + value_0;
    cro_target_FieldRo_components_04d0c0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0, value_2, value_1, value_3);
}

extern "C" void cro_target_FieldRo_components_04d0d4(float, float, float, float, float, float, float, float,
        float);
// File 0x04d0cc, text +0x04cf4c.
extern "C" void field_ro_vector_components_at_04d0cc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float component_8,
        float component_9, float, float component_11, float component_12)
{
    float value_0 = component_12 + component_8;
    float value_1 = component_11 + component_9;
    cro_target_FieldRo_components_04d0d4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_04d91c(float, float, float, float, float);
// File 0x04d918, text +0x04d798.
extern "C" void field_ro_vector_components_at_04d918(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<28> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 24);
    cro_target_FieldRo_components_04d91c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04dc78(float, float, float, float, float);
// File 0x04dc74, text +0x04daf4.
extern "C" void field_ro_vector_components_at_04dc74(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = -component_4;
    cro_target_FieldRo_components_04dc78(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04ee10(float, float, float, float, float);
// File 0x04ee0c, text +0x04ec8c.
extern "C" void field_ro_vector_components_at_04ee0c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = sqrtf(component_2);
    cro_target_FieldRo_components_04ee10(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04f1c8(float, float, float, float, float);
// File 0x04f1c4, text +0x04f044.
extern "C" void field_ro_vector_components_at_04f1c4(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = sqrtf(component_1);
    cro_target_FieldRo_components_04f1c8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04f29c(float, float, float, float, float, float);
// File 0x04f298, text +0x04f118.
extern "C" void field_ro_vector_components_at_04f298(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = sqrtf(component_3);
    cro_target_FieldRo_components_04f29c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_04f2ec(float, float, float, float);
// File 0x04f2d8, text +0x04f158.
extern "C" void field_ro_vector_components_at_04f2d8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_4 * component_3;
    float value_1 = value_0 + component_5 * component_2;
    float value_2 = value_1 + component_6 * component_1;
    float value_3 = value_2 + component_7 * component_0;
    float value_4 = value_3;
    cro_target_FieldRo_components_04f2ec(value_4, component_1, component_2, value_3);
}

extern "C" void cro_target_FieldRo_components_04f3ac(float, float, float, float, float);
// File 0x04f3a8, text +0x04f228.
extern "C" void field_ro_vector_components_at_04f3a8(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_04f3ac(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04f4f4(float, float, float, float, float);
// File 0x04f4f0, text +0x04f370.
extern "C" void field_ro_vector_components_at_04f4f0(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = sqrtf(component_2);
    cro_target_FieldRo_components_04f4f4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04f7e4(float, float, float, float, float);
// File 0x04f7e0, text +0x04f660.
extern "C" void field_ro_vector_components_at_04f7e0(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 804);
    cro_target_FieldRo_components_04f7e4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04f83c(float, float);
// File 0x04f838, text +0x04f6b8.
extern "C" void field_ro_vector_components_at_04f838(float component_0, float component_1, float component_2)
{
    float value_0 = component_1 - component_0 * component_2;
    cro_target_FieldRo_components_04f83c(component_0, value_0);
}

extern "C" void cro_target_FieldRo_components_04febc(float, float, float, float, float, float, float);
// File 0x04feb4, text +0x04fd34.
extern "C" void field_ro_vector_components_at_04feb4(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 16);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 24);
    cro_target_FieldRo_components_04febc(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_04fecc(float, float, float, float, float);
// File 0x04fec8, text +0x04fd48.
extern "C" void field_ro_vector_components_at_04fec8(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 * component_0;
    cro_target_FieldRo_components_04fecc(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04fef0(float, float, float, float, float, float, float, float,
        float);
// File 0x04fed0, text +0x04fd50.
extern "C" void field_ro_vector_components_at_04fed0(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 20);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 28);
    float value_2 = component_5 * component_0;
    float value_3 = component_6 * component_0;
    float value_4 = value_0 * component_0;
    float value_5 = value_1 * component_0;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 44);
    float value_7 = component_1 + value_2;
    cro_target_FieldRo_components_04fef0(value_5, component_1, component_2, component_3, component_4, value_7,
        value_3, value_4, value_6);
}

extern "C" void cro_target_FieldRo_components_04fefc(float, float, float, float, float);
// File 0x04fef8, text +0x04fd78.
extern "C" void field_ro_vector_components_at_04fef8(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_0;
    cro_target_FieldRo_components_04fefc(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_04ff04(float, float, float, float, float, float, float, float);
// File 0x04ff00, text +0x04fd80.
extern "C" void field_ro_vector_components_at_04ff00(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_2 + component_7;
    cro_target_FieldRo_components_04ff04(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_04ff48(float, float, float, float, float, float, float);
// File 0x04ff44, text +0x04fdc4.
extern "C" void field_ro_vector_components_at_04ff44(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    cro_target_FieldRo_components_04ff48(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_04ff50(float, float, float, float, float, float);
// File 0x04ff4c, text +0x04fdcc.
extern "C" void field_ro_vector_components_at_04ff4c(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    cro_target_FieldRo_components_04ff50(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_04ffb4(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x04ff80, text +0x04fe00.
extern "C" void field_ro_vector_components_at_04ff80(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_5 * component_3;
    float value_1 = component_6 * component_3;
    float value_2 = component_4 * component_3;
    float value_3 = component_2 * component_2;
    float value_4 = value_0 * value_0;
    float value_5 = value_1 * value_1;
    float value_6 = value_1 * component_2;
    float value_7 = value_1 * value_0;
    float value_8 = value_2 * value_1;
    float value_9 = component_2 * value_0;
    float value_10 = value_2 * component_2;
    float value_11 = value_2 * value_0;
    float value_12 = component_1;
    cro_target_FieldRo_components_04ffb4(component_0, component_1, component_2, value_5, value_3, value_4,
        value_6, value_7, value_9, value_8, value_10, value_11, value_12);
}

extern "C" void cro_target_FieldRo_components_04ffc4(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x04ffb8, text +0x04fe38.
extern "C" void field_ro_vector_components_at_04ffb8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_4 + component_5;
    float value_1 = component_3 + component_4;
    float value_2 = component_12 - value_0 * component_2;
    cro_target_FieldRo_components_04ffc4(component_0, component_1, component_2, component_3, value_1,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_2,
        value_0);
}

extern "C" void cro_target_FieldRo_components_04ffd8(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x04ffc8, text +0x04fe48.
extern "C" void field_ro_vector_components_at_04ffc8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_6 - component_11;
    float value_1 = component_6 + component_11;
    float value_2 = value_0 * component_2;
    float value_3 = value_1 * component_2;
    cro_target_FieldRo_components_04ffd8(component_0, component_1, component_2, component_3, component_4,
        component_5, value_3, component_7, component_8, component_9, component_10, component_11, value_2);
}

extern "C" void cro_target_FieldRo_components_04ffe4(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x04ffdc, text +0x04fe5c.
extern "C" void field_ro_vector_components_at_04ffdc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_7 + component_10;
    float value_1 = value_0 * component_2;
    cro_target_FieldRo_components_04ffe4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_1);
}

extern "C" void cro_target_FieldRo_components_04fff4(float, float, float, float, float, float, float);
// File 0x04ffec, text +0x04fe6c.
extern "C" void field_ro_vector_components_at_04ffec(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_3 + component_5;
    float value_1 = component_1;
    cro_target_FieldRo_components_04fff4(component_0, component_1, component_2, component_3, component_4,
        value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_050000(float, float, float, float, float, float);
// File 0x04fffc, text +0x04fe7c.
extern "C" void field_ro_vector_components_at_04fffc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_5 - component_6 * component_2;
    cro_target_FieldRo_components_050000(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_05000c(float, float, float, float, float, float);
// File 0x050004, text +0x04fe84.
extern "C" void field_ro_vector_components_at_050004(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float, float component_8, float component_9)
{
    float value_0 = component_8 - component_9;
    float value_1 = value_0 * component_2;
    cro_target_FieldRo_components_05000c(component_0, component_1, component_2, component_3, component_4,
        value_1);
}

extern "C" void cro_target_FieldRo_components_050018(float, float, float, float, float, float);
// File 0x050010, text +0x04fe90.
extern "C" void field_ro_vector_components_at_050010(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float component_7, float, float,
        float component_10)
{
    float value_0 = component_7 - component_10;
    float value_1 = value_0 * component_2;
    cro_target_FieldRo_components_050018(component_0, component_1, component_2, component_3, component_4,
        value_1);
}

extern "C" void cro_target_FieldRo_components_050024(float, float, float, float, float, float);
// File 0x05001c, text +0x04fe9c.
extern "C" void field_ro_vector_components_at_05001c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float, float component_8, float component_9)
{
    float value_0 = component_8 + component_9;
    float value_1 = value_0 * component_2;
    cro_target_FieldRo_components_050024(component_0, component_1, component_2, component_3, component_4,
        value_1);
}

extern "C" void cro_target_FieldRo_components_050578(float, float, float, float, float, float, float);
// File 0x050574, text +0x0503f4.
extern "C" void field_ro_vector_components_at_050574(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 - component_1;
    cro_target_FieldRo_components_050578(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_05059c(float, float, float, float, float, float, float, float);
// File 0x050588, text +0x050408.
extern "C" void field_ro_vector_components_at_050588(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6)
{
    float value_0 = component_4 - component_2;
    float value_1 = component_6 * component_6;
    float value_2 = value_1 + component_3 * component_3;
    float value_3 = value_2 + value_0 * value_0;
    float value_4 = sqrtf(value_3);
    cro_target_FieldRo_components_05059c(component_0, component_1, component_2, component_3, value_0, value_3,
        component_6, value_4);
}

extern "C" void cro_target_FieldRo_components_0505b4(float, float, float, float, float, float, float);
// File 0x0505b0, text +0x050430.
extern "C" void field_ro_vector_components_at_0505b0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 * component_5;
    cro_target_FieldRo_components_0505b4(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0505bc(float, float, float, float, float, float);
// File 0x0505b8, text +0x050438.
extern "C" void field_ro_vector_components_at_0505b8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_4 * component_5;
    cro_target_FieldRo_components_0505bc(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0505dc(float, float, float, float, float, float, float, float,
        float, float);
// File 0x0505c4, text +0x050444.
extern "C" void field_ro_vector_components_at_0505c4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 * component_4;
    float value_1 = component_3 * component_4;
    float value_2 = component_5 * component_4;
    float value_3 = component_1 + value_0;
    float value_4 = component_0 + value_1;
    float value_5 = component_2 + value_2;
    cro_target_FieldRo_components_0505dc(value_4, value_3, value_5, component_3, component_4, component_5,
        component_6, value_0, value_1, value_2);
}

extern "C" void cro_target_FieldRo_components_050d94(float, float, float, float, float, float);
// File 0x050d90, text +0x050c10.
extern "C" void field_ro_vector_components_at_050d90(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 16);
    cro_target_FieldRo_components_050d94(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_050db0(float, float, float, float, float, float, float);
// File 0x050da0, text +0x050c20.
extern "C" void field_ro_vector_components_at_050da0(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 20);
    float value_1 = value_0 * component_4;
    float value_2 = value_1 + component_6 * component_0;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 32);
    cro_target_FieldRo_components_050db0(component_0, component_1, component_2, component_3, component_4,
        value_2, value_3);
}

extern "C" void cro_target_FieldRo_components_050e08(float, float, float, float, float, float, float);
// File 0x050de0, text +0x050c60.
extern "C" void field_ro_vector_components_at_050de0(uintptr_t owner_0, uintptr_t, uintptr_t owner_2,
        float component_0, float, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    float value_4 = component_2 + value_0 * value_1;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 24);
    float value_7 = value_5 * value_2;
    float value_8 = value_7 + value_3 * component_0;
    float value_9 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 16);
    cro_target_FieldRo_components_050e08(component_0, value_1, value_4, value_8, value_2, value_9, value_6);
}

extern "C" void cro_target_FieldRo_components_050e1c(float, float, float, float, float, float);
// File 0x050e14, text +0x050c94.
extern "C" void field_ro_vector_components_at_050e14(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 20);
    float value_1 = value_0 * component_4;
    cro_target_FieldRo_components_050e1c(component_0, component_1, component_2, component_3, component_4,
        value_1);
}

extern "C" void cro_target_FieldRo_components_050f94(float, float, float, float, float, float);
// File 0x050f84, text +0x050e04.
extern "C" void field_ro_vector_components_at_050f84(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 32);
    float value_1 = value_0 * component_2;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 36);
    float value_3 = value_1 + value_2 * component_4;
    cro_target_FieldRo_components_050f94(component_0, component_1, value_3, component_3, component_4, value_2);
}

extern "C" void cro_target_FieldRo_components_050fd4(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x050fc0, text +0x050e40.
extern "C" void field_ro_vector_components_at_050fc0(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float, float, float component_10, float, float component_12)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 40);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 36);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 24);
    float value_4 = value_1 * value_0;
    cro_target_FieldRo_components_050fd4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_1, value_3, component_10, value_2, component_12, value_0,
        value_4);
}

extern "C" void cro_target_FieldRo_components_050fdc(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x050fd8, text +0x050e58.
extern "C" void field_ro_vector_components_at_050fd8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_8 * component_9;
    cro_target_FieldRo_components_050fdc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_050fec(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x050fe4, text +0x050e64.
extern "C" void field_ro_vector_components_at_050fe4(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float component_8, float component_9, float component_10,
        float component_11)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 32);
    cro_target_FieldRo_components_050fec(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_050ff8(float, float, float, float, float, float, float);
// File 0x050ff4, text +0x050e74.
extern "C" void field_ro_vector_components_at_050ff4(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 28);
    cro_target_FieldRo_components_050ff8(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_05100c(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x050ffc, text +0x050e7c.
extern "C" void field_ro_vector_components_at_050ffc(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float, float component_8, float component_9, float component_10, float component_11,
        float component_12, float component_13, float component_14)
{
    float value_0 = component_14 - component_11 * component_2;
    float value_2 = component_10 - component_5 * component_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 44);
    cro_target_FieldRo_components_05100c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_3, component_8, component_9, value_2, component_11, component_12,
        component_13, value_0);
}

extern "C" void cro_target_FieldRo_components_051038(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x051030, text +0x050eb0.
extern "C" void field_ro_vector_components_at_051030(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14)
{
    float value_0 = component_4 * component_13;
    cro_target_FieldRo_components_051038(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, component_14, value_0);
}

extern "C" void cro_target_FieldRo_components_051048(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x051040, text +0x050ec0.
extern "C" void field_ro_vector_components_at_051040(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_1 = component_15 - component_12 * component_9;
    cro_target_FieldRo_components_051048(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, component_14, value_1);
}

extern "C" void cro_target_FieldRo_components_05105c(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x051050, text +0x050ed0.
extern "C" void field_ro_vector_components_at_051050(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14)
{
    float value_0 = component_3 * component_13;
    float value_1 = component_3 * component_11;
    float value_2 = component_3 * component_5;
    cro_target_FieldRo_components_05105c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_2, component_12,
        value_1, component_14, value_0);
}

extern "C" void cro_target_FieldRo_components_051070(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x051064, text +0x050ee4.
extern "C" void field_ro_vector_components_at_051064(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_0 = component_15 - component_12 * component_2;
    float value_1 = component_13 - component_12 * component_8;
    float value_2 = component_11 - component_4 * component_8;
    cro_target_FieldRo_components_051070(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_2, component_12,
        value_1, component_14, value_0);
}

extern "C" void cro_target_FieldRo_components_051134(float, float, float, float, float, float);
// File 0x051130, text +0x050fb0.
extern "C" void field_ro_vector_components_at_051130(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<28> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 24);
    cro_target_FieldRo_components_051134(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_051140(float, float, float, float, float, float, float);
// File 0x05113c, text +0x050fbc.
extern "C" void field_ro_vector_components_at_05113c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<44> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 40);
    cro_target_FieldRo_components_051140(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_051148(float, float, float, float, float);
// File 0x051144, text +0x050fc4.
extern "C" void field_ro_vector_components_at_051144(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_1 * component_3;
    cro_target_FieldRo_components_051148(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_051180(float, float, float, float, float, float, float);
// File 0x051164, text +0x050fe4.
extern "C" void field_ro_vector_components_at_051164(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<64> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 36);
    float value_1 = value_0 * component_3;
    float value_2 = value_1 + component_6 * component_1;
    float value_3 = field<const volatile float>(&frame, 48);
    float value_4 = component_0 + value_2;
    float value_5 = field<const volatile float>(&frame, 60);
    float value_6 = value_5 + value_3 * component_2;
    cro_target_FieldRo_components_051180(value_4, component_1, component_2, component_3, component_4, value_6,
        value_3);
}

extern "C" void cro_target_FieldRo_components_052050(float, float, float, float, float, float);
// File 0x05204c, text +0x051ecc.
extern "C" void field_ro_vector_components_at_05204c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<52> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 48);
    cro_target_FieldRo_components_052050(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_05205c(float, float, float, float, float, float, float);
// File 0x052058, text +0x051ed8.
extern "C" void field_ro_vector_components_at_052058(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<68> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 64);
    cro_target_FieldRo_components_05205c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_052064(float, float, float, float, float);
// File 0x052060, text +0x051ee0.
extern "C" void field_ro_vector_components_at_052060(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_1 * component_3;
    cro_target_FieldRo_components_052064(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_052070(float, float, float, float, float, float);
// File 0x052068, text +0x051ee8.
extern "C" void field_ro_vector_components_at_052068(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_4 + component_5 * component_1;
    float value_1 = component_0 + value_0;
    cro_target_FieldRo_components_052070(component_0, component_1, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_052078(float, float, float, float, float);
// File 0x052074, text +0x051ef4.
extern "C" void field_ro_vector_components_at_052074(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<60> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 56);
    cro_target_FieldRo_components_052078(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_052098(float, float, float, float, float, float, float);
// File 0x05207c, text +0x051efc.
extern "C" void field_ro_vector_components_at_05207c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<88> frame, float component_0, float component_1, float component_2, float component_3,
        float, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 60);
    float value_1 = value_0 * component_3;
    float value_2 = value_1 + component_6 * component_1;
    float value_3 = field<const volatile float>(&frame, 72);
    float value_4 = component_0 + value_2;
    float value_5 = field<const volatile float>(&frame, 84);
    float value_6 = value_5 + value_3 * component_2;
    cro_target_FieldRo_components_052098(value_4, component_1, component_2, component_3, value_6, component_5,
        value_3);
}

extern "C" void cro_target_FieldRo_components_05543c(float, float, float, float, float);
// File 0x055438, text +0x0552b8.
extern "C" void field_ro_vector_components_at_055438(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    cro_target_FieldRo_components_05543c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_055454(float, float, float, float, float);
// File 0x055450, text +0x0552d0.
extern "C" void field_ro_vector_components_at_055450(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 - component_1;
    cro_target_FieldRo_components_055454(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_055e90(float, float, float, float, float, float, float, float);
// File 0x055e84, text +0x055d04.
extern "C" void field_ro_vector_components_at_055e84(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 16);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 20);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 24);
    cro_target_FieldRo_components_055e90(component_0, component_1, component_2, component_3, component_4,
        value_2, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_055ea8(float, float, float, float, float);
// File 0x055ea4, text +0x055d24.
extern "C" void field_ro_vector_components_at_055ea4(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0 + component_4;
    cro_target_FieldRo_components_055ea8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0568b0(float, float);
// File 0x0568ac, text +0x05672c.
extern "C" void field_ro_vector_components_at_0568ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<68> frame, float component_0)
{
    float value_0 = field<const volatile float>(&frame, 64);
    cro_target_FieldRo_components_0568b0(component_0, value_0);
}

extern "C" void cro_target_FieldRo_components_0568d0(float, float, float, float, float, float, float);
// File 0x0568c8, text +0x056748.
extern "C" void field_ro_vector_components_at_0568c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<92> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 88);
    float value_1 = component_1 * component_4;
    cro_target_FieldRo_components_0568d0(component_0, value_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0568dc(float, float, float, float, float, float);
// File 0x0568d8, text +0x056758.
extern "C" void field_ro_vector_components_at_0568d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<84> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 80);
    cro_target_FieldRo_components_0568dc(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0568f0(float, float, float, float, float, float);
// File 0x0568e8, text +0x056768.
extern "C" void field_ro_vector_components_at_0568e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<88> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 84);
    float value_1 = value_0 * component_4;
    cro_target_FieldRo_components_0568f0(component_0, component_1, component_2, component_3, component_4,
        value_1);
}

extern "C" void cro_target_FieldRo_components_0568fc(float, float, float, float, float, float, float);
// File 0x0568f4, text +0x056774.
extern "C" void field_ro_vector_components_at_0568f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<100> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6)
{
    float value_0 = component_5 + component_6 * component_2;
    float value_1 = field<const volatile float>(&frame, 96);
    cro_target_FieldRo_components_0568fc(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_05690c(float, float, float, float, float, float);
// File 0x056904, text +0x056784.
extern "C" void field_ro_vector_components_at_056904(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<112> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 108);
    float value_1 = value_0 + component_6 * component_3;
    cro_target_FieldRo_components_05690c(component_0, component_1, component_2, component_3, component_4,
        value_1);
}

extern "C" void cro_target_FieldRo_components_056914(float, float, float, float, float, float, float);
// File 0x056910, text +0x056790.
extern "C" void field_ro_vector_components_at_056910(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<24> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 20);
    cro_target_FieldRo_components_056914(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_05696c(float, float, float, float, float, float, float);
// File 0x056968, text +0x0567e8.
extern "C" void field_ro_vector_components_at_056968(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<28> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 24);
    cro_target_FieldRo_components_05696c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_05698c(float, float, float, float, float, float, float);
// File 0x05697c, text +0x0567fc.
extern "C" void field_ro_vector_components_at_05697c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<56> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 48);
    float value_1 = value_0 * component_0;
    float value_2 = field<const volatile float>(&frame, 52);
    float value_3 = value_1 + value_2 * component_2;
    cro_target_FieldRo_components_05698c(value_3, component_1, component_2, component_3, component_4,
        component_5, value_2);
}

extern "C" void cro_target_FieldRo_components_056a5c(float, float, float, float, float);
// File 0x056a58, text +0x0568d8.
extern "C" void field_ro_vector_components_at_056a58(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    cro_target_FieldRo_components_056a5c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_056a88(float, float, float, float, float);
// File 0x056a84, text +0x056904.
extern "C" void field_ro_vector_components_at_056a84(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3 * component_3;
    cro_target_FieldRo_components_056a88(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_056aac(float, float, float, float, float);
// File 0x056a9c, text +0x05691c.
extern "C" void field_ro_vector_components_at_056a9c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_1 * component_1;
    float value_1 = value_0 + component_2 * component_2;
    float value_2 = value_1 + component_0 * component_0;
    cro_target_FieldRo_components_056aac(component_0, component_1, component_2, component_3, value_2);
}

extern "C" void cro_target_FieldRo_components_056adc(float, float, float, float, float, float, float);
// File 0x056ac0, text +0x056940.
extern "C" void field_ro_vector_components_at_056ac0(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3 * component_3;
    float value_2 = component_3 * component_2;
    float value_3 = component_0 * component_1;
    float value_6 = value_2 - value_3;
    cro_target_FieldRo_components_056adc(component_0, component_1, component_2, component_3, value_0, value_6,
        value_3);
}

extern "C" void cro_target_FieldRo_components_056c58(float, float, float, float, float);
// File 0x056c54, text +0x056ad4.
extern "C" void field_ro_vector_components_at_056c54(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    cro_target_FieldRo_components_056c58(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_056f40(float, float, float, float, float, float);
// File 0x056f38, text +0x056db8.
extern "C" void field_ro_vector_components_at_056f38(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<20> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 12);
    float value_1 = field<const volatile float>(&frame, 16);
    cro_target_FieldRo_components_056f40(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_056f4c(float, float, float, float, float, float, float, float);
// File 0x056f44, text +0x056dc4.
extern "C" void field_ro_vector_components_at_056f44(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<48> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 24);
    float value_1 = field<const volatile float>(&frame, 44);
    cro_target_FieldRo_components_056f4c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_056f74(float, float, float, float, float, float, float, float);
// File 0x056f70, text +0x056df0.
extern "C" void field_ro_vector_components_at_056f70(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float component_8)
{
    float value_0 = component_8;
    cro_target_FieldRo_components_056f74(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_056f8c(float, float, float, float, float, float, float, float,
        float, float);
// File 0x056f84, text +0x056e04.
extern "C" void field_ro_vector_components_at_056f84(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7, float,
        float component_9, float component_10)
{
    float value_0 = component_9;
    float value_1 = component_10;
    cro_target_FieldRo_components_056f8c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_056f9c(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x056f90, text +0x056e10.
extern "C" void field_ro_vector_components_at_056f90(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float, float component_6, float component_7,
        float component_8, float component_9, float, float component_11)
{
    float value_0 = component_11;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 484);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 508);
    cro_target_FieldRo_components_056f9c(component_0, component_1, component_2, component_3, component_4,
        value_1, component_6, component_7, component_8, component_9, value_0, value_2);
}

extern "C" void cro_target_FieldRo_components_057080(float, float, float, float, float);
// File 0x05707c, text +0x056efc.
extern "C" void field_ro_vector_components_at_05707c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<272> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 268);
    cro_target_FieldRo_components_057080(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05708c(float, float, float, float, float, float, float, float,
        float);
// File 0x057088, text +0x056f08.
extern "C" void field_ro_vector_components_at_057088(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<276> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = field<const volatile float>(&frame, 272);
    cro_target_FieldRo_components_05708c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_0570e4(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x0570a8, text +0x056f28.
extern "C" void field_ro_vector_components_at_0570a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<308> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float, float, float component_7, float component_8)
{
    float value_0 = field<const volatile float>(&frame, 284);
    field<volatile float>(&frame, 156) = value_0;
    float value_2 = field<const volatile float>(&frame, 288);
    field<volatile float>(&frame, 160) = value_2;
    float value_4 = field<const volatile float>(&frame, 292);
    float value_5 = component_4 * value_2;
    field<volatile float>(&frame, 164) = value_4;
    float value_7 = field<const volatile float>(&frame, 296);
    field<volatile float>(&frame, 168) = value_7;
    float value_9 = field<const volatile float>(&frame, 300);
    field<volatile float>(&frame, 172) = value_9;
    float value_11 = field<const volatile float>(&frame, 304);
    float value_12 = value_5 - value_0 * component_8;
    float value_13 = value_0 * value_11;
    float value_14 = component_4 * value_11;
    cro_target_FieldRo_components_0570e4(component_0, component_1, component_2, component_3, component_4,
        value_0, value_4, component_7, component_8, value_2, value_12, value_7, value_9, value_11, value_13,
        value_14);
}

extern "C" void cro_target_FieldRo_components_057104(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x0570e8, text +0x056f68.
extern "C" void field_ro_vector_components_at_0570e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<312> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float, float component_8, float component_9,
        float component_10, float component_11, float component_12, float component_13, float component_14,
        float component_15)
{
    float value_0 = field<const volatile float>(&frame, 308);
    field<volatile float>(&frame, 180) = value_0;
    float value_2 = component_14 - component_12 * component_9;
    float value_3 = component_15 - component_12 * component_8;
    cro_target_FieldRo_components_057104(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0, component_8, component_9, component_10, component_11, component_12,
        component_13, value_2, value_3);
}

extern "C" void cro_target_FieldRo_components_05711c(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x057108, text +0x056f88.
extern "C" void field_ro_vector_components_at_057108(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13)
{
    float value_2 = component_2 * component_13;
    float value_3 = component_2 * component_12;
    cro_target_FieldRo_components_05711c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_3,
        value_2);
}

extern "C" void cro_target_FieldRo_components_05712c(float, float, float, float, float, float);
// File 0x057128, text +0x056fa8.
extern "C" void field_ro_vector_components_at_057128(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_2 * component_5;
    cro_target_FieldRo_components_05712c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_05713c(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x057134, text +0x056fb4.
extern "C" void field_ro_vector_components_at_057134(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13)
{
    float value_0 = component_13 - component_11 * component_8;
    float value_1 = component_12 - component_11 * component_4;
    cro_target_FieldRo_components_05713c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_1,
        value_0);
}

extern "C" void cro_target_FieldRo_components_057144(float, float, float, float, float, float);
// File 0x057140, text +0x056fc0.
extern "C" void field_ro_vector_components_at_057140(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 - component_3 * component_4;
    cro_target_FieldRo_components_057144(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0578e8(float, float, float, float, float, float, float);
// File 0x0578dc, text +0x05775c.
extern "C" void field_ro_vector_components_at_0578dc(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3 * component_0;
    float value_1 = component_3 * component_1;
    float value_2 = component_3 * component_2;
    cro_target_FieldRo_components_0578e8(component_0, component_1, component_2, component_3, value_0, value_1,
        value_2);
}

extern "C" void cro_target_FieldRo_components_0578f0(float, float, float, float, float, float, float, float);
// File 0x0578ec, text +0x05776c.
extern "C" void field_ro_vector_components_at_0578ec(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_7 - component_8 * component_0;
    cro_target_FieldRo_components_0578f0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_05791c(float, float, float, float, float, float, float, float);
// File 0x0578fc, text +0x05777c.
extern "C" void field_ro_vector_components_at_0578fc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_7 - component_9 * component_1;
    float value_1 = component_4 + component_9 * component_2;
    float value_2 = component_5 + component_10 * component_0;
    float value_3 = component_6 + component_8 * component_1;
    float value_4 = value_0 - component_10 * component_2;
    float value_5 = value_1 - component_10 * component_1;
    float value_6 = value_2 - component_8 * component_2;
    float value_7 = value_3 - component_9 * component_0;
    cro_target_FieldRo_components_05791c(component_0, component_1, component_2, component_3, value_5, value_6,
        value_7, value_4);
}

extern "C" void cro_target_FieldRo_components_057984(float, float, float, float, float);
// File 0x057980, text +0x057800.
extern "C" void field_ro_vector_components_at_057980(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3 * component_3;
    cro_target_FieldRo_components_057984(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_057998(float, float, float, float, float);
// File 0x057994, text +0x057814.
extern "C" void field_ro_vector_components_at_057994(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_1 * component_1;
    cro_target_FieldRo_components_057998(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0579a4(float, float, float, float, float);
// File 0x05799c, text +0x05781c.
extern "C" void field_ro_vector_components_at_05799c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_0 * component_0;
    cro_target_FieldRo_components_0579a4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0579cc(float, float, float, float, float, float, float);
// File 0x0579b8, text +0x057838.
extern "C" void field_ro_vector_components_at_0579b8(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3 * component_3;
    float value_2 = component_3 * component_2;
    float value_3 = component_0 * component_1;
    cro_target_FieldRo_components_0579cc(component_0, component_1, component_2, component_3, value_0, value_2,
        value_3);
}

extern "C" void cro_target_FieldRo_components_0579d4(float, float, float, float, float, float);
// File 0x0579d0, text +0x057850.
extern "C" void field_ro_vector_components_at_0579d0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_5 - component_6;
    cro_target_FieldRo_components_0579d4(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_057c98(float, float, float, float, float, float, float);
// File 0x057c8c, text +0x057b0c.
extern "C" void field_ro_vector_components_at_057c8c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3 * component_0;
    float value_1 = component_3 * component_1;
    float value_2 = component_3 * component_2;
    cro_target_FieldRo_components_057c98(component_0, component_1, component_2, component_3, value_0, value_1,
        value_2);
}

extern "C" void cro_target_FieldRo_components_057ca0(float, float, float, float, float, float, float, float);
// File 0x057c9c, text +0x057b1c.
extern "C" void field_ro_vector_components_at_057c9c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_7 - component_8 * component_0;
    cro_target_FieldRo_components_057ca0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_057ccc(float, float, float, float, float, float, float, float);
// File 0x057cac, text +0x057b2c.
extern "C" void field_ro_vector_components_at_057cac(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_7 - component_9 * component_1;
    float value_1 = component_4 + component_9 * component_2;
    float value_2 = component_5 + component_10 * component_0;
    float value_3 = component_6 + component_8 * component_1;
    float value_4 = value_0 - component_10 * component_2;
    float value_5 = value_1 - component_10 * component_1;
    float value_6 = value_2 - component_8 * component_2;
    float value_7 = value_3 - component_9 * component_0;
    cro_target_FieldRo_components_057ccc(component_0, component_1, component_2, component_3, value_5, value_6,
        value_7, value_4);
}

extern "C" void cro_target_FieldRo_components_057d34(float, float, float, float, float);
// File 0x057d30, text +0x057bb0.
extern "C" void field_ro_vector_components_at_057d30(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3 * component_3;
    cro_target_FieldRo_components_057d34(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_057d48(float, float, float, float, float);
// File 0x057d44, text +0x057bc4.
extern "C" void field_ro_vector_components_at_057d44(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_1 * component_1;
    cro_target_FieldRo_components_057d48(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_057d54(float, float, float, float, float);
// File 0x057d4c, text +0x057bcc.
extern "C" void field_ro_vector_components_at_057d4c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_0 * component_0;
    cro_target_FieldRo_components_057d54(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_057d7c(float, float, float, float, float, float, float);
// File 0x057d68, text +0x057be8.
extern "C" void field_ro_vector_components_at_057d68(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3 * component_3;
    float value_2 = component_3 * component_2;
    float value_3 = component_0 * component_1;
    cro_target_FieldRo_components_057d7c(component_0, component_1, component_2, component_3, value_0, value_2,
        value_3);
}

extern "C" void cro_target_FieldRo_components_057d84(float, float, float, float, float, float);
// File 0x057d80, text +0x057c00.
extern "C" void field_ro_vector_components_at_057d80(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_5 - component_6;
    cro_target_FieldRo_components_057d84(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_058684(float, float, float, float, float);
// File 0x058680, text +0x058500.
extern "C" void field_ro_vector_components_at_058680(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    cro_target_FieldRo_components_058684(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_058920(float, float, float, float, float);
// File 0x05891c, text +0x05879c.
extern "C" void field_ro_vector_components_at_05891c(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 40);
    cro_target_FieldRo_components_058920(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_059788(float, float, float, float, float, float);
// File 0x059780, text +0x059600.
extern "C" void field_ro_vector_components_at_059780(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<8> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 0);
    float value_1 = field<const volatile float>(&frame, 4);
    cro_target_FieldRo_components_059788(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_05979c(float, float, float, float, float, float);
// File 0x059794, text +0x059614.
extern "C" void field_ro_vector_components_at_059794(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 - component_0;
    float value_1 = component_4 - component_1;
    cro_target_FieldRo_components_05979c(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_0597b0(float, float, float, float, float, float, float, float);
// File 0x0597a0, text +0x059620.
extern "C" void field_ro_vector_components_at_0597a0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 * component_5;
    float value_1 = value_0 + component_4 * component_4;
    float value_2 = value_1 + component_3 * component_3;
    float value_3 = sqrtf(value_2);
    cro_target_FieldRo_components_0597b0(component_0, component_1, component_2, component_3, component_4,
        component_5, value_2, value_3);
}

extern "C" void cro_target_FieldRo_components_0597c0(float, float, float, float, float, float, float, float);
// File 0x0597b4, text +0x059634.
extern "C" void field_ro_vector_components_at_0597b4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_5 * component_6;
    float value_1 = component_4 * component_6;
    float value_2 = component_3 * component_6;
    cro_target_FieldRo_components_0597c0(component_0, component_1, component_2, component_3, value_1, value_2,
        component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_059908(float, float, float, float, float, float, float);
// File 0x059904, text +0x059784.
extern "C" void field_ro_vector_components_at_059904(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_1 + component_2;
    cro_target_FieldRo_components_059908(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_059924(float, float, float, float, float, float);
// File 0x059920, text +0x0597a0.
extern "C" void field_ro_vector_components_at_059920(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_1 + component_2;
    cro_target_FieldRo_components_059924(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_059964(float, float, float, float, float, float, float, float);
// File 0x05995c, text +0x0597dc.
extern "C" void field_ro_vector_components_at_05995c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<88> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float, float component_8)
{
    float value_0 = field<const volatile float>(&frame, 84);
    float value_1 = component_8 - component_6;
    cro_target_FieldRo_components_059964(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_059978(float, float, float, float, float, float, float, float);
// File 0x059968, text +0x0597e8.
extern "C" void field_ro_vector_components_at_059968(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<92> frame, float component_0, float component_1, float component_2, float,
        float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = field<const volatile float>(&frame, 88);
    float value_1 = component_7 - component_5;
    float value_2 = value_0 - component_4;
    float value_3 = component_6 * component_6;
    cro_target_FieldRo_components_059978(component_0, component_1, component_2, value_3, component_4, value_2,
        component_6, value_1);
}

extern "C" void cro_target_FieldRo_components_0599b0(float, float, float, float, float, float, float, float,
        float);
// File 0x059988, text +0x059808.
extern "C" void field_ro_vector_components_at_059988(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_5 * component_3;
    float value_1 = component_7 * component_3;
    float value_2 = component_6 * component_3;
    float value_3 = component_0 * value_0;
    float value_6 = value_3 - value_1 * component_1;
    float value_9 = value_6 * value_6;
    cro_target_FieldRo_components_0599b0(component_0, component_1, component_2, component_3, component_4,
        value_0, value_2, value_1, value_9);
}

extern "C" void cro_target_FieldRo_components_0599bc(float, float, float, float, float);
// File 0x0599b8, text +0x059838.
extern "C" void field_ro_vector_components_at_0599b8(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_0;
    cro_target_FieldRo_components_0599bc(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_059a40(float, float, float, float, float, float);
// File 0x059a3c, text +0x0598bc.
extern "C" void field_ro_vector_components_at_059a3c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_2 * component_2;
    cro_target_FieldRo_components_059a40(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_059a54(float, float, float, float, float, float);
// File 0x059a44, text +0x0598c4.
extern "C" void field_ro_vector_components_at_059a44(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 + component_1 * component_1;
    float value_1 = value_0 + component_0 * component_0;
    float value_2 = value_1 + component_3 * component_3;
    cro_target_FieldRo_components_059a54(component_0, component_1, component_2, component_3, component_4,
        value_2);
}

extern "C" void cro_target_FieldRo_components_059a84(float, float, float, float, float, float, float);
// File 0x059a68, text +0x0598e8.
extern "C" void field_ro_vector_components_at_059a68(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_2 * component_2;
    float value_2 = component_2 * component_0;
    float value_3 = component_3 * component_1;
    float value_6 = value_2 - value_3;
    cro_target_FieldRo_components_059a84(component_0, component_1, component_2, component_3, value_0, value_6,
        value_2);
}

extern "C" void cro_target_FieldRo_components_059c34(float, float, float, float, float, float, float, float,
        float);
// File 0x059c2c, text +0x059aac.
extern "C" void field_ro_vector_components_at_059c2c(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    cro_target_FieldRo_components_059c34(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_059c7c(float, float, float, float, float);
// File 0x059c78, text +0x059af8.
extern "C" void field_ro_vector_components_at_059c78(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_3 * component_1;
    cro_target_FieldRo_components_059c7c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05a2f4(float, float, float, float, float);
// File 0x05a2f0, text +0x05a170.
extern "C" void field_ro_vector_components_at_05a2f0(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = sqrtf(component_3);
    cro_target_FieldRo_components_05a2f4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05a314(float, float, float, float, float);
// File 0x05a310, text +0x05a190.
extern "C" void field_ro_vector_components_at_05a310(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = sqrtf(component_3);
    cro_target_FieldRo_components_05a314(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05a388(float);
// File 0x05a384, text +0x05a204.
extern "C" void field_ro_vector_components_at_05a384(float, float, float, float, float component_4)
{
    float value_0 = component_4 * component_4;
    cro_target_FieldRo_components_05a388(value_0);
}

extern "C" void cro_target_FieldRo_components_05a5e8(float, float, float, float, float, float);
// File 0x05a5e4, text +0x05a464.
extern "C" void field_ro_vector_components_at_05a5e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<8> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 4);
    cro_target_FieldRo_components_05a5e8(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_05aa34(float, float, float, float, float, float);
// File 0x05aa30, text +0x05a8b0.
extern "C" void field_ro_vector_components_at_05aa30(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 + component_5;
    cro_target_FieldRo_components_05aa34(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_05aa6c(float, float, float, float, float, float, float, float,
        float, float);
// File 0x05aa68, text +0x05a8e8.
extern "C" void field_ro_vector_components_at_05aa68(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_05aa6c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_05aac4(float, float, float, float, float, float, float, float,
        float, float);
// File 0x05aac0, text +0x05a940.
extern "C" void field_ro_vector_components_at_05aac0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_05aac4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_05ab18(float, float, float, float, float, float, float, float,
        float, float);
// File 0x05ab14, text +0x05a994.
extern "C" void field_ro_vector_components_at_05ab14(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_05ab18(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_05ab64(float, float, float, float, float);
// File 0x05ab60, text +0x05a9e0.
extern "C" void field_ro_vector_components_at_05ab60(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<96> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 92);
    cro_target_FieldRo_components_05ab64(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05ab70(float, float, float, float, float, float, float);
// File 0x05ab6c, text +0x05a9ec.
extern "C" void field_ro_vector_components_at_05ab6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<108> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 104);
    cro_target_FieldRo_components_05ab70(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_05abc0(float, float, float, float, float, float, float);
// File 0x05abbc, text +0x05aa3c.
extern "C" void field_ro_vector_components_at_05abbc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<176> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 172);
    cro_target_FieldRo_components_05abc0(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_05abd0(float, float, float, float, float, float);
// File 0x05abcc, text +0x05aa4c.
extern "C" void field_ro_vector_components_at_05abcc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<180> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 176);
    cro_target_FieldRo_components_05abd0(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_05ac1c(float, float, float, float, float, float, float);
// File 0x05ac18, text +0x05aa98.
extern "C" void field_ro_vector_components_at_05ac18(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<152> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 148);
    cro_target_FieldRo_components_05ac1c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_05ac2c(float, float, float, float, float, float);
// File 0x05ac28, text +0x05aaa8.
extern "C" void field_ro_vector_components_at_05ac28(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<156> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 152);
    cro_target_FieldRo_components_05ac2c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_05acbc(float, float, float, float, float, float, float, float,
        float, float);
// File 0x05acb8, text +0x05ab38.
extern "C" void field_ro_vector_components_at_05acb8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_1;
    cro_target_FieldRo_components_05acbc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_05ad34(float, float, float, float, float, float, float, float,
        float, float);
// File 0x05ad30, text +0x05abb0.
extern "C" void field_ro_vector_components_at_05ad30(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_0;
    cro_target_FieldRo_components_05ad34(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_05adcc(float, float, float, float, float, float, float, float,
        float, float);
// File 0x05adc8, text +0x05ac48.
extern "C" void field_ro_vector_components_at_05adc8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_1;
    cro_target_FieldRo_components_05adcc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_05ae38(float, float, float, float, float, float, float, float,
        float, float);
// File 0x05ae34, text +0x05acb4.
extern "C" void field_ro_vector_components_at_05ae34(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_0;
    cro_target_FieldRo_components_05ae38(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_05aebc(float, float, float, float, float, float, float, float,
        float, float);
// File 0x05aeb8, text +0x05ad38.
extern "C" void field_ro_vector_components_at_05aeb8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_0;
    cro_target_FieldRo_components_05aebc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_05af54(float, float, float, float, float, float, float, float,
        float, float);
// File 0x05af50, text +0x05add0.
extern "C" void field_ro_vector_components_at_05af50(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_1;
    cro_target_FieldRo_components_05af54(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_05afd4(float, float, float, float, float, float, float, float,
        float, float);
// File 0x05afd0, text +0x05ae50.
extern "C" void field_ro_vector_components_at_05afd0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_1;
    cro_target_FieldRo_components_05afd4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_05b040(float, float, float, float, float, float, float, float,
        float, float);
// File 0x05b03c, text +0x05aebc.
extern "C" void field_ro_vector_components_at_05b03c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_0;
    cro_target_FieldRo_components_05b040(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_05b0d8(float, float, float, float, float, float, float, float,
        float, float);
// File 0x05b0d4, text +0x05af54.
extern "C" void field_ro_vector_components_at_05b0d4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_1;
    cro_target_FieldRo_components_05b0d8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_05b0e0(float, float, float, float, float);
// File 0x05b0dc, text +0x05af5c.
extern "C" void field_ro_vector_components_at_05b0dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<68> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 64);
    cro_target_FieldRo_components_05b0e0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05b820(float, float, float, float, float);
// File 0x05b81c, text +0x05b69c.
extern "C" void field_ro_vector_components_at_05b81c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0 + component_4;
    cro_target_FieldRo_components_05b820(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05b858(float, float, float, float, float, float, float);
// File 0x05b850, text +0x05b6d0.
extern "C" void field_ro_vector_components_at_05b850(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_4 + component_0 * component_5;
    float value_1 = component_6 + component_7 * component_5;
    cro_target_FieldRo_components_05b858(component_0, component_1, component_2, component_3, value_0,
        component_5, value_1);
}

extern "C" void cro_target_FieldRo_components_05b868(float, float, float, float, float, float, float);
// File 0x05b864, text +0x05b6e4.
extern "C" void field_ro_vector_components_at_05b864(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_6 + component_7 * component_5;
    cro_target_FieldRo_components_05b868(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_05b878(float, float, float, float, float, float, float);
// File 0x05b874, text +0x05b6f4.
extern "C" void field_ro_vector_components_at_05b874(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_6 + component_7 * component_5;
    cro_target_FieldRo_components_05b878(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_05bc48(float, float, float, float, float);
// File 0x05bc44, text +0x05bac4.
extern "C" void field_ro_vector_components_at_05bc44(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    cro_target_FieldRo_components_05bc48(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05bc68(float, float, float, float, float, float);
// File 0x05bc64, text +0x05bae4.
extern "C" void field_ro_vector_components_at_05bc64(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = fabsf(component_0);
    cro_target_FieldRo_components_05bc68(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_05bd64(float, float, float, float, float, float, float, float,
        float);
// File 0x05bd60, text +0x05bbe0.
extern "C" void field_ro_vector_components_at_05bd60(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = -component_1;
    cro_target_FieldRo_components_05bd64(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_05bd90(float, float, float, float, float, float, float, float);
// File 0x05bd8c, text +0x05bc0c.
extern "C" void field_ro_vector_components_at_05bd8c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = -component_7;
    cro_target_FieldRo_components_05bd90(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_05c408(float, float, float, float, float, float);
// File 0x05c404, text +0x05c284.
extern "C" void field_ro_vector_components_at_05c404(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    cro_target_FieldRo_components_05c408(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_05c410(float, float, float, float, float);
// File 0x05c40c, text +0x05c28c.
extern "C" void field_ro_vector_components_at_05c40c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_0 * component_0;
    cro_target_FieldRo_components_05c410(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05c460(float, float, float, float, float, float, float, float);
// File 0x05c440, text +0x05c2c0.
extern "C" void field_ro_vector_components_at_05c440(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 * component_4;
    float value_1 = component_0 * component_0;
    float value_3 = component_0 * component_3;
    float value_4 = value_0 * component_2;
    float value_7 = value_3 - value_4;
    cro_target_FieldRo_components_05c460(component_0, component_1, component_2, component_3, value_0, value_1,
        value_7, value_4);
}

extern "C" void cro_target_FieldRo_components_05c700(float, float, float, float, float);
// File 0x05c6fc, text +0x05c57c.
extern "C" void field_ro_vector_components_at_05c6fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<44> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 40);
    cro_target_FieldRo_components_05c700(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05c94c(float, float, float, float, float);
// File 0x05c948, text +0x05c7c8.
extern "C" void field_ro_vector_components_at_05c948(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<44> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 40);
    cro_target_FieldRo_components_05c94c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05ca58(float, float, float, float, float, float);
// File 0x05ca54, text +0x05c8d4.
extern "C" void field_ro_vector_components_at_05ca54(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0 * component_0;
    cro_target_FieldRo_components_05ca58(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_05ca9c(float, float, float, float, float, float, float, float,
        float, float);
// File 0x05ca70, text +0x05c8f0.
extern "C" void field_ro_vector_components_at_05ca70(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6)
{
    float value_0 = component_6 / component_5;
    float value_1 = component_1 * value_0;
    float value_2 = component_0 * value_0;
    float value_3 = component_3 * value_0;
    float value_4 = component_1 * value_1;
    float value_5 = component_3 * value_3;
    float value_6 = component_1 * value_3;
    float value_7 = component_0 * value_2;
    float value_8 = component_2 * value_1;
    float value_9 = component_0 * value_1;
    float value_10 = component_2 * value_2;
    cro_target_FieldRo_components_05ca9c(component_0, value_8, component_2, value_7, value_3, value_9, value_10,
        value_5, value_4, value_6);
}

extern "C" void cro_target_FieldRo_components_05cab0(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x05caa4, text +0x05c924.
extern "C" void field_ro_vector_components_at_05caa4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_8 + component_7;
    float value_1 = component_3 + component_7;
    float value_2 = component_3 + component_8;
    cro_target_FieldRo_components_05cab0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_1, value_2, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_05cab8(float, float, float, float, float);
// File 0x05cab4, text +0x05c934.
extern "C" void field_ro_vector_components_at_05cab4(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_0 + component_1;
    cro_target_FieldRo_components_05cab8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05cac8(float, float, float, float, float, float);
// File 0x05cac4, text +0x05c944.
extern "C" void field_ro_vector_components_at_05cac4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6, float, float, float component_9)
{
    float value_0 = component_9 + component_6;
    cro_target_FieldRo_components_05cac8(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_05cd00(float, float, float, float, float, float);
// File 0x05ccfc, text +0x05cb7c.
extern "C" void field_ro_vector_components_at_05ccfc(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    cro_target_FieldRo_components_05cd00(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_05d3b8(float, float, float, float, float, float);
// File 0x05d3b4, text +0x05d234.
extern "C" void field_ro_vector_components_at_05d3b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<12> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 8);
    cro_target_FieldRo_components_05d3b8(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_05d3c0(float, float, float, float, float);
// File 0x05d3bc, text +0x05d23c.
extern "C" void field_ro_vector_components_at_05d3bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<16> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 12);
    cro_target_FieldRo_components_05d3c0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05da38(float, float, float, float, float, float, float, float);
// File 0x05da30, text +0x05d8b0.
extern "C" void field_ro_vector_components_at_05da30(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = -component_5;
    float value_1 = -component_7;
    cro_target_FieldRo_components_05da38(component_0, component_1, component_2, component_3, component_4,
        value_0, component_6, value_1);
}

extern "C" void cro_target_FieldRo_components_05da40(float, float, float, float, float, float, float);
// File 0x05da3c, text +0x05d8bc.
extern "C" void field_ro_vector_components_at_05da3c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = -component_6;
    cro_target_FieldRo_components_05da40(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_05da6c(float, float, float, float, float, float, float, float);
// File 0x05da5c, text +0x05d8dc.
extern "C" void field_ro_vector_components_at_05da5c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = -component_7;
    float value_1 = -component_4;
    float value_2 = -component_5;
    float value_3 = -component_6;
    cro_target_FieldRo_components_05da6c(component_0, component_1, component_2, component_3, value_1, value_2,
        value_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05da7c(float, float, float, float, float);
// File 0x05da78, text +0x05d8f8.
extern "C" void field_ro_vector_components_at_05da78(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 28);
    cro_target_FieldRo_components_05da7c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05da88(float, float, float, float, float, float);
// File 0x05da80, text +0x05d900.
extern "C" void field_ro_vector_components_at_05da80(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_1 = -component_4;
    cro_target_FieldRo_components_05da88(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_05dc88(float, float, float, float, float);
// File 0x05dc84, text +0x05db04.
extern "C" void field_ro_vector_components_at_05dc84(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    cro_target_FieldRo_components_05dc88(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05dcb0(float, float, float, float, float, float, float);
// File 0x05dc9c, text +0x05db1c.
extern "C" void field_ro_vector_components_at_05dc9c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = sqrtf(component_1);
    float value_1 = component_5 / value_0;
    cro_target_FieldRo_components_05dcb0(component_0, value_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_05e020(float);
// File 0x05e01c, text +0x05de9c.
extern "C" void field_ro_vector_components_at_05e01c(float component_0)
{
    float value_0 = component_0 * component_0;
    cro_target_FieldRo_components_05e020(value_0);
}

extern "C" void cro_target_FieldRo_components_05e078(float, float, float, float, float, float, float);
// File 0x05e06c, text +0x05deec.
extern "C" void field_ro_vector_components_at_05e06c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<96> frame, float component_0, float component_1, float component_2, float component_3,
        float, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 92);
    float value_1 = component_1 * component_2;
    field<volatile float>(&frame, 64) = value_0;
    cro_target_FieldRo_components_05e078(component_0, component_1, component_2, component_3, value_0,
        component_5, value_1);
}

extern "C" void cro_target_FieldRo_components_05e0a8(float, float, float, float, float, float);
// File 0x05e0a4, text +0x05df24.
extern "C" void field_ro_vector_components_at_05e0a4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 - component_4 * component_1;
    cro_target_FieldRo_components_05e0a8(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_05e40c(float, float, float, float, float, float, float);
// File 0x05e404, text +0x05e284.
extern "C" void field_ro_vector_components_at_05e404(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_4 - component_6;
    float value_1 = component_5 - component_7;
    cro_target_FieldRo_components_05e40c(component_0, component_1, component_2, component_3, value_1,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_05e41c(float, float, float, float, float, float);
// File 0x05e418, text +0x05e298.
extern "C" void field_ro_vector_components_at_05e418(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<44> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 40);
    cro_target_FieldRo_components_05e41c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_05e42c(float, float, float, float, float);
// File 0x05e428, text +0x05e2a8.
extern "C" void field_ro_vector_components_at_05e428(float component_0, float component_1, float component_2,
        float component_3, float, float, float component_6)
{
    float value_0 = component_6;
    cro_target_FieldRo_components_05e42c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05e43c(float, float, float, float, float, float);
// File 0x05e434, text +0x05e2b4.
extern "C" void field_ro_vector_components_at_05e434(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float component_7, float component_8)
{
    float value_0 = component_8 + component_5;
    float value_1 = component_7 + component_4;
    cro_target_FieldRo_components_05e43c(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_060f0c(float, float, float, float, float, float, float, float);
// File 0x060f04, text +0x060d84.
extern "C" void field_ro_vector_components_at_060f04(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3, float component_4, float, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    cro_target_FieldRo_components_060f0c(component_0, component_1, component_2, component_3, component_4,
        value_0, component_6, value_1);
}

extern "C" void cro_target_FieldRo_components_060f18(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x060f14, text +0x060d94.
extern "C" void field_ro_vector_components_at_060f14(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_2 * component_5;
    cro_target_FieldRo_components_060f18(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_060f2c(float, float, float, float, float, float, float);
// File 0x060f24, text +0x060da4.
extern "C" void field_ro_vector_components_at_060f24(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    cro_target_FieldRo_components_060f2c(component_0, component_1, component_2, component_3, value_1,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_060f34(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x060f30, text +0x060db0.
extern "C" void field_ro_vector_components_at_060f30(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_10 + component_6 * component_3;
    cro_target_FieldRo_components_060f34(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_060f44(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x060f40, text +0x060dc0.
extern "C" void field_ro_vector_components_at_060f40(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_10 + component_4 * component_8;
    cro_target_FieldRo_components_060f44(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_060f54(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x060f50, text +0x060dd0.
extern "C" void field_ro_vector_components_at_060f50(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_10 - component_9 * component_7;
    cro_target_FieldRo_components_060f54(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_062208(float, float, float, float, float, float, float, float,
        float, float);
// File 0x0621fc, text +0x06207c.
extern "C" void field_ro_vector_components_at_0621fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<28> frame, float component_0, float component_1, float component_2, float component_3,
        float, float, float component_6, float component_7, float component_8)
{
    float value_0 = field<const volatile float>(&frame, 20);
    float value_1 = field<const volatile float>(&frame, 4);
    float value_2 = field<const volatile float>(&frame, 24);
    cro_target_FieldRo_components_062208(component_0, component_1, component_2, component_3, value_1, value_0,
        component_6, component_7, component_8, value_2);
}

extern "C" void cro_target_FieldRo_components_062214(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x06220c, text +0x06208c.
extern "C" void field_ro_vector_components_at_06220c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<12> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float, float component_9)
{
    float value_0 = field<const volatile float>(&frame, 8);
    float value_1 = component_4 * component_9;
    cro_target_FieldRo_components_062214(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0, component_9, value_1);
}

extern "C" void cro_target_FieldRo_components_06223c(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x062228, text +0x0620a8.
extern "C" void field_ro_vector_components_at_062228(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<48> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float, float, float component_8, float component_9,
        float component_10, float component_11, float component_12, float component_13)
{
    float value_0 = component_5 * component_13;
    float value_1 = component_4 * component_13;
    float value_2 = field<const volatile float>(&frame, 28);
    float value_3 = field<const volatile float>(&frame, 44);
    float value_4 = component_10 - component_5 * component_8;
    cro_target_FieldRo_components_06223c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_2, value_3, component_8, component_9, value_4, component_11, component_12,
        component_13, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_06225c(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x062248, text +0x0620c8.
extern "C" void field_ro_vector_components_at_062248(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_0 = component_15 - component_12 * component_9;
    float value_1 = component_14 - component_12 * component_8;
    cro_target_FieldRo_components_06225c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_062274(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x062260, text +0x0620e0.
extern "C" void field_ro_vector_components_at_062260(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13)
{
    float value_2 = component_2 * component_13;
    float value_3 = component_2 * component_12;
    cro_target_FieldRo_components_062274(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_3,
        value_2);
}

extern "C" void cro_target_FieldRo_components_062284(float, float, float, float, float, float);
// File 0x062280, text +0x062100.
extern "C" void field_ro_vector_components_at_062280(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_2 * component_5;
    cro_target_FieldRo_components_062284(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_062294(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x06228c, text +0x06210c.
extern "C" void field_ro_vector_components_at_06228c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13)
{
    float value_0 = component_13 - component_11 * component_8;
    float value_1 = component_12 - component_11 * component_4;
    cro_target_FieldRo_components_062294(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_1,
        value_0);
}

extern "C" void cro_target_FieldRo_components_06229c(float, float, float, float, float, float);
// File 0x062298, text +0x062118.
extern "C" void field_ro_vector_components_at_062298(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 - component_3 * component_4;
    cro_target_FieldRo_components_06229c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_063b64(float, float, float, float, float, float, float, float);
// File 0x063b54, text +0x0639d4.
extern "C" void field_ro_vector_components_at_063b54(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_3 = value_0 - component_0;
    cro_target_FieldRo_components_063b64(component_0, component_1, component_2, component_3, component_4,
        value_3, value_2, value_1);
}

extern "C" void cro_target_FieldRo_components_063b6c(float, float, float, float, float, float, float);
// File 0x063b68, text +0x0639e8.
extern "C" void field_ro_vector_components_at_063b68(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 - component_0;
    cro_target_FieldRo_components_063b6c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_063b84(float, float, float, float, float);
// File 0x063b80, text +0x063a00.
extern "C" void field_ro_vector_components_at_063b80(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_0;
    cro_target_FieldRo_components_063b84(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_063c4c(float, float, float, float, float);
// File 0x063c48, text +0x063ac8.
extern "C" void field_ro_vector_components_at_063c48(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<20> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 16);
    cro_target_FieldRo_components_063c4c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_063c80(float, float, float, float, float, float);
// File 0x063c7c, text +0x063afc.
extern "C" void field_ro_vector_components_at_063c7c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 * component_0;
    cro_target_FieldRo_components_063c80(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_063cdc(float, float);
// File 0x063cd8, text +0x063b58.
extern "C" void field_ro_vector_components_at_063cd8(float component_0, float component_1, float, float, float,
        float component_5)
{
    float value_0 = component_1 - component_5;
    cro_target_FieldRo_components_063cdc(component_0, value_0);
}

extern "C" void cro_target_FieldRo_components_0649fc(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x0649f8, text +0x064878.
extern "C" void field_ro_vector_components_at_0649f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<60> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = field<const volatile float>(&frame, 56);
    cro_target_FieldRo_components_0649fc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, value_0);
}

extern "C" void cro_target_FieldRo_components_064a08(float, float, float, float, float, float, float, float,
        float, float);
// File 0x064a00, text +0x064880.
extern "C" void field_ro_vector_components_at_064a00(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<92> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float, float component_6, float component_7, float component_8)
{
    float value_0 = field<const volatile float>(&frame, 72);
    float value_1 = field<const volatile float>(&frame, 88);
    cro_target_FieldRo_components_064a08(component_0, component_1, component_2, component_3, component_4,
        value_1, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_064a18(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x064a0c, text +0x06488c.
extern "C" void field_ro_vector_components_at_064a0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<64> frame, float, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10, float component_11)
{
    float value_0 = component_9 * component_1;
    float value_1 = component_5 * component_1;
    float value_2 = field<const volatile float>(&frame, 60);
    cro_target_FieldRo_components_064a18(value_0, value_1, component_2, component_3, component_4, component_5,
        component_6, component_7, component_8, component_9, component_10, component_11, value_2);
}

extern "C" void cro_target_FieldRo_components_064a28(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x064a1c, text +0x06489c.
extern "C" void field_ro_vector_components_at_064a1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<96> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float, float component_7, float, float component_9)
{
    float value_0 = field<const volatile float>(&frame, 92);
    float value_1 = field<const volatile float>(&frame, 76);
    float value_2 = field<const volatile float>(&frame, 64);
    cro_target_FieldRo_components_064a28(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, component_7, value_0, component_9, value_2);
}

extern "C" void cro_target_FieldRo_components_064a30(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x064a2c, text +0x0648ac.
extern "C" void field_ro_vector_components_at_064a2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<100> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10)
{
    float value_0 = field<const volatile float>(&frame, 96);
    cro_target_FieldRo_components_064a30(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_064a40(float, float, float, float, float, float, float, float);
// File 0x064a3c, text +0x0648bc.
extern "C" void field_ro_vector_components_at_064a3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<84> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 80);
    cro_target_FieldRo_components_064a40(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_064ad4(float, float);
// File 0x064acc, text +0x06494c.
extern "C" void field_ro_vector_components_at_064acc(float component_0, float, float component_2, float,
        float component_4, float component_5)
{
    float value_0 = component_2 - component_5;
    float value_1 = component_0 - component_4;
    cro_target_FieldRo_components_064ad4(value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_064f34(float, float, float, float, float, float, float);
// File 0x064f24, text +0x064da4.
extern "C" void field_ro_vector_components_at_064f24(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<28> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 20);
    float value_1 = field<const volatile float>(&frame, 4);
    float value_2 = field<const volatile float>(&frame, 24);
    float value_3 = component_0 * value_0;
    cro_target_FieldRo_components_064f34(value_3, component_1, component_2, component_3, value_1, value_2,
        value_0);
}

extern "C" void cro_target_FieldRo_components_065b10(float, float, float, float, float, float);
// File 0x065b0c, text +0x06598c.
extern "C" void field_ro_vector_components_at_065b0c(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    cro_target_FieldRo_components_065b10(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_065b20(float, float, float, float, float, float, float);
// File 0x065b18, text +0x065998.
extern "C" void field_ro_vector_components_at_065b18(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 24);
    float value_1 = component_2 * component_1;
    cro_target_FieldRo_components_065b20(component_0, component_1, component_2, component_3, value_1,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_065b2c(float, float, float, float, float, float);
// File 0x065b28, text +0x0659a8.
extern "C" void field_ro_vector_components_at_065b28(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 16);
    cro_target_FieldRo_components_065b2c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_065b54(float, float, float, float, float, float, float);
// File 0x065b30, text +0x0659b0.
extern "C" void field_ro_vector_components_at_065b30(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 28);
    float value_1 = value_0 + component_5 * component_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 20);
    float value_3 = value_2 * component_1;
    float value_4 = value_3 + component_6 * component_2;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 32);
    float value_6 = value_1 + value_4;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 44);
    float value_8 = value_7 + value_5 * component_0;
    cro_target_FieldRo_components_065b54(component_0, component_1, component_2, component_3, value_6, value_8,
        value_5);
}

extern "C" void cro_target_FieldRo_components_065f58(float, float, float, float, float);
// File 0x065f54, text +0x065dd4.
extern "C" void field_ro_vector_components_at_065f54(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 92);
    cro_target_FieldRo_components_065f58(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_066298(float, float, float, float, float, float, float);
// File 0x066294, text +0x066114.
extern "C" void field_ro_vector_components_at_066294(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    cro_target_FieldRo_components_066298(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0662a4(float, float, float, float, float);
// File 0x06629c, text +0x06611c.
extern "C" void field_ro_vector_components_at_06629c(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3, float, float, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    float value_1 = component_3 - component_6;
    cro_target_FieldRo_components_0662a4(component_0, component_1, component_2, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_0662b4(float, float, float, float, float, float);
// File 0x0662ac, text +0x06612c.
extern "C" void field_ro_vector_components_at_0662ac(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    float value_1 = component_2 - value_0;
    cro_target_FieldRo_components_0662b4(component_0, component_1, value_1, component_3, component_4, value_0);
}

extern "C" void cro_target_FieldRo_components_066f70(float, float, float, float, float, float, float, float,
        float);
// File 0x066f6c, text +0x066dec.
extern "C" void field_ro_vector_components_at_066f6c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_4 * component_8;
    cro_target_FieldRo_components_066f70(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_066f98(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x066f8c, text +0x066e0c.
extern "C" void field_ro_vector_components_at_066f8c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float,
        float component_13)
{
    float value_0 = component_4 * component_11;
    float value_1 = component_4 * component_10;
    float value_2 = component_8 - component_13 * component_7;
    cro_target_FieldRo_components_066f98(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_2, component_9, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_066fac(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x066fa4, text +0x066e24.
extern "C" void field_ro_vector_components_at_066fa4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float, float component_13,
        float, float component_15)
{
    float value_0 = component_11 - component_15 * component_6;
    float value_1 = component_10 - component_13 * component_6;
    cro_target_FieldRo_components_066fac(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_066fb8(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x066fb0, text +0x066e30.
extern "C" void field_ro_vector_components_at_066fb0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_1 = component_4 * component_12;
    cro_target_FieldRo_components_066fb8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_1);
}

extern "C" void cro_target_FieldRo_components_066fc8(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x066fc4, text +0x066e44.
extern "C" void field_ro_vector_components_at_066fc4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12, float,
        float, float component_15)
{
    float value_0 = component_12 - component_15 * component_7;
    cro_target_FieldRo_components_066fc8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_066fe0(float, float, float, float, float, float, float, float);
// File 0x066fdc, text +0x066e5c.
extern "C" void field_ro_vector_components_at_066fdc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7, float,
        float, float, float, float component_12)
{
    float value_0 = component_7 - component_1 * component_12;
    cro_target_FieldRo_components_066fe0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_067030(float, float, float, float, float, float, float, float);
// File 0x06701c, text +0x066e9c.
extern "C" void field_ro_vector_components_at_06701c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float component_7, float,
        float component_9, float, float, float, float component_13, float component_14, float component_15)
{
    float value_0 = component_4 * component_9;
    float value_1 = component_4 * component_14;
    float value_2 = value_0 - component_15 * component_5;
    float value_3 = value_1 - component_13 * component_5;
    float value_4 = component_7 + component_3 * value_2;
    cro_target_FieldRo_components_067030(component_0, component_1, component_2, component_3, value_3,
        component_5, value_2, value_4);
}

extern "C" void cro_target_FieldRo_components_067038(float, float, float, float, float, float, float, float);
// File 0x067034, text +0x066eb4.
extern "C" void field_ro_vector_components_at_067034(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float component_8)
{
    float value_0 = component_8 * component_1;
    cro_target_FieldRo_components_067038(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_067040(float, float, float, float, float, float, float, float);
// File 0x06703c, text +0x066ebc.
extern "C" void field_ro_vector_components_at_06703c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_7 - component_3 * component_4;
    cro_target_FieldRo_components_067040(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_067204(float, float, float, float, float);
// File 0x0671f4, text +0x067074.
extern "C" void field_ro_vector_components_at_0671f4(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_0 * component_0;
    float value_1 = value_0 + component_2 * component_2;
    float value_2 = value_1 + component_1 * component_1;
    float value_3 = sqrtf(value_2);
    cro_target_FieldRo_components_067204(component_0, component_1, value_3, component_3, value_2);
}

extern "C" void cro_target_FieldRo_components_0673b0(float, float, float, float, float, float);
// File 0x0673a0, text +0x067220.
extern "C" void field_ro_vector_components_at_0673a0(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_2 * component_2;
    float value_1 = value_0 + component_0 * component_0;
    float value_2 = value_1 + component_1 * component_1;
    float value_3 = sqrtf(value_2);
    cro_target_FieldRo_components_0673b0(component_0, component_1, component_2, component_3, value_3, value_2);
}

extern "C" void cro_target_FieldRo_components_067580(float, float, float, float, float, float);
// File 0x067578, text +0x0673f8.
extern "C" void field_ro_vector_components_at_067578(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6, float component_7)
{
    float value_0 = component_4 * component_6;
    float value_1 = component_7 * component_6;
    cro_target_FieldRo_components_067580(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_0675a8(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x067584, text +0x067404.
extern "C" void field_ro_vector_components_at_067584(uintptr_t, uintptr_t owner_1, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float component_4,
        float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 0);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 8);
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_6 = value_0 - value_1;
    float value_7 = value_2 - value_3;
    float value_8 = value_4 - value_5;
    cro_target_FieldRo_components_0675a8(component_0, component_1, component_2, component_3, component_4,
        component_5, value_6, value_7, value_4, value_8, value_1, value_3);
}

extern "C" void cro_target_FieldRo_components_0675cc(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x0675bc, text +0x06743c.
extern "C" void field_ro_vector_components_at_0675bc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7, float,
        float component_9, float component_10, float component_11)
{
    float value_0 = component_6 * component_10;
    float value_1 = component_7 * component_10;
    float value_2 = component_9 * component_10;
    float value_3 = component_11;
    cro_target_FieldRo_components_0675cc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_1, value_0, value_2, value_3);
}

extern "C" void cro_target_FieldRo_components_0675e8(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x0675dc, text +0x06745c.
extern "C" void field_ro_vector_components_at_0675dc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_10 * component_6;
    float value_1 = component_11 * component_6;
    float value_2 = component_12 * component_6;
    cro_target_FieldRo_components_0675e8(component_0, component_1, component_2, component_3, component_4,
        component_5, value_2, component_7, component_8, component_9, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_0675f0(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x0675ec, text +0x06746c.
extern "C" void field_ro_vector_components_at_0675ec(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float component_8, float component_9, float component_10,
        float component_11)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    cro_target_FieldRo_components_0675f0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_067600(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x0675f4, text +0x067474.
extern "C" void field_ro_vector_components_at_0675f4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_0 = component_14 * component_13;
    float value_1 = component_12 * component_13;
    float value_2 = component_15 * component_13;
    cro_target_FieldRo_components_067600(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_1,
        value_2, value_0);
}

extern "C" void cro_target_FieldRo_components_067610(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x067604, text +0x067484.
extern "C" void field_ro_vector_components_at_067604(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14)
{
    float value_0 = component_11 - component_14;
    float value_1 = component_10 - component_12;
    float value_2 = component_6 - component_13;
    cro_target_FieldRo_components_067610(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_1, value_0, value_2);
}

extern "C" void cro_target_FieldRo_components_067638(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x067614, text +0x067494.
extern "C" void field_ro_vector_components_at_067614(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float component_7, float component_8,
        float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_11 + component_3;
    float value_1 = component_10 + component_5;
    float value_2 = component_12 + component_4;
    float value_3 = value_0 + component_8;
    float value_4 = value_1 + component_7;
    float value_5 = value_2 + component_9;
    float value_6 = value_3 * component_2;
    float value_7 = value_4 * component_2;
    cro_target_FieldRo_components_067638(component_0, component_1, component_2, component_3, component_4,
        component_5, value_5, component_7, component_8, component_9, value_4, value_3, value_2, value_7,
        value_6);
}

extern "C" void cro_target_FieldRo_components_067640(float, float, float, float, float, float, float);
// File 0x06763c, text +0x0674bc.
extern "C" void field_ro_vector_components_at_06763c(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    cro_target_FieldRo_components_067640(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_06764c(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x067644, text +0x0674c4.
extern "C" void field_ro_vector_components_at_067644(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float component_8, float component_9, float component_10)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_1 = component_6 * component_10;
    cro_target_FieldRo_components_06764c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_067654(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x067650, text +0x0674d0.
extern "C" void field_ro_vector_components_at_067650(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_11 * component_10;
    cro_target_FieldRo_components_067654(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_067674(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x067658, text +0x0674d8.
extern "C" void field_ro_vector_components_at_067658(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float component_8, float component_9, float component_10,
        float component_11, float, float component_13, float component_14)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    float value_3 = value_0 * component_11;
    float value_4 = value_1 * component_11;
    float value_5 = value_2 * component_11;
    float value_6 = component_2 + value_3;
    cro_target_FieldRo_components_067674(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_5, value_6,
        component_13, component_14, value_4);
}

extern "C" void cro_target_FieldRo_components_067690(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x067678, text +0x0674f8.
extern "C" void field_ro_vector_components_at_067678(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_0 = component_6 + component_15;
    float value_1 = component_10 + component_11;
    float value_2 = component_5 * component_2;
    float value_3 = component_3 * component_2;
    float value_5 = component_5 * component_0;
    cro_target_FieldRo_components_067690(component_0, component_1, component_2, component_3, component_4,
        value_5, value_0, component_7, component_8, component_9, value_1, value_3, component_12, component_13,
        component_14, value_2);
}

extern "C" void cro_target_FieldRo_components_067698(float, float, float, float, float);
// File 0x067694, text +0x067514.
extern "C" void field_ro_vector_components_at_067694(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 * component_0;
    cro_target_FieldRo_components_067698(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0676a0(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x06769c, text +0x06751c.
extern "C" void field_ro_vector_components_at_06769c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_12 - component_11;
    cro_target_FieldRo_components_0676a0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_0676a8(float, float, float, float, float, float, float, float);
// File 0x0676a4, text +0x067524.
extern "C" void field_ro_vector_components_at_0676a4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_2 - component_7;
    cro_target_FieldRo_components_0676a8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_0676bc(float, float, float, float, float, float, float, float,
        float);
// File 0x0676ac, text +0x06752c.
extern "C" void field_ro_vector_components_at_0676ac(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7, float,
        float component_9)
{
    float value_0 = component_6 - component_9;
    float value_1 = component_7 * component_1;
    float value_2 = component_2 * component_1;
    float value_3 = value_0 * component_1;
    cro_target_FieldRo_components_0676bc(component_0, component_1, component_2, component_3, component_4,
        component_5, value_3, value_2, value_1);
}

extern "C" void cro_target_FieldRo_components_0676e0(float, float, float, float, float, float);
// File 0x0676d8, text +0x067558.
extern "C" void field_ro_vector_components_at_0676d8(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    cro_target_FieldRo_components_0676e0(component_0, component_1, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_067c84(float, float, float, float, float, float);
// File 0x067c7c, text +0x067afc.
extern "C" void field_ro_vector_components_at_067c7c(uintptr_t owner_0, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 48);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 116);
    cro_target_FieldRo_components_067c84(component_0, component_1, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_067c90(float, float, float, float, float, float);
// File 0x067c8c, text +0x067b0c.
extern "C" void field_ro_vector_components_at_067c8c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_4 - component_5;
    cro_target_FieldRo_components_067c90(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_067cb0(float, float, float, float, float, float);
// File 0x067ca0, text +0x067b20.
extern "C" void field_ro_vector_components_at_067ca0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 * component_5;
    float value_1 = value_0 + component_1 * component_1;
    float value_2 = value_1 + component_0 * component_0;
    float value_3 = sqrtf(value_2);
    cro_target_FieldRo_components_067cb0(value_3, component_1, component_2, component_3, component_4, value_2);
}

extern "C" void cro_target_FieldRo_components_067f78(float, float, float, float, float);
// File 0x067f74, text +0x067df4.
extern "C" void field_ro_vector_components_at_067f74(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    cro_target_FieldRo_components_067f78(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_06838c(float, float, float, float, float, float, float);
// File 0x068388, text +0x068208.
extern "C" void field_ro_vector_components_at_068388(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    cro_target_FieldRo_components_06838c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0683a0(float, float, float, float, float, float, float, float,
        float);
// File 0x068390, text +0x068210.
extern "C" void field_ro_vector_components_at_068390(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_1 = component_6 * component_6;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_3 = value_0 * value_0;
    cro_target_FieldRo_components_0683a0(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, value_3, value_2);
}

extern "C" void cro_target_FieldRo_components_0683ac(float, float, float, float, float, float, float, float,
        float);
// File 0x0683a4, text +0x068224.
extern "C" void field_ro_vector_components_at_0683a4(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float, float component_5, float component_6,
        float component_7, float component_8)
{
    float value_0 = component_8 * component_8;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 24);
    cro_target_FieldRo_components_0683ac(component_0, component_1, component_2, component_3, value_1,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_0683bc(float, float, float, float, float, float, float);
// File 0x0683b4, text +0x068234.
extern "C" void field_ro_vector_components_at_0683b4(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 40);
    float value_1 = component_6 + component_1 * component_1;
    cro_target_FieldRo_components_0683bc(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_068ec4(float, float, float, float, float, float, float);
// File 0x068eb4, text +0x068d34.
extern "C" void field_ro_vector_components_at_068eb4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<56> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 0);
    float value_1 = field<const volatile float>(&frame, 52);
    float value_2 = field<const volatile float>(&frame, 4);
    float value_3 = component_1 * value_0;
    cro_target_FieldRo_components_068ec4(component_0, value_3, component_2, component_3, value_1, value_2,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0691a8(float, float, float, float, float, float, float);
// File 0x069198, text +0x069018.
extern "C" void field_ro_vector_components_at_069198(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<56> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 36);
    float value_1 = field<const volatile float>(&frame, 52);
    float value_2 = field<const volatile float>(&frame, 40);
    float value_3 = component_1 * value_0;
    cro_target_FieldRo_components_0691a8(component_0, value_3, component_2, component_3, value_1, value_2,
        value_0);
}

extern "C" void cro_target_FieldRo_components_06964c(float, float, float, float, float, float, float, float);
// File 0x06963c, text +0x0694bc.
extern "C" void field_ro_vector_components_at_06963c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<36> frame, float component_0, float component_1, float component_2, float,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 0);
    float value_1 = field<const volatile float>(&frame, 16);
    float value_2 = field<const volatile float>(&frame, 32);
    float value_3 = value_0 * value_0;
    cro_target_FieldRo_components_06964c(component_0, component_1, component_2, value_3, component_4, value_0,
        value_1, value_2);
}

extern "C" void cro_target_FieldRo_components_069658(float, float, float, float, float);
// File 0x069654, text +0x0694d4.
extern "C" void field_ro_vector_components_at_069654(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<40> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 36);
    cro_target_FieldRo_components_069658(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_06967c(float, float, float, float, float, float, float, float,
        float);
// File 0x069674, text +0x0694f4.
extern "C" void field_ro_vector_components_at_069674(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7, float,
        float, float, float component_11)
{
    float value_0 = sqrtf(component_3);
    float value_1 = component_11 / value_0;
    cro_target_FieldRo_components_06967c(component_0, component_1, component_2, value_1, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_069684(float, float, float, float, float, float, float);
// File 0x069680, text +0x069500.
extern "C" void field_ro_vector_components_at_069680(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 * component_3;
    cro_target_FieldRo_components_069684(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_06968c(float, float, float, float, float, float, float, float);
// File 0x069688, text +0x069508.
extern "C" void field_ro_vector_components_at_069688(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float,
        float component_9)
{
    float value_0 = component_9 * component_9;
    cro_target_FieldRo_components_06968c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_0696ac(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x069694, text +0x069514.
extern "C" void field_ro_vector_components_at_069694(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7, float,
        float component_9, float component_10, float component_11)
{
    float value_1 = component_7 + component_0 * component_0;
    float value_2 = value_1 + component_4 * component_4;
    float value_3 = sqrtf(value_2);
    float value_4 = component_11 / value_3;
    float value_5 = component_9 * value_4;
    cro_target_FieldRo_components_0696ac(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_5, value_4, component_9, component_10, component_11, value_3);
}

extern "C" void cro_target_FieldRo_components_0696b8(float, float, float, float, float, float, float, float,
        float);
// File 0x0696b0, text +0x069530.
extern "C" void field_ro_vector_components_at_0696b0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float, float component_10)
{
    float value_0 = component_4 * component_8;
    float value_1 = component_10 * component_10;
    cro_target_FieldRo_components_0696b8(component_0, component_1, component_2, component_3, value_0,
        component_5, component_6, component_7, value_1);
}

extern "C" void cro_target_FieldRo_components_0696d8(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x0696c4, text +0x069544.
extern "C" void field_ro_vector_components_at_0696c4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float, float component_10, float component_11)
{
    float value_0 = sqrtf(component_8);
    float value_1 = component_11 / value_0;
    float value_2 = component_2 * value_1;
    float value_3 = component_1 * value_1;
    float value_4 = component_10 * value_1;
    cro_target_FieldRo_components_0696d8(component_0, value_3, value_2, component_3, component_4, component_5,
        component_6, component_7, value_4, value_1, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_069960(float, float, float, float, float, float, float, float);
// File 0x069954, text +0x0697d4.
extern "C" void field_ro_vector_components_at_069954(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<60> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 52);
    float value_1 = field<const volatile float>(&frame, 56);
    float value_2 = component_1 * component_1;
    cro_target_FieldRo_components_069960(component_0, component_1, component_2, component_3, component_4,
        value_1, value_0, value_2);
}

extern "C" void cro_target_FieldRo_components_069990(float, float, float, float, float, float, float, float);
// File 0x069988, text +0x069808.
extern "C" void field_ro_vector_components_at_069988(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6)
{
    float value_0 = component_1 * component_3;
    float value_1 = component_6 * component_3;
    cro_target_FieldRo_components_069990(component_0, component_1, component_2, component_3, value_1,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_0699ac(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x069994, text +0x069814.
extern "C" void field_ro_vector_components_at_069994(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float, float, float component_11)
{
    float value_0 = component_6 * component_4;
    float value_1 = component_5 * component_3;
    float value_2 = component_6 * component_3;
    float value_3 = component_2 * component_3;
    float value_4 = component_1 * component_7;
    float value_5 = component_2 * component_4;
    cro_target_FieldRo_components_0699ac(component_0, component_1, component_2, component_3, component_4,
        value_4, value_5, component_7, component_8, value_2, value_0, component_11, value_1, value_3);
}

extern "C" void cro_target_FieldRo_components_0699bc(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x0699b0, text +0x069830.
extern "C" void field_ro_vector_components_at_0699b0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float, float component_12)
{
    float value_0 = component_2 * component_7;
    float value_1 = component_1 * component_4;
    float value_2 = component_10 + component_12;
    cro_target_FieldRo_components_0699bc(component_0, component_1, component_2, component_3, value_1,
        component_5, component_6, value_0, component_8, component_9, component_10, value_2);
}

extern "C" void cro_target_FieldRo_components_0699c4(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x0699c0, text +0x069840.
extern "C" void field_ro_vector_components_at_0699c0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_5 + component_10;
    cro_target_FieldRo_components_0699c4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_0699e0(float, float, float, float, float, float, float, float,
        float, float);
// File 0x0699cc, text +0x06984c.
extern "C" void field_ro_vector_components_at_0699cc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float component_7, float component_8,
        float component_9, float, float component_11, float, float component_13)
{
    float value_0 = component_9 - component_7;
    float value_1 = component_9 + component_7;
    float value_2 = component_4 - component_13;
    float value_3 = component_8 - component_11;
    float value_4 = component_4 + component_13;
    cro_target_FieldRo_components_0699e0(component_0, component_1, component_2, component_3, value_4, value_2,
        value_0, value_1, component_8, value_3);
}

extern "C" void cro_target_FieldRo_components_0699f4(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x0699e4, text +0x069864.
extern "C" void field_ro_vector_components_at_0699e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<8> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10)
{
    float value_0 = component_8 - component_10;
    float value_1 = component_0;
    field<volatile float>(&frame, 0) = component_9;
    field<volatile float>(&frame, 4) = component_5;
    cro_target_FieldRo_components_0699f4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0, component_9, value_1);
}

extern "C" void cro_target_FieldRo_components_069a28(float, float, float, float, float, float);
// File 0x069a24, text +0x0698a4.
extern "C" void field_ro_vector_components_at_069a24(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0;
    cro_target_FieldRo_components_069a28(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_069ae4(float, float, float, float, float, float, float);
// File 0x069adc, text +0x06995c.
extern "C" void field_ro_vector_components_at_069adc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<28> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 8);
    float value_1 = field<const volatile float>(&frame, 24);
    cro_target_FieldRo_components_069ae4(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_069b28(float, float, float, float, float, float, float);
// File 0x069b08, text +0x069988.
extern "C" void field_ro_vector_components_at_069b08(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<48> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6)
{
    float value_0 = component_4 + component_5 * component_1;
    float value_1 = field<const volatile float>(&frame, 20);
    float value_2 = value_1 * component_2;
    float value_3 = value_2 + component_6 * component_0;
    float value_4 = field<const volatile float>(&frame, 32);
    float value_5 = value_0 + value_3;
    float value_6 = field<const volatile float>(&frame, 44);
    float value_7 = value_6 + value_4 * component_1;
    cro_target_FieldRo_components_069b28(component_0, component_1, component_2, component_3, value_5, value_7,
        value_4);
}

extern "C" void cro_target_FieldRo_components_069c6c(float, float, float);
// File 0x069c68, text +0x069ae8.
extern "C" void field_ro_vector_components_at_069c68(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<68> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 64);
    cro_target_FieldRo_components_069c6c(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_069c94(float, float, float, float, float, float);
// File 0x069c88, text +0x069b08.
extern "C" void field_ro_vector_components_at_069c88(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<84> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = component_2 * component_4;
    float value_1 = value_0 + component_5 * component_3;
    float value_2 = field<const volatile float>(&frame, 80);
    cro_target_FieldRo_components_069c94(component_0, component_1, value_1, component_3, component_4, value_2);
}

extern "C" void cro_target_FieldRo_components_069ca8(float, float, float, float, float, float);
// File 0x069c9c, text +0x069b1c.
extern "C" void field_ro_vector_components_at_069c9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<88> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = component_2 + component_5 * component_0;
    float value_1 = field<const volatile float>(&frame, 84);
    float value_2 = value_1 * component_4;
    cro_target_FieldRo_components_069ca8(component_0, component_1, value_0, component_3, component_4, value_2);
}

extern "C" void cro_target_FieldRo_components_069cb4(float, float, float, float, float, float, float);
// File 0x069cb0, text +0x069b30.
extern "C" void field_ro_vector_components_at_069cb0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<100> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 96);
    cro_target_FieldRo_components_069cb4(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_069cc0(float, float, float, float, float, float);
// File 0x069cb8, text +0x069b38.
extern "C" void field_ro_vector_components_at_069cb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<112> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 108);
    float value_1 = value_0 + component_6 * component_0;
    cro_target_FieldRo_components_069cc0(component_0, component_1, component_2, component_3, component_4,
        value_1);
}

extern "C" void cro_target_FieldRo_components_069cc8(float, float, float, float, float, float, float);
// File 0x069cc4, text +0x069b44.
extern "C" void field_ro_vector_components_at_069cc4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<24> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 20);
    cro_target_FieldRo_components_069cc8(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_069cd0(float, float, float, float, float);
// File 0x069ccc, text +0x069b4c.
extern "C" void field_ro_vector_components_at_069ccc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<108> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 104);
    cro_target_FieldRo_components_069cd0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_069d48(float, float, float, float, float, float, float);
// File 0x069d2c, text +0x069bac.
extern "C" void field_ro_vector_components_at_069d2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<64> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 48);
    float value_1 = value_0 * component_0;
    float value_2 = field<const volatile float>(&frame, 52);
    float value_3 = value_1 + value_2 * component_5;
    float value_4 = field<const volatile float>(&frame, 56);
    float value_5 = value_3 + value_4 * component_4;
    float value_6 = field<const volatile float>(&frame, 60);
    cro_target_FieldRo_components_069d48(value_5, component_1, component_2, component_3, value_6, value_4,
        value_2);
}

extern "C" void cro_target_FieldRo_components_06b1a0(float, float, float, float, float, float);
// File 0x06b19c, text +0x06b01c.
extern "C" void field_ro_vector_components_at_06b19c(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    cro_target_FieldRo_components_06b1a0(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_06b1b0(float, float, float, float, float, float, float);
// File 0x06b1a8, text +0x06b028.
extern "C" void field_ro_vector_components_at_06b1a8(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 24);
    float value_1 = component_2 * component_1;
    cro_target_FieldRo_components_06b1b0(component_0, component_1, component_2, component_3, value_1,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_06b1bc(float, float, float, float, float, float);
// File 0x06b1b8, text +0x06b038.
extern "C" void field_ro_vector_components_at_06b1b8(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 16);
    cro_target_FieldRo_components_06b1bc(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_06b1e4(float, float, float, float, float, float, float);
// File 0x06b1c0, text +0x06b040.
extern "C" void field_ro_vector_components_at_06b1c0(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 28);
    float value_1 = value_0 + component_5 * component_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 20);
    float value_3 = value_2 * component_1;
    float value_4 = value_3 + component_6 * component_2;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 32);
    float value_6 = value_1 + value_4;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 44);
    float value_8 = value_7 + value_5 * component_0;
    cro_target_FieldRo_components_06b1e4(component_0, component_1, component_2, component_3, value_6, value_8,
        value_5);
}

extern "C" void cro_target_FieldRo_components_06b624(float, float, float, float, float, float);
// File 0x06b620, text +0x06b4a0.
extern "C" void field_ro_vector_components_at_06b620(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0 * component_0;
    cro_target_FieldRo_components_06b624(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_06b644(float, float, float, float, float, float, float, float);
// File 0x06b63c, text +0x06b4bc.
extern "C" void field_ro_vector_components_at_06b63c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6)
{
    float value_0 = component_1 * component_4;
    float value_1 = component_0 * component_4;
    cro_target_FieldRo_components_06b644(component_0, component_1, component_2, component_3, component_4,
        value_0, component_6, value_1);
}

extern "C" void cro_target_FieldRo_components_06b650(float, float, float, float, float, float, float, float,
        float, float);
// File 0x06b648, text +0x06b4c8.
extern "C" void field_ro_vector_components_at_06b648(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_1 * component_5;
    float value_1 = component_0 * component_7;
    cro_target_FieldRo_components_06b650(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_06b65c(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x06b654, text +0x06b4d4.
extern "C" void field_ro_vector_components_at_06b654(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_1 * component_4;
    float value_1 = component_2 * component_7;
    cro_target_FieldRo_components_06b65c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_1, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_06b664(float, float, float, float, float, float);
// File 0x06b660, text +0x06b4e0.
extern "C" void field_ro_vector_components_at_06b660(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_0 * component_5;
    cro_target_FieldRo_components_06b664(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_06b680(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x06b66c, text +0x06b4ec.
extern "C" void field_ro_vector_components_at_06b66c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_9 + component_3;
    float value_1 = component_8 + component_3;
    float value_2 = component_8 + component_9;
    float value_3 = component_10 - component_7;
    float value_4 = component_10 + component_7;
    cro_target_FieldRo_components_06b680(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_4, value_3, value_2, component_10, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_06b690(float, float, float, float, float, float);
// File 0x06b688, text +0x06b508.
extern "C" void field_ro_vector_components_at_06b688(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_0 + component_1;
    float value_1 = component_0 - component_1;
    cro_target_FieldRo_components_06b690(component_0, component_1, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_06b69c(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x06b694, text +0x06b514.
extern "C" void field_ro_vector_components_at_06b694(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float, float, float component_12)
{
    float value_0 = component_6 - component_12;
    float value_1 = component_6 - component_9;
    cro_target_FieldRo_components_06b69c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_06d6e8(float, float, float, float, float);
// File 0x06d6e4, text +0x06d564.
extern "C" void field_ro_vector_components_at_06d6e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<252> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 248);
    cro_target_FieldRo_components_06d6e8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_06d9f4(float, float, float, float, float, float);
// File 0x06d9f0, text +0x06d870.
extern "C" void field_ro_vector_components_at_06d9f0(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_2 * component_2;
    cro_target_FieldRo_components_06d9f4(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_06d9fc(float, float, float, float, float, float, float);
// File 0x06d9f8, text +0x06d878.
extern "C" void field_ro_vector_components_at_06d9f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<292> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 288);
    cro_target_FieldRo_components_06d9fc(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_06da08(float, float, float, float, float, float, float);
// File 0x06da00, text +0x06d880.
extern "C" void field_ro_vector_components_at_06da00(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6, float component_7)
{
    float value_0 = component_6 * component_6;
    float value_1 = component_6 * component_7;
    cro_target_FieldRo_components_06da08(component_0, component_1, component_2, component_3, value_0,
        component_5, value_1);
}

extern "C" void cro_target_FieldRo_components_06ef54(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x06ef40, text +0x06edc0.
extern "C" void field_ro_vector_components_at_06ef40(uintptr_t owner_0, uintptr_t owner_1, uintptr_t,
        uintptr_t owner_3, float component_0, float component_1, float component_2, float component_3,
        float component_4, float, float, float, float component_8, float component_9, float, float component_11,
        float component_12)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 0);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    cro_target_FieldRo_components_06ef54(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1, value_2, component_8, component_9, value_3, component_11, component_12, value_4);
}

extern "C" void cro_target_FieldRo_components_06ef5c(float, float, float, float, float, float, float, float);
// File 0x06ef58, text +0x06edd8.
extern "C" void field_ro_vector_components_at_06ef58(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7, float,
        float, float component_10)
{
    float value_0 = component_7 - component_10;
    cro_target_FieldRo_components_06ef5c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_06ef74(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x06ef68, text +0x06ede8.
extern "C" void field_ro_vector_components_at_06ef68(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8, float component_9, float component_10, float component_11,
        float component_12, float component_13, float component_14)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_1 = component_5 - component_8;
    float value_2 = component_6 - component_9;
    cro_target_FieldRo_components_06ef74(component_0, component_1, component_2, component_3, component_4,
        value_1, value_2, component_7, component_8, component_9, component_10, component_11, component_12,
        component_13, component_14, value_0);
}

extern "C" void cro_target_FieldRo_components_06ef7c(float, float, float, float, float, float, float, float,
        float, float);
// File 0x06ef78, text +0x06edf8.
extern "C" void field_ro_vector_components_at_06ef78(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    cro_target_FieldRo_components_06ef7c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_06ef90(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x06ef84, text +0x06ee04.
extern "C" void field_ro_vector_components_at_06ef84(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float, float, float component_13,
        float component_14, float component_15)
{
    float value_0 = component_8 - component_9;
    float value_1 = component_10 - component_13;
    float value_2 = component_14 - component_15;
    cro_target_FieldRo_components_06ef90(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0, value_1, value_2);
}

extern "C" void cro_target_FieldRo_components_06efa8(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x06ef9c, text +0x06ee1c.
extern "C" void field_ro_vector_components_at_06ef9c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_0 = component_15 * component_12;
    float value_1 = component_13 * component_12;
    float value_2 = component_14 * component_12;
    cro_target_FieldRo_components_06efa8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, value_1, value_2, value_0);
}

extern "C" void cro_target_FieldRo_components_06efdc(float, float, float, float, float);
// File 0x06efd4, text +0x06ee54.
extern "C" void field_ro_vector_components_at_06efd4(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3)
{
    float value_0 = component_3 * component_3;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    (void)value_1;
    cro_target_FieldRo_components_06efdc(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_06eff8(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x06efe8, text +0x06ee68.
extern "C" void field_ro_vector_components_at_06efe8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float, float component_12, float component_13,
        float component_14, float component_15)
{
    float value_0 = component_13 + component_7;
    float value_1 = component_14 + component_5;
    float value_2 = component_15 + component_6;
    float value_3 = component_4 * component_3;
    cro_target_FieldRo_components_06eff8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_3, component_12,
        value_0, value_1, value_2);
}

extern "C" void cro_target_FieldRo_components_06f018(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x06f000, text +0x06ee80.
extern "C" void field_ro_vector_components_at_06f000(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_0 = component_13 + component_8;
    float value_1 = component_14 + component_9;
    float value_2 = component_15 + component_10;
    float value_3 = value_0 * component_11;
    float value_4 = value_1 * component_11;
    float value_5 = value_2 * component_11;
    cro_target_FieldRo_components_06f018(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_5, component_12,
        value_3, value_4, value_2);
}

extern "C" void cro_target_FieldRo_components_06f050(float, float, float, float, float, float, float, float,
        float);
// File 0x06f04c, text +0x06eecc.
extern "C" void field_ro_vector_components_at_06f04c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float, float, float, float, float, float, float component_15)
{
    float value_0 = component_15 - component_8;
    cro_target_FieldRo_components_06f050(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_06f090(float, float, float, float, float, float, float, float,
        float, float);
// File 0x06f058, text +0x06eed8.
extern "C" void field_ro_vector_components_at_06f058(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8, float component_9, float component_10, float component_11, float,
        float component_13, float component_14)
{
    float value_0 = component_8 * component_4;
    float value_1 = component_9 * component_4;
    float value_2 = component_10 * component_4;
    float value_3 = component_13 + value_0;
    float value_4 = component_7 * component_3;
    float value_5 = component_5 * component_3;
    float value_6 = component_14 + value_1;
    float value_7 = component_11 + value_2;
    float value_8 = component_6 * component_3;
    float value_9 = value_3 + value_4;
    float value_10 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_11 = value_6 + value_5;
    float value_12 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_13 = value_7 + value_8;
    cro_target_FieldRo_components_06f090(component_0, component_1, component_2, value_9, value_7, value_11,
        value_13, value_12, value_10, value_6);
}

extern "C" void cro_target_FieldRo_components_06f0a0(float, float, float, float, float, float);
// File 0x06f098, text +0x06ef18.
extern "C" void field_ro_vector_components_at_06f098(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_5 + component_4;
    float value_1 = component_6 + component_7;
    cro_target_FieldRo_components_06f0a0(component_0, component_1, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_06f0a8(float, float, float, float, float, float, float, float);
// File 0x06f0a4, text +0x06ef24.
extern "C" void field_ro_vector_components_at_06f0a4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_4 - component_1;
    cro_target_FieldRo_components_06f0a8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_06f0d0(float, float, float, float, float, float, float, float,
        float);
// File 0x06f0c8, text +0x06ef48.
extern "C" void field_ro_vector_components_at_06f0c8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float component_7)
{
    float value_0 = component_0 * component_0;
    float value_1 = component_5 - component_2;
    cro_target_FieldRo_components_06f0d0(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_06fd98(float, float, float, float, float, float, float, float);
// File 0x06fd90, text +0x06fc10.
extern "C" void field_ro_vector_components_at_06fd90(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_0;
    float value_1 = component_1;
    cro_target_FieldRo_components_06fd98(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_06fda4(float, float, float, float, float, float);
// File 0x06fd9c, text +0x06fc1c.
extern "C" void field_ro_vector_components_at_06fd9c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float, float component_8,
        float component_9)
{
    float value_0 = component_5 - component_8;
    float value_1 = component_9 - component_4;
    cro_target_FieldRo_components_06fda4(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_06fdc0(float, float, float, float, float);
// File 0x06fdbc, text +0x06fc3c.
extern "C" void field_ro_vector_components_at_06fdbc(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 * component_4;
    cro_target_FieldRo_components_06fdc0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_06fdc8(float, float, float, float, float);
// File 0x06fdc4, text +0x06fc44.
extern "C" void field_ro_vector_components_at_06fdc4(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_0 * component_0;
    cro_target_FieldRo_components_06fdc8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_06fdd0(float, float, float, float, float);
// File 0x06fdcc, text +0x06fc4c.
extern "C" void field_ro_vector_components_at_06fdcc(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_1 * component_1;
    cro_target_FieldRo_components_06fdd0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_070044(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x070034, text +0x06feb4.
extern "C" void field_ro_vector_components_at_070034(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<56> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9)
{
    float value_0 = field<const volatile float>(&frame, 48);
    field<volatile float>(&frame, 0) = value_0;
    float value_2 = field<const volatile float>(&frame, 52);
    field<volatile float>(&frame, 4) = value_2;
    cro_target_FieldRo_components_070044(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_2, value_0);
}

extern "C" void cro_target_FieldRo_components_070050(float, float, float, float, float, float);
// File 0x070048, text +0x06fec8.
extern "C" void field_ro_vector_components_at_070048(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<60> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 56);
    field<volatile float>(&frame, 8) = value_0;
    cro_target_FieldRo_components_070050(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_070060(float, float, float, float, float, float, float, float,
        float, float);
// File 0x07005c, text +0x06fedc.
extern "C" void field_ro_vector_components_at_07005c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<68> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8)
{
    float value_0 = field<const volatile float>(&frame, 64);
    cro_target_FieldRo_components_070060(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_070078(float, float, float, float, float, float, float, float,
        float);
// File 0x070068, text +0x06fee8.
extern "C" void field_ro_vector_components_at_070068(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<76> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float, float component_7)
{
    float value_0 = field<const volatile float>(&frame, 68);
    field<volatile float>(&frame, 20) = value_0;
    float value_2 = field<const volatile float>(&frame, 72);
    field<volatile float>(&frame, 24) = value_2;
    cro_target_FieldRo_components_070078(component_0, component_1, component_2, component_3, component_4,
        component_5, value_2, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_070080(float, float, float, float, float, float);
// File 0x07007c, text +0x06fefc.
extern "C" void field_ro_vector_components_at_07007c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float, float, float, float component_10)
{
    float value_0 = component_2 + component_10;
    cro_target_FieldRo_components_070080(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_07009c(float, float, float, float, float, float, float, float);
// File 0x07008c, text +0x06ff0c.
extern "C" void field_ro_vector_components_at_07008c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<88> frame, float component_0, float component_1, float component_2, float component_3,
        float, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 80);
    field<volatile float>(&frame, 32) = value_0;
    float value_2 = field<const volatile float>(&frame, 84);
    field<volatile float>(&frame, 36) = value_2;
    cro_target_FieldRo_components_07009c(component_0, component_1, component_2, component_3, value_2,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_0700c0(float, float, float, float, float, float, float);
// File 0x0700bc, text +0x06ff3c.
extern "C" void field_ro_vector_components_at_0700bc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_1 + component_2;
    cro_target_FieldRo_components_0700c0(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0700f0(float, float, float, float, float);
// File 0x0700ec, text +0x06ff6c.
extern "C" void field_ro_vector_components_at_0700ec(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_1 * component_1;
    cro_target_FieldRo_components_0700f0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_070108(float, float, float, float, float, float, float, float,
        float);
// File 0x0700f8, text +0x06ff78.
extern "C" void field_ro_vector_components_at_0700f8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = sqrtf(component_4);
    float value_1 = component_3 / value_0;
    float value_2 = component_1 * value_1;
    float value_3 = component_2 * value_1;
    cro_target_FieldRo_components_070108(component_0, value_3, component_2, value_2, component_4, component_5,
        component_6, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_07011c(float, float, float, float, float, float, float, float);
// File 0x070118, text +0x06ff98.
extern "C" void field_ro_vector_components_at_070118(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = sqrtf(component_2);
    cro_target_FieldRo_components_07011c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_070248(float, float, float, float, float);
// File 0x070244, text +0x0700c4.
extern "C" void field_ro_vector_components_at_070244(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_2 * component_2;
    cro_target_FieldRo_components_070248(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_070254(float, float, float, float, float);
// File 0x070250, text +0x0700d0.
extern "C" void field_ro_vector_components_at_070250(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_0 * component_0;
    cro_target_FieldRo_components_070254(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0706c4(float, float, float, float, float, float);
// File 0x0706c0, text +0x070540.
extern "C" void field_ro_vector_components_at_0706c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 0);
    cro_target_FieldRo_components_0706c4(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0706d0(float, float, float, float, float);
// File 0x0706cc, text +0x07054c.
extern "C" void field_ro_vector_components_at_0706cc(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    cro_target_FieldRo_components_0706d0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0706d8(float, float, float, float, float, float, float);
// File 0x0706d4, text +0x070554.
extern "C" void field_ro_vector_components_at_0706d4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_2 - component_3;
    cro_target_FieldRo_components_0706d8(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0706e8(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x0706dc, text +0x07055c.
extern "C" void field_ro_vector_components_at_0706dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float component_4,
        float component_5, float component_6, float component_7, float component_8, float, float component_10)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 0);
    float value_1 = component_4 - component_5;
    float value_2 = component_2 - component_3;
    cro_target_FieldRo_components_0706e8(component_0, component_1, component_2, component_3, component_4,
        value_1, component_6, component_7, component_8, value_2, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_0706f0(float, float, float, float, float, float, float, float);
// File 0x0706ec, text +0x07056c.
extern "C" void field_ro_vector_components_at_0706ec(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_0 - component_1;
    cro_target_FieldRo_components_0706f0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_0706f8(float, float, float, float, float, float, float, float,
        float);
// File 0x0706f4, text +0x070574.
extern "C" void field_ro_vector_components_at_0706f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float component_4,
        float component_5, float component_6, float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 0);
    cro_target_FieldRo_components_0706f8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_07070c(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x070700, text +0x070580.
extern "C" void field_ro_vector_components_at_070700(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_4 - component_8;
    float value_1 = component_3;
    float value_2 = component_0 - component_1;
    cro_target_FieldRo_components_07070c(component_0, component_1, component_2, component_3, value_1,
        component_5, component_6, component_7, value_0, component_9, value_2);
}

extern "C" void cro_target_FieldRo_components_070720(float, float, float, float);
// File 0x070710, text +0x070590.
extern "C" void field_ro_vector_components_at_070710(uintptr_t, uintptr_t, uintptr_t owner_2, uintptr_t owner_3,
        float component_0, float, float component_2, float, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    float value_2 = component_0 - value_0;
    float value_3 = value_1 - component_4;
    cro_target_FieldRo_components_070720(value_2, value_3, component_2, value_0);
}

extern "C" void cro_target_FieldRo_components_070728(float, float, float, float, float);
// File 0x070724, text +0x0705a4.
extern "C" void field_ro_vector_components_at_070724(float component_0, float component_1, float component_2,
        float component_3, float, float, float, float, float component_8)
{
    float value_0 = component_8 * component_2;
    cro_target_FieldRo_components_070728(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_070734(float, float, float, float, float);
// File 0x070730, text +0x0705b0.
extern "C" void field_ro_vector_components_at_070730(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float, float, float component_9)
{
    float value_0 = component_4 + component_9 * component_1;
    cro_target_FieldRo_components_070734(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_07073c(float, float, float, float, float);
// File 0x070738, text +0x0705b8.
extern "C" void field_ro_vector_components_at_070738(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float, float, float, float component_10)
{
    float value_0 = component_4 + component_10 * component_0;
    cro_target_FieldRo_components_07073c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_070780(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x07076c, text +0x0705ec.
extern "C" void field_ro_vector_components_at_07076c(uintptr_t, uintptr_t owner_1, uintptr_t owner_2, float,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float component_8, float component_9, float component_10, float,
        float, float component_13)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_4 = value_0 - value_1;
    cro_target_FieldRo_components_070780(value_2, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_4, value_3,
        component_13, value_1);
}

extern "C" void cro_target_FieldRo_components_070798(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x070784, text +0x070604.
extern "C" void field_ro_vector_components_at_070784(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float component_8, float component_9, float component_10,
        float component_11, float component_12)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_1 = component_0 - component_12;
    float value_2 = component_1 - value_0;
    float value_3 = component_5 * component_11;
    float value_4 = component_8 * component_11;
    cro_target_FieldRo_components_070798(value_3, value_2, component_2, component_3, component_4, component_5,
        component_6, component_7, component_8, component_9, component_10, value_4, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_0707a0(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x07079c, text +0x07061c.
extern "C" void field_ro_vector_components_at_07079c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_11 + component_9 * component_1;
    cro_target_FieldRo_components_0707a0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_0707a8(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x0707a4, text +0x070624.
extern "C" void field_ro_vector_components_at_0707a4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_11 + component_10 * component_12;
    cro_target_FieldRo_components_0707a8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_0707dc(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x0707d4, text +0x070654.
extern "C" void field_ro_vector_components_at_0707d4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_3 * component_11;
    float value_1 = value_0 - component_0 * component_4;
    cro_target_FieldRo_components_0707dc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, value_1);
}

extern "C" void cro_target_FieldRo_components_07083c(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x070838, text +0x0706b8.
extern "C" void field_ro_vector_components_at_070838(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float component_8, float component_9, float component_10,
        float component_11)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    cro_target_FieldRo_components_07083c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_070850(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x07084c, text +0x0706cc.
extern "C" void field_ro_vector_components_at_07084c(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float component_8, float component_9, float component_10,
        float component_11, float component_12, float component_13)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    cro_target_FieldRo_components_070850(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, value_0);
}

extern "C" void cro_target_FieldRo_components_070858(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x070854, text +0x0706d4.
extern "C" void field_ro_vector_components_at_070854(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_0 = component_1 - component_15;
    cro_target_FieldRo_components_070858(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, component_14, value_0);
}

extern "C" void cro_target_FieldRo_components_070864(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x070860, text +0x0706e0.
extern "C" void field_ro_vector_components_at_070860(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_5 * component_12;
    cro_target_FieldRo_components_070864(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_07086c(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x070868, text +0x0706e8.
extern "C" void field_ro_vector_components_at_070868(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12, float,
        float component_14)
{
    float value_0 = component_12 + component_6 * component_14;
    cro_target_FieldRo_components_07086c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_070874(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x070870, text +0x0706f0.
extern "C" void field_ro_vector_components_at_070870(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12, float,
        float, float component_15)
{
    float value_0 = component_12 + component_7 * component_15;
    cro_target_FieldRo_components_070874(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_0708b0(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x0708a8, text +0x070728.
extern "C" void field_ro_vector_components_at_0708a8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13)
{
    float value_0 = component_12 * component_4;
    float value_1 = value_0 - component_3 * component_1;
    cro_target_FieldRo_components_0708b0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, value_1);
}

extern "C" void cro_target_FieldRo_components_070954(float, float, float, float, float);
// File 0x070950, text +0x0707d0.
extern "C" void field_ro_vector_components_at_070950(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_0 / component_1;
    cro_target_FieldRo_components_070954(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_070970(float, float, float, float, float);
// File 0x07096c, text +0x0707ec.
extern "C" void field_ro_vector_components_at_07096c(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    cro_target_FieldRo_components_070970(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0709b0(float, float, float, float, float);
// File 0x0709ac, text +0x07082c.
extern "C" void field_ro_vector_components_at_0709ac(float component_0, float component_1, float component_2,
        float component_3, float, float, float, float component_7)
{
    float value_0 = component_7 * component_1;
    cro_target_FieldRo_components_0709b0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0709d4(float, float, float, float, float, float);
// File 0x0709cc, text +0x07084c.
extern "C" void field_ro_vector_components_at_0709cc(float component_0, float component_1, float component_2,
        float component_3, float, float, float, float, float component_8, float component_9)
{
    float value_0 = component_8 * component_0;
    float value_1 = component_9 * component_0;
    cro_target_FieldRo_components_0709d4(component_0, component_1, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_070a08(float, float, float, float, float, float, float, float);
// File 0x070a04, text +0x070884.
extern "C" void field_ro_vector_components_at_070a04(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float component_4,
        float component_5, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 0);
    cro_target_FieldRo_components_070a08(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_070a54(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x070a14, text +0x070894.
extern "C" void field_ro_vector_components_at_070a14(uintptr_t owner_0, uintptr_t owner_1, uintptr_t owner_2,
        uintptr_t owner_3, float component_0, float component_1, float component_2, float, float, float, float,
        float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_2 = component_7 - component_2;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    float value_4 = value_1 - component_7;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_7 = value_0 - value_3;
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    float value_9 = value_6 - value_0;
    float value_10 = value_3 - value_6;
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_12 = value_2 * value_2;
    float value_15 = value_12 + component_1 * component_1;
    cro_target_FieldRo_components_070a54(component_0, component_1, component_2, value_7, value_3, value_2,
        value_15, component_7, value_0, value_1, value_6, value_8, value_11, value_9, value_10, value_4);
}

extern "C" void cro_target_FieldRo_components_070a60(float, float, float, float, float, float, float);
// File 0x070a5c, text +0x0708dc.
extern "C" void field_ro_vector_components_at_070a5c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 + component_3 * component_3;
    cro_target_FieldRo_components_070a60(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_070a88(float, float, float, float, float, float);
// File 0x070a84, text +0x070904.
extern "C" void field_ro_vector_components_at_070a84(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float, float, float, float, float, float, float,
        float, float component_15)
{
    float value_0 = component_15;
    cro_target_FieldRo_components_070a88(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_070a98(float, float, float, float, float);
// File 0x070a94, text +0x070914.
extern "C" void field_ro_vector_components_at_070a94(float component_0, float component_1, float component_2,
        float component_3, float, float, float, float, float component_8)
{
    float value_0 = component_8;
    cro_target_FieldRo_components_070a98(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_070ab8(float, float, float, float, float);
// File 0x070ab4, text +0x070934.
extern "C" void field_ro_vector_components_at_070ab4(float component_0, float component_1, float component_2,
        float component_3, float, float, float, float, float, float, float component_10)
{
    float value_0 = component_10;
    cro_target_FieldRo_components_070ab8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_070ac0(float, float, float, float, float, float, float);
// File 0x070abc, text +0x07093c.
extern "C" void field_ro_vector_components_at_070abc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_6 * component_7;
    cro_target_FieldRo_components_070ac0(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_070adc(float, float, float, float, float);
// File 0x070ad8, text +0x070958.
extern "C" void field_ro_vector_components_at_070ad8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_4 + component_5;
    cro_target_FieldRo_components_070adc(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_070ae4(float, float, float);
// File 0x070ae0, text +0x070960.
extern "C" void field_ro_vector_components_at_070ae0(float component_0, float component_1, float, float,
        float component_4, float, float, float, float, float, float, float, float component_12)
{
    float value_0 = component_12 - component_4;
    cro_target_FieldRo_components_070ae4(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_0723d0(float, float, float, float, float, float);
// File 0x0723c8, text +0x072248.
extern "C" void field_ro_vector_components_at_0723c8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 - component_2;
    float value_1 = component_4 - component_1;
    cro_target_FieldRo_components_0723d0(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_07246c(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x072460, text +0x0722e0.
extern "C" void field_ro_vector_components_at_072460(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8, float component_9, float component_10, float component_11, float,
        float, float, float component_15)
{
    float value_0 = component_7 + component_15 * component_2;
    float value_1 = component_9 + component_11 * component_2;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    cro_target_FieldRo_components_07246c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0, component_8, value_1, component_10, value_2);
}

extern "C" void cro_target_FieldRo_components_072478(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x072474, text +0x0722f4.
extern "C" void field_ro_vector_components_at_072474(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_11 + component_12 * component_0;
    cro_target_FieldRo_components_072478(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_0724b8(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x0724ac, text +0x07232c.
extern "C" void field_ro_vector_components_at_0724ac(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float component_8, float component_9, float component_10,
        float component_11, float, float, float component_14)
{
    float value_0 = component_8 + component_11;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    float value_2 = value_1 + component_14 * component_0;
    cro_target_FieldRo_components_0724b8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0, component_9, component_10, value_2);
}

extern "C" void cro_target_FieldRo_components_07251c(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x072518, text +0x072398.
extern "C" void field_ro_vector_components_at_072518(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_11 + component_12 * component_4;
    cro_target_FieldRo_components_07251c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_072530(float, float, float, float, float, float, float);
// File 0x07252c, text +0x0723ac.
extern "C" void field_ro_vector_components_at_07252c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float, float, float,
        float, float, float, float, float component_15)
{
    float value_0 = component_6 + component_15 * component_5;
    cro_target_FieldRo_components_072530(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_072544(float, float, float, float, float, float, float, float);
// File 0x072540, text +0x0723c0.
extern "C" void field_ro_vector_components_at_072540(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float component_4,
        float component_5, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 8);
    cro_target_FieldRo_components_072544(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_07255c(float, float, float, float, float, float, float);
// File 0x072554, text +0x0723d4.
extern "C" void field_ro_vector_components_at_072554(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6, float, float, float, float component_10,
        float, float, float, float component_14)
{
    float value_0 = component_10 + component_6;
    float value_1 = component_0 + component_14;
    cro_target_FieldRo_components_07255c(component_0, component_1, component_2, component_3, component_4,
        value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_07256c(float, float, float, float, float);
// File 0x072568, text +0x0723e8.
extern "C" void field_ro_vector_components_at_072568(float component_0, float component_1, float component_2,
        float component_3, float, float, float, float, float component_8, float, float, float, float,
        float component_13)
{
    float value_0 = component_8 + component_13;
    cro_target_FieldRo_components_07256c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_072574(float, float, float, float, float, float, float, float);
// File 0x072570, text +0x0723f0.
extern "C" void field_ro_vector_components_at_072570(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float,
        float component_9, float, float component_11)
{
    float value_0 = component_9 + component_11;
    cro_target_FieldRo_components_072574(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_0726d8(float, float, float, float, float);
// File 0x0726d4, text +0x072554.
extern "C" void field_ro_vector_components_at_0726d4(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 100);
    cro_target_FieldRo_components_0726d8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_072704(float, float, float, float, float, float);
// File 0x0726fc, text +0x07257c.
extern "C" void field_ro_vector_components_at_0726fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3,
        float component_0, float component_1, float component_2, float component_3, float component_4, float,
        float, float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_3), 44);
    float value_1 = component_7 + component_4;
    cro_target_FieldRo_components_072704(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_072718(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x072714, text +0x072594.
extern "C" void field_ro_vector_components_at_072714(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8, float component_9)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 100);
    cro_target_FieldRo_components_072718(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_072728(float, float, float, float, float, float, float);
// File 0x072720, text +0x0725a0.
extern "C" void field_ro_vector_components_at_072720(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float, float,
        float component_8)
{
    float value_0 = component_8 + component_5;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    cro_target_FieldRo_components_072728(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_072740(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x072734, text +0x0725b4.
extern "C" void field_ro_vector_components_at_072734(uintptr_t, uintptr_t owner_1, uintptr_t owner_2,
        float component_0, float component_1, float component_2, float component_3, float component_4,
        float component_5, float component_6, float component_7, float component_8, float, float component_10)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 44);
    float value_2 = component_8 + component_10;
    cro_target_FieldRo_components_072740(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_2, value_0, component_10, value_1);
}

extern "C" void cro_target_FieldRo_components_072758(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x072744, text +0x0725c4.
extern "C" void field_ro_vector_components_at_072744(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14)
{
    float value_0 = component_7 + component_9;
    float value_1 = component_6 + component_11;
    float value_2 = component_12 + component_9;
    float value_3 = component_13 + component_10;
    float value_4 = component_14 + component_11;
    cro_target_FieldRo_components_072758(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, value_0, component_8, value_2, value_3, value_4);
}

extern "C" void cro_target_FieldRo_components_072988(float, float, float, float, float, float);
// File 0x072980, text +0x072800.
extern "C" void field_ro_vector_components_at_072980(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<16> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 784);
    field<volatile float>(&frame, 12) = value_0;
    cro_target_FieldRo_components_072988(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_072c4c(float, float, float, float, float, float);
// File 0x072c48, text +0x072ac8.
extern "C" void field_ro_vector_components_at_072c48(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<116> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 112);
    cro_target_FieldRo_components_072c4c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_072c80(float, float, float, float, float);
// File 0x072c7c, text +0x072afc.
extern "C" void field_ro_vector_components_at_072c7c(float component_0, float component_1, float component_2,
        float component_3, float, float component_5)
{
    float value_0 = component_1 - component_5;
    cro_target_FieldRo_components_072c80(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_072d28(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x072d20, text +0x072ba0.
extern "C" void field_ro_vector_components_at_072d20(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_1 = component_0 + component_1;
    cro_target_FieldRo_components_072d28(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0, component_7, component_8, component_9, component_10, component_11, component_12,
        component_13, value_1);
}

extern "C" void cro_target_FieldRo_components_072d48(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x072d40, text +0x072bc0.
extern "C" void field_ro_vector_components_at_072d40(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_1 + component_6 * component_5;
    float value_1 = component_0 + value_0;
    cro_target_FieldRo_components_072d48(component_0, value_0, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_1);
}

extern "C" void cro_target_FieldRo_components_072d50(float, float, float, float, float, float);
// File 0x072d4c, text +0x072bcc.
extern "C" void field_ro_vector_components_at_072d4c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0 * component_2;
    cro_target_FieldRo_components_072d50(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_072d58(float, float, float, float, float, float);
// File 0x072d54, text +0x072bd4.
extern "C" void field_ro_vector_components_at_072d54(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 + component_0 * component_3;
    cro_target_FieldRo_components_072d58(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_072d60(float, float, float, float, float, float);
// File 0x072d5c, text +0x072bdc.
extern "C" void field_ro_vector_components_at_072d5c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 + component_0 * component_4;
    cro_target_FieldRo_components_072d60(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_072d68(float, float, float, float, float, float, float);
// File 0x072d64, text +0x072be4.
extern "C" void field_ro_vector_components_at_072d64(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_0 * component_2;
    cro_target_FieldRo_components_072d68(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_072d70(float, float, float, float, float, float, float);
// File 0x072d6c, text +0x072bec.
extern "C" void field_ro_vector_components_at_072d6c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 + component_0 * component_3;
    cro_target_FieldRo_components_072d70(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_072d80(float, float, float, float, float, float, float);
// File 0x072d7c, text +0x072bfc.
extern "C" void field_ro_vector_components_at_072d7c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 + component_0 * component_4;
    cro_target_FieldRo_components_072d80(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_072d88(float, float, float, float, float, float, float, float);
// File 0x072d84, text +0x072c04.
extern "C" void field_ro_vector_components_at_072d84(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_0 * component_2;
    cro_target_FieldRo_components_072d88(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_072d90(float, float, float, float, float, float, float, float);
// File 0x072d8c, text +0x072c0c.
extern "C" void field_ro_vector_components_at_072d8c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_7 + component_0 * component_3;
    cro_target_FieldRo_components_072d90(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_072dfc(float, float, float, float, float, float);
// File 0x072df4, text +0x072c74.
extern "C" void field_ro_vector_components_at_072df4(float component_0, float component_1, float component_2,
        float component_3, float, float, float, float, float, float, float component_10, float,
        float component_12, float, float component_14, float component_15)
{
    float value_0 = component_10 + component_12;
    float value_1 = component_14 + component_15;
    cro_target_FieldRo_components_072dfc(component_0, component_1, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_075488(float, float, float, float, float);
// File 0x075484, text +0x075304.
extern "C" void field_ro_vector_components_at_075484(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<484> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 480);
    cro_target_FieldRo_components_075488(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_075490(float, float, float, float, float, float, float, float);
// File 0x07548c, text +0x07530c.
extern "C" void field_ro_vector_components_at_07548c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<436> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 432);
    cro_target_FieldRo_components_075490(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_075498(float, float, float, float, float, float, float);
// File 0x075494, text +0x075314.
extern "C" void field_ro_vector_components_at_075494(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<452> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 448);
    cro_target_FieldRo_components_075498(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0754f4(float, float, float, float, float);
// File 0x0754f0, text +0x075370.
extern "C" void field_ro_vector_components_at_0754f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<484> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 480);
    cro_target_FieldRo_components_0754f4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0754fc(float, float, float, float, float, float, float, float);
// File 0x0754f8, text +0x075378.
extern "C" void field_ro_vector_components_at_0754f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<436> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 432);
    cro_target_FieldRo_components_0754fc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_075504(float, float, float, float, float, float, float);
// File 0x075500, text +0x075380.
extern "C" void field_ro_vector_components_at_075500(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<452> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 448);
    cro_target_FieldRo_components_075504(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_075558(float, float, float, float, float);
// File 0x075554, text +0x0753d4.
extern "C" void field_ro_vector_components_at_075554(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<488> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 484);
    cro_target_FieldRo_components_075558(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_075568(float, float, float, float, float, float, float);
// File 0x075564, text +0x0753e4.
extern "C" void field_ro_vector_components_at_075564(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<456> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 452);
    cro_target_FieldRo_components_075568(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_075574(float, float, float, float, float, float, float, float);
// File 0x075570, text +0x0753f0.
extern "C" void field_ro_vector_components_at_075570(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<440> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 436);
    cro_target_FieldRo_components_075574(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_0755f8(float, float, float, float, float);
// File 0x0755f4, text +0x075474.
extern "C" void field_ro_vector_components_at_0755f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<488> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 484);
    cro_target_FieldRo_components_0755f8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_075600(float, float, float, float, float, float, float, float);
// File 0x0755fc, text +0x07547c.
extern "C" void field_ro_vector_components_at_0755fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<440> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 436);
    cro_target_FieldRo_components_075600(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_075608(float, float, float, float, float, float, float);
// File 0x075604, text +0x075484.
extern "C" void field_ro_vector_components_at_075604(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<456> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 452);
    cro_target_FieldRo_components_075608(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0756cc(float, float, float, float, float);
// File 0x0756c8, text +0x075548.
extern "C" void field_ro_vector_components_at_0756c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<492> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 488);
    cro_target_FieldRo_components_0756cc(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0756d4(float, float, float, float, float, float, float, float);
// File 0x0756d0, text +0x075550.
extern "C" void field_ro_vector_components_at_0756d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<444> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 440);
    cro_target_FieldRo_components_0756d4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_0756dc(float, float, float, float, float, float, float);
// File 0x0756d8, text +0x075558.
extern "C" void field_ro_vector_components_at_0756d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<460> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 456);
    cro_target_FieldRo_components_0756dc(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_075e8c(float, float, float, float, float, float, float);
// File 0x075e88, text +0x075d08.
extern "C" void field_ro_vector_components_at_075e88(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 136);
    cro_target_FieldRo_components_075e8c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_075e94(float, float, float, float, float, float, float, float,
        float);
// File 0x075e90, text +0x075d10.
extern "C" void field_ro_vector_components_at_075e90(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 140);
    cro_target_FieldRo_components_075e94(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_075ec8(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x075ea0, text +0x075d20.
extern "C" void field_ro_vector_components_at_075ea0(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8)
{
    float value_0 = component_6 + component_7;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 152);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 144);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 148);
    float value_4 = component_8 + component_0;
    float value_5 = component_4 + component_0;
    float value_6 = value_1 + component_7;
    float value_7 = component_5 + component_1;
    float value_8 = value_2 + component_1;
    float value_9 = value_3 + component_2;
    cro_target_FieldRo_components_075ec8(value_8, value_9, component_2, component_3, value_5, value_7, value_0,
        value_6, value_4, value_3, value_2, value_1);
}

extern "C" void cro_target_FieldRo_components_077804(float, float, float, float, float);
// File 0x077800, text +0x077680.
extern "C" void field_ro_vector_components_at_077800(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3;
    cro_target_FieldRo_components_077804(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_077810(float, float, float, float, float, float);
// File 0x07780c, text +0x07768c.
extern "C" void field_ro_vector_components_at_07780c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = sqrtf(component_3);
    cro_target_FieldRo_components_077810(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_077820(float, float, float, float, float, float, float, float);
// File 0x077814, text +0x077694.
extern "C" void field_ro_vector_components_at_077814(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_2 * component_3;
    float value_1 = component_0 * component_3;
    float value_2 = component_1 * component_3;
    cro_target_FieldRo_components_077820(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1, value_2);
}

extern "C" void cro_target_FieldRo_components_07782c(float, float, float, float, float, float, float);
// File 0x077824, text +0x0776a4.
extern "C" void field_ro_vector_components_at_077824(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_5 * component_3;
    float value_1 = component_6 * component_3;
    cro_target_FieldRo_components_07782c(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_077840(float, float, float, float, float, float, float, float);
// File 0x077838, text +0x0776b8.
extern "C" void field_ro_vector_components_at_077838(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<72> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 60);
    float value_1 = field<const volatile float>(&frame, 68);
    cro_target_FieldRo_components_077840(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_077858(float, float, float, float, float);
// File 0x077854, text +0x0776d4.
extern "C" void field_ro_vector_components_at_077854(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_0 * component_0;
    cro_target_FieldRo_components_077858(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_07786c(float, float, float, float, float, float);
// File 0x077864, text +0x0776e4.
extern "C" void field_ro_vector_components_at_077864(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_1 * component_1;
    float value_1 = sqrtf(value_0);
    cro_target_FieldRo_components_07786c(component_0, component_1, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_0780b0(float, float, float, float, float, float, float, float);
// File 0x0780a8, text +0x077f28.
extern "C" void field_ro_vector_components_at_0780a8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float component_8)
{
    float value_0 = sqrtf(component_0);
    float value_1 = component_8 / value_0;
    cro_target_FieldRo_components_0780b0(value_1, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_0780bc(float, float, float, float, float, float, float, float);
// File 0x0780b8, text +0x077f38.
extern "C" void field_ro_vector_components_at_0780b8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_2 * component_0;
    cro_target_FieldRo_components_0780bc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_0782a8(float, float, float, float, float);
// File 0x0782a4, text +0x078124.
extern "C" void field_ro_vector_components_at_0782a4(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_3;
    cro_target_FieldRo_components_0782a8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0782b4(float, float, float, float, float, float);
// File 0x0782b0, text +0x078130.
extern "C" void field_ro_vector_components_at_0782b0(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = sqrtf(component_3);
    cro_target_FieldRo_components_0782b4(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0782c4(float, float, float, float, float, float, float, float);
// File 0x0782b8, text +0x078138.
extern "C" void field_ro_vector_components_at_0782b8(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_2 * component_3;
    float value_1 = component_1 * component_3;
    float value_2 = component_0 * component_3;
    cro_target_FieldRo_components_0782c4(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1, value_2);
}

extern "C" void cro_target_FieldRo_components_0782d0(float, float, float, float, float, float, float);
// File 0x0782c8, text +0x078148.
extern "C" void field_ro_vector_components_at_0782c8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_5 * component_3;
    float value_1 = component_6 * component_3;
    cro_target_FieldRo_components_0782d0(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_0782e4(float, float, float, float, float, float, float, float);
// File 0x0782dc, text +0x07815c.
extern "C" void field_ro_vector_components_at_0782dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<80> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 68);
    float value_1 = field<const volatile float>(&frame, 76);
    cro_target_FieldRo_components_0782e4(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_0782fc(float, float, float, float, float);
// File 0x0782f8, text +0x078178.
extern "C" void field_ro_vector_components_at_0782f8(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_1 * component_1;
    cro_target_FieldRo_components_0782fc(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_07830c(float, float, float, float, float, float);
// File 0x078304, text +0x078184.
extern "C" void field_ro_vector_components_at_078304(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 + component_0 * component_0;
    float value_1 = sqrtf(value_0);
    cro_target_FieldRo_components_07830c(component_0, component_1, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_078558(float, float, float, float, float, float);
// File 0x07854c, text +0x0783cc.
extern "C" void field_ro_vector_components_at_07854c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = sqrtf(component_0);
    float value_1 = component_4 / value_0;
    float value_2 = component_3 * value_1;
    cro_target_FieldRo_components_078558(value_1, component_1, component_2, component_3, value_2, value_0);
}

extern "C" void cro_target_FieldRo_components_07857c(float, float, float, float, float, float);
// File 0x078578, text +0x0783f8.
extern "C" void field_ro_vector_components_at_078578(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<20> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 16);
    cro_target_FieldRo_components_07857c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_07f5ec(float, float, float, float, float);
// File 0x07f5e8, text +0x07f468.
extern "C" void field_ro_vector_components_at_07f5e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<52> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 48);
    cro_target_FieldRo_components_07f5ec(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_07f8f4(float, float, float, float, float);
// File 0x07f8f0, text +0x07f770.
extern "C" void field_ro_vector_components_at_07f8f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<344> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 340);
    cro_target_FieldRo_components_07f8f4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_07f8fc(float, float, float, float, float, float, float);
// File 0x07f8f8, text +0x07f778.
extern "C" void field_ro_vector_components_at_07f8f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<348> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 344);
    cro_target_FieldRo_components_07f8fc(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_07f908(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x07f900, text +0x07f780.
extern "C" void field_ro_vector_components_at_07f900(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<332> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float, float component_6, float component_7, float component_8, float component_9)
{
    float value_0 = field<const volatile float>(&frame, 328);
    float value_1 = component_3 * component_6;
    cro_target_FieldRo_components_07f908(component_0, component_1, component_2, component_3, component_4,
        value_0, component_6, component_7, component_8, component_9, value_1);
}

extern "C" void cro_target_FieldRo_components_07f934(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x07f914, text +0x07f794.
extern "C" void field_ro_vector_components_at_07f914(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<368> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float, float, float, float component_10,
        float component_11, float component_12, float component_13)
{
    float value_0 = field<const volatile float>(&frame, 332);
    float value_1 = field<const volatile float>(&frame, 348);
    float value_2 = component_4 * component_13;
    float value_3 = component_3 * component_13;
    float value_5 = component_1 * component_13;
    float value_6 = component_10 - component_4 * component_5;
    float value_7 = field<const volatile float>(&frame, 364);
    cro_target_FieldRo_components_07f934(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0, value_1, value_7, value_6, component_11, component_12, value_5,
        value_3, value_2);
}

extern "C" void cro_target_FieldRo_components_07f948(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x07f940, text +0x07f7c0.
extern "C" void field_ro_vector_components_at_07f940(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_0 = component_15 - component_12 * component_6;
    float value_1 = component_14 - component_12 * component_5;
    cro_target_FieldRo_components_07f948(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_07f95c(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x07f94c, text +0x07f7cc.
extern "C" void field_ro_vector_components_at_07f94c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13)
{
    float value_0 = component_13 - component_11 * component_5;
    cro_target_FieldRo_components_07f95c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, value_0);
}

extern "C" void cro_target_FieldRo_components_07f96c(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x07f960, text +0x07f7e0.
extern "C" void field_ro_vector_components_at_07f960(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_1 = component_1 * component_12;
    cro_target_FieldRo_components_07f96c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_1);
}

extern "C" void cro_target_FieldRo_components_07f984(float, float, float, float, float);
// File 0x07f980, text +0x07f800.
extern "C" void field_ro_vector_components_at_07f980(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_1 * component_4;
    cro_target_FieldRo_components_07f984(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_07f98c(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x07f988, text +0x07f808.
extern "C" void field_ro_vector_components_at_07f988(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_12 - component_11 * component_3;
    cro_target_FieldRo_components_07f98c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_07f994(float, float, float, float, float);
// File 0x07f990, text +0x07f810.
extern "C" void field_ro_vector_components_at_07f990(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 - component_2 * component_3;
    cro_target_FieldRo_components_07f994(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_080110(float, float, float, float, float, float);
// File 0x08010c, text +0x07ff8c.
extern "C" void field_ro_vector_components_at_08010c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 * component_3;
    cro_target_FieldRo_components_080110(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_080118(float, float, float, float, float);
// File 0x080114, text +0x07ff94.
extern "C" void field_ro_vector_components_at_080114(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 * component_3;
    cro_target_FieldRo_components_080118(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_080130(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x080120, text +0x07ffa0.
extern "C" void field_ro_vector_components_at_080120(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float component_7, float, float,
        float component_10)
{
    float value_0 = component_2 * component_2;
    float value_1 = component_4 * component_2;
    float value_2 = component_5 * component_2;
    float value_3 = component_4 * component_5;
    cro_target_FieldRo_components_080130(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0, component_7, value_3, value_1, component_10, value_2);
}

extern "C" void cro_target_FieldRo_components_08013c(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x080134, text +0x07ffb4.
extern "C" void field_ro_vector_components_at_080134(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float component_8,
        float component_9)
{
    float value_0 = component_4 * component_4;
    float value_1 = component_1 * component_4;
    cro_target_FieldRo_components_08013c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0, component_8, component_9, value_1);
}

extern "C" void cro_target_FieldRo_components_080144(float, float, float, float, float, float);
// File 0x080140, text +0x07ffc0.
extern "C" void field_ro_vector_components_at_080140(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_1 * component_5;
    cro_target_FieldRo_components_080144(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_080154(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x080148, text +0x07ffc8.
extern "C" void field_ro_vector_components_at_080148(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_3 + component_6;
    float value_1 = component_7 + component_6;
    float value_2 = component_7 + component_3;
    cro_target_FieldRo_components_080154(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, value_2, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_080160(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x08015c, text +0x07ffdc.
extern "C" void field_ro_vector_components_at_08015c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_8 - component_2;
    cro_target_FieldRo_components_080160(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_080174(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x08016c, text +0x07ffec.
extern "C" void field_ro_vector_components_at_08016c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7, float,
        float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_12 * component_1;
    float value_1 = component_2 * component_1;
    cro_target_FieldRo_components_080174(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_1, component_9, component_10, component_11, component_12,
        value_0);
}

extern "C" void cro_target_FieldRo_components_080184(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x080178, text +0x07fff8.
extern "C" void field_ro_vector_components_at_080178(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_9 + component_5;
    float value_1 = component_9 - component_5;
    float value_2 = component_11 + component_10;
    cro_target_FieldRo_components_080184(component_0, component_1, component_2, component_3, component_4,
        value_1, component_6, component_7, component_8, value_2, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_08018c(float, float, float, float, float, float, float);
// File 0x080188, text +0x080008.
extern "C" void field_ro_vector_components_at_080188(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float, float, float, float component_10,
        float component_11)
{
    float value_0 = component_11 - component_10;
    cro_target_FieldRo_components_08018c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0801a0(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x080190, text +0x080010.
extern "C" void field_ro_vector_components_at_080190(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_12 * component_1;
    float value_1 = component_5 * component_1;
    float value_2 = component_9 * component_1;
    float value_3 = component_6 * component_1;
    cro_target_FieldRo_components_0801a0(component_0, component_1, component_2, component_3, component_4,
        value_1, value_3, component_7, component_8, value_2, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_0801dc(float, float, float, float, float, float);
// File 0x0801d4, text +0x080054.
extern "C" void field_ro_vector_components_at_0801d4(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float, float, float component_8)
{
    float value_0 = component_5 * component_0;
    float value_1 = component_8 * component_0;
    cro_target_FieldRo_components_0801dc(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_0801f4(float, float, float, float, float);
// File 0x0801f0, text +0x080070.
extern "C" void field_ro_vector_components_at_0801f0(float component_0, float component_1, float component_2,
        float component_3, float, float, float, float, float, float component_9)
{
    float value_0 = component_9 * component_0;
    cro_target_FieldRo_components_0801f4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_080288(float, float, float, float, float);
// File 0x080284, text +0x080104.
extern "C" void field_ro_vector_components_at_080284(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0 + component_4;
    cro_target_FieldRo_components_080288(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_080294(float, float, float, float, float, float);
// File 0x080290, text +0x080110.
extern "C" void field_ro_vector_components_at_080290(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<124> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 120);
    cro_target_FieldRo_components_080294(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_080478(float, float, float, float, float, float);
// File 0x080474, text +0x0802f4.
extern "C" void field_ro_vector_components_at_080474(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    cro_target_FieldRo_components_080478(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_080480(float, float, float, float, float);
// File 0x08047c, text +0x0802fc.
extern "C" void field_ro_vector_components_at_08047c(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 36);
    cro_target_FieldRo_components_080480(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_081810(float, float, float, float, float, float, float, float,
        float, float);
// File 0x081808, text +0x081688.
extern "C" void field_ro_vector_components_at_081808(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = -component_5;
    float value_1 = -component_6;
    cro_target_FieldRo_components_081810(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_081874(float, float, float, float, float, float, float, float);
// File 0x081840, text +0x0816c0.
extern "C" void field_ro_vector_components_at_081840(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float component_7, float component_8,
        float component_9)
{
    float value_0 = -component_7;
    float value_1 = component_4 * component_8;
    float value_2 = component_4 * component_9;
    float value_3 = component_4 * value_0;
    float value_4 = value_1 + component_2 * component_0;
    float value_5 = value_2 + component_3 * component_0;
    float value_6 = value_3 + component_1 * component_0;
    float value_7 = value_4 + component_3 * value_0;
    float value_8 = value_5 + component_1 * component_8;
    float value_9 = value_6 + component_2 * component_9;
    float value_10 = value_7 - component_1 * component_9;
    float value_11 = value_8 - component_2 * value_0;
    float value_12 = value_9 - component_3 * component_8;
    cro_target_FieldRo_components_081874(component_0, component_1, component_2, component_3, value_12, value_10,
        value_11, value_0);
}

extern "C" void cro_target_FieldRo_components_082a28(float, float, float, float, float, float);
// File 0x082a20, text +0x0828a0.
extern "C" void field_ro_vector_components_at_082a20(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_1 = component_2 * component_2;
    cro_target_FieldRo_components_082a28(component_0, component_1, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_082a48(float, float, float, float, float);
// File 0x082a3c, text +0x0828bc.
extern "C" void field_ro_vector_components_at_082a3c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_4 + component_0 * component_0;
    float value_1 = value_0 + component_5 * component_5;
    float value_2 = value_1 + component_1 * component_1;
    cro_target_FieldRo_components_082a48(component_0, component_1, component_2, component_3, value_2);
}

extern "C" void cro_target_FieldRo_components_082a54(float, float, float, float, float, float, float, float,
        float);
// File 0x082a4c, text +0x0828cc.
extern "C" void field_ro_vector_components_at_082a4c(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6, float component_7)
{
    float value_0 = component_2 * component_3;
    float value_1 = component_0 * component_3;
    cro_target_FieldRo_components_082a54(component_0, component_1, component_2, component_3, value_1,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_082a6c(float, float, float, float, float, float, float, float,
        float, float);
// File 0x082a58, text +0x0828d8.
extern "C" void field_ro_vector_components_at_082a58(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float, float component_8)
{
    float value_0 = component_2 * component_8;
    float value_1 = component_1 * component_8;
    float value_2 = component_5 * component_3;
    float value_3 = component_0 * component_4;
    float value_4 = component_0 * component_3;
    cro_target_FieldRo_components_082a6c(component_0, component_1, component_2, component_3, component_4,
        value_3, value_0, value_2, value_4, value_1);
}

extern "C" void cro_target_FieldRo_components_082a74(float, float, float, float, float);
// File 0x082a70, text +0x0828f0.
extern "C" void field_ro_vector_components_at_082a70(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_2 * component_4;
    cro_target_FieldRo_components_082a74(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_082a8c(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x082a7c, text +0x0828fc.
extern "C" void field_ro_vector_components_at_082a7c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_6 + component_7;
    float value_1 = component_5 + component_7;
    float value_2 = component_6 + component_5;
    float value_3 = component_4 - component_1;
    cro_target_FieldRo_components_082a8c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_3, value_1, value_0, value_2);
}

extern "C" void cro_target_FieldRo_components_082a98(float, float, float, float, float, float, float, float);
// File 0x082a90, text +0x082910.
extern "C" void field_ro_vector_components_at_082a90(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_4 + component_1;
    float value_1 = component_2 - component_0;
    cro_target_FieldRo_components_082a98(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_082ae8(float, float, float, float, float, float, float, float,
        float);
// File 0x082ae0, text +0x082960.
extern "C" void field_ro_vector_components_at_082ae0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<124> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = field<const volatile float>(&frame, 120);
    float value_1 = component_5 + component_3 * value_0;
    cro_target_FieldRo_components_082ae8(component_0, component_1, component_2, component_3, component_4,
        value_1, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_0854ec(float, float, float, float, float, float);
// File 0x0854e8, text +0x085368.
extern "C" void field_ro_vector_components_at_0854e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<72> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 68);
    cro_target_FieldRo_components_0854ec(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0854f4(float, float, float, float, float);
// File 0x0854f0, text +0x085370.
extern "C" void field_ro_vector_components_at_0854f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<76> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 72);
    cro_target_FieldRo_components_0854f4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_08567c(float, float, float, float, float, float, float);
// File 0x085678, text +0x0854f8.
extern "C" void field_ro_vector_components_at_085678(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<4> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 0);
    cro_target_FieldRo_components_08567c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_08568c(float, float, float, float, float, float, float);
// File 0x085684, text +0x085504.
extern "C" void field_ro_vector_components_at_085684(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<8> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 4);
    float value_1 = component_6 * component_0;
    cro_target_FieldRo_components_08568c(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_085694(float, float, float, float, float, float);
// File 0x085690, text +0x085510.
extern "C" void field_ro_vector_components_at_085690(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_5 * component_0;
    cro_target_FieldRo_components_085694(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_08672c(float, float, float, float, float, float, float);
// File 0x086728, text +0x0865a8.
extern "C" void field_ro_vector_components_at_086728(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    cro_target_FieldRo_components_08672c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_086900(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x0868f4, text +0x086774.
extern "C" void field_ro_vector_components_at_0868f4(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float, float component_5, float component_6,
        float component_7, float, float component_9, float component_10)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    float value_1 = component_3;
    float value_2 = component_3;
    cro_target_FieldRo_components_086900(component_0, component_1, component_2, component_3, value_1,
        component_5, component_6, component_7, value_2, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_08690c(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x086904, text +0x086784.
extern "C" void field_ro_vector_components_at_086904(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7, float component_8, float, float, float component_11)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 24);
    float value_1 = component_11;
    cro_target_FieldRo_components_08690c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_086914(float, float, float, float, float);
// File 0x086910, text +0x086790.
extern "C" void field_ro_vector_components_at_086910(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0 - component_4;
    cro_target_FieldRo_components_086914(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_086ac4(float, float, float);
// File 0x086ac0, text +0x086940.
extern "C" void field_ro_vector_components_at_086ac0(float component_0, float component_1)
{
    float value_0 = component_0;
    cro_target_FieldRo_components_086ac4(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_086acc(float, float, float);
// File 0x086ac8, text +0x086948.
extern "C" void field_ro_vector_components_at_086ac8(float component_0, float component_1, float component_2)
{
    float value_0 = component_2 - component_1;
    cro_target_FieldRo_components_086acc(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_086db0(float, float, float, float, float, float, float);
// File 0x086dac, text +0x086c2c.
extern "C" void field_ro_vector_components_at_086dac(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float, float, float,
        float component_11)
{
    float value_0 = component_6 - component_11;
    cro_target_FieldRo_components_086db0(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_086dbc(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x086db8, text +0x086c38.
extern "C" void field_ro_vector_components_at_086db8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14)
{
    float value_0 = component_14 - component_13;
    cro_target_FieldRo_components_086dbc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, value_0);
}

extern "C" void cro_target_FieldRo_components_086dd0(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x086dc4, text +0x086c44.
extern "C" void field_ro_vector_components_at_086dc4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14)
{
    float value_1 = component_5 * component_8;
    cro_target_FieldRo_components_086dd0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, component_14, value_1);
}

extern "C" void cro_target_FieldRo_components_086de0(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x086ddc, text +0x086c5c.
extern "C" void field_ro_vector_components_at_086ddc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_0 = component_15 - component_10 * component_3;
    cro_target_FieldRo_components_086de0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, component_14, value_0);
}

extern "C" void cro_target_FieldRo_components_086de8(float, float, float, float, float, float);
// File 0x086de4, text +0x086c64.
extern "C" void field_ro_vector_components_at_086de4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float, float, float, float, float component_11,
        float, float, float component_14)
{
    float value_0 = component_14 * component_11;
    cro_target_FieldRo_components_086de8(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_086df4(float, float, float, float, float, float);
// File 0x086df0, text +0x086c70.
extern "C" void field_ro_vector_components_at_086df0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float, float, float,
        float, float, float component_13)
{
    float value_0 = component_5 - component_13 * component_6;
    cro_target_FieldRo_components_086df4(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_086dfc(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x086df8, text +0x086c78.
extern "C" void field_ro_vector_components_at_086df8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14)
{
    float value_0 = component_7 * component_13;
    cro_target_FieldRo_components_086dfc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, component_14, value_0);
}

extern "C" void cro_target_FieldRo_components_086e08(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x086e00, text +0x086c80.
extern "C" void field_ro_vector_components_at_086e00(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10, float component_11, float component_12, float component_13,
        float component_14, float component_15)
{
    float value_0 = component_15 - component_12 * component_14;
    float value_1 = sqrtf(component_3);
    cro_target_FieldRo_components_086e08(component_0, component_1, component_2, component_3, value_1,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, component_14, value_0);
}

extern "C" void cro_target_FieldRo_components_086e10(float, float, float, float, float, float, float);
// File 0x086e0c, text +0x086c8c.
extern "C" void field_ro_vector_components_at_086e0c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float, float, float, float, float,
        float, float, float, float component_15)
{
    float value_0 = component_15 * component_15;
    cro_target_FieldRo_components_086e10(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_086e30(float, float, float, float, float, float, float, float);
// File 0x086e18, text +0x086c98.
extern "C" void field_ro_vector_components_at_086e18(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float component_8,
        float component_9, float component_10)
{
    float value_0 = component_6 + component_5 * component_5;
    float value_1 = component_1 * component_10;
    float value_2 = component_0 * component_9;
    float value_3 = value_0 + component_3 * component_3;
    float value_4 = value_1 - component_9 * component_2;
    float value_5 = value_2 - component_8 * component_1;
    cro_target_FieldRo_components_086e30(component_0, component_1, component_2, component_3, component_4,
        value_5, value_3, value_4);
}

extern "C" void cro_target_FieldRo_components_086e70(float, float, float, float, float, float, float, float);
// File 0x086e6c, text +0x086cec.
extern "C" void field_ro_vector_components_at_086e6c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_086e70(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_086fe4(float, float, float, float, float);
// File 0x086fe0, text +0x086e60.
extern "C" void field_ro_vector_components_at_086fe0(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    cro_target_FieldRo_components_086fe4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_087058(float, float, float, float, float, float, float, float);
// File 0x087054, text +0x086ed4.
extern "C" void field_ro_vector_components_at_087054(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_4 + component_2;
    cro_target_FieldRo_components_087058(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_087060(float, float, float, float, float, float, float);
// File 0x08705c, text +0x086edc.
extern "C" void field_ro_vector_components_at_08705c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6 + component_2;
    cro_target_FieldRo_components_087060(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_08706c(float, float, float, float, float, float, float, float,
        float);
// File 0x087068, text +0x086ee8.
extern "C" void field_ro_vector_components_at_087068(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6, float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 12);
    cro_target_FieldRo_components_08706c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_087078(float, float, float, float, float);
// File 0x087070, text +0x086ef0.
extern "C" void field_ro_vector_components_at_087070(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<156> frame, float component_0, float component_1, float component_2, float component_3,
        float, float component_5, float, float, float component_8)
{
    float value_0 = component_5 + component_8;
    field<volatile float>(&frame, 152) = value_0;
    cro_target_FieldRo_components_087078(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0870cc(float, float, float, float, float);
// File 0x0870c8, text +0x086f48.
extern "C" void field_ro_vector_components_at_0870c8(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_2;
    cro_target_FieldRo_components_0870cc(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0870dc(float, float);
// File 0x0870d8, text +0x086f58.
extern "C" void field_ro_vector_components_at_0870d8(float component_0, float, float component_2)
{
    float value_0 = component_2;
    cro_target_FieldRo_components_0870dc(component_0, value_0);
}

extern "C" void cro_target_FieldRo_components_087110(float, float, float, float, float, float, float, float,
        float, float);
// File 0x0870f0, text +0x086f70.
extern "C" void field_ro_vector_components_at_0870f0(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_4 = value_1 * value_0;
    float value_5 = value_2 * value_0;
    float value_6 = value_3 * value_0;
    float value_7 = value_0 + component_1;
    cro_target_FieldRo_components_087110(component_0, value_7, component_2, component_3, component_4, value_0,
        value_5, value_4, value_6, value_2);
}

extern "C" void cro_target_FieldRo_components_087118(float, float, float, float, float);
// File 0x087114, text +0x086f94.
extern "C" void field_ro_vector_components_at_087114(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float component_7)
{
    float value_0 = component_4 + component_7;
    cro_target_FieldRo_components_087118(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_087190(float, float, float, float, float);
// File 0x08718c, text +0x08700c.
extern "C" void field_ro_vector_components_at_08718c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_087190(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0871d4(float, float, float, float, float);
// File 0x0871d0, text +0x087050.
extern "C" void field_ro_vector_components_at_0871d0(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = sqrtf(component_0);
    cro_target_FieldRo_components_0871d4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_087218(float, float, float, float, float);
// File 0x087204, text +0x087084.
extern "C" void field_ro_vector_components_at_087204(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<172> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 168);
    (void)value_0;
    float value_1 = field<const volatile float>(&frame, 136);
    (void)value_1;
    float value_2 = field<const volatile float>(&frame, 140);
    (void)value_2;
    float value_3 = field<const volatile float>(&frame, 144);
    (void)value_3;
    float value_4 = field<const volatile float>(&frame, 112);
    cro_target_FieldRo_components_087218(component_0, component_1, component_2, component_3, value_4);
}

extern "C" void cro_target_FieldRo_components_0872d0(float, float, float, float, float);
// File 0x0872cc, text +0x08714c.
extern "C" void field_ro_vector_components_at_0872cc(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    cro_target_FieldRo_components_0872d0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_087344(float, float, float, float, float);
// File 0x087334, text +0x0871b4.
extern "C" void field_ro_vector_components_at_087334(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<116> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = component_4 * component_0;
    float value_1 = component_2 * component_3;
    field<volatile float>(&frame, 112) = value_1;
    float value_3 = value_0 * component_1;
    cro_target_FieldRo_components_087344(value_3, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_087370(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x087358, text +0x0871d8.
extern "C" void field_ro_vector_components_at_087358(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<48> frame, float component_0, float component_1, float component_2, float component_3,
        float, float, float, float component_7, float component_8, float, float component_10,
        float component_11, float, float component_13, float component_14)
{
    float value_0 = field<const volatile float>(&frame, 12);
    float value_1 = field<const volatile float>(&frame, 0);
    float value_2 = field<const volatile float>(&frame, 28);
    float value_3 = field<const volatile float>(&frame, 16);
    float value_4 = field<const volatile float>(&frame, 44);
    float value_5 = field<const volatile float>(&frame, 32);
    cro_target_FieldRo_components_087370(component_0, component_1, component_2, component_3, value_4, value_0,
        value_2, component_7, component_8, value_1, component_10, component_11, value_3, component_13,
        component_14, value_5);
}

extern "C" void cro_target_FieldRo_components_087380(float, float, float, float, float, float);
// File 0x08737c, text +0x0871fc.
extern "C" void field_ro_vector_components_at_08737c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float, float, float component_9)
{
    float value_0 = component_5 + component_9 * component_3;
    cro_target_FieldRo_components_087380(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_08738c(float, float, float, float, float, float, float);
// File 0x087384, text +0x087204.
extern "C" void field_ro_vector_components_at_087384(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float, float, float,
        float, float component_12, float, float, float component_15)
{
    float value_0 = component_6 + component_12 * component_3;
    float value_1 = component_4 + component_15 * component_3;
    cro_target_FieldRo_components_08738c(component_0, component_1, component_2, component_3, value_1,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_087398(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x087390, text +0x087210.
extern "C" void field_ro_vector_components_at_087390(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_7 * component_1;
    float value_1 = component_10 * component_1;
    cro_target_FieldRo_components_087398(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0, component_8, component_9, value_1);
}

extern "C" void cro_target_FieldRo_components_0873a4(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x08739c, text +0x08721c.
extern "C" void field_ro_vector_components_at_08739c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_7 + component_8 * component_2;
    float value_1 = component_10 + component_11 * component_2;
    cro_target_FieldRo_components_0873a4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0, component_8, component_9, value_1);
}

extern "C" void cro_target_FieldRo_components_08761c(float, float, float, float, float, float);
// File 0x087618, text +0x087498.
extern "C" void field_ro_vector_components_at_087618(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_5 * component_6;
    cro_target_FieldRo_components_08761c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_08768c(float, float, float, float, float);
// File 0x087688, text +0x087508.
extern "C" void field_ro_vector_components_at_087688(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_2 * component_1;
    cro_target_FieldRo_components_08768c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_087694(float, float, float);
// File 0x087690, text +0x087510.
extern "C" void field_ro_vector_components_at_087690(float component_0, float component_1, float, float, float,
        float component_5)
{
    float value_0 = component_5;
    cro_target_FieldRo_components_087694(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_087b08(float, float, float, float, float, float, float);
// File 0x087afc, text +0x08797c.
extern "C" void field_ro_vector_components_at_087afc(uintptr_t owner_0, float component_0, float component_1,
        float, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 128);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 116);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 132);
    cro_target_FieldRo_components_087b08(component_0, component_1, value_2, component_3, component_4, value_0,
        value_1);
}

extern "C" void cro_target_FieldRo_components_087b30(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x087b10, text +0x087990.
extern "C" void field_ro_vector_components_at_087b10(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6, float,
        float component_8)
{
    float value_0 = component_5 + component_3;
    float value_1 = component_2 + component_6;
    float value_2 = component_4 + component_8;
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 140);
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 144);
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 148);
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 152);
    float value_7 = value_3 + component_1;
    cro_target_FieldRo_components_087b30(component_0, value_7, value_1, component_3, value_2, value_0,
        component_6, value_5, component_8, value_6, value_4, value_3);
}

extern "C" void cro_target_FieldRo_components_087b3c(float, float, float, float, float, float, float, float);
// File 0x087b34, text +0x0879b4.
extern "C" void field_ro_vector_components_at_087b34(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_7 + component_6;
    float value_1 = component_9 + component_8;
    cro_target_FieldRo_components_087b3c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_087ec8(float, float, float, float, float, float, float, float,
        float, float);
// File 0x087ebc, text +0x087d3c.
extern "C" void field_ro_vector_components_at_087ebc(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float, float component_5, float component_6,
        float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 24);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    cro_target_FieldRo_components_087ec8(component_0, component_1, component_2, component_3, value_2,
        component_5, component_6, component_7, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_087ed8(float, float, float, float, float, float, float, float);
// File 0x087ed4, text +0x087d54.
extern "C" void field_ro_vector_components_at_087ed4(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5,
        float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 44);
    cro_target_FieldRo_components_087ed8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_087ee4(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x087ee0, text +0x087d60.
extern "C" void field_ro_vector_components_at_087ee0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_8 * component_9;
    cro_target_FieldRo_components_087ee4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_087f00(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x087ef4, text +0x087d74.
extern "C" void field_ro_vector_components_at_087ef4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13)
{
    float value_1 = component_8 * component_13;
    cro_target_FieldRo_components_087f00(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, value_1);
}

extern "C" void cro_target_FieldRo_components_087f14(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x087f10, text +0x087d90.
extern "C" void field_ro_vector_components_at_087f10(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14)
{
    float value_0 = component_14 - component_12 * component_3;
    cro_target_FieldRo_components_087f14(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, value_0);
}

extern "C" void cro_target_FieldRo_components_087f30(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x087f28, text +0x087da8.
extern "C" void field_ro_vector_components_at_087f28(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14)
{
    float value_0 = component_5 * component_13;
    cro_target_FieldRo_components_087f30(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, component_14, value_0);
}

extern "C" void cro_target_FieldRo_components_087f40(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x087f38, text +0x087db8.
extern "C" void field_ro_vector_components_at_087f38(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_1 = component_15 - component_11 * component_9;
    cro_target_FieldRo_components_087f40(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, component_14, value_1);
}

extern "C" void cro_target_FieldRo_components_087f50(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x087f48, text +0x087dc8.
extern "C" void field_ro_vector_components_at_087f48(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14)
{
    float value_0 = component_4 * component_13;
    float value_1 = component_4 * component_12;
    cro_target_FieldRo_components_087f50(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, value_1, component_14, value_0);
}

extern "C" void cro_target_FieldRo_components_087f68(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x087f54, text +0x087dd4.
extern "C" void field_ro_vector_components_at_087f54(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_0 = component_15 - component_11 * component_3;
    float value_1 = component_13 - component_11 * component_8;
    float value_2 = component_4 * component_6;
    float value_3 = component_4 * component_9;
    cro_target_FieldRo_components_087f68(component_0, component_1, component_2, component_3, value_3,
        component_5, component_6, component_7, component_8, component_9, component_10, value_2, component_12,
        value_1, component_14, value_0);
}

extern "C" void cro_target_FieldRo_components_087f78(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x087f6c, text +0x087dec.
extern "C" void field_ro_vector_components_at_087f6c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_11 - component_5 * component_8;
    float value_1 = component_4 - component_5 * component_3;
    cro_target_FieldRo_components_087f78(component_0, component_1, component_2, component_3, value_1,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_087fe8(float);
// File 0x087fe4, text +0x087e64.
extern "C" void field_ro_vector_components_at_087fe4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<68> frame)
{
    float value_0 = field<const volatile float>(&frame, 64);
    cro_target_FieldRo_components_087fe8(value_0);
}

extern "C" void cro_target_FieldRo_components_088010(float, float, float, float, float, float);
// File 0x088008, text +0x087e88.
extern "C" void field_ro_vector_components_at_088008(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<84> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = component_2 + component_5 * component_0;
    float value_1 = field<const volatile float>(&frame, 80);
    cro_target_FieldRo_components_088010(component_0, component_1, value_0, component_3, component_4, value_1);
}

extern "C" void cro_target_FieldRo_components_088020(float, float, float, float, float, float);
// File 0x088018, text +0x087e98.
extern "C" void field_ro_vector_components_at_088018(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<88> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = component_2 + component_5 * component_3;
    float value_1 = field<const volatile float>(&frame, 84);
    cro_target_FieldRo_components_088020(component_0, component_1, value_0, component_3, component_4, value_1);
}

extern "C" void cro_target_FieldRo_components_08805c(float, float, float);
// File 0x088058, text +0x087ed8.
extern "C" void field_ro_vector_components_at_088058(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<4> frame, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(&frame, 0);
    cro_target_FieldRo_components_08805c(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_088080(float, float, float, float, float, float);
// File 0x088074, text +0x087ef4.
extern "C" void field_ro_vector_components_at_088074(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<20> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = component_2 * component_4;
    float value_1 = value_0 + component_5 * component_0;
    float value_2 = field<const volatile float>(&frame, 16);
    cro_target_FieldRo_components_088080(component_0, component_1, value_1, component_3, component_4, value_2);
}

extern "C" void cro_target_FieldRo_components_088094(float, float, float, float, float, float);
// File 0x08808c, text +0x087f0c.
extern "C" void field_ro_vector_components_at_08808c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<24> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4)
{
    float value_0 = field<const volatile float>(&frame, 20);
    float value_1 = value_0 * component_4;
    cro_target_FieldRo_components_088094(component_0, component_1, component_2, component_3, component_4,
        value_1);
}

extern "C" void cro_target_FieldRo_components_08809c(float, float, float, float, float, float, float);
// File 0x088098, text +0x087f18.
extern "C" void field_ro_vector_components_at_088098(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<36> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 32);
    cro_target_FieldRo_components_08809c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0880a8(float, float, float, float, float, float);
// File 0x0880a0, text +0x087f20.
extern "C" void field_ro_vector_components_at_0880a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<48> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float, float component_6)
{
    float value_0 = field<const volatile float>(&frame, 44);
    float value_1 = value_0 + component_6 * component_3;
    cro_target_FieldRo_components_0880a8(component_0, component_1, component_2, component_3, component_4,
        value_1);
}

extern "C" void cro_target_FieldRo_components_0882c4(float, float, float, float, float);
// File 0x0882c0, text +0x088140.
extern "C" void field_ro_vector_components_at_0882c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<288> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 284);
    cro_target_FieldRo_components_0882c4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0882cc(float, float, float, float, float, float, float);
// File 0x0882c8, text +0x088148.
extern "C" void field_ro_vector_components_at_0882c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<292> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 288);
    cro_target_FieldRo_components_0882cc(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0882d8(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x0882d0, text +0x088150.
extern "C" void field_ro_vector_components_at_0882d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<276> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float, float component_6, float component_7, float component_8, float component_9)
{
    float value_0 = field<const volatile float>(&frame, 272);
    float value_1 = component_3 * component_6;
    cro_target_FieldRo_components_0882d8(component_0, component_1, component_2, component_3, component_4,
        value_0, component_6, component_7, component_8, component_9, value_1);
}

extern "C" void cro_target_FieldRo_components_088308(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x0882e8, text +0x088168.
extern "C" void field_ro_vector_components_at_0882e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<312> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float, float, float, float component_10,
        float component_11, float component_12, float component_13)
{
    float value_0 = field<const volatile float>(&frame, 276);
    float value_1 = component_4 * component_13;
    float value_2 = component_3 * component_13;
    float value_4 = component_1 * component_13;
    float value_5 = component_10 - component_4 * component_5;
    float value_6 = field<const volatile float>(&frame, 292);
    float value_7 = field<const volatile float>(&frame, 308);
    cro_target_FieldRo_components_088308(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0, value_6, value_7, value_5, component_11, component_12, value_4,
        value_2, value_1);
}

extern "C" void cro_target_FieldRo_components_08831c(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x088314, text +0x088194.
extern "C" void field_ro_vector_components_at_088314(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_0 = component_15 - component_12 * component_6;
    float value_1 = component_14 - component_12 * component_5;
    cro_target_FieldRo_components_08831c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_088330(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x088320, text +0x0881a0.
extern "C" void field_ro_vector_components_at_088320(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13)
{
    float value_0 = component_13 - component_11 * component_5;
    cro_target_FieldRo_components_088330(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, value_0);
}

extern "C" void cro_target_FieldRo_components_088340(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x088334, text +0x0881b4.
extern "C" void field_ro_vector_components_at_088334(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_1 = component_1 * component_12;
    cro_target_FieldRo_components_088340(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_1);
}

extern "C" void cro_target_FieldRo_components_088358(float, float, float, float, float);
// File 0x088354, text +0x0881d4.
extern "C" void field_ro_vector_components_at_088354(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_1 * component_4;
    cro_target_FieldRo_components_088358(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_088360(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x08835c, text +0x0881dc.
extern "C" void field_ro_vector_components_at_08835c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_12 - component_11 * component_3;
    cro_target_FieldRo_components_088360(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_088368(float, float, float, float, float);
// File 0x088364, text +0x0881e4.
extern "C" void field_ro_vector_components_at_088364(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_4 - component_2 * component_3;
    cro_target_FieldRo_components_088368(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0891e4(float, float, float, float, float);
// File 0x0891e0, text +0x089060.
extern "C" void field_ro_vector_components_at_0891e0(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_2 + component_3;
    cro_target_FieldRo_components_0891e4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0893e0(float, float, float);
// File 0x0893dc, text +0x08925c.
extern "C" void field_ro_vector_components_at_0893dc(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    cro_target_FieldRo_components_0893e0(component_0, component_1, value_0);
}

extern "C" void cro_target_FieldRo_components_0893e8(float);
// File 0x0893e4, text +0x089264.
extern "C" void field_ro_vector_components_at_0893e4(float component_0, float, float component_2)
{
    float value_0 = component_0 - component_2;
    cro_target_FieldRo_components_0893e8(value_0);
}

extern "C" void cro_target_FieldRo_components_089418(float, float, float, float, float);
// File 0x089414, text +0x089294.
extern "C" void field_ro_vector_components_at_089414(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_1 * component_2;
    cro_target_FieldRo_components_089418(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_089458(float, float, float, float, float);
// File 0x089454, text +0x0892d4.
extern "C" void field_ro_vector_components_at_089454(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = component_1 - component_2;
    cro_target_FieldRo_components_089458(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_08ad40(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x08ad20, text +0x08aba0.
extern "C" void field_ro_vector_components_at_08ad20(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<44> frame, float component_0, float component_1, float component_2, float component_3,
        float, float, float component_6, float component_7, float component_8, float component_9,
        float component_10, float component_11)
{
    float value_0 = field<const volatile float>(&frame, 36);
    float value_1 = field<const volatile float>(&frame, 40);
    (void)value_1;
    float value_2 = field<const volatile float>(&frame, 4);
    (void)value_2;
    float value_3 = field<const volatile float>(&frame, 20);
    (void)value_3;
    float value_4 = field<const volatile float>(&frame, 8);
    (void)value_4;
    float value_5 = field<const volatile float>(&frame, 24);
    (void)value_5;
    float value_6 = field<const volatile float>(&frame, 12);
    float value_7 = field<const volatile float>(&frame, 28);
    cro_target_FieldRo_components_08ad40(component_0, component_1, component_2, component_3, value_6, value_7,
        component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_08ad4c(float, float, float, float, float, float, float);
// File 0x08ad48, text +0x08abc8.
extern "C" void field_ro_vector_components_at_08ad48(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<48> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5)
{
    float value_0 = field<const volatile float>(&frame, 44);
    cro_target_FieldRo_components_08ad4c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_08ad70(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x08ad68, text +0x08abe8.
extern "C" void field_ro_vector_components_at_08ad68(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7, float,
        float component_9)
{
    float value_0 = component_3 * component_1;
    float value_1 = component_2 * component_1;
    cro_target_FieldRo_components_08ad70(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_1, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_08ad78(float, float, float, float, float, float, float, float,
        float, float);
// File 0x08ad74, text +0x08abf4.
extern "C" void field_ro_vector_components_at_08ad74(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_2 * component_1;
    cro_target_FieldRo_components_08ad78(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_08ad80(float, float, float, float, float, float, float, float);
// File 0x08ad7c, text +0x08abfc.
extern "C" void field_ro_vector_components_at_08ad7c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float, float component_8)
{
    float value_0 = component_8;
    cro_target_FieldRo_components_08ad80(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_08ad88(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x08ad84, text +0x08ac04.
extern "C" void field_ro_vector_components_at_08ad84(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_10 + component_12 * component_11;
    cro_target_FieldRo_components_08ad88(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_08adb0(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x08ada8, text +0x08ac28.
extern "C" void field_ro_vector_components_at_08ada8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13)
{
    float value_0 = component_7;
    float value_1 = component_2;
    cro_target_FieldRo_components_08adb0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_08adb8(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x08adb4, text +0x08ac34.
extern "C" void field_ro_vector_components_at_08adb4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_3;
    cro_target_FieldRo_components_08adb8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, value_0);
}

extern "C" void cro_target_FieldRo_components_08adf8(float, float, float, float, float, float, float, float,
        float, float);
// File 0x08adf4, text +0x08ac74.
extern "C" void field_ro_vector_components_at_08adf4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = sqrtf(component_1);
    cro_target_FieldRo_components_08adf8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_08ae08(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x08adfc, text +0x08ac7c.
extern "C" void field_ro_vector_components_at_08adfc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_8 * component_1;
    float value_1 = component_3 * component_1;
    float value_2 = component_10 * component_1;
    cro_target_FieldRo_components_08ae08(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_2, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_08ae24(float, float, float, float, float, float, float, float,
        float);
// File 0x08ae20, text +0x08aca0.
extern "C" void field_ro_vector_components_at_08ae20(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = sqrtf(component_1);
    cro_target_FieldRo_components_08ae24(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_08ae3c(float, float, float, float, float, float, float, float,
        float, float);
// File 0x08ae30, text +0x08acb0.
extern "C" void field_ro_vector_components_at_08ae30(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_7 * component_1;
    float value_1 = component_2 * component_1;
    float value_2 = component_3 * component_1;
    cro_target_FieldRo_components_08ae3c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0, value_1, value_2);
}

extern "C" void cro_target_FieldRo_components_08aeb8(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x08aea0, text +0x08ad20.
extern "C" void field_ro_vector_components_at_08aea0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_7 * component_0;
    float value_2 = component_8 * component_0;
    float value_3 = component_4 - component_1;
    float value_4 = component_6 - component_3;
    float value_5 = component_5 - component_2;
    cro_target_FieldRo_components_08aeb8(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_5, value_4,
        value_3, value_0, value_2);
}

extern "C" void cro_target_FieldRo_components_08aec0(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x08aebc, text +0x08ad3c.
extern "C" void field_ro_vector_components_at_08aebc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14)
{
    float value_0 = component_14 * component_10;
    cro_target_FieldRo_components_08aec0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, value_0);
}

extern "C" void cro_target_FieldRo_components_08aecc(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x08aec4, text +0x08ad44.
extern "C" void field_ro_vector_components_at_08aec4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12,
        float component_13, float component_14, float component_15)
{
    float value_0 = component_15 * component_10;
    float value_1 = component_13 + component_14;
    cro_target_FieldRo_components_08aecc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, value_1, component_14, value_0);
}

extern "C" void cro_target_FieldRo_components_08aed4(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x08aed0, text +0x08ad50.
extern "C" void field_ro_vector_components_at_08aed0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float, float, float,
        float component_15)
{
    float value_0 = component_11 + component_15;
    cro_target_FieldRo_components_08aed4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_08aee4(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x08aee0, text +0x08ad60.
extern "C" void field_ro_vector_components_at_08aee0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = component_4 - component_1;
    cro_target_FieldRo_components_08aee4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_08aef0(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x08aee8, text +0x08ad68.
extern "C" void field_ro_vector_components_at_08aee8(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10, float component_11)
{
    float value_0 = component_5 - component_2;
    float value_1 = component_5 - component_2;
    cro_target_FieldRo_components_08aef0(component_0, component_1, component_2, component_3, value_1,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_FieldRo_components_08aef8(float, float, float, float, float, float);
// File 0x08aef4, text +0x08ad74.
extern "C" void field_ro_vector_components_at_08aef4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float, float, float component_8)
{
    float value_0 = component_8 * component_0;
    cro_target_FieldRo_components_08aef8(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_08af00(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x08aefc, text +0x08ad7c.
extern "C" void field_ro_vector_components_at_08aefc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = component_6 - component_3;
    cro_target_FieldRo_components_08af00(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, value_0);
}

extern "C" void cro_target_FieldRo_components_08af18(float, float, float, float, float, float, float);
// File 0x08af10, text +0x08ad90.
extern "C" void field_ro_vector_components_at_08af10(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float, float, float,
        float component_10)
{
    float value_0 = component_5 * component_10;
    float value_1 = component_0 * component_10;
    cro_target_FieldRo_components_08af18(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_08c698(float, float, float, float, float, float);
// File 0x08c694, text +0x08c514.
extern "C" void field_ro_vector_components_at_08c694(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_2 * component_2;
    cro_target_FieldRo_components_08c698(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_08c6d4(float, float, float, float, float, float, float);
// File 0x08c6cc, text +0x08c54c.
extern "C" void field_ro_vector_components_at_08c6cc(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_0 * component_4;
    float value_1 = component_2 * component_4;
    cro_target_FieldRo_components_08c6d4(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_08c6e0(float, float, float, float, float, float, float, float,
        float);
// File 0x08c6d8, text +0x08c558.
extern "C" void field_ro_vector_components_at_08c6d8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_0 * component_5;
    float value_1 = component_2 * component_6;
    cro_target_FieldRo_components_08c6e0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_08c6ec(float, float, float, float, float, float, float, float,
        float, float);
// File 0x08c6e4, text +0x08c564.
extern "C" void field_ro_vector_components_at_08c6e4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = component_1 * component_5;
    float value_1 = component_1 * component_6;
    cro_target_FieldRo_components_08c6ec(component_0, component_1, component_2, component_3, component_4,
        component_5, value_1, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_08c6f4(float, float, float, float, float, float);
// File 0x08c6f0, text +0x08c570.
extern "C" void field_ro_vector_components_at_08c6f0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_2 * component_5;
    cro_target_FieldRo_components_08c6f4(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_08c708(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x08c6fc, text +0x08c57c.
extern "C" void field_ro_vector_components_at_08c6fc(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = component_8 + component_3;
    float value_1 = component_7 + component_3;
    float value_2 = component_7 + component_8;
    cro_target_FieldRo_components_08c708(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_2, component_9, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_08c714(float, float, float, float, float, float);
// File 0x08c70c, text +0x08c58c.
extern "C" void field_ro_vector_components_at_08c70c(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6)
{
    float value_0 = component_5 + component_1;
    float value_1 = component_0 - component_6;
    cro_target_FieldRo_components_08c714(component_0, component_1, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_08d758(float, float, float, float, float, float);
// File 0x08d754, text +0x08d5d4.
extern "C" void field_ro_vector_components_at_08d754(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    cro_target_FieldRo_components_08d758(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_08d760(float, float, float, float, float);
// File 0x08d75c, text +0x08d5dc.
extern "C" void field_ro_vector_components_at_08d75c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<4> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(&frame, 0);
    cro_target_FieldRo_components_08d760(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_08ddb0(float, float, float, float, float, float, float);
// File 0x08ddac, text +0x08dc2c.
extern "C" void field_ro_vector_components_at_08ddac(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    cro_target_FieldRo_components_08ddb0(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_08ddc4(float, float, float, float, float, float, float, float);
// File 0x08ddbc, text +0x08dc3c.
extern "C" void field_ro_vector_components_at_08ddbc(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<8> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    field<volatile float>(&frame, 4) = value_0;
    cro_target_FieldRo_components_08ddc4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_08ddd0(float, float, float, float, float, float, float, float,
        float);
// File 0x08ddc8, text +0x08dc48.
extern "C" void field_ro_vector_components_at_08ddc8(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<12> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    field<volatile float>(&frame, 8) = value_0;
    cro_target_FieldRo_components_08ddd0(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_08de18(float, float, float, float, float);
// File 0x08de14, text +0x08dc94.
extern "C" void field_ro_vector_components_at_08de14(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = component_4 * component_5;
    cro_target_FieldRo_components_08de18(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_08dfd8(float, float, float, float, float, float, float, float,
        float);
// File 0x08dfc8, text +0x08de48.
extern "C" void field_ro_vector_components_at_08dfc8(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6, float component_7)
{
    float value_0 = component_3 * component_3;
    float value_1 = value_0 + component_0 * component_0;
    float value_2 = value_1 + component_1 * component_1;
    float value_3 = sqrtf(value_2);
    cro_target_FieldRo_components_08dfd8(component_0, component_1, component_2, component_3, value_2,
        component_5, component_6, component_7, value_3);
}

extern "C" void cro_target_FieldRo_components_08dfe4(float, float, float, float, float);
// File 0x08dfe0, text +0x08de60.
extern "C" void field_ro_vector_components_at_08dfe0(float component_0, float component_1, float component_2,
        float component_3, float, float, float, float, float component_8)
{
    float value_0 = fabsf(component_8);
    cro_target_FieldRo_components_08dfe4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_08e034(float, float, float, float, float, float, float, float,
        float);
// File 0x08e030, text +0x08deb0.
extern "C" void field_ro_vector_components_at_08e030(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_3 * component_4;
    cro_target_FieldRo_components_08e034(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_FieldRo_components_0c9850(float, float, float, float, float, float);
// File 0x0c984c, text +0x0c96cc.
extern "C" void field_ro_vector_components_at_0c984c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_1;
    cro_target_FieldRo_components_0c9850(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0c9a4c(float, float, float, float, float, float);
// File 0x0c9a48, text +0x0c98c8.
extern "C" void field_ro_vector_components_at_0c9a48(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = component_1;
    cro_target_FieldRo_components_0c9a4c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}
#endif
