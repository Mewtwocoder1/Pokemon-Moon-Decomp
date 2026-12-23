#ifdef NON_MATCHING
// Contiguous groups of components copied to or from the same vector.
// Earlier floating-point inputs remain live when the next operation
// consumes a loaded group. Repeated layouts share a compiler section.

// File 0x001070, text +0x000ef0.
extern "C" void zukan_write_component_group_at_001070(unsigned, float *components, float, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    components[0] = component_1;
    components[1] = component_2;
    components[2] = component_3;
    components[3] = component_4;
    components[4] = component_5;
    components[5] = component_6;
}

// File 0x001ec4, text +0x001d44.
extern "C" void zukan_read_component_group_at_001ec4(unsigned, unsigned, const float *components, void (*next)(float, float, float))
{
    next(components[0], components[1], components[2]);
}

// File 0x001ecc, text +0x001d4c.
extern "C" void zukan_read_component_group_at_001ecc(unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1], components[2], components[3]);
}

// File 0x001ed4, text +0x001d54.
extern "C" void zukan_write_component_group_at_001ed4(unsigned, unsigned, float *components, float component_0, float component_1, float component_2)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
}

// File 0x001edc, text +0x001d5c.
extern "C" void zukan_write_component_group_at_001edc(unsigned, unsigned, float *components, float, float, float, float component_3, float component_4, float component_5, float component_6)
{
    components[0] = component_3;
    components[1] = component_4;
    components[2] = component_5;
    components[3] = component_6;
}

// File 0x007844, text +0x0076c4.
extern "C" void zukan_read_component_group_at_007844(unsigned, unsigned, const float *components, void (*next)(float, float))
{
    next(components[0], components[1]);
}

// File 0x00784c, text +0x0076cc.
extern "C" void zukan_read_component_group_at_00784c(unsigned, unsigned, const float *components, void (*next)(float, float, float, float), float component_0, float component_1)
{
    next(component_0, component_1, components[0], components[1]);
}

// File 0x007858, text +0x0076d8.
extern "C" void zukan_write_component_group_at_007858(unsigned, unsigned, float *components, float component_0, float component_1)
{
    components[0] = component_0;
    components[1] = component_1;
}

// File 0x007860, text +0x0076e0.
extern "C" void zukan_write_component_group_at_007860(unsigned, unsigned, float *components, float, float, float component_2, float component_3)
{
    components[0] = component_2;
    components[1] = component_3;
}

// File 0x00939c, text +0x00921c.
extern "C" void zukan_read_component_group_at_00939c(unsigned, unsigned, unsigned, const float *components, void (*next)(float, float, float))
{
    next(components[0], components[1], components[2]);
}

// File 0x0093a4, text +0x009224.
extern "C" void zukan_read_component_group_at_0093a4(unsigned, unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1], components[2], components[3]);
}

// File 0x0093ac, text +0x00922c.
extern "C" void zukan_write_component_group_at_0093ac(unsigned, unsigned, unsigned, float *components, float component_0, float component_1, float component_2)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
}

// File 0x0093b4, text +0x009234.
extern "C" void zukan_write_component_group_at_0093b4(unsigned, unsigned, unsigned, float *components, float, float, float, float component_3, float component_4, float component_5, float component_6)
{
    components[0] = component_3;
    components[1] = component_4;
    components[2] = component_5;
    components[3] = component_6;
}

// File 0x00c0f0, text +0x00bf70.
extern "C" void zukan_write_component_group_at_00c0f0(float *components, float component_0, float component_1, float component_2)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
}

// File 0x00dac0, text +0x00d940.
extern "C" void zukan_read_component_group_at_00dac0(unsigned, const float *components, void (*next)(float, float, float))
{
    next(components[0], components[1], components[2]);
}

// File 0x00dad0, text +0x00d950.
extern "C" void zukan_write_component_group_at_00dad0(unsigned, float *components, float component_0, float component_1, float component_2)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
}

// File 0x00e788, text +0x00e608.
extern "C" void zukan_read_component_group_at_00e788(const float *components, void (*next)(float, float, float, float, float, float, float), float component_0)
{
    next(component_0, components[0], components[1], components[2], components[3], components[4], components[5]);
}

// File 0x00e790, text +0x00e610.
extern "C" void zukan_read_component_group_at_00e790(const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, components[0], components[1], components[2], components[3], components[4]);
}

// File 0x00ed50, text +0x00ebd0.
extern "C" void zukan_read_component_group_at_00ed50(const float *components, void (*next)(float, float, float, float, float, float))
{
    next(components[0], components[1], components[2], components[3], components[4], components[5]);
}

// File 0x00ed64, text +0x00ebe4.
extern "C" void zukan_write_component_group_at_00ed64(unsigned, unsigned, unsigned, float *components, float component_0, float component_1)
{
    components[0] = component_0;
    components[1] = component_1;
}

