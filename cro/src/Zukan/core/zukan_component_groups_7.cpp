#ifdef NON_MATCHING
// Contiguous groups of components copied to or from the same vector.
// Earlier floating-point inputs remain live when the next operation
// consumes a loaded group. Repeated layouts share a compiler section.
__global_reg(4) float *components;

// File 0x0154c8, text +0x015348.
extern "C" void zukan_read_component_group_at_0154c8(void (*next)(float, float, float, float))
{
    next(components[0], components[1], components[2], components[3]);
}

// File 0x015560, text +0x0153e0.
extern "C" void zukan_write_component_group_at_015560(float component_0, float component_1, float component_2, float component_3)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
    components[3] = component_3;
}
#endif
