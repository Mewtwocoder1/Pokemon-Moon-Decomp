#ifdef NON_MATCHING
// Keep the component group live across the callback. The selected
// stores and outgoing arguments use values retained from this group.
// Only the exact transfers are placed. The first use is listed below.
__global_reg(6) float *destination;
typedef void (*Use2)(float, float);

// File 0x070fb0, text +0x070e30.
extern "C" void field_ro_store_retained_at_070fb0(const float *input, Use2 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    destination[0] = component_0;
    resume(component_0, component_1);
}
#endif
