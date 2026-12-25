#ifdef NON_MATCHING
// Contiguous groups of components copied to or from the same vector.
// Earlier floating-point inputs remain live when the next operation
// consumes a loaded group. Repeated layouts share a compiler section.

// File 0x002598, text +0x002418.
extern "C" void field_ro_read_component_group_at_002598(unsigned, unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, components[0], components[1]);
}

// File 0x0027a8, text +0x002628.
extern "C" void field_ro_write_component_group_at_0027a8(unsigned, float *components, float, float, float, float component_3, float component_4)
{
    components[0] = component_3;
    components[1] = component_4;
}

// File 0x0027d8, text +0x002658.
extern "C" void field_ro_write_component_group_at_0027d8(unsigned, float *components, float, float, float, float, float, float component_5, float component_6)
{
    components[0] = component_5;
    components[1] = component_6;
}

// File 0x0027fc, text +0x00267c.
extern "C" void field_ro_read_component_group_at_0027fc(unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, components[0], components[1]);
}

// File 0x002814, text +0x002694.
extern "C" void field_ro_write_component_group_at_002814(unsigned, float *components, float, float, float, float, float component_4, float component_5)
{
    components[0] = component_4;
    components[1] = component_5;
}

// File 0x00282c, text +0x0026ac.
extern "C" void field_ro_write_component_group_at_00282c(unsigned, float *components, float, float, float, float, float component_4, float component_5, float component_6)
{
    components[0] = component_4;
    components[1] = component_5;
    components[2] = component_6;
}

// File 0x002834, text +0x0026b4.
extern "C" void field_ro_read_component_group_at_002834(unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, components[0], components[1], components[2]);
}

// File 0x0028bc, text +0x00273c.
extern "C" void field_ro_write_component_group_at_0028bc(unsigned, float *components, float, float, float, float, float, float, float, float component_7, float component_8, float component_9)
{
    components[0] = component_7;
    components[1] = component_8;
    components[2] = component_9;
}

// File 0x0028d8, text +0x002758.
extern "C" void field_ro_write_component_group_at_0028d8(unsigned, float *components, float, float, float, float, float, float, float, float, float component_8, float component_9)
{
    components[0] = component_8;
    components[1] = component_9;
}

// File 0x002910, text +0x002790.
extern "C" void field_ro_write_component_group_at_002910(unsigned, float *components, float, float, float, float, float, float, float, float, float, float, float, float component_11, float component_12)
{
    components[0] = component_11;
    components[1] = component_12;
}

// File 0x00297c, text +0x0027fc.
extern "C" void field_ro_write_component_group_at_00297c(unsigned, unsigned, unsigned, float *components, float, float, float, float, float, float, float, float component_7, float component_8, float component_9)
{
    components[0] = component_7;
    components[1] = component_8;
    components[2] = component_9;
}

// File 0x002e18, text +0x002c98.
extern "C" void field_ro_write_component_group_at_002e18(unsigned, float *components, float component_0, float component_1)
{
    components[0] = component_0;
    components[1] = component_1;
}

// File 0x003004, text +0x002e84.
extern "C" void field_ro_read_component_group_at_003004(unsigned, unsigned, unsigned, const float *components, void (*next)(float, float))
{
    next(components[0], components[1]);
}

// File 0x003014, text +0x002e94.
extern "C" void field_ro_read_component_group_at_003014(unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1]);
}

// File 0x00302c, text +0x002eac.
extern "C" void field_ro_write_component_group_at_00302c(unsigned, unsigned, float *components, float, float, float component_2, float component_3)
{
    components[0] = component_2;
    components[1] = component_3;
}

// File 0x003040, text +0x002ec0.
extern "C" void field_ro_read_component_group_at_003040(unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1], components[2]);
}

// File 0x003070, text +0x002ef0.
extern "C" void field_ro_read_component_group_at_003070(unsigned, const float *components, void (*next)(float, float, float))
{
    next(components[0], components[1], components[2]);
}

