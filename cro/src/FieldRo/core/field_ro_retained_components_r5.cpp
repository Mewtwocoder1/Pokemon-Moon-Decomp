#ifdef NON_MATCHING
// Keep the component group live across the callback. The selected
// stores and outgoing arguments use values retained from this group.
// Only the exact transfers are placed. The first use is listed below.
__global_reg(2) float *destination;
typedef void (*Use2)(float, float);
typedef void (*Use4)(float, float, float, float);
typedef void (*Use12)(float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x01d8a4, text +0x01d724.
extern "C" void field_ro_store_retained_at_01d8a4(const float *input, Use4 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    update();
    destination[65] = component_3;
    resume(component_0, component_1, component_2, component_3);
}

// File 0x02bc34, text +0x02bab4.
extern "C" void field_ro_store_retained_at_02bc34(const float *input, Use12 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    update();
    destination[66] = component_11;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}

// File 0x0383e4, text +0x038264.
extern "C" void field_ro_store_retained_at_0383e4(const float *input, Use2 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    destination[15] = component_1;
    resume(component_0, component_1);
}

// File 0x044a20, text +0x0448a0.
extern "C" void field_ro_store_retained_at_044a20(const float *input, Use2 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1];
    update();
    destination[2] = component_1;
    resume(component_0, component_1);
}

// File 0x05cca0, text +0x05cb20.
extern "C" void field_ro_store_retained_at_05cca0(const float *input, Use4 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    update();
    destination[0] = component_3;
    destination[1] = component_2;
    resume(component_0, component_1, component_2, component_3);
}
#endif
