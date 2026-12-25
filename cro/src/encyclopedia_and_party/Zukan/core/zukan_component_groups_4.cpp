#ifdef NON_MATCHING
// Contiguous groups of components copied to or from the same vector.
// Earlier floating-point inputs remain live when the next operation
// consumes a loaded group. Repeated layouts share a compiler section.
__global_reg(1) float *components;

// File 0x0136ec, text +0x01356c.
extern "C" void zukan_read_component_group_at_0136ec(void (*next)(float, float))
{
    next(components[0], components[1]);
}

// File 0x01543c, text +0x0152bc.
extern "C" void zukan_read_component_group_at_01543c(void (*next)(float, float, float, float))
{
    next(components[0], components[1], components[2], components[3]);
}

// File 0x0154b8, text +0x015338.
extern "C" void zukan_write_component_group_at_0154b8(float component_0, float component_1, float component_2, float component_3)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
    components[3] = component_3;
}
#endif