// File 0x00308c, text +0x002f0c.
extern "C" void field_ro_read_component_group_at_00308c(unsigned, unsigned, const float *components, void (*next)(float, float))
{
    next(components[0], components[1]);
}

// File 0x0030f4, text +0x002f74.
extern "C" void field_ro_read_component_group_at_0030f4(const float *components, void (*next)(float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, components[0], components[1], components[2]);
}

// File 0x003130, text +0x002fb0.
extern "C" void field_ro_write_component_group_at_003130(float *components, float component_0, float component_1)
{
    components[0] = component_0;
    components[1] = component_1;
}

// File 0x003158, text +0x002fd8.
extern "C" void field_ro_read_component_group_at_003158(const float *components, void (*next)(float, float))
{
    next(components[0], components[1]);
}

// File 0x003234, text +0x0030b4.
extern "C" void field_ro_read_component_group_at_003234(const float *components, void (*next)(float, float, float))
{
    next(components[0], components[1], components[2]);
}

// File 0x003248, text +0x0030c8.
extern "C" void field_ro_read_component_group_at_003248(const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, components[0], components[1], components[2]);
}

// File 0x003250, text +0x0030d0.
extern "C" void field_ro_read_component_group_at_003250(unsigned, const float *components, void (*next)(float, float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1], components[2]);
}

// File 0x003264, text +0x0030e4.
extern "C" void field_ro_write_component_group_at_003264(float *components, float component_0, float component_1, float component_2)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
}

// File 0x0033cc, text +0x00324c.
extern "C" void field_ro_read_component_group_at_0033cc(const float *components, void (*next)(float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, components[0], components[1]);
}

// File 0x00340c, text +0x00328c.
extern "C" void field_ro_read_component_group_at_00340c(unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, components[0], components[1], components[2]);
}

// File 0x003420, text +0x0032a0.
extern "C" void field_ro_write_component_group_at_003420(unsigned, float *components, float component_0, float component_1, float component_2)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
}

// File 0x003424, text +0x0032a4.
extern "C" void field_ro_write_component_group_at_003424(unsigned, unsigned, float *components, float component_0, float component_1, float component_2)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
}

// File 0x00342c, text +0x0032ac.
extern "C" void field_ro_read_component_group_at_00342c(unsigned, unsigned, const float *components, void (*next)(float, float, float))
{
    next(components[0], components[1], components[2]);
}

// File 0x003450, text +0x0032d0.
extern "C" void field_ro_read_component_group_at_003450(unsigned, unsigned, const float *components, void (*next)(float, float, float), float component_0)
{
    next(component_0, components[0], components[1]);
}

// File 0x003470, text +0x0032f0.
extern "C" void field_ro_write_component_group_at_003470(unsigned, float *components, float, float component_1, float component_2)
{
    components[0] = component_1;
    components[1] = component_2;
}

// File 0x0034cc, text +0x00334c.
extern "C" void field_ro_read_component_group_at_0034cc(const float *components, void (*next)(float, float, float), float component_0)
{
    next(component_0, components[0], components[1]);
}

// File 0x0034fc, text +0x00337c.
extern "C" void field_ro_read_component_group_at_0034fc(const float *components, void (*next)(float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1]);
}

// File 0x00351c, text +0x00339c.
extern "C" void field_ro_write_component_group_at_00351c(float *components, float, float, float, float component_3, float component_4)
{
    components[0] = component_3;
    components[1] = component_4;
}

// File 0x00372c, text +0x0035ac.
extern "C" void field_ro_read_component_group_at_00372c(const float *components, void (*next)(float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, components[0], components[1]);
}

// File 0x003b24, text +0x0039a4.
extern "C" void field_ro_write_component_group_at_003b24(unsigned, unsigned, float *components, float component_0, float component_1)
{
    components[0] = component_0;
    components[1] = component_1;
}

