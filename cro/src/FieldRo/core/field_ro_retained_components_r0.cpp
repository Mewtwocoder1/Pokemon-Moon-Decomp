#ifdef NON_MATCHING
// Keep the component group live across the callback. The selected
// stores and outgoing arguments use values retained from this group.
// Only the exact transfers are placed. The first use is listed below.
typedef float *(*Acquire)();
typedef void (*Use2)(float, float);
typedef void (*Use3)(float, float, float);
typedef void (*Use4)(float, float, float, float);
typedef void (*Use5)(float, float, float, float, float);
typedef void (*Use6)(float, float, float, float, float, float);
typedef void (*Use7)(float, float, float, float, float, float, float);
typedef void (*Use8)(float, float, float, float, float, float, float, float);
typedef void (*Use9)(float, float, float, float, float, float, float, float, float);
typedef void (*Use10)(float, float, float, float, float, float, float, float, float, float);
typedef void (*Use11)(float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use12)(float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use13)(float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use14)(float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x0049c4, text +0x004844.
extern "C" void field_ro_store_retained_at_0049c4(const float *input, Use3 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float *destination = acquire();
    destination[0] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x0049f0, text +0x004870.
extern "C" void field_ro_store_retained_at_0049f0(const float *input, Use5 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float *destination = acquire();
    destination[0] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x0049f8, text +0x004878.
extern "C" void field_ro_store_retained_at_0049f8(const float *input, Use3 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float *destination = acquire();
    destination[2] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x004a2c, text +0x0048ac.
extern "C" void field_ro_store_retained_at_004a2c(const float *input, Use2 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1];
    float *destination = acquire();
    destination[0] = component_1;
    resume(component_0, component_1);
}

// File 0x004a40, text +0x0048c0.
extern "C" void field_ro_store_retained_at_004a40(const float *input, Use5 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float *destination = acquire();
    destination[5] = component_2;
    destination[6] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x004a9c, text +0x00491c.
extern "C" void field_ro_store_retained_at_004a9c(const float *input, Use5 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float *destination = acquire();
    destination[0] = component_2;
    destination[1] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x004ab0, text +0x004930.
extern "C" void field_ro_store_retained_at_004ab0(const float *input, Use3 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float *destination = acquire();
    destination[5] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x0070d8, text +0x006f58.
extern "C" void field_ro_copy_retained_at_0070d8(const float *input, Use2 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1];
    float *destination = acquire();
    destination[0] = component_0;
    destination[1] = component_1;
    resume(component_0, component_1);
}

// File 0x00751c, text +0x00739c.
extern "C" void field_ro_store_retained_at_00751c(const float *input, Use10 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float *destination = acquire();
    destination[0] = component_9;
    destination[1] = component_9;
    destination[2] = component_9;
    destination[3] = component_9;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x007620, text +0x0074a0.
extern "C" void field_ro_store_retained_at_007620(const float *input, Use10 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float *destination = acquire();
    destination[3] = component_9;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x0078d0, text +0x007750.
extern "C" void field_ro_store_retained_at_0078d0(const float *input, Use9 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float *destination = acquire();
    destination[8] = component_8;
    destination[9] = component_5;
    destination[10] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x007918, text +0x007798.
extern "C" void field_ro_store_retained_at_007918(const float *input, Use12 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    float *destination = acquire();
    destination[14] = component_10;
    destination[15] = component_3;
    destination[16] = component_9;
    destination[17] = component_11;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}

// File 0x008144, text +0x007fc4.
extern "C" void field_ro_copy_retained_at_008144(const float *input, Use3 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float *destination = acquire();
    destination[0] = component_0;
    destination[1] = component_1;
    destination[2] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x019bec, text +0x019a6c.
extern "C" void field_ro_store_retained_at_019bec(const float *input, Use10 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float *destination = acquire();
    destination[0] = component_9;
    destination[1] = component_9;
    destination[2] = component_9;
    destination[3] = component_9;
    destination[4] = component_9;
    destination[5] = component_9;
    destination[6] = component_9;
    destination[7] = component_9;
    destination[8] = component_9;
    destination[9] = component_9;
    destination[10] = component_9;
    destination[11] = component_9;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x019fb0, text +0x019e30.
extern "C" void field_ro_store_retained_at_019fb0(const float *input, Use10 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float *destination = acquire();
    destination[7] = component_9;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x019fdc, text +0x019e5c.
extern "C" void field_ro_store_retained_at_019fdc(const float *input, Use10 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float *destination = acquire();
    destination[0] = component_4;
    destination[1] = component_6;
    destination[2] = component_5;
    destination[3] = component_9;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x01a190, text +0x01a010.
extern "C" void field_ro_store_retained_at_01a190(const float *input, Use10 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float *destination = acquire();
    destination[0] = component_9;
    destination[1] = component_9;
    destination[2] = component_9;
    destination[3] = component_9;
    destination[4] = component_9;
    destination[5] = component_9;
    destination[6] = component_9;
    destination[7] = component_9;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x01d9a8, text +0x01d828.
extern "C" void field_ro_store_retained_at_01d9a8(const float *input, Use5 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float *destination = acquire();
    destination[2] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x01d9c8, text +0x01d848.
extern "C" void field_ro_store_retained_at_01d9c8(const float *input, Use5 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float *destination = acquire();
    destination[1] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x0205f4, text +0x020474.
extern "C" void field_ro_copy_retained_at_0205f4(const float *input, Use3 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float *destination = acquire();
    destination[0] = component_1;
    destination[1] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x0233c4, text +0x023244.
extern "C" void field_ro_store_retained_at_0233c4(const float *input, Use12 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    float *destination = acquire();
    destination[0] = component_11;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}

// File 0x02a304, text +0x02a184.
extern "C" void field_ro_store_retained_at_02a304(const float *input, Use9 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float *destination = acquire();
    destination[0] = component_8;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x02a7a8, text +0x02a628.
extern "C" void field_ro_store_retained_at_02a7a8(const float *input, Use5 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float *destination = acquire();
    destination[0] = component_4;
    destination[1] = component_4;
    destination[2] = component_4;
    destination[3] = component_4;
    destination[4] = component_4;
    destination[5] = component_4;
    destination[6] = component_4;
    destination[7] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x02a7cc, text +0x02a64c.
extern "C" void field_ro_store_retained_at_02a7cc(const float *input, Use5 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float *destination = acquire();
    destination[0] = component_4;
    destination[1] = component_4;
    destination[2] = component_4;
    destination[3] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x02ba34, text +0x02b8b4.
extern "C" void field_ro_copy_retained_at_02ba34(const float *input, Use4 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float *destination = acquire();
    destination[0] = component_0;
    destination[1] = component_1;
    destination[2] = component_2;
    destination[3] = component_3;
    resume(component_0, component_1, component_2, component_3);
}

// File 0x030730, text +0x0305b0.
extern "C" void field_ro_store_retained_at_030730(const float *input, Use3 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float *destination = acquire();
    destination[0] = component_1;
    destination[1] = component_0;
    destination[2] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x031ff4, text +0x031e74.
extern "C" void field_ro_copy_retained_at_031ff4(const float *input, Use4 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float *destination = acquire();
    destination[0] = component_2;
    destination[1] = component_3;
    resume(component_0, component_1, component_2, component_3);
}

// File 0x034834, text +0x0346b4.
extern "C" void field_ro_store_retained_at_034834(const float *input, Use13 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    float *destination = acquire();
    destination[0] = component_11;
    destination[3] = component_0;
    destination[4] = component_12;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}

// File 0x034868, text +0x0346e8.
extern "C" void field_ro_store_retained_at_034868(const float *input, Use5 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float *destination = acquire();
    destination[0] = component_2;
    destination[1] = component_4;
    destination[2] = component_3;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x036250, text +0x0360d0.
extern "C" void field_ro_store_retained_at_036250(const float *input, Use7 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float *destination = acquire();
    destination[1] = component_6;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x036278, text +0x0360f8.
extern "C" void field_ro_store_retained_at_036278(const float *input, Use6 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    float *destination = acquire();
    destination[2] = component_5;
    resume(component_0, component_1, component_2, component_3, component_4, component_5);
}

// File 0x036c14, text +0x036a94.
extern "C" void field_ro_store_retained_at_036c14(const float *input, Use9 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float *destination = acquire();
    destination[0] = component_5;
    destination[1] = component_8;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x036c28, text +0x036aa8.
extern "C" void field_ro_store_retained_at_036c28(const float *input, Use6 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    float *destination = acquire();
    destination[5] = component_5;
    resume(component_0, component_1, component_2, component_3, component_4, component_5);
}

// File 0x036c44, text +0x036ac4.
extern "C" void field_ro_store_retained_at_036c44(const float *input, Use7 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float *destination = acquire();
    destination[2] = component_6;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x037034, text +0x036eb4.
extern "C" void field_ro_store_retained_at_037034(const float *input, Use13 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    float *destination = acquire();
    destination[0] = component_12;
    destination[1] = component_7;
    destination[2] = component_10;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}

// File 0x037044, text +0x036ec4.
extern "C" void field_ro_store_retained_at_037044(const float *input, Use5 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float *destination = acquire();
    destination[4] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x037058, text +0x036ed8.
extern "C" void field_ro_store_retained_at_037058(const float *input, Use12 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    float *destination = acquire();
    destination[0] = component_2;
    destination[1] = component_11;
    destination[2] = component_3;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}

// File 0x038304, text +0x038184.
extern "C" void field_ro_store_retained_at_038304(const float *input, Use3 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float *destination = acquire();
    destination[12] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x03934c, text +0x0391cc.
extern "C" void field_ro_store_retained_at_03934c(const float *input, Use2 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1];
    float *destination = acquire();
    destination[17] = component_1;
    resume(component_0, component_1);
}

// File 0x0393a8, text +0x039228.
extern "C" void field_ro_store_retained_at_0393a8(const float *input, Use2 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1];
    float *destination = acquire();
    destination[4] = component_1;
    resume(component_0, component_1);
}

// File 0x03af40, text +0x03adc0.
extern "C" void field_ro_store_retained_at_03af40(const float *input, Use5 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float *destination = acquire();
    destination[5] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x03af54, text +0x03add4.
extern "C" void field_ro_store_retained_at_03af54(const float *input, Use5 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float *destination = acquire();
    destination[10] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x03b084, text +0x03af04.
extern "C" void field_ro_store_retained_at_03b084(const float *input, Use3 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float *destination = acquire();
    destination[150] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x03fe1c, text +0x03fc9c.
extern "C" void field_ro_store_retained_at_03fe1c(const float *input, Use4 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float *destination = acquire();
    destination[5] = component_3;
    resume(component_0, component_1, component_2, component_3);
}

// File 0x03fe6c, text +0x03fcec.
extern "C" void field_ro_store_retained_at_03fe6c(const float *input, Use4 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float *destination = acquire();
    destination[0] = component_3;
    resume(component_0, component_1, component_2, component_3);
}

// File 0x03fe7c, text +0x03fcfc.
extern "C" void field_ro_store_retained_at_03fe7c(const float *input, Use5 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float *destination = acquire();
    destination[6] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x03ff10, text +0x03fd90.
extern "C" void field_ro_store_retained_at_03ff10(const float *input, Use4 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float *destination = acquire();
    destination[2] = component_3;
    resume(component_0, component_1, component_2, component_3);
}

// File 0x048010, text +0x047e90.
extern "C" void field_ro_store_retained_at_048010(const float *input, Use6 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    float *destination = acquire();
    destination[0] = component_5;
    destination[1] = component_2;
    resume(component_0, component_1, component_2, component_3, component_4, component_5);
}

// File 0x048020, text +0x047ea0.
extern "C" void field_ro_store_retained_at_048020(const float *input, Use7 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float *destination = acquire();
    destination[3] = component_2;
    destination[4] = component_2;
    destination[5] = component_6;
    destination[6] = component_2;
    destination[7] = component_2;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x04803c, text +0x047ebc.
extern "C" void field_ro_store_retained_at_04803c(const float *input, Use9 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float *destination = acquire();
    destination[0] = component_8;
    destination[1] = component_2;
    destination[2] = component_5;
    destination[3] = component_2;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x04807c, text +0x047efc.
extern "C" void field_ro_store_retained_at_04807c(const float *input, Use9 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float *destination = acquire();
    destination[1] = component_2;
    destination[2] = component_2;
    destination[3] = component_2;
    destination[4] = component_2;
    destination[5] = component_5;
    destination[6] = component_8;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x048098, text +0x047f18.
extern "C" void field_ro_store_retained_at_048098(const float *input, Use3 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float *destination = acquire();
    destination[7] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x0480b0, text +0x047f30.
extern "C" void field_ro_store_retained_at_0480b0(const float *input, Use6 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    float *destination = acquire();
    destination[2] = component_5;
    destination[3] = component_2;
    resume(component_0, component_1, component_2, component_3, component_4, component_5);
}

// File 0x0480ec, text +0x047f6c.
extern "C" void field_ro_store_retained_at_0480ec(const float *input, Use9 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float *destination = acquire();
    destination[0] = component_5;
    destination[1] = component_8;
    destination[2] = component_2;
    destination[3] = component_2;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x048100, text +0x047f80.
extern "C" void field_ro_store_retained_at_048100(const float *input, Use6 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    float *destination = acquire();
    destination[5] = component_5;
    destination[6] = component_2;
    destination[7] = component_2;
    resume(component_0, component_1, component_2, component_3, component_4, component_5);
}

// File 0x048114, text +0x047f94.
extern "C" void field_ro_store_retained_at_048114(const float *input, Use7 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float *destination = acquire();
    destination[0] = component_2;
    destination[1] = component_2;
    destination[2] = component_6;
    destination[3] = component_2;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x048140, text +0x047fc0.
extern "C" void field_ro_store_retained_at_048140(const float *input, Use3 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    float *destination = acquire();
    destination[0] = component_2;
    destination[1] = component_2;
    destination[2] = component_2;
    destination[3] = component_2;
    destination[4] = component_2;
    destination[5] = component_2;
    destination[6] = component_2;
    destination[7] = component_2;
    destination[8] = component_2;
    destination[9] = component_2;
    destination[10] = component_2;
    destination[11] = component_2;
    resume(component_0, component_1, component_2);
}

// File 0x04cd4c, text +0x04cbcc.
extern "C" void field_ro_store_retained_at_04cd4c(const float *input, Use14 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12], component_13 = input[13];
    float *destination = acquire();
    destination[0] = component_13;
    destination[1] = component_9;
    destination[2] = component_11;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, component_13);
}

// File 0x04cd70, text +0x04cbf0.
extern "C" void field_ro_store_retained_at_04cd70(const float *input, Use13 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    float *destination = acquire();
    destination[8] = component_3;
    destination[9] = component_12;
    destination[10] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}

// File 0x04cd90, text +0x04cc10.
extern "C" void field_ro_store_retained_at_04cd90(const float *input, Use11 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    float *destination = acquire();
    destination[3] = component_10;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x04ee48, text +0x04ecc8.
extern "C" void field_ro_copy_retained_at_04ee48(const float *input, Use4 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float *destination = acquire();
    destination[0] = component_1;
    destination[1] = component_2;
    destination[2] = component_3;
    resume(component_0, component_1, component_2, component_3);
}

// File 0x04f0d4, text +0x04ef54.
extern "C" void field_ro_store_retained_at_04f0d4(const float *input, Use7 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float *destination = acquire();
    destination[12] = component_6;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x04f10c, text +0x04ef8c.
extern "C" void field_ro_store_retained_at_04f10c(const float *input, Use2 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1];
    float *destination = acquire();
    destination[0] = component_1;
    destination[1] = component_1;
    destination[2] = component_1;
    destination[3] = component_1;
    destination[4] = component_1;
    destination[5] = component_1;
    destination[6] = component_1;
    destination[7] = component_1;
    destination[8] = component_1;
    destination[9] = component_1;
    destination[10] = component_1;
    destination[11] = component_1;
    resume(component_0, component_1);
}

// File 0x04f140, text +0x04efc0.
extern "C" void field_ro_store_retained_at_04f140(const float *input, Use2 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1];
    float *destination = acquire();
    destination[0] = component_1;
    destination[1] = component_1;
    destination[2] = component_1;
    destination[3] = component_1;
    resume(component_0, component_1);
}

// File 0x04f334, text +0x04f1b4.
extern "C" void field_ro_copy_retained_at_04f334(const float *input, Use7 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float *destination = acquire();
    destination[0] = component_5;
    destination[1] = component_6;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x04f998, text +0x04f818.
extern "C" void field_ro_copy_retained_at_04f998(const float *input, Use6 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    float *destination = acquire();
    destination[0] = component_3;
    destination[1] = component_4;
    destination[2] = component_5;
    resume(component_0, component_1, component_2, component_3, component_4, component_5);
}

// File 0x04fdac, text +0x04fc2c.
extern "C" void field_ro_store_retained_at_04fdac(const float *input, Use11 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    float *destination = acquire();
    destination[0] = component_10;
    destination[1] = component_7;
    destination[2] = component_9;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x04fdbc, text +0x04fc3c.
extern "C" void field_ro_store_retained_at_04fdbc(const float *input, Use13 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    float *destination = acquire();
    destination[4] = component_12;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}

// File 0x04fdd4, text +0x04fc54.
extern "C" void field_ro_store_retained_at_04fdd4(const float *input, Use12 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    float *destination = acquire();
    destination[9] = component_11;
    destination[10] = component_2;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}

// File 0x0510b8, text +0x050f38.
extern "C" void field_ro_store_retained_at_0510b8(const float *input, Use12 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    float *destination = acquire();
    destination[3] = component_11;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}

// File 0x0510c4, text +0x050f44.
extern "C" void field_ro_copy_retained_at_0510c4(const float *input, Use9 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float *destination = acquire();
    destination[0] = component_6;
    destination[1] = component_7;
    destination[2] = component_8;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x0510c8, text +0x050f48.
extern "C" void field_ro_store_retained_at_0510c8(const float *input, Use11 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    float *destination = acquire();
    destination[7] = component_10;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x05703c, text +0x056ebc.
extern "C" void field_ro_store_retained_at_05703c(const float *input, Use4 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float *destination = acquire();
    destination[7] = component_3;
    resume(component_0, component_1, component_2, component_3);
}

// File 0x057044, text +0x056ec4.
extern "C" void field_ro_store_retained_at_057044(const float *input, Use5 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float *destination = acquire();
    destination[0] = component_1;
    destination[1] = component_1;
    destination[2] = component_0;
    destination[3] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x05953c, text +0x0593bc.
extern "C" void field_ro_store_retained_at_05953c(const float *input, Use5 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float *destination = acquire();
    destination[3] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x05989c, text +0x05971c.
extern "C" void field_ro_store_retained_at_05989c(const float *input, Use12 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    float *destination = acquire();
    destination[0] = component_11;
    destination[1] = component_8;
    destination[2] = component_6;
    destination[3] = component_2;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}

// File 0x066f30, text +0x066db0.
extern "C" void field_ro_store_retained_at_066f30(const float *input, Use7 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float *destination = acquire();
    destination[3] = component_6;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x066fac, text +0x066e2c.
extern "C" void field_ro_store_retained_at_066fac(const float *input, Use7 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float *destination = acquire();
    destination[4] = component_6;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x066fe0, text +0x066e60.
extern "C" void field_ro_store_retained_at_066fe0(const float *input, Use10 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float *destination = acquire();
    destination[8] = component_9;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x066ff0, text +0x066e70.
extern "C" void field_ro_store_retained_at_066ff0(const float *input, Use10 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float *destination = acquire();
    destination[12] = component_9;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x067004, text +0x066e84.
extern "C" void field_ro_store_retained_at_067004(const float *input, Use4 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float *destination = acquire();
    destination[9] = component_3;
    resume(component_0, component_1, component_2, component_3);
}

// File 0x067014, text +0x066e94.
extern "C" void field_ro_store_retained_at_067014(const float *input, Use4 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float *destination = acquire();
    destination[13] = component_3;
    resume(component_0, component_1, component_2, component_3);
}

// File 0x067f40, text +0x067dc0.
extern "C" void field_ro_copy_retained_at_067f40(const float *input, Use10 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float *destination = acquire();
    destination[0] = component_8;
    destination[1] = component_9;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x067f58, text +0x067dd8.
extern "C" void field_ro_store_retained_at_067f58(const float *input, Use14 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12], component_13 = input[13];
    float *destination = acquire();
    destination[7] = component_13;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, component_13);
}

// File 0x067fe4, text +0x067e64.
extern "C" void field_ro_store_retained_at_067fe4(const float *input, Use13 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    float *destination = acquire();
    destination[0] = component_0;
    destination[1] = component_4;
    destination[2] = component_8;
    destination[3] = component_12;
    destination[4] = component_1;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}

// File 0x067ffc, text +0x067e7c.
extern "C" void field_ro_store_retained_at_067ffc(const float *input, Use14 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12], component_13 = input[13];
    float *destination = acquire();
    destination[6] = component_9;
    destination[7] = component_13;
    destination[8] = component_2;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12, component_13);
}

// File 0x06e228, text +0x06e0a8.
extern "C" void field_ro_store_retained_at_06e228(const float *input, Use12 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    float *destination = acquire();
    destination[0] = component_11;
    destination[1] = component_7;
    destination[2] = component_10;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}

// File 0x070024, text +0x06fea4.
extern "C" void field_ro_store_retained_at_070024(const float *input, Use7 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6];
    float *destination = acquire();
    destination[0] = component_6;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6);
}

// File 0x070424, text +0x0702a4.
extern "C" void field_ro_store_retained_at_070424(const float *input, Use11 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10];
    float *destination = acquire();
    destination[0] = component_10;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10);
}

// File 0x07042c, text +0x0702ac.
extern "C" void field_ro_store_retained_at_07042c(const float *input, Use10 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9];
    float *destination = acquire();
    destination[4] = component_9;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9);
}

// File 0x070524, text +0x0703a4.
extern "C" void field_ro_store_retained_at_070524(const float *input, Use4 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float *destination = acquire();
    destination[6] = component_3;
    resume(component_0, component_1, component_2, component_3);
}

// File 0x072a40, text +0x0728c0.
extern "C" void field_ro_copy_retained_at_072a40(const float *input, Use8 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7];
    float *destination = acquire();
    destination[0] = component_6;
    destination[1] = component_7;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7);
}

// File 0x07f4b0, text +0x07f330.
extern "C" void field_ro_store_retained_at_07f4b0(const float *input, Use13 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    float *destination = acquire();
    destination[5] = component_12;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}

// File 0x07f500, text +0x07f380.
extern "C" void field_ro_store_retained_at_07f500(const float *input, Use13 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    float *destination = acquire();
    destination[0] = component_12;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}

// File 0x07f574, text +0x07f3f4.
extern "C" void field_ro_store_retained_at_07f574(const float *input, Use4 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3];
    float *destination = acquire();
    destination[1] = component_3;
    resume(component_0, component_1, component_2, component_3);
}

// File 0x07f5a0, text +0x07f420.
extern "C" void field_ro_store_retained_at_07f5a0(const float *input, Use13 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    float *destination = acquire();
    destination[2] = component_12;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}

// File 0x08726c, text +0x0870ec.
extern "C" void field_ro_store_retained_at_08726c(const float *input, Use9 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    float *destination = acquire();
    destination[0] = component_2;
    destination[1] = component_7;
    destination[2] = component_3;
    destination[5] = component_1;
    destination[6] = component_8;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8);
}

// File 0x087290, text +0x087110.
extern "C" void field_ro_store_retained_at_087290(const float *input, Use5 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4];
    float *destination = acquire();
    destination[7] = component_4;
    resume(component_0, component_1, component_2, component_3, component_4);
}

// File 0x0872a8, text +0x087128.
extern "C" void field_ro_copy_retained_at_0872a8(const float *input, Use12 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    float *destination = acquire();
    destination[0] = component_9;
    destination[1] = component_10;
    destination[2] = component_11;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11);
}

// File 0x0883ac, text +0x08822c.
extern "C" void field_ro_store_retained_at_0883ac(const float *input, Use13 resume, Acquire acquire)
{
    const float component_0 = input[0], component_1 = input[1], component_2 = input[2];
    const float component_3 = input[3], component_4 = input[4], component_5 = input[5];
    const float component_6 = input[6], component_7 = input[7], component_8 = input[8];
    const float component_9 = input[9], component_10 = input[10], component_11 = input[11];
    const float component_12 = input[12];
    float *destination = acquire();
    destination[0] = component_4;
    destination[1] = component_6;
    destination[2] = component_8;
    destination[3] = component_10;
    destination[4] = component_3;
    destination[5] = component_7;
    destination[6] = component_9;
    destination[7] = component_12;
    resume(component_0, component_1, component_2, component_3, component_4, component_5, component_6, component_7, component_8, component_9, component_10, component_11, component_12);
}
#endif
