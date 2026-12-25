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

extern "C" void cro_target_Zukan_components_005820(float, float, float, float, float, float, float, float, float, float);
// File 0x005818, text +0x005698.
extern "C" void zukan_vector_components_at_005818(uintptr_t owner_0, uintptr_t owner_1, float component_0, float component_1, float component_2, float component_3, float, float component_5, float component_6, float component_7, float component_8)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 20);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    cro_target_Zukan_components_005820(component_0, component_1, component_2, component_3, value_0, component_5, component_6, component_7, component_8, value_1);
}

extern "C" void cro_target_Zukan_components_00582c(float, float, float, float, float, float, float);
// File 0x005828, text +0x0056a8.
extern "C" void zukan_vector_components_at_005828(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float, float, float, float component_9)
{
    float value_0 = component_9;
    cro_target_Zukan_components_00582c(component_0, component_1, component_2, component_3, component_4, component_5, value_0);
}

extern "C" void cro_target_Zukan_components_005834(float, float, float, float, float, float);
// File 0x005830, text +0x0056b0.
extern "C" void zukan_vector_components_at_005830(uintptr_t owner_0, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 12);
    cro_target_Zukan_components_005834(component_0, component_1, component_2, component_3, component_4, value_0);
}

extern "C" void cro_target_Zukan_components_005848(float, float, float, float, float, float, float, float, float);
// File 0x005840, text +0x0056c0.
extern "C" void zukan_vector_components_at_005840(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0 = component_6;
    float value_1 = component_6;
    cro_target_Zukan_components_005848(component_0, component_1, component_2, component_3, component_4, component_5, component_6, value_1, value_0);
}