// File 0x003c54, text +0x003ad4.
extern "C" void field_ro_read_component_group_at_003c54(unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, components[0], components[1]);
}

// File 0x003ef0, text +0x003d70.
extern "C" void field_ro_read_component_group_at_003ef0(unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, components[0], components[1], components[2]);
}

// File 0x0041b8, text +0x004038.
extern "C" void field_ro_read_component_group_at_0041b8(const float *components, void (*next)(float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, components[0], components[1], components[2]);
}

// File 0x004200, text +0x004080.
extern "C" void field_ro_write_component_group_at_004200(float *components, float, float component_1, float component_2)
{
    components[0] = component_1;
    components[1] = component_2;
}

// File 0x0042e0, text +0x004160.
extern "C" void field_ro_read_component_group_at_0042e0(const float *components, void (*next)(float, float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1], components[2]);
}

// File 0x00442c, text +0x0042ac.
extern "C" void field_ro_read_component_group_at_00442c(const float *components, void (*next)(float, float, float, float), float component_0)
{
    next(component_0, components[0], components[1], components[2]);
}

// File 0x004508, text +0x004388.
extern "C" void field_ro_read_component_group_at_004508(unsigned, unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, components[0], components[1]);
}

// File 0x004518, text +0x004398.
extern "C" void field_ro_write_component_group_at_004518(float *components, float, float, float, float, float component_4, float component_5, float component_6)
{
    components[0] = component_4;
    components[1] = component_5;
    components[2] = component_6;
}

// File 0x0055d0, text +0x005450.
extern "C" void field_ro_write_component_group_at_0055d0(unsigned, unsigned, unsigned, float *components, float component_0, float component_1, float component_2)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
}

// File 0x0055dc, text +0x00545c.
extern "C" void field_ro_write_component_group_at_0055dc(unsigned, unsigned, unsigned, float *components, float, float, float, float component_3, float component_4)
{
    components[0] = component_3;
    components[1] = component_4;
}

// File 0x006628, text +0x0064a8.
extern "C" void field_ro_read_component_group_at_006628(const float *components, void (*next)(float, float, float, float, float, float, float, float))
{
    next(components[0], components[1], components[2], components[3], components[4], components[5], components[6], components[7]);
}

// File 0x006630, text +0x0064b0.
extern "C" void field_ro_write_component_group_at_006630(unsigned, float *components, float, float, float, float, float component_4, float component_5, float component_6, float component_7)
{
    components[0] = component_4;
    components[1] = component_5;
    components[2] = component_6;
    components[3] = component_7;
}

// File 0x0069d0, text +0x006850.
extern "C" void field_ro_read_component_group_at_0069d0(unsigned, const float *components, void (*next)(float, float, float, float))
{
    next(components[0], components[1], components[2], components[3]);
}

// File 0x0069d4, text +0x006854.
extern "C" void field_ro_write_component_group_at_0069d4(float *components, float component_0, float component_1, float component_2, float component_3)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
    components[3] = component_3;
}

// File 0x007120, text +0x006fa0.
extern "C" void field_ro_read_component_group_at_007120(unsigned, unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, components[0], components[1], components[2]);
}

// File 0x007348, text +0x0071c8.
extern "C" void field_ro_read_component_group_at_007348(const float *components, void (*next)(float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, components[0], components[1]);
}

// File 0x0073d0, text +0x007250.
extern "C" void field_ro_read_component_group_at_0073d0(unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, components[0], components[1]);
}

// File 0x007fe8, text +0x007e68.
extern "C" void field_ro_read_component_group_at_007fe8(const float *components, void (*next)(float, float, float, float), float component_0, float component_1)
{
    next(component_0, component_1, components[0], components[1]);
}

// File 0x008634, text +0x0084b4.
extern "C" void field_ro_read_component_group_at_008634(unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, components[0], components[1]);
}

// File 0x008694, text +0x008514.
extern "C" void field_ro_read_component_group_at_008694(unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11, float component_12)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, components[0], components[1], components[2]);
}

