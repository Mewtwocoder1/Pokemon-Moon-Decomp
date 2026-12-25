#ifdef NON_MATCHING
// Contiguous groups of components copied to or from the same vector.
// Earlier floating-point inputs remain live when the next operation
// consumes a loaded group. Repeated layouts share a compiler section.
__global_reg(1) float *components;

// File 0x0039e4, text +0x003864.
extern "C" void field_ro_write_component_group_at_0039e4(float component_0, float component_1, float component_2)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
}

// File 0x003a54, text +0x0038d4.
extern "C" void field_ro_read_component_group_at_003a54(void (*next)(float, float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1], components[2]);
}

// File 0x009548, text +0x0093c8.
extern "C" void field_ro_read_component_group_at_009548(void (*next)(float, float))
{
    next(components[0], components[1]);
}

// File 0x017a14, text +0x017894.
extern "C" void field_ro_write_component_group_at_017a14(float component_0, float component_1, float component_2, float component_3)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
    components[3] = component_3;
}

// File 0x01df84, text +0x01de04.
extern "C" void field_ro_write_component_group_at_01df84(float component_0, float component_1)
{
    components[0] = component_0;
    components[1] = component_1;
}

// File 0x02b41c, text +0x02b29c.
extern "C" void field_ro_write_component_group_at_02b41c(float, float component_1, float component_2)
{
    components[0] = component_1;
    components[1] = component_2;
}

// File 0x033388, text +0x033208.
extern "C" void field_ro_read_component_group_at_033388(void (*next)(float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1]);
}

// File 0x0371b4, text +0x037034.
extern "C" void field_ro_read_component_group_at_0371b4(void (*next)(float, float, float), float component_0)
{
    next(component_0, components[0], components[1]);
}

// File 0x037514, text +0x037394.
extern "C" void field_ro_read_component_group_at_037514(void (*next)(float, float, float, float), float component_0)
{
    next(component_0, components[0], components[1], components[2]);
}

// File 0x038350, text +0x0381d0.
extern "C" void field_ro_read_component_group_at_038350(void (*next)(float, float, float, float))
{
    next(components[0], components[1], components[2], components[3]);
}

// File 0x05a084, text +0x059f04.
extern "C" void field_ro_read_component_group_at_05a084(void (*next)(float, float, float))
{
    next(components[0], components[1], components[2]);
}

// File 0x05d1f4, text +0x05d074.
extern "C" void field_ro_write_component_group_at_05d1f4(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
    components[3] = component_3;
    components[4] = component_4;
    components[5] = component_5;
    components[6] = component_6;
    components[7] = component_7;
}

// File 0x05dcec, text +0x05db6c.
extern "C" void field_ro_write_component_group_at_05dcec(float, float, float component_2, float component_3)
{
    components[0] = component_2;
    components[1] = component_3;
}

// File 0x0675d4, text +0x067454.
extern "C" void field_ro_read_component_group_at_0675d4(void (*next)(float, float, float, float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, components[0], components[1]);
}

// File 0x0675e8, text +0x067468.
extern "C" void field_ro_read_component_group_at_0675e8(void (*next)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11, float component_12, float component_13)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, component_13, components[0], components[1]);
}

// File 0x086880, text +0x086700.
extern "C" void field_ro_write_component_group_at_086880(float, float, float, float, float, float, float, float, float component_8, float component_9)
{
    components[0] = component_8;
    components[1] = component_9;
}
#endif
