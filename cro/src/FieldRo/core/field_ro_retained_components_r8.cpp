#ifdef NON_MATCHING
// Keep the component group live across the callback. The selected
// stores and outgoing arguments use values retained from this group.
// Only the exact transfers are placed. The first use is listed below.
__global_reg(5) float *destination;
typedef void (*Use15)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x0874c4, text +0x087344.
extern "C" void field_ro_copy_retained_at_0874c4(const float *input, Use15 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12], component_13 = input[13], component_14 = input[14];
    update();
    destination[0] = component_13;
    destination[1] = component_14;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, component_13, component_14);
}
#endif