// File 0x009ed4, text +0x009d54.
extern "C" void field_ro_read_component_group_at_009ed4(unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, components[0], components[1]);
}

// File 0x009f30, text +0x009db0.
extern "C" void field_ro_read_component_group_at_009f30(const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, components[0], components[1], components[2]);
}

// File 0x009fe8, text +0x009e68.
extern "C" void field_ro_write_component_group_at_009fe8(unsigned, unsigned, float *components, float, float component_1, float component_2)
{
    components[0] = component_1;
    components[1] = component_2;
}

// File 0x00a370, text +0x00a1f0.
extern "C" void field_ro_write_component_group_at_00a370(unsigned, float *components, float, float component_1, float component_2, float component_3)
{
    components[0] = component_1;
    components[1] = component_2;
    components[2] = component_3;
}

// File 0x012044, text +0x011ec4.
extern "C" void field_ro_read_component_group_at_012044(const float *components, void (*next)(float, float, float, float))
{
    next(components[0], components[1], components[2], components[3]);
}

// File 0x012f10, text +0x012d90.
extern "C" void field_ro_write_component_group_at_012f10(float *components, float, float, float component_2, float component_3)
{
    components[0] = component_2;
    components[1] = component_3;
}

// File 0x012f18, text +0x012d98.
extern "C" void field_ro_write_component_group_at_012f18(float *components, float, float, float, float, float, float, float, float component_7, float component_8)
{
    components[0] = component_7;
    components[1] = component_8;
}

// File 0x014c50, text +0x014ad0.
extern "C" void field_ro_read_component_group_at_014c50(unsigned, const float *components, void (*next)(float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1]);
}

// File 0x014c8c, text +0x014b0c.
extern "C" void field_ro_write_component_group_at_014c8c(unsigned, float *components, float, float, float, float component_3, float component_4, float component_5)
{
    components[0] = component_3;
    components[1] = component_4;
    components[2] = component_5;
}

// File 0x0158cc, text +0x01574c.
extern "C" void field_ro_write_component_group_at_0158cc(unsigned, unsigned, unsigned, float *components, float component_0, float component_1)
{
    components[0] = component_0;
    components[1] = component_1;
}

// File 0x01bd7c, text +0x01bbfc.
extern "C" void field_ro_write_component_group_at_01bd7c(unsigned, unsigned, float *components, float, float, float, float component_3, float component_4, float component_5)
{
    components[0] = component_3;
    components[1] = component_4;
    components[2] = component_5;
}

// File 0x01d0c4, text +0x01cf44.
extern "C" void field_ro_read_component_group_at_01d0c4(unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, components[0], components[1]);
}

// File 0x01e088, text +0x01df08.
extern "C" void field_ro_read_component_group_at_01e088(unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float))
{
    next(components[0], components[1], components[2], components[3], components[4], components[5], components[6], components[7]);
}

// File 0x01e094, text +0x01df14.
extern "C" void field_ro_write_component_group_at_01e094(unsigned, unsigned, unsigned, float *components, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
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

// File 0x021094, text +0x020f14.
extern "C" void field_ro_write_component_group_at_021094(float *components, float, float, float, float component_3, float component_4, float component_5)
{
    components[0] = component_3;
    components[1] = component_4;
    components[2] = component_5;
}

// File 0x021a70, text +0x0218f0.
extern "C" void field_ro_read_component_group_at_021a70(unsigned, unsigned, const float *components, void (*next)(float, float, float, float))
{
    next(components[0], components[1], components[2], components[3]);
}

// File 0x021a78, text +0x0218f8.
extern "C" void field_ro_write_component_group_at_021a78(unsigned, unsigned, float *components, float component_0, float component_1, float component_2, float component_3)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
    components[3] = component_3;
}

// File 0x023218, text +0x023098.
extern "C" void field_ro_write_component_group_at_023218(float *components, float, float, float, float, float, float component_5, float component_6)
{
    components[0] = component_5;
    components[1] = component_6;
}

