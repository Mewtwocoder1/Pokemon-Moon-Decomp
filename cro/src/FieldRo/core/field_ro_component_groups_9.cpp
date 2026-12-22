#ifdef NON_MATCHING
// Contiguous groups of components copied to or from the same vector.
// Earlier floating-point inputs remain live when the next operation
// consumes a loaded group. Repeated layouts share a compiler section.
__global_reg(6) float *components;

// File 0x02be88, text +0x02bd08.
extern "C" void field_ro_read_component_group_at_02be88(void (*next)(float, float, float), float component_0)
{
    next(component_0, components[0], components[1]);
}
#endif
