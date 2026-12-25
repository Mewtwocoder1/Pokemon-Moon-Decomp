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

extern "C" void cro_target_FieldRo_components_002574(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x002564, text +0x0023e4.
extern "C" void field_ro_vector_components_at_002564(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8, float component_9, float component_10, float component_11,
        float component_12, float component_13, float component_14)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    (void)value_0;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_2 = component_4 * component_3;
    float value_3 = component_5 * component_3;
    cro_target_FieldRo_components_002574(component_0, component_1, component_2, component_3, value_2, value_3,
        component_6, component_7, component_8, component_9, component_10, component_11, component_12,
        component_13, component_14, value_1);
}

extern "C" void cro_target_FieldRo_components_002598(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x002584, text +0x002404.
extern "C" void field_ro_vector_components_at_002584(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8, float, float, float component_11)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_2 = component_7 - component_4;
    float value_3 = component_8 - component_5;
    float value_4 = component_6 - component_3;
    cro_target_FieldRo_components_002598(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, value_3, value_4, value_2, component_11, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_0025b0(float, float, float, float, float, float);
// File 0x0025ac, text +0x00242c.
extern "C" void field_ro_vector_components_at_0025ac(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    cro_target_FieldRo_components_0025b0(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_0025d4(float, float, float, float, float, float, float, float);
// File 0x0025c4, text +0x002444.
extern "C" void field_ro_vector_components_at_0025c4(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float, float, float, float, float, float component_14, float component_15)
{
    float value_0 = component_5 + component_15 * component_7;
    float value_1 = component_6 + component_14 * component_7;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_3 = value_2 * component_8;
    cro_target_FieldRo_components_0025d4(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1, value_3);
}

extern "C" void cro_target_FieldRo_components_00308c(float, float, float, float, float, float, float);
// File 0x003088, text +0x002f08.
extern "C" void field_ro_vector_components_at_003088(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    cro_target_FieldRo_components_00308c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0033a4(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x0033a0, text +0x003220.
extern "C" void field_ro_vector_components_at_0033a0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 48);
    cro_target_FieldRo_components_0033a4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_0033dc(float, float, float, float, float, float, float, float,
        float, float);
// File 0x0033d8, text +0x003258.
extern "C" void field_ro_vector_components_at_0033d8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 52);
    cro_target_FieldRo_components_0033dc(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_0033f4(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x0033e4, text +0x003264.
extern "C" void field_ro_vector_components_at_0033e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<20> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 56);
    float value_1 = component_5 + component_9;
    field<volatile float>(&frame, 16) = value_0;
    float value_3 = component_4 + value_0;
    cro_target_FieldRo_components_0033f4(component_0, component_1, component_2, component_3, value_3, value_1,
        component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_0035e4(float, float, float, float, float, float, float, float,
        float, float);
// File 0x0035e0, text +0x003460.
extern "C" void field_ro_vector_components_at_0035e0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 48);
    cro_target_FieldRo_components_0035e4(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, value_0);
}

extern "C" void cro_target_FieldRo_components_003618(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x003614, text +0x003494.
extern "C" void field_ro_vector_components_at_003614(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 52);
    cro_target_FieldRo_components_003618(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0);
}

extern "C" void cro_target_FieldRo_components_003630(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x003620, text +0x0034a0.
extern "C" void field_ro_vector_components_at_003620(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<20> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8,
        float component_9, float component_10)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 56);
    float value_1 = component_7 + component_10;
    field<volatile float>(&frame, 16) = value_0;
    float value_3 = component_6 + value_0;
    cro_target_FieldRo_components_003630(component_0, component_1, component_2, component_3, component_4,
        component_5, value_3, value_1, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_FieldRo_components_00366c(float, float, float, float, float, float, float);
// File 0x003668, text +0x0034e8.
extern "C" void field_ro_vector_components_at_003668(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 56);
    cro_target_FieldRo_components_00366c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_003ad4(float, float, float, float, float, float, float, float,
        float, float);
// File 0x003abc, text +0x00393c.
extern "C" void field_ro_vector_components_at_003abc(uintptr_t, uintptr_t owner_1, float component_0,
        float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 20);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 8);
    float value_3 = component_1 + value_0;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 28);
    float value_5 = component_0 + value_2;
    cro_target_FieldRo_components_003ad4(value_5, value_3, component_2, component_3, component_4, component_5,
        value_4, value_1, value_0, value_2);
}

extern "C" void cro_target_FieldRo_components_003f34(float, float, float, float, float, float, float);
// File 0x003ef4, text +0x003d74.
extern "C" void field_ro_vector_components_at_003ef4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<20> frame, float component_0, float component_1, float component_2, float component_3,
        float component_4, float component_5, float component_6, float component_7, float component_8)
{
    float value_0 = component_6 + component_0;
    float value_1 = component_7 + component_5;
    float value_2 = component_8 + component_1;
    field<volatile float>(&frame, 8) = value_0;
    field<volatile float>(&frame, 12) = value_1;
    float value_5 = value_0;
    field<volatile float>(&frame, 16) = value_2;
    float value_7 = field<const volatile float>(&frame, 12);
    float value_8 = component_2 - value_2;
    float value_9 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    float value_10 = component_4 - value_7;
    float value_11 = component_3 - value_5;
    float value_12 = value_11 * value_11;
    float value_13 = value_12 + value_10 * value_10;
    float value_14 = value_9 * value_9;
    float value_15 = value_13 + value_8 * value_8;
    cro_target_FieldRo_components_003f34(value_14, value_8, component_2, component_3, component_4, value_15,
        value_9);
}

extern "C" void cro_target_FieldRo_components_005a78(float, float, float, float, float);
// File 0x005a74, text +0x0058f4.
extern "C" void field_ro_vector_components_at_005a74(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 544);
    cro_target_FieldRo_components_005a78(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_01305c(float, float, float, float, float);
// File 0x013058, text +0x012ed8.
extern "C" void field_ro_vector_components_at_013058(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    cro_target_FieldRo_components_01305c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_020ad8(float, float, float, float, float, float, float);
// File 0x020acc, text +0x02094c.
extern "C" void field_ro_vector_components_at_020acc(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    cro_target_FieldRo_components_020ad8(component_0, component_1, component_2, component_3, value_0, value_2,
        value_1);
}

extern "C" void cro_target_FieldRo_components_025b98(float, float);
// File 0x025b90, text +0x025a10.
extern "C" void field_ro_vector_components_at_025b90(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<76> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 108);
    float value_1 = field<const volatile float>(&frame, 72);
    cro_target_FieldRo_components_025b98(value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_025c5c(float, float);
// File 0x025c54, text +0x025ad4.
extern "C" void field_ro_vector_components_at_025c54(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<76> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 108);
    float value_1 = field<const volatile float>(&frame, 72);
    cro_target_FieldRo_components_025c5c(value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_02add8(float, float, float, float, float, float);
// File 0x02add4, text +0x02ac54.
extern "C" void field_ro_vector_components_at_02add4(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 20);
    cro_target_FieldRo_components_02add8(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_02ade8(float, float, float, float, float);
// File 0x02addc, text +0x02ac5c.
extern "C" void field_ro_vector_components_at_02addc(uintptr_t owner_0, float, float component_1,
        float component_2, float component_3, float, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 24);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_2 = component_2 - component_5;
    cro_target_FieldRo_components_02ade8(value_1, component_1, value_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_02b2d8(float, float, float, float, float, float);
// File 0x02b2d4, text +0x02b154.
extern "C" void field_ro_vector_components_at_02b2d4(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 20);
    cro_target_FieldRo_components_02b2d8(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_02b2e8(float, float, float, float, float);
// File 0x02b2dc, text +0x02b15c.
extern "C" void field_ro_vector_components_at_02b2dc(uintptr_t owner_0, float, float component_1,
        float component_2, float component_3, float, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 24);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_2 = component_2 - component_5;
    cro_target_FieldRo_components_02b2e8(value_1, component_1, value_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_02f648(float, float);
// File 0x02f63c, text +0x02f4bc.
extern "C" void field_ro_vector_components_at_02f63c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<20> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 88);
    float value_1 = field<const volatile float>(&frame, 16);
    float value_2 = value_1 + value_0;
    cro_target_FieldRo_components_02f648(value_2, value_0);
}

extern "C" void cro_target_FieldRo_components_02f658(float, float);
// File 0x02f64c, text +0x02f4cc.
extern "C" void field_ro_vector_components_at_02f64c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<24> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 80);
    float value_1 = field<const volatile float>(&frame, 20);
    float value_2 = value_1 + value_0;
    cro_target_FieldRo_components_02f658(value_2, value_0);
}

extern "C" void cro_target_FieldRo_components_02f660(float, float);
// File 0x02f65c, text +0x02f4dc.
extern "C" void field_ro_vector_components_at_02f65c(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    cro_target_FieldRo_components_02f660(component_0, value_0);
}

extern "C" void cro_target_FieldRo_components_02f704(float, float);
// File 0x02f6fc, text +0x02f57c.
extern "C" void field_ro_vector_components_at_02f6fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<16> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    float value_1 = field<const volatile float>(&frame, 12);
    cro_target_FieldRo_components_02f704(value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_031688(float, float);
// File 0x03167c, text +0x0314fc.
extern "C" void field_ro_vector_components_at_03167c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<20> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    float value_1 = field<const volatile float>(&frame, 16);
    float value_2 = value_1 + value_0;
    cro_target_FieldRo_components_031688(value_2, value_0);
}

extern "C" void cro_target_FieldRo_components_031698(float, float);
// File 0x03168c, text +0x03150c.
extern "C" void field_ro_vector_components_at_03168c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<24> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 76);
    float value_1 = field<const volatile float>(&frame, 20);
    float value_2 = value_1 + value_0;
    cro_target_FieldRo_components_031698(value_2, value_0);
}

extern "C" void cro_target_FieldRo_components_0316a0(float, float);
// File 0x03169c, text +0x03151c.
extern "C" void field_ro_vector_components_at_03169c(float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 80);
    cro_target_FieldRo_components_0316a0(component_0, value_0);
}

extern "C" void cro_target_FieldRo_components_031728(float, float);
// File 0x031720, text +0x0315a0.
extern "C" void field_ro_vector_components_at_031720(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<16> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 80);
    float value_1 = field<const volatile float>(&frame, 12);
    cro_target_FieldRo_components_031728(value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_032854(float, float, float, float, float);
// File 0x032850, text +0x0326d0.
extern "C" void field_ro_vector_components_at_032850(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 60);
    cro_target_FieldRo_components_032854(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_03285c(float, float, float, float, float, float, float, float);
// File 0x032858, text +0x0326d8.
extern "C" void field_ro_vector_components_at_032858(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 56);
    cro_target_FieldRo_components_03285c(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_03364c(float, float, float, float);
// File 0x033648, text +0x0334c8.
extern "C" void field_ro_vector_components_at_033648(float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 44);
    cro_target_FieldRo_components_03364c(component_0, component_1, component_2, value_0);
}

extern "C" void cro_target_FieldRo_components_033660(float, float, float, float);
// File 0x033650, text +0x0334d0.
extern "C" void field_ro_vector_components_at_033650(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<32> frame, float, float component_1, float component_2, float component_3)
{
    field<volatile float>(&frame, 28) = component_3;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 48);
    float value_2 = component_3 * component_1;
    float value_3 = value_1 * component_1;
    cro_target_FieldRo_components_033660(value_3, component_1, component_2, value_2);
}

extern "C" void cro_target_FieldRo_components_034674(float, float, float, float, float, float, float);
// File 0x03466c, text +0x0344ec.
extern "C" void field_ro_vector_components_at_03466c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 32);
    float value_1 = value_0 + component_1;
    cro_target_FieldRo_components_034674(component_0, value_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_034ac0(float, float, float, float, float);
// File 0x034abc, text +0x03493c.
extern "C" void field_ro_vector_components_at_034abc(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 112);
    cro_target_FieldRo_components_034ac0(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_034b30(float, float, float, float, float, float);
// File 0x034b28, text +0x0349a8.
extern "C" void field_ro_vector_components_at_034b28(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 32);
    float value_1 = value_0 + component_1;
    cro_target_FieldRo_components_034b30(component_0, value_1, component_2, component_3, component_4, value_0);
}

extern "C" void cro_target_FieldRo_components_036b3c(float, float);
// File 0x036b34, text +0x0369b4.
extern "C" void field_ro_vector_components_at_036b34(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<136> frame)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_1 = field<const volatile float>(&frame, 132);
    cro_target_FieldRo_components_036b3c(value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_03965c(float, float, float, float, float, float);
// File 0x03964c, text +0x0394cc.
extern "C" void field_ro_vector_components_at_03964c(float component_0, float, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 132);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    float value_3 = component_2 - value_0;
    cro_target_FieldRo_components_03965c(component_0, value_2, value_3, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_039784(float, float, float, float, float, float, float, float);
// File 0x039780, text +0x039600.
extern "C" void field_ro_vector_components_at_039780(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    cro_target_FieldRo_components_039784(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_039798(float, float, float, float, float, float, float);
// File 0x039794, text +0x039614.
extern "C" void field_ro_vector_components_at_039794(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    cro_target_FieldRo_components_039798(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0397ec(float, float, float, float, float, float, float);
// File 0x0397e8, text +0x039668.
extern "C" void field_ro_vector_components_at_0397e8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
    cro_target_FieldRo_components_0397ec(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_03986c(float, float, float, float, float, float);
// File 0x039860, text +0x0396e0.
extern "C" void field_ro_vector_components_at_039860(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
    float value_1 = component_1 * component_0;
    float value_2 = component_3 * component_0;
    cro_target_FieldRo_components_03986c(component_0, value_2, component_2, component_3, value_1, value_0);
}

extern "C" void cro_target_FieldRo_components_0398a4(float, float, float, float, float, float);
// File 0x039898, text +0x039718.
extern "C" void field_ro_vector_components_at_039898(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 164);
    float value_1 = component_3 - value_0;
    float value_2 = component_2 - component_1;
    cro_target_FieldRo_components_0398a4(component_0, component_1, component_2, value_1, value_0, value_2);
}

extern "C" void cro_target_FieldRo_components_039940(float, float, float, float, float, float);
// File 0x03993c, text +0x0397bc.
extern "C" void field_ro_vector_components_at_03993c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    cro_target_FieldRo_components_039940(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_03994c(float, float, float, float, float);
// File 0x039944, text +0x0397c4.
extern "C" void field_ro_vector_components_at_039944(float component_0, float component_1, float component_2,
        float component_3, float, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    float value_1 = component_2 - component_5;
    cro_target_FieldRo_components_03994c(component_0, component_1, value_1, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_039a18(float, float, float, float, float, float);
// File 0x039a10, text +0x039890.
extern "C" void field_ro_vector_components_at_039a10(float component_0, float component_1, float,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 164);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 128);
    cro_target_FieldRo_components_039a18(component_0, component_1, value_0, component_3, component_4, value_1);
}

extern "C" void cro_target_FieldRo_components_039a24(float, float, float, float, float);
// File 0x039a1c, text +0x03989c.
extern "C" void field_ro_vector_components_at_039a1c(float component_0, float component_1, float component_2,
        float component_3, float, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 132);
    float value_1 = component_2 - component_5;
    cro_target_FieldRo_components_039a24(component_0, component_1, value_1, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_039b78(float, float, float, float, float, float, float, float);
// File 0x039b6c, text +0x0399ec.
extern "C" void field_ro_vector_components_at_039b6c(float component_0, float component_1, float component_2,
        float component_3, float, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 152);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    cro_target_FieldRo_components_039b78(component_0, component_1, component_2, component_3, value_0,
        component_5, value_2, value_1);
}

extern "C" void cro_target_FieldRo_components_039bd8(float, float, float, float, float, float, float, float);
// File 0x039bd0, text +0x039a50.
extern "C" void field_ro_vector_components_at_039bd0(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 232);
    float value_1 = component_0 - component_3;
    cro_target_FieldRo_components_039bd8(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_039c30(float, float, float, float, float, float, float);
// File 0x039c2c, text +0x039aac.
extern "C" void field_ro_vector_components_at_039c2c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
    cro_target_FieldRo_components_039c30(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_039cac(float, float, float, float, float, float);
// File 0x039ca0, text +0x039b20.
extern "C" void field_ro_vector_components_at_039ca0(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
    float value_1 = component_3 * component_0;
    float value_2 = component_2 * component_0;
    cro_target_FieldRo_components_039cac(component_0, component_1, component_2, value_1, value_2, value_0);
}

extern "C" void cro_target_FieldRo_components_039ce4(float, float, float, float, float, float);
// File 0x039cd8, text +0x039b58.
extern "C" void field_ro_vector_components_at_039cd8(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 164);
    float value_1 = component_2 - value_0;
    float value_2 = component_0 - component_3;
    cro_target_FieldRo_components_039ce4(component_0, component_1, value_1, component_3, value_0, value_2);
}

extern "C" void cro_target_FieldRo_components_039d3c(float, float, float, float);
// File 0x039d38, text +0x039bb8.
extern "C" void field_ro_vector_components_at_039d38(float component_0, float component_1, float component_2)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    cro_target_FieldRo_components_039d3c(component_0, component_1, component_2, value_0);
}

extern "C" void cro_target_FieldRo_components_03c0e4(float, float, float, float, float, float);
// File 0x03c0d4, text +0x03bf54.
extern "C" void field_ro_vector_components_at_03c0d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<76> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    float value_1 = field<const volatile float>(&frame, 72);
    float value_2 = component_0 + component_1 * component_3;
    float value_3 = field<const volatile float>(&frame, 68);
    cro_target_FieldRo_components_03c0e4(value_2, value_3, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_040218(float, float, float, float, float, float, float, float,
        float, float, float);
// File 0x04020c, text +0x04008c.
extern "C" void field_ro_vector_components_at_04020c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<96> frame, float component_0, float component_1, float, float component_3,
        float component_4, float, float component_6, float component_7, float component_8, float component_9)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 80);
    float value_1 = field<const volatile float>(&frame, 88);
    float value_2 = field<const volatile float>(&frame, 92);
    cro_target_FieldRo_components_040218(component_0, component_1, value_0, component_3, component_4, value_1,
        component_6, component_7, component_8, component_9, value_2);
}

extern "C" void cro_target_FieldRo_components_04024c(float, float, float, float, float, float, float, float,
        float);
// File 0x040234, text +0x0400b4.
extern "C" void field_ro_vector_components_at_040234(float component_0, float component_1, float component_2,
        float component_3, float, float component_5, float component_6, float component_7, float,
        float component_9)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 76);
    float value_2 = component_3 + component_1 * component_9;
    float value_3 = component_7 + value_0 * component_9;
    float value_4 = component_6 + value_1 * component_9;
    float value_5 = component_2 - component_1 * component_5;
    cro_target_FieldRo_components_04024c(component_0, component_1, value_5, value_2, value_0, component_5,
        value_4, value_3, value_1);
}

extern "C" void cro_target_FieldRo_components_041758(float, float, float, float, float, float);
// File 0x041750, text +0x0415d0.
extern "C" void field_ro_vector_components_at_041750(uintptr_t owner_0, float component_0, float,
        float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 64);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    cro_target_FieldRo_components_041758(component_0, value_1, component_2, component_3, component_4, value_0);
}

extern "C" void cro_target_FieldRo_components_048380(float, float, float, float, float, float);
// File 0x04837c, text +0x0481fc.
extern "C" void field_ro_vector_components_at_04837c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 76);
    cro_target_FieldRo_components_048380(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_048394(float, float, float, float, float, float, float);
// File 0x048390, text +0x048210.
extern "C" void field_ro_vector_components_at_048390(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    cro_target_FieldRo_components_048394(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_049a40(float, float, float, float, float, float);
// File 0x049a3c, text +0x0498bc.
extern "C" void field_ro_vector_components_at_049a3c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 76);
    cro_target_FieldRo_components_049a40(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_049a54(float, float, float, float, float, float, float);
// File 0x049a50, text +0x0498d0.
extern "C" void field_ro_vector_components_at_049a50(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    cro_target_FieldRo_components_049a54(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_04a640(float, float, float, float, float, float);
// File 0x04a63c, text +0x04a4bc.
extern "C" void field_ro_vector_components_at_04a63c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 76);
    cro_target_FieldRo_components_04a640(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_04a654(float, float, float, float, float, float, float);
// File 0x04a650, text +0x04a4d0.
extern "C" void field_ro_vector_components_at_04a650(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    cro_target_FieldRo_components_04a654(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_04b240(float, float, float, float, float, float);
// File 0x04b23c, text +0x04b0bc.
extern "C" void field_ro_vector_components_at_04b23c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 76);
    cro_target_FieldRo_components_04b240(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_04b254(float, float, float, float, float, float, float);
// File 0x04b250, text +0x04b0d0.
extern "C" void field_ro_vector_components_at_04b250(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 72);
    cro_target_FieldRo_components_04b254(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_05056c(float, float, float, float, float, float);
// File 0x050568, text +0x0503e8.
extern "C" void field_ro_vector_components_at_050568(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    cro_target_FieldRo_components_05056c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_054c48(float, float, float, float, float);
// File 0x054c44, text +0x054ac4.
extern "C" void field_ro_vector_components_at_054c44(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    cro_target_FieldRo_components_054c48(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_0568c4(float, float, float, float, float, float);
// File 0x0568b4, text +0x056734.
extern "C" void field_ro_vector_components_at_0568b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<76> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 68);
    float value_1 = field<const volatile float>(&frame, 72);
    float value_2 = component_0 + component_1 * component_3;
    float value_3 = field<const volatile float>(&frame, 68);
    cro_target_FieldRo_components_0568c4(value_2, value_3, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_056a50(float, float, float, float, float, float);
// File 0x056a4c, text +0x0568cc.
extern "C" void field_ro_vector_components_at_056a4c(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 32);
    cro_target_FieldRo_components_056a50(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_05a2c8(float, float, float, float, float, float);
// File 0x05a2c4, text +0x05a144.
extern "C" void field_ro_vector_components_at_05a2c4(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 140);
    cro_target_FieldRo_components_05a2c8(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_05a380(float, float, float, float, float);
// File 0x05a37c, text +0x05a1fc.
extern "C" void field_ro_vector_components_at_05a37c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    cro_target_FieldRo_components_05a380(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_05b814(float, float, float, float, float, float);
// File 0x05b80c, text +0x05b68c.
extern "C" void field_ro_vector_components_at_05b80c(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 100);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 52);
    cro_target_FieldRo_components_05b814(component_0, component_1, component_2, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_05b84c(float, float, float, float, float, float, float);
// File 0x05b848, text +0x05b6c8.
extern "C" void field_ro_vector_components_at_05b848(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 116);
    cro_target_FieldRo_components_05b84c(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_05b860(float, float, float, float, float, float, float);
// File 0x05b85c, text +0x05b6dc.
extern "C" void field_ro_vector_components_at_05b85c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 120);
    cro_target_FieldRo_components_05b860(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_05b870(float, float, float, float, float, float, float);
// File 0x05b86c, text +0x05b6ec.
extern "C" void field_ro_vector_components_at_05b86c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 124);
    cro_target_FieldRo_components_05b870(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0);
}

extern "C" void cro_target_FieldRo_components_063ccc(float, float, float, float, float, float);
// File 0x063cc8, text +0x063b48.
extern "C" void field_ro_vector_components_at_063cc8(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    cro_target_FieldRo_components_063ccc(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_066e80(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x066e6c, text +0x066cec.
extern "C" void field_ro_vector_components_at_066e6c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float, float component_6, float component_7, float component_8,
        float, float component_10, float component_11, float, float component_13)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 60);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 24);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 20);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 28);
    cro_target_FieldRo_components_066e80(component_0, component_1, component_2, component_3, component_4,
        value_2, component_6, component_7, component_8, value_3, component_10, component_11, value_0,
        component_13, value_1);
}

extern "C" void cro_target_FieldRo_components_066e94(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x066e88, text +0x066d08.
extern "C" void field_ro_vector_components_at_066e88(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float, float component_7, float component_8,
        float component_9, float component_10, float component_11, float component_12, float,
        float component_14)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 36);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    cro_target_FieldRo_components_066e94(component_0, component_1, component_2, component_3, component_4,
        component_5, value_0, component_7, component_8, component_9, component_10, component_11, component_12,
        value_1, component_14, value_2);
}

extern "C" void cro_target_FieldRo_components_066eb4(float, float, float, float, float);
// File 0x066eb0, text +0x066d30.
extern "C" void field_ro_vector_components_at_066eb0(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    cro_target_FieldRo_components_066eb4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_FieldRo_components_067534(float, float, float, float, float, float, float, float);
// File 0x067530, text +0x0673b0.
extern "C" void field_ro_vector_components_at_067530(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    cro_target_FieldRo_components_067534(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_067554(float, float, float, float, float, float, float, float,
        float);
// File 0x06753c, text +0x0673bc.
extern "C" void field_ro_vector_components_at_06753c(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0,
        float component_1, float component_2, float component_3, float component_4, float, float,
        float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    float value_3 = component_3 - component_7;
    float value_4 = component_4 - value_0;
    float value_5 = value_2 - value_1;
    cro_target_FieldRo_components_067554(component_0, component_1, component_2, value_3, value_4, value_2,
        value_1, value_5, value_0);
}

extern "C" void cro_target_FieldRo_components_0700d8(float, float, float, float, float, float, float, float);
// File 0x0700c8, text +0x06ff48.
extern "C" void field_ro_vector_components_at_0700c8(uintptr_t owner_0, float component_0, float component_1,
        float, float component_3, float, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 220);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_3 = value_0 - value_2;
    cro_target_FieldRo_components_0700d8(component_0, component_1, value_3, component_3, value_2, component_5,
        component_6, value_1);
}

extern "C" void cro_target_FieldRo_components_072418(float, float, float, float, float, float, float, float,
        float, float, float, float, float);
// File 0x0723e8, text +0x072268.
extern "C" void field_ro_vector_components_at_0723e8(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 20);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 68);
    float value_3 = value_0 * component_1;
    float value_4 = value_1 * component_1;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 36);
    float value_6 = value_2 * component_1;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 84);
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    float value_9 = value_5 * component_1;
    float value_10 = value_7 * component_1;
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    cro_target_FieldRo_components_072418(component_0, component_1, component_2, component_3, component_4,
        component_5, value_6, value_10, value_9, value_4, value_3, value_8, value_11);
}

extern "C" void cro_target_FieldRo_components_072424(float, float, float, float, float, float, float, float,
        float, float, float, float);
// File 0x07241c, text +0x07229c.
extern "C" void field_ro_vector_components_at_07241c(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6, float component_7,
        float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_10 + component_11 * component_2;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 12);
    cro_target_FieldRo_components_072424(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_0724ec(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x0724bc, text +0x07233c.
extern "C" void field_ro_vector_components_at_0724bc(uintptr_t owner_0, float, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8, float component_9, float component_10, float component_11,
        float component_12)
{
    float value_0 = component_6 + component_11;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    float value_3 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    float value_4 = value_1 * component_3;
    float value_5 = value_2 * component_3;
    float value_6 = value_3 * component_3;
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 16);
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    (void)value_8;
    float value_9 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 32);
    float value_10 = value_7 * component_3;
    cro_target_FieldRo_components_0724ec(value_0, component_1, component_2, component_3, component_4,
        component_5, value_4, component_7, component_8, component_9, component_10, value_10, component_12,
        value_6, value_5, value_9);
}

extern "C" void cro_target_FieldRo_components_072514(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x0724f0, text +0x072370.
extern "C" void field_ro_vector_components_at_0724f0(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6, float,
        float component_8, float component_9, float component_10, float component_11, float, float component_13,
        float component_14)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 36);
    float value_3 = component_6 + value_0 * component_4;
    float value_4 = component_14 + value_1 * component_4;
    float value_5 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 20);
    (void)value_5;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 20);
    float value_7 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 36);
    (void)value_7;
    float value_8 = component_13 + value_2 * component_4;
    cro_target_FieldRo_components_072514(component_0, component_1, component_2, component_3, component_4,
        component_5, value_3, value_0, component_8, component_9, component_10, component_11, value_6, value_8,
        value_4);
}

extern "C" void cro_target_FieldRo_components_072528(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);
// File 0x072520, text +0x0723a0.
extern "C" void field_ro_vector_components_at_072520(uintptr_t owner_0, float component_0, float component_1,
        float component_2, float component_3, float component_4, float component_5, float component_6,
        float component_7, float component_8, float component_9, float component_10, float component_11,
        float component_12, float component_13, float component_14)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 8);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    (void)value_1;
    cro_target_FieldRo_components_072528(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, component_7, component_8, component_9, component_10, component_11,
        component_12, component_13, component_14, value_0);
}

extern "C" void cro_target_FieldRo_components_086d7c(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float);
// File 0x086d3c, text +0x086bbc.
extern "C" void field_ro_vector_components_at_086d3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<104> frame, float component_0, float component_1, float component_2, float, float, float,
        float, float component_7)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    field<volatile float>(&frame, 80) = value_0;
    float value_2 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    field<volatile float>(&frame, 84) = value_2;
    float value_4 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 8);
    field<volatile float>(&frame, 88) = value_4;
    float value_6 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 16);
    field<volatile float>(&frame, 92) = value_6;
    float value_8 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 20);
    float value_9 = value_6 - value_0;
    field<volatile float>(&frame, 96) = value_8;
    float value_11 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 24);
    float value_12 = value_8 - value_2;
    field<volatile float>(&frame, 100) = value_11;
    float value_14 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 32);
    float value_15 = value_11 - value_4;
    cro_target_FieldRo_components_086d7c(component_0, component_1, component_2, value_9, value_12, value_15,
        value_14, component_7, value_0, value_2, value_4, value_6, value_8, value_11);
}