// File 0x023614, text +0x023494.
extern "C" void field_ro_read_component_group_at_023614(const float *components, void (*next)(float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, components[0], components[1], components[2]);
}

// File 0x024e50, text +0x024cd0.
extern "C" void field_ro_read_component_group_at_024e50(unsigned, unsigned, const float *components, void (*next)(float, float, float, float), float component_0, float component_1)
{
    next(component_0, component_1, components[0], components[1]);
}

// File 0x026930, text +0x0267b0.
extern "C" void field_ro_read_component_group_at_026930(unsigned, const float *components, void (*next)(float, float, float, float, float, float, float))
{
    next(components[0], components[1], components[2], components[3], components[4], components[5], components[6]);
}

// File 0x02696c, text +0x0267ec.
extern "C" void field_ro_write_component_group_at_02696c(float *components, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
    components[3] = component_3;
    components[4] = component_4;
    components[5] = component_5;
    components[6] = component_6;
}

// File 0x02a594, text +0x02a414.
extern "C" void field_ro_write_component_group_at_02a594(float *components, float, float component_1, float component_2, float component_3)
{
    components[0] = component_1;
    components[1] = component_2;
    components[2] = component_3;
}

// File 0x02c5cc, text +0x02c44c.
extern "C" void field_ro_write_component_group_at_02c5cc(float *components, float, float, float, float, float component_4, float component_5)
{
    components[0] = component_4;
    components[1] = component_5;
}

// File 0x02f894, text +0x02f714.
extern "C" void field_ro_write_component_group_at_02f894(unsigned, unsigned, float *components, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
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

// File 0x02f96c, text +0x02f7ec.
extern "C" void field_ro_read_component_group_at_02f96c(unsigned, unsigned, unsigned, const float *components, void (*next)(float, float, float, float))
{
    next(components[0], components[1], components[2], components[3]);
}

// File 0x02f974, text +0x02f7f4.
extern "C" void field_ro_write_component_group_at_02f974(unsigned, unsigned, unsigned, float *components, float component_0, float component_1, float component_2, float component_3)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
    components[3] = component_3;
}

// File 0x02fdbc, text +0x02fc3c.
extern "C" void field_ro_read_component_group_at_02fdbc(unsigned, const float *components, void (*next)(float, float, float, float), float component_0, float component_1)
{
    next(component_0, component_1, components[0], components[1]);
}

// File 0x02fdf4, text +0x02fc74.
extern "C" void field_ro_write_component_group_at_02fdf4(unsigned, float *components, float, float, float component_2, float component_3)
{
    components[0] = component_2;
    components[1] = component_3;
}

// File 0x02fe0c, text +0x02fc8c.
extern "C" void field_ro_read_component_group_at_02fe0c(unsigned, const float *components, void (*next)(float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, components[0], components[1]);
}

// File 0x031130, text +0x030fb0.
extern "C" void field_ro_read_component_group_at_031130(unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float, float), float component_0)
{
    next(component_0, components[0], components[1], components[2], components[3], components[4], components[5], components[6], components[7]);
}

// File 0x031134, text +0x030fb4.
extern "C" void field_ro_write_component_group_at_031134(float *components, float, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    components[0] = component_1;
    components[1] = component_2;
    components[2] = component_3;
    components[3] = component_4;
    components[4] = component_5;
    components[5] = component_6;
    components[6] = component_7;
    components[7] = component_8;
}

// File 0x03114c, text +0x030fcc.
extern "C" void field_ro_read_component_group_at_03114c(const float *components, void (*next)(float, float, float, float, float, float, float, float, float), float component_0)
{
    next(component_0, components[0], components[1], components[2], components[3], components[4], components[5], components[6], components[7]);
}

// File 0x031de8, text +0x031c68.
extern "C" void field_ro_read_component_group_at_031de8(const float *components, void (*next)(float, float, float, float, float), float component_0)
{
    next(component_0, components[0], components[1], components[2], components[3]);
}

