#ifdef NON_MATCHING
// Keep the component group live across the callback. The selected
// stores and outgoing arguments use values retained from this group.
// Only the exact transfers are placed. The first use is listed below.
__global_reg(8) float *destination;
typedef void (*Use7)(float, float, float, float, float, float, float);

// File 0x086b84, text +0x086a04.
extern "C" void field_ro_store_retained_at_086b84(const float *input, Use7 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    update();
    destination[1] = component_6;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}
#endif
