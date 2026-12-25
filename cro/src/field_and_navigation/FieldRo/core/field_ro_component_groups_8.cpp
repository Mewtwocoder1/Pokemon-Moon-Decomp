#ifdef NON_MATCHING
// Contiguous groups of components copied to or from the same vector.
// Earlier floating-point inputs remain live when the next operation
// consumes a loaded group. Repeated layouts share a compiler section.
__global_reg(5) float *components;

// File 0x03f9b4, text +0x03f834.
extern "C" void field_ro_read_component_group_at_03f9b4(void (*next)(float, float, float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1], components[2], components[3]);
}

// File 0x04f1e8, text +0x04f068.
extern "C" void field_ro_write_component_group_at_04f1e8(float component_0, float component_1)
{
    components[0] = component_0;
    components[1] = component_1;
}

// File 0x04f1f0, text +0x04f070.
extern "C" void field_ro_write_component_group_at_04f1f0(float, float, float, float component_3, float component_4)
{
    components[0] = component_3;
    components[1] = component_4;
}

// File 0x06a954, text +0x06a7d4.
extern "C" void field_ro_read_component_group_at_06a954(void (*next)(float, float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1], components[2]);
}

// File 0x06ef5c, text +0x06eddc.
extern "C" void field_ro_read_component_group_at_06ef5c(void (*next)(float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, components[0], components[1]);
}
#endif