// File 0x031df0, text +0x031c70.
extern "C" void field_ro_write_component_group_at_031df0(unsigned, float *components, float, float component_1, float component_2, float component_3, float component_4)
{
    components[0] = component_1;
    components[1] = component_2;
    components[2] = component_3;
    components[3] = component_4;
}

// File 0x03285c, text +0x0326dc.
extern "C" void field_ro_read_component_group_at_03285c(const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, components[0], components[1]);
}

// File 0x0328b0, text +0x032730.
extern "C" void field_ro_write_component_group_at_0328b0(float *components, float, float component_1, float component_2, float component_3, float component_4)
{
    components[0] = component_1;
    components[1] = component_2;
    components[2] = component_3;
    components[3] = component_4;
}

// File 0x033470, text +0x0332f0.
extern "C" void field_ro_read_component_group_at_033470(unsigned, const float *components, void (*next)(float, float, float), float component_0)
{
    next(component_0, components[0], components[1]);
}

// File 0x034064, text +0x033ee4.
extern "C" void field_ro_read_component_group_at_034064(unsigned, const float *components, void (*next)(float, float))
{
    next(components[0], components[1]);
}

// File 0x03478c, text +0x03460c.
extern "C" void field_ro_read_component_group_at_03478c(const float *components, void (*next)(float, float, float, float, float, float))
{
    next(components[0], components[1], components[2], components[3], components[4], components[5]);
}

// File 0x036dec, text +0x036c6c.
extern "C" void field_ro_read_component_group_at_036dec(const float *components, void (*next)(float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, components[0], components[1]);
}

// File 0x03a158, text +0x039fd8.
extern "C" void field_ro_read_component_group_at_03a158(unsigned, const float *components, void (*next)(float, float, float, float, float))
{
    next(components[0], components[1], components[2], components[3], components[4]);
}

// File 0x03a644, text +0x03a4c4.
extern "C" void field_ro_read_component_group_at_03a644(unsigned, unsigned, const float *components, void (*next)(float, float, float, float), float component_0)
{
    next(component_0, components[0], components[1], components[2]);
}

