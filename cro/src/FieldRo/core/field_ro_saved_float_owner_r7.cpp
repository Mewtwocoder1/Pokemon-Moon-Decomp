#ifdef NON_MATCHING
// These writes consume components retained across a call. The callbacks
// model the boundaries of the live range. Only matching float stores are
// placed, with the original base, byte offset and saved component.
#include <stdint.h>
__global_reg(4) volatile float *owner;
typedef void (*Update)();

// File 0x038000, text +0x037e80.
extern "C" void field_ro_store_owner_r7_components_at_038000(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[8] = component_0;
}

// File 0x03f9c0, text +0x03f840.
extern "C" void field_ro_store_owner_r7_components_at_03f9c0(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[0] = component_0;
    fields[1] = component_0;
    fields[2] = component_0;
}

// File 0x04f8c4, text +0x04f744.
extern "C" void field_ro_store_owner_r7_components_at_04f8c4(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[66] = component_0;
}

// File 0x0755cc, text +0x07544c.
extern "C" void field_ro_store_owner_r7_components_at_0755cc(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[12] = component_0;
}

// File 0x075748, text +0x0755c8.
extern "C" void field_ro_store_owner_r7_components_at_075748(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[28] = component_0;
}
#endif
