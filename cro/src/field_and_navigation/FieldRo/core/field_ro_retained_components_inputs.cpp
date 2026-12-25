#ifdef NON_MATCHING
// Keep the component group live across the callback. The selected
// stores and outgoing arguments use values retained from this group.
// Only the exact transfers are placed. The first use is listed below.
typedef void (*Use1)(float);
typedef void (*Use2)(float, float);
typedef void (*Use3)(float, float, float);

// File 0x002f94, text +0x002e14.
extern "C" void field_ro_pass_retained_at_002f94(const float *input, Use2 resume, void (*update)(), Use1 send)
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    send(component_0);
    resume(component_0, component_1);
}

// File 0x006f20, text +0x006da0.
extern "C" void field_ro_pass_retained_at_006f20(const float *input, Use2 resume, void (*update)(), Use2 send)
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    send(component_0, component_0);
    resume(component_0, component_1);
}

// File 0x00a728, text +0x00a5a8.
extern "C" void field_ro_pass_retained_at_00a728(const float *input, Use2 resume, void (*update)(), Use2 send)
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    send(component_0, component_1);
    resume(component_0, component_1);
}

// File 0x00a8dc, text +0x00a75c.
extern "C" void field_ro_pass_retained_at_00a8dc(const float *input, Use3 resume, void (*update)(), Use3 send)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    update();
    send(component_0, component_1, component_2);
    resume(component_0, component_1, component_2);
}

// File 0x00c01c, text +0x00be9c.
extern "C" void field_ro_pass_retained_at_00c01c(const float *input, Use2 resume, void (*update)(), Use2 send)
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    send(component_1, component_0);
    resume(component_0, component_1);
}

// File 0x0818a0, text +0x081720.
extern "C" void field_ro_pass_retained_at_0818a0(const float *input, Use2 resume, void (*update)(), Use3 send)
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    send(component_1, component_0, component_0);
    resume(component_0, component_1);
}
#endif