extern "C" void cro_target_Zukan_components_005850(float, float, float, float, float);
// File 0x00584c, text +0x0056cc.
extern "C" void zukan_vector_components_at_00584c(float component_0, float component_1, float component_2, float component_3, float, float, float, float, float, float component_9, float component_10)
{
    float value_0 = component_10 / component_9;
    cro_target_Zukan_components_005850(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_Zukan_components_00585c(float, float, float, float, float, float, float);
// File 0x005854, text +0x0056d4.
extern "C" void zukan_vector_components_at_005854(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float, float component_7)
{
    float value_0 = component_5 / component_7;
    float value_1 = component_2 * component_0;
    cro_target_Zukan_components_00585c(component_0, component_1, component_2, component_3, component_4, value_1, value_0);
}

extern "C" void cro_target_Zukan_components_00586c(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
// File 0x005860, text +0x0056e0.
extern "C" void zukan_vector_components_at_005860(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11, float component_12, float component_13, float component_14)
{
    float value_0 = component_6 * component_0;
    cro_target_Zukan_components_00586c(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, component_13, component_14, value_0);
}

extern "C" void cro_target_Zukan_components_00590c(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
// File 0x005908, text +0x005788.
extern "C" void zukan_vector_components_at_005908(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11, float component_12, float component_13, float component_14)
{
    float value_0 = component_0;
    cro_target_Zukan_components_00590c(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, component_13, component_14, value_0);
}

extern "C" void cro_target_Zukan_components_005944(float, float);
// File 0x005940, text +0x0057c0.
extern "C" void zukan_vector_components_at_005940(uintptr_t owner_0, float component_0)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 0);
    cro_target_Zukan_components_005944(component_0, value_0);
}

extern "C" void cro_target_Zukan_components_005950(float, float, float);
// File 0x00594c, text +0x0057cc.
extern "C" void zukan_vector_components_at_00594c(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 4);
    cro_target_Zukan_components_005950(component_0, component_1, value_0);
}

extern "C" void cro_target_Zukan_components_007844(float, float, float, float, float);
// File 0x007840, text +0x0076c0.
extern "C" void zukan_vector_components_at_007840(uintptr_t, uintptr_t owner_1, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 40);
    cro_target_Zukan_components_007844(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_Zukan_components_00e780(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
// File 0x00e76c, text +0x00e5ec.
extern "C" void zukan_vector_components_at_00e76c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<60> frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = field<const volatile float>(&frame, 40);
    float value_1 = field<const volatile float>(&frame, 44);
    float value_2 = field<const volatile float>(&frame, 48);
    float value_3 = field<const volatile float>(&frame, 52);
    float value_4 = field<const volatile float>(&frame, 56);
    cro_target_Zukan_components_00e780(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_4, value_3, value_2, value_1);
}

extern "C" void cro_target_Zukan_components_0105f8(float, float, float, float, float, float);
// File 0x0105f4, text +0x010474.
extern "C" void zukan_vector_components_at_0105f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<140> frame, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(&frame, 136);
    cro_target_Zukan_components_0105f8(component_0, component_1, component_2, component_3, component_4, value_0);
}

extern "C" void cro_target_Zukan_components_0137b8(float, float, float, float, float);
// File 0x0137b4, text +0x013634.
extern "C" void zukan_vector_components_at_0137b4(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = component_4 - component_5 * component_1;
    cro_target_Zukan_components_0137b8(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_Zukan_components_0137c4(float, float, float, float, float);
// File 0x0137c0, text +0x013640.
extern "C" void zukan_vector_components_at_0137c0(float component_0, float component_1, float component_2, float component_3, float component_4, float, float component_6)
{
    float value_0 = component_4 - component_6;
    cro_target_Zukan_components_0137c4(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_Zukan_components_01962c(float, float, float, float, float, float);
// File 0x019628, text +0x0194a8.
extern "C" void zukan_vector_components_at_019628(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<48> frame, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(&frame, 44);
    cro_target_Zukan_components_01962c(component_0, component_1, component_2, component_3, component_4, value_0);
}

extern "C" void cro_target_Zukan_components_01a004(float, float, float, float, float, float, float);
// File 0x01a000, text +0x019e80.
extern "C" void zukan_vector_components_at_01a000(uintptr_t owner_0, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 24);
    cro_target_Zukan_components_01a004(component_0, component_1, component_2, component_3, component_4, component_5, value_0);
}

extern "C" void cro_target_Zukan_components_01a010(float, float, float, float, float, float, float, float, float, float, float, float);
// File 0x01a00c, text +0x019e8c.
extern "C" void zukan_vector_components_at_01a00c(uintptr_t, uintptr_t owner_1, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    cro_target_Zukan_components_01a010(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, value_0);
}

extern "C" void cro_target_Zukan_components_01a028(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
// File 0x01a024, text +0x019ea4.
extern "C" void zukan_vector_components_at_01a024(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11, float component_12, float component_13)
{
    float value_0 = component_11;
    cro_target_Zukan_components_01a028(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, component_13, value_0);
}

extern "C" void cro_target_Zukan_components_01a030(float, float, float, float, float, float, float, float, float, float, float, float, float);
// File 0x01a02c, text +0x019eac.
extern "C" void zukan_vector_components_at_01a02c(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_11;
    cro_target_Zukan_components_01a030(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_Zukan_components_01a044(float, float, float, float, float, float, float, float, float, float, float, float, float, float);
// File 0x01a038, text +0x019eb8.
extern "C" void zukan_vector_components_at_01a038(uintptr_t owner_0, float component_0, float component_1, float component_2, float component_3, float, float component_5, float component_6, float component_7, float component_8, float component_9, float, float component_11, float component_12)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_0), 32);
    float value_1 = component_11;
    float value_2 = component_11;
    cro_target_Zukan_components_01a044(component_0, component_1, component_2, component_3, value_0, component_5, component_6, component_7, component_8, component_9, value_2, component_11, component_12, value_1);
}

extern "C" void cro_target_Zukan_components_01a05c(float, float, float, float, float, float, float, float, float);
// File 0x01a058, text +0x019ed8.
extern "C" void zukan_vector_components_at_01a058(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float, float, float component_10)
{
    float value_0 = component_10;
    cro_target_Zukan_components_01a05c(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_Zukan_components_01a064(float, float, float, float, float, float, float, float);
// File 0x01a060, text +0x019ee0.
extern "C" void zukan_vector_components_at_01a060(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float, float, float, float, float component_11)
{
    float value_0 = component_6 / component_11;
    cro_target_Zukan_components_01a064(component_0, component_1, component_2, component_3, component_4, component_5, component_6, value_0);
}

extern "C" void cro_target_Zukan_components_01a08c(float, float, float, float, float);
// File 0x01a088, text +0x019f08.
extern "C" void zukan_vector_components_at_01a088(float component_0, float component_1, float component_2, float component_3, float, float, float component_6, float, float component_8)
{
    float value_0 = component_6 / component_8;
    cro_target_Zukan_components_01a08c(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_Zukan_components_025838(float, float, float, float, float, float, float, float);
// File 0x025830, text +0x0256b0.
extern "C" void zukan_vector_components_at_025830(uintptr_t, uintptr_t owner_1, float component_0, float component_1, float component_2, float component_3, float, float component_5, float component_6, float, float, float, float, float component_11)
{
    float value_0 = component_11;
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_1), 0);
    cro_target_Zukan_components_025838(component_0, component_1, component_2, component_3, value_1, component_5, component_6, value_0);
}

extern "C" void cro_target_Zukan_components_025850(float, float, float, float, float, float, float, float, float, float, float);
// File 0x025848, text +0x0256c8.
extern "C" void zukan_vector_components_at_025848(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    float value_0 = component_7;
    float value_1 = component_7;
    cro_target_Zukan_components_025850(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, value_0, value_1);
}

extern "C" void cro_target_Zukan_components_025858(float, float, float, float, float, float, float, float, float);
// File 0x025854, text +0x0256d4.
extern "C" void zukan_vector_components_at_025854(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0 = component_1 * component_0;
    cro_target_Zukan_components_025858(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, value_0);
}

extern "C" void cro_target_Zukan_components_025860(float, float, float, float, float, float, float);
// File 0x02585c, text +0x0256dc.
extern "C" void zukan_vector_components_at_02585c(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0 = component_2 * component_0;
    cro_target_Zukan_components_025860(component_0, component_1, component_2, component_3, component_4, component_5, value_0);
}

extern "C" void cro_target_Zukan_components_025884(float, float, float, float, float);
// File 0x025880, text +0x025700.
extern "C" void zukan_vector_components_at_025880(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0, float component_1, float component_2, float component_3)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 0);
    cro_target_Zukan_components_025884(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_Zukan_components_025890(float, float, float, float, float, float);
// File 0x02588c, text +0x02570c.
extern "C" void zukan_vector_components_at_02588c(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 12);
    cro_target_Zukan_components_025890(component_0, component_1, component_2, component_3, component_4, value_0);
}

extern "C" void cro_target_Zukan_components_0258a4(float, float, float, float, float, float, float, float, float, float, float);
// File 0x025898, text +0x025718.
extern "C" void zukan_vector_components_at_025898(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float, float component_8)
{
    float value_0 = component_4 - component_5;
    float value_1 = component_1 - component_3;
    float value_2 = component_0 - component_2;
    cro_target_Zukan_components_0258a4(component_0, component_1, component_2, component_3, component_4, component_5, component_6, value_0, component_8, value_1, value_2);
}

extern "C" void cro_target_Zukan_components_0258ac(float, float, float, float, float);
// File 0x0258a8, text +0x025728.
extern "C" void zukan_vector_components_at_0258a8(float component_0, float component_1, float component_2, float component_3, float, float, float, float, float, float, float, float component_11)
{
    float value_0 = component_11;
    cro_target_Zukan_components_0258ac(component_0, component_1, component_2, component_3, value_0);
}

extern "C" void cro_target_Zukan_components_0258c0(float, float, float, float, float, float);
// File 0x0258b0, text +0x025730.
extern "C" void zukan_vector_components_at_0258b0(float component_0, float, float, float, float component_4, float, float, float, float, float, float, float component_11)
{
    float value_0 = component_11;
    float value_1 = component_11;
    float value_2 = component_11;
    float value_3 = component_11;
    cro_target_Zukan_components_0258c0(component_0, value_1, value_2, value_3, component_4, value_0);
}

extern "C" void cro_target_Zukan_components_0258fc(float, float, float, float, float, float, float, float, float, float, float, float, float);
// File 0x0258f8, text +0x025778.
extern "C" void zukan_vector_components_at_0258f8(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_1;
    cro_target_Zukan_components_0258fc(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}

extern "C" void cro_target_Zukan_components_025908(float, float, float);
// File 0x025900, text +0x025780.
extern "C" void zukan_vector_components_at_025900(float component_0, float, float component_2, float component_3)
{
    float value_0 = component_2;
    float value_1 = component_3;
    cro_target_Zukan_components_025908(component_0, value_0, value_1);
}

extern "C" void cro_target_Zukan_components_025914(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
// File 0x02590c, text +0x02578c.
extern "C" void zukan_vector_components_at_02590c(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11, float component_12)
{
    float value_0 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 4);
    float value_1 = field<const volatile float>(reinterpret_cast<void *>(owner_2), 8);
    cro_target_Zukan_components_025914(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, value_1, value_0);
}

extern "C" void cro_target_Zukan_components_025920(float, float, float);
// File 0x025918, text +0x025798.
extern "C" void zukan_vector_components_at_025918(float component_0, float component_1, float component_2, float, float, float, float, float, float, float, float, float, float, float component_13, float component_14)
{
    float value_0 = component_1 - component_14;
    float value_1 = component_2 - component_13;
    cro_target_Zukan_components_025920(component_0, value_0, value_1);
}

extern "C" void cro_target_Zukan_components_02592c(float, float, float, float, float, float, float, float, float, float, float, float, float);
// File 0x025928, text +0x0257a8.
extern "C" void zukan_vector_components_at_025928(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11)
{
    float value_0 = component_4 * component_3;
    cro_target_Zukan_components_02592c(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, value_0);
}
#endif
