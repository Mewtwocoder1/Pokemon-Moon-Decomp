#ifdef NON_MATCHING
// Contiguous groups of components copied to or from the same vector.
// Earlier floating-point inputs remain live when the next operation
// consumes a loaded group. Repeated layouts share a compiler section.
__global_reg(4) float *components;

// File 0x00436c, text +0x0041ec.
extern "C" void field_ro_read_component_group_at_00436c(void (*next)(float, float))
{
    next(components[0], components[1]);
}

// File 0x05a6e8, text +0x05a568.
extern "C" void field_ro_write_component_group_at_05a6e8(float, float component_1, float component_2)
{
    components[0] = component_1;
    components[1] = component_2;
}

// File 0x06811c, text +0x067f9c.
extern "C" void field_ro_read_component_group_at_06811c(void (*next)(float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, components[0], components[1]);
}

// File 0x06d938, text +0x06d7b8.
extern "C" void field_ro_write_component_group_at_06d938(float component_0, float component_1, float component_2)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
}

// File 0x087500, text +0x087380.
extern "C" void field_ro_write_component_group_at_087500(float component_0, float component_1)
{
    components[0] = component_0;
    components[1] = component_1;
}
#endif
