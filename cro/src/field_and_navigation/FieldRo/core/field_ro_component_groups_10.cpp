#ifdef NON_MATCHING
// Contiguous groups of components copied to or from the same vector.
// Earlier floating-point inputs remain live when the next operation
// consumes a loaded group. Repeated layouts share a compiler section.
__global_reg(7) float *components;

// File 0x068114, text +0x067f94.
extern "C" void field_ro_read_component_group_at_068114(void (*next)(float, float, float, float, float), float component_0, float component_1)
{
    next(component_0, component_1, components[0], components[1], components[2]);
}

// File 0x070f54, text +0x070dd4.
extern "C" void field_ro_read_component_group_at_070f54(void (*next)(float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, components[0], components[1], components[2]);
}
#endif