// File 0x00ed84, text +0x00ec04.
extern "C" void zukan_write_component_group_at_00ed84(unsigned, unsigned, unsigned, float *components, float, float, float component_2, float component_3)
{
    components[0] = component_2;
    components[1] = component_3;
}

// File 0x00eda4, text +0x00ec24.
extern "C" void zukan_write_component_group_at_00eda4(unsigned, unsigned, unsigned, float *components, float, float, float, float, float component_4, float component_5)
{
    components[0] = component_4;
    components[1] = component_5;
}

// File 0x00f9e0, text +0x00f860.
extern "C" void zukan_read_component_group_at_00f9e0(const float *components, void (*next)(float, float, float), float component_0)
{
    next(component_0, components[0], components[1]);
}

// File 0x010628, text +0x0104a8.
extern "C" void zukan_write_component_group_at_010628(unsigned, unsigned, unsigned, float *components, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
    components[3] = component_3;
    components[4] = component_4;
    components[5] = component_5;
}

// File 0x012140, text +0x011fc0.
extern "C" void zukan_write_component_group_at_012140(unsigned, float *components, float component_0, float component_1)
{
    components[0] = component_0;
    components[1] = component_1;
}

// File 0x0123ec, text +0x01226c.
extern "C" void zukan_read_component_group_at_0123ec(const float *components, void (*next)(float, float, float, float, float, float, float, float))
{
    next(components[0], components[1], components[2], components[3], components[4], components[5], components[6], components[7]);
}

// File 0x012408, text +0x012288.
extern "C" void zukan_write_component_group_at_012408(float *components, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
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

// File 0x0130ec, text +0x012f6c.
extern "C" void zukan_write_component_group_at_0130ec(float *components, float component_0, float component_1)
{
    components[0] = component_0;
    components[1] = component_1;
}

// File 0x0133bc, text +0x01323c.
extern "C" void zukan_read_component_group_at_0133bc(const float *components, void (*next)(float, float, float, float), float component_0)
{
    next(component_0, components[0], components[1], components[2]);
}

// File 0x013808, text +0x013688.
extern "C" void zukan_read_component_group_at_013808(unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float))
{
    next(components[0], components[1], components[2], components[3], components[4], components[5], components[6], components[7]);
}

// File 0x013818, text +0x013698.
extern "C" void zukan_write_component_group_at_013818(unsigned, unsigned, float *components, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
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

// File 0x01381c, text +0x01369c.
extern "C" void zukan_read_component_group_at_01381c(unsigned, const float *components, void (*next)(float, float, float, float))
{
    next(components[0], components[1], components[2], components[3]);
}

// File 0x013820, text +0x0136a0.
extern "C" void zukan_write_component_group_at_013820(float *components, float component_0, float component_1, float component_2, float component_3)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
    components[3] = component_3;
}

// File 0x014430, text +0x0142b0.
extern "C" void zukan_write_component_group_at_014430(unsigned, float *components, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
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

// File 0x0178b8, text +0x017738.
extern "C" void zukan_write_component_group_at_0178b8(unsigned, float *components, float, float component_1, float component_2)
{
    components[0] = component_1;
    components[1] = component_2;
}

// File 0x01e270, text +0x01e0f0.
extern "C" void zukan_write_component_group_at_01e270(unsigned, float *components, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
    components[3] = component_3;
    components[4] = component_4;
    components[5] = component_5;
    components[6] = component_6;
}

// File 0x024b6c, text +0x0249ec.
extern "C" void zukan_read_component_group_at_024b6c(unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1], components[2]);
}

// File 0x02582c, text +0x0256ac.
extern "C" void zukan_read_component_group_at_02582c(unsigned, unsigned, const float *components, void (*next)(float, float, float), float component_0)
{
    next(component_0, components[0], components[1]);
}

// File 0x025958, text +0x0257d8.
extern "C" void zukan_read_component_group_at_025958(unsigned, unsigned, const float *components, void (*next)(float, float, float, float), float component_0)
{
    next(component_0, components[0], components[1], components[2]);
}

// File 0x026de0, text +0x026c60.
extern "C" void zukan_write_component_group_at_026de0(unsigned, float *components, float, float, float, float, float component_4, float component_5)
{
    components[0] = component_4;
    components[1] = component_5;
}

// File 0x026dfc, text +0x026c7c.
extern "C" void zukan_write_component_group_at_026dfc(unsigned, float *components, float, float, float component_2, float component_3)
{
    components[0] = component_2;
    components[1] = component_3;
}

// File 0x026fc0, text +0x026e40.
extern "C" void zukan_write_component_group_at_026fc0(float *components, float, float, float component_2, float component_3)
{
    components[0] = component_2;
    components[1] = component_3;
}

// File 0x026ff8, text +0x026e78.
extern "C" void zukan_write_component_group_at_026ff8(float *components, float, float component_1, float component_2)
{
    components[0] = component_1;
    components[1] = component_2;
}
#endif
