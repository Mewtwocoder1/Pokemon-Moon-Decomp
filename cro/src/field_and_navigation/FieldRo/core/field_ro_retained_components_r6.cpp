#ifdef NON_MATCHING
// Keep the component group live across the callback. The selected
// stores and outgoing arguments use values retained from this group.
// Only the exact transfers are placed. The first use is listed below.
__global_reg(3) float *destination;
typedef void (*Use3)(float, float, float);
typedef void (*Use7)(float, float, float, float, float, float, float);
typedef void (*Use9)(float, float, float, float, float, float, float, float, float);
typedef void (*Use10)(float, float, float, float, float, float, float, float, float, float);
typedef void (*Use11)(float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use12)(float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x00a034, text +0x009eb4.
extern "C" void field_ro_copy_retained_at_00a034(const float *input, Use9 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    update();
    destination[0] = component_6;
    destination[1] = component_7;
    destination[2] = component_8;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x01fcf4, text +0x01fb74.
extern "C" void field_ro_store_retained_at_01fcf4(const float *input, Use3 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    update();
    destination[3] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x02bc58, text +0x02bad8.
extern "C" void field_ro_store_retained_at_02bc58(const float *input, Use12 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    update();
    destination[66] = component_11;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}

// File 0x059934, text +0x0597b4.
extern "C" void field_ro_store_retained_at_059934(const float *input, Use10 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    update();
    destination[10] = component_9;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x059940, text +0x0597c0.
extern "C" void field_ro_store_retained_at_059940(const float *input, Use12 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    update();
    destination[11] = component_11;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}

// File 0x05994c, text +0x0597cc.
extern "C" void field_ro_store_retained_at_05994c(const float *input, Use11 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    update();
    destination[12] = component_10;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x05c494, text +0x05c314.
extern "C" void field_ro_store_retained_at_05c494(const float *input, Use7 resume, void (*update)())
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    update();
    destination[0] = component_6;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}
#endif
