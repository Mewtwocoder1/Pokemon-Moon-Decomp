#ifdef NON_MATCHING
// Contiguous groups of components copied to or from the same vector.
// Earlier floating-point inputs remain live when the next operation
// consumes a loaded group. Repeated layouts share a compiler section.
__global_reg(2) float *components;

// File 0x003c14, text +0x003a94.
extern "C" void field_ro_write_component_group_at_003c14(float component_0, float component_1)
{
    components[0] = component_0;
    components[1] = component_1;
}

// File 0x004340, text +0x0041c0.
extern "C" void field_ro_read_component_group_at_004340(void (*next)(float, float))
{
    next(components[0], components[1]);
}

// File 0x014374, text +0x0141f4.
extern "C" void field_ro_write_component_group_at_014374(float component_0, float component_1, float component_2)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
}

// File 0x0232f4, text +0x023174.
extern "C" void field_ro_read_component_group_at_0232f4(void (*next)(float, float, float))
{
    next(components[0], components[1], components[2]);
}

// File 0x03f9cc, text +0x03f84c.
extern "C" void field_ro_write_component_group_at_03f9cc(float, float, float, float component_3, float component_4, float component_5, float component_6)
{
    components[0] = component_3;
    components[1] = component_4;
    components[2] = component_5;
    components[3] = component_6;
}

// File 0x03ff54, text +0x03fdd4.
extern "C" void field_ro_read_component_group_at_03ff54(void (*next)(float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, components[0], components[1]);
}

// File 0x04057c, text +0x0403fc.
extern "C" void field_ro_read_component_group_at_04057c(void (*next)(float, float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1], components[2]);
}

// File 0x047928, text +0x0477a8.
extern "C" void field_ro_read_component_group_at_047928(void (*next)(float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1]);
}

// File 0x05cd3c, text +0x05cbbc.
extern "C" void field_ro_write_component_group_at_05cd3c(float, float component_1, float component_2)
{
    components[0] = component_1;
    components[1] = component_2;
}

// File 0x05e42c, text +0x05e2ac.
extern "C" void field_ro_read_component_group_at_05e42c(void (*next)(float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, components[0], components[1], components[2]);
}

// File 0x064930, text +0x0647b0.
extern "C" void field_ro_read_component_group_at_064930(void (*next)(float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, components[0], components[1]);
}

// File 0x069ad4, text +0x069954.
extern "C" void field_ro_read_component_group_at_069ad4(void (*next)(float, float, float), float component_0)
{
    next(component_0, components[0], components[1]);
}
#endif
