#ifdef NON_MATCHING
// These writes consume components retained across a call. The callbacks
// model the boundaries of the live range. Only matching float stores are
// placed, with the original base, byte offset and saved component.
#include <stdint.h>
__global_reg(2) volatile float *owner;
typedef void (*Update)();

// File 0x044a18, text +0x044898.
extern "C" void field_ro_store_owner_r5_components_at_044a18(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[0] = component_0;
}

// File 0x04d864, text +0x04d6e4.
extern "C" void field_ro_store_owner_r5_components_at_04d864(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[5] = component_0;
}

// File 0x069720, text +0x0695a0.
extern "C" void field_ro_store_owner_r5_components_at_069720(Update update, float component_0, float component_1)
{
    update();
    volatile float *fields = owner;
    fields[0] = component_1;
    fields[1] = component_0;
}

// File 0x080844, text +0x0806c4.
extern "C" void field_ro_store_owner_r5_components_at_080844(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[66] = component_0;
}
#endif
