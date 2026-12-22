#ifdef NON_MATCHING
// Contiguous groups of components copied to or from the same vector.
// Earlier floating-point inputs remain live when the next operation
// consumes a loaded group. Repeated layouts share a compiler section.
__global_reg(3) float *components;

// File 0x00316c, text +0x002fec.
extern "C" void field_ro_write_component_group_at_00316c(float component_0, float component_1)
{
    components[0] = component_0;
    components[1] = component_1;
}

// File 0x02a298, text +0x02a118.
extern "C" void field_ro_read_component_group_at_02a298(void (*next)(float, float, float, float, float, float))
{
    next(components[0], components[1], components[2], components[3], components[4], components[5]);
}

// File 0x033380, text +0x033200.
extern "C" void field_ro_read_component_group_at_033380(void (*next)(float, float))
{
    next(components[0], components[1]);
}

// File 0x05b5c0, text +0x05b440.
extern "C" void field_ro_write_component_group_at_05b5c0(float, float component_1, float component_2)
{
    components[0] = component_1;
    components[1] = component_2;
}

// File 0x05b840, text +0x05b6c0.
extern "C" void field_ro_write_component_group_at_05b840(float, float, float, float, float, float, float component_6, float component_7, float component_8)
{
    components[0] = component_6;
    components[1] = component_7;
    components[2] = component_8;
}

// File 0x05cd04, text +0x05cb84.
extern "C" void field_ro_read_component_group_at_05cd04(void (*next)(float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1]);
}

// File 0x05cd28, text +0x05cba8.
extern "C" void field_ro_read_component_group_at_05cd28(void (*next)(float, float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1], components[2]);
}

// File 0x05e3fc, text +0x05e27c.
extern "C" void field_ro_read_component_group_at_05e3fc(void (*next)(float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, components[0], components[1]);
}

// File 0x0802c8, text +0x080148.
extern "C" void field_ro_write_component_group_at_0802c8(float component_0, float component_1, float component_2)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
}
#endif