// File 0x03afb8, text +0x03ae38.
extern "C" void field_ro_write_component_group_at_03afb8(float *components, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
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

// File 0x03b004, text +0x03ae84.
extern "C" void field_ro_read_component_group_at_03b004(const float *components, void (*next)(float, float, float, float, float), float component_0, float component_1)
{
    next(component_0, component_1, components[0], components[1], components[2]);
}

// File 0x04207c, text +0x041efc.
extern "C" void field_ro_read_component_group_at_04207c(unsigned, const float *components, void (*next)(float, float, float, float, float), float component_0)
{
    next(component_0, components[0], components[1], components[2], components[3]);
}

// File 0x042090, text +0x041f10.
extern "C" void field_ro_write_component_group_at_042090(float *components, float, float, float, float, float, float component_5, float component_6, float component_7)
{
    components[0] = component_5;
    components[1] = component_6;
    components[2] = component_7;
}

// File 0x044154, text +0x043fd4.
extern "C" void field_ro_read_component_group_at_044154(const float *components, void (*next)(float, float, float, float, float))
{
    next(components[0], components[1], components[2], components[3], components[4]);
}

// File 0x047938, text +0x0477b8.
extern "C" void field_ro_write_component_group_at_047938(unsigned, unsigned, float *components, float, float, float, float component_3, float component_4)
{
    components[0] = component_3;
    components[1] = component_4;
}

// File 0x04d174, text +0x04cff4.
extern "C" void field_ro_write_component_group_at_04d174(float *components, float, float, float, float, float, float, float, float component_7, float component_8, float component_9)
{
    components[0] = component_7;
    components[1] = component_8;
    components[2] = component_9;
}

// File 0x04f2d4, text +0x04f154.
extern "C" void field_ro_read_component_group_at_04f2d4(const float *components, void (*next)(float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3)
{
    next(component_0, component_1, component_2, component_3, components[0], components[1], components[2], components[3]);
}

// File 0x04f3e4, text +0x04f264.
extern "C" void field_ro_read_component_group_at_04f3e4(const float *components, void (*next)(float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, components[0], components[1], components[2], components[3]);
}

// File 0x051474, text +0x0512f4.
extern "C" void field_ro_write_component_group_at_051474(unsigned, float *components, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
    components[3] = component_3;
    components[4] = component_4;
}

// File 0x052870, text +0x0526f0.
extern "C" void field_ro_read_component_group_at_052870(const float *components, void (*next)(float, float, float, float, float, float, float))
{
    next(components[0], components[1], components[2], components[3], components[4], components[5], components[6]);
}

// File 0x055e80, text +0x055d00.
extern "C" void field_ro_read_component_group_at_055e80(unsigned, const float *components, void (*next)(float, float, float, float), float component_0)
{
    next(component_0, components[0], components[1], components[2]);
}

// File 0x056f4c, text +0x056dcc.
extern "C" void field_ro_read_component_group_at_056f4c(unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, components[0], components[1], components[2], components[3]);
}

// File 0x056f80, text +0x056e00.
extern "C" void field_ro_write_component_group_at_056f80(unsigned, float *components, float, float, float, float, float, float, float, float, float component_8, float component_9, float component_10, float component_11)
{
    components[0] = component_8;
    components[1] = component_9;
    components[2] = component_10;
    components[3] = component_11;
}

// File 0x0578d8, text +0x057758.
extern "C" void field_ro_read_component_group_at_0578d8(const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, components[0], components[1], components[2]);
}

// File 0x059cc0, text +0x059b40.
extern "C" void field_ro_write_component_group_at_059cc0(float *components, float, float, float, float, float, float, float, float, float component_8, float component_9)
{
    components[0] = component_8;
    components[1] = component_9;
}

// File 0x05da40, text +0x05d8c0.
extern "C" void field_ro_write_component_group_at_05da40(float *components, float, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    components[0] = component_1;
    components[1] = component_2;
    components[2] = component_3;
    components[3] = component_4;
    components[4] = component_5;
    components[5] = component_6;
    components[6] = component_7;
}

// File 0x05da90, text +0x05d910.
extern "C" void field_ro_read_component_group_at_05da90(unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, components[0], components[1]);
}

// File 0x05dab4, text +0x05d934.
extern "C" void field_ro_write_component_group_at_05dab4(unsigned, float *components, float, float, float, float, float, float, float component_6, float component_7)
{
    components[0] = component_6;
    components[1] = component_7;
}

// File 0x05e0c8, text +0x05df48.
extern "C" void field_ro_write_component_group_at_05e0c8(unsigned, float *components, float, float, float, float, float, float component_5, float component_6, float component_7)
{
    components[0] = component_5;
    components[1] = component_6;
    components[2] = component_7;
}

// File 0x062214, text +0x062094.
extern "C" void field_ro_read_component_group_at_062214(unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, components[0], components[1], components[2]);
}

// File 0x063ae8, text +0x063968.
extern "C" void field_ro_write_component_group_at_063ae8(unsigned, unsigned, unsigned, float *components, float, float component_1, float component_2, float component_3)
{
    components[0] = component_1;
    components[1] = component_2;
    components[2] = component_3;
}

// File 0x063b64, text +0x0639e4.
extern "C" void field_ro_read_component_group_at_063b64(unsigned, const float *components, void (*next)(float, float, float, float, float), float component_0, float component_1)
{
    next(component_0, component_1, components[0], components[1], components[2]);
}

// File 0x066e80, text +0x066d00.
extern "C" void field_ro_read_component_group_at_066e80(unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, components[0], components[1]);
}

