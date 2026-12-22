#ifdef NON_MATCHING
// These writes consume components retained across a call. The callbacks
// model the boundaries of the live range. Only matching float stores are
// placed, with the original base, byte offset and saved component.
#include <stdint.h>
__global_reg(3) volatile float *owner;
typedef void (*Update)();

// File 0x01b73c, text +0x01b5bc.
extern "C" void field_ro_store_owner_r6_components_at_01b73c(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[12] = component_0;
}

// File 0x01b8bc, text +0x01b73c.
extern "C" void field_ro_store_owner_r6_components_at_01b8bc(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[28] = component_0;
}

// File 0x04e880, text +0x04e700.
extern "C" void field_ro_store_owner_r6_components_at_04e880(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[5] = component_0;
}

// File 0x050440, text +0x0502c0.
extern "C" void field_ro_store_owner_r6_components_at_050440(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[1] = component_0;
}

// File 0x050448, text +0x0502c8.
extern "C" void field_ro_store_owner_r6_components_at_050448(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[2] = component_0;
}

// File 0x050630, text +0x0504b0.
extern "C" void field_ro_store_owner_r6_components_at_050630(Update update, float component_0)
{
    update();
    volatile float *fields = owner;
    fields[1] = component_0;
    fields[2] = component_0;
}
#endif
