#ifdef NON_MATCHING
// Contiguous groups of components copied to or from the same vector.
// Earlier floating-point inputs remain live when the next operation
// consumes a loaded group. Repeated layouts share a compiler section.
__global_reg(8) float *components;

// File 0x005540, text +0x0053c0.
extern "C" void zukan_read_component_group_at_005540(void (*next)(float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, components[0], components[1]);
}
#endif