// File 0x066ea8, text +0x066d28.
extern "C" void field_ro_read_component_group_at_066ea8(unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, components[0], components[1]);
}

// File 0x068164, text +0x067fe4.
extern "C" void field_ro_write_component_group_at_068164(float *components, float, float, float component_2, float component_3, float component_4)
{
    components[0] = component_2;
    components[1] = component_3;
    components[2] = component_4;
}

// File 0x069664, text +0x0694e4.
extern "C" void field_ro_read_component_group_at_069664(const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, components[0], components[1]);
}

// File 0x06e330, text +0x06e1b0.
extern "C" void field_ro_read_component_group_at_06e330(unsigned, unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float))
{
    next(components[0], components[1], components[2], components[3], components[4]);
}

// File 0x06ef90, text +0x06ee10.
extern "C" void field_ro_read_component_group_at_06ef90(const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11, float component_12)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, components[0], components[1]);
}

// File 0x070814, text +0x070694.
extern "C" void field_ro_read_component_group_at_070814(unsigned, unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float, float), float component_0, float component_1, float component_2)
{
    next(component_0, component_1, component_2, components[0], components[1], components[2]);
}

// File 0x0723e0, text +0x072260.
extern "C" void field_ro_write_component_group_at_0723e0(unsigned, unsigned, unsigned, float *components, float, float, float, float component_3, float component_4, float component_5)
{
    components[0] = component_3;
    components[1] = component_4;
    components[2] = component_5;
}

// File 0x07259c, text +0x07241c.
extern "C" void field_ro_write_component_group_at_07259c(float *components, float, float, float, float, float, float, float component_6, float component_7)
{
    components[0] = component_6;
    components[1] = component_7;
}

// File 0x072c80, text +0x072b00.
extern "C" void field_ro_write_component_group_at_072c80(unsigned, float *components, float, float, float component_2, float component_3, float component_4)
{
    components[0] = component_2;
    components[1] = component_3;
    components[2] = component_4;
}

// File 0x072e0c, text +0x072c8c.
extern "C" void field_ro_write_component_group_at_072e0c(float *components, float, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    components[0] = component_1;
    components[1] = component_2;
    components[2] = component_3;
    components[3] = component_4;
    components[4] = component_5;
}

// File 0x07b1e8, text +0x07b068.
extern "C" void field_ro_write_component_group_at_07b1e8(unsigned, float *components, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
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

// File 0x086860, text +0x0866e0.
extern "C" void field_ro_read_component_group_at_086860(unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, components[0], components[1]);
}

// File 0x08738c, text +0x08720c.
extern "C" void field_ro_read_component_group_at_08738c(unsigned, const float *components, void (*next)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11, float component_12)
{
    next(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, components[0], components[1]);
}

// File 0x087edc, text +0x087d5c.
extern "C" void field_ro_read_component_group_at_087edc(unsigned, unsigned, const float *components, void (*next)(float, float, float, float, float, float, float), float component_0, float component_1, float component_2, float component_3, float component_4)
{
    next(component_0, component_1, component_2, component_3, component_4, components[0], components[1]);
}

// File 0x0888cc, text +0x08874c.
extern "C" void field_ro_write_component_group_at_0888cc(unsigned, float *components, float component_0, float component_1, float component_2, float component_3)
{
    components[0] = component_0;
    components[1] = component_1;
    components[2] = component_2;
    components[3] = component_3;
}

// File 0x08aed8, text +0x08ad58.
extern "C" void field_ro_write_component_group_at_08aed8(float *components, float, float, float, float, float, float, float, float, float, float, float, float component_11, float component_12)
{
    components[0] = component_11;
    components[1] = component_12;
}

// File 0x08af1c, text +0x08ad9c.
extern "C" void field_ro_write_component_group_at_08af1c(float *components, float, float, float, float, float, float, float, float, float, float, float, float component_11, float component_12, float component_13)
{
    components[0] = component_11;
    components[1] = component_12;
    components[2] = component_13;
}
#endif
