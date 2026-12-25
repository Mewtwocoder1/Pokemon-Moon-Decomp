#ifdef NON_MATCHING
// Keep the component group live across the callback. The selected
// stores and outgoing arguments use values retained from this group.
// Only the exact transfers are placed. The first use is listed below.
__global_reg(4) float *destination;
typedef void (*Use12)(float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x02bc80, text +0x02bb00.
extern "C" void field_ro_store_retained_at_02bc80(const float *input, Use12 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    update();
    destination[66] = component_11;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}
#endif
