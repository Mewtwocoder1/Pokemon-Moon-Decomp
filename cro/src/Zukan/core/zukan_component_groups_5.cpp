#ifdef NON_MATCHING
// Contiguous groups of components copied to or from the same vector.
// Earlier floating-point inputs remain live when the next operation
// consumes a loaded group. Repeated layouts share a compiler section.
__global_reg(2) float *components;

// File 0x001064, text +0x000ee4.
extern "C" void zukan_read_component_group_at_001064(void (*next)(float, float, float, float, float, float, float), float component_0)
{
    next(component_0, components[0], components[1], components[2], components[3], components[4], components[5]);
}

// File 0x0010ec, text +0x000f6c.
extern "C" void zukan_read_component_group_at_0010ec(void (*next)(float, float, float))
{
    next(components[0], components[1], components[2]);
}

// File 0x0010f8, text +0x000f78.
extern "C" void zukan_read_component_group_at_0010f8(void (*next)(float, float, float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1], components[2], components[3]);
}

// File 0x001100, text +0x000f80.
extern "C" void zukan_write_component_group_at_001100(float component_0, float component_1, float component_2)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
}

// File 0x001108, text +0x000f88.
extern "C" void zukan_write_component_group_at_001108(float, float, float, float component_3, float component_4, float component_5, float component_6)
{
    components[0] = component_3;
    components[1] = component_4;
    components[2] = component_5;
    components[3] = component_6;
}

// File 0x01e26c, text +0x01e0ec.
extern "C" void zukan_read_component_group_at_01e26c(void (*next)(float, float, float, float, float, float, float, float))
{
    next(components[0], components[1], components[2], components[3], components[4], components[5], components[6], components[7]);
}
#endif