extern "C" void cro_target_FieldRo_components_086d84(float, float, float, float, float, float, float, float);
// File 0x086d80, text +0x086c00.
extern "C" void field_ro_vector_components_at_086d80(float component_0, float component_1, float component_2,
        float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 36);
    cro_target_FieldRo_components_086d84(component_0, component_1, component_2, component_3, component_4,
        component_5, component_6, value_0);
}

extern "C" void cro_target_FieldRo_components_086d9c(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float);
// File 0x086d88, text +0x086c08.
extern "C" void field_ro_vector_components_at_086d88(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<112> frame, float component_0, float, float, float component_3, float component_4,
        float component_5, float component_6, float component_7, float component_8, float component_9,
        float component_10, float component_11, float component_12, float component_13)
{
    field<volatile float>(&frame, 108) = component_7;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 40);
    float value_2 = component_7 - component_9;
    float value_3 = component_7 - component_12;
    float value_4 = value_1 - component_10;
    cro_target_FieldRo_components_086d9c(component_0, value_2, value_4, component_3, component_4, component_5,
        component_6, value_3, component_8, component_9, component_10, component_11, component_12, component_13,
        value_1);
}

extern "C" void cro_target_FieldRo_components_087610(float, float, float, float, float, float, float);
// File 0x087608, text +0x087488.
extern "C" void field_ro_vector_components_at_087608(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 108);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 100);
    cro_target_FieldRo_components_087610(component_0, component_1, component_2, component_3, component_4,
        value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_087664(float, float, float, float, float, float);
// File 0x087660, text +0x0874e0.
extern "C" void field_ro_vector_components_at_087660(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 320);
    cro_target_FieldRo_components_087664(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_08769c(float, float, float, float, float, float);
// File 0x087698, text +0x087518.
extern "C" void field_ro_vector_components_at_087698(float component_0, float component_1, float component_2,
        float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 324);
    cro_target_FieldRo_components_08769c(component_0, component_1, component_2, component_3, component_4,
        value_0);
}

extern "C" void cro_target_FieldRo_components_088004(float, float, float, float, float, float, float);
// File 0x087fec, text +0x087e6c.
extern "C" void field_ro_vector_components_at_087fec(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<92> frame, float component_0, float component_1, float, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_1 = field<const volatile float>(&frame, 72);
    float value_2 = component_1 + component_0 * component_3;
    float value_3 = field<const volatile float>(&frame, 68);
    float value_4 = field<const volatile float>(&frame, 88);
    float value_5 = value_3 * value_0;
    cro_target_FieldRo_components_088004(value_3, value_2, value_5, component_3, value_0, value_1, value_4);
}

extern "C" void cro_target_FieldRo_components_088070(float, float, float, float, float, float);
// File 0x088060, text +0x087ee0.
extern "C" void field_ro_vector_components_at_088060(uintptr_t, uintptr_t, uintptr_t, uintptr_t,
        StackRecord<12> frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 4);
    float value_1 = field<const volatile float>(&frame, 8);
    float value_2 = component_1 + component_2 * component_3;
    float value_3 = field<const volatile float>(&frame, 4);
    cro_target_FieldRo_components_088070(component_0, value_2, value_3, component_3, value_0, value_1);
}

extern "C" void cro_target_FieldRo_components_0894c8(float, float, float, float, float);
// File 0x0894c4, text +0x089344.
extern "C" void field_ro_vector_components_at_0894c4(float component_0, float component_1, float component_2,
        float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_4), 0);
    cro_target_FieldRo_components_0894c8(component_0, component_1, component_2, component_3, value_0);
}
#endif
