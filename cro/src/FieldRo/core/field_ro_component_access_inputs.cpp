#ifdef NON_MATCHING
// Transfer components from a record into the live argument group, or
// retain them across the next call. The surrounding block supplies the
// other components. For local records the fill operation describes
// earlier writes to the stack. Only the access is placed at each site.
// Offsets identify the first placement of a repeated access.
typedef void (*Use1)(float);
typedef void (*Use2)(float, float);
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

// File 0x0027f8, text +0x002678.
extern "C" void field_ro_component_access_at_0027f8(const float *input, Use7 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, input[1]);
}

// File 0x002860, text +0x0026e0.
extern "C" void field_ro_component_access_at_002860(const float *input, Use10 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, input[12]);
}

// File 0x00288c, text +0x00270c.
extern "C" void field_ro_component_access_at_00288c(const float *input, Use14 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9, float arg_10, float arg_11, float arg_12)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12, input[1]);
}

// File 0x002890, text +0x002710.
extern "C" void field_ro_component_access_at_002890(const float *input, Use13 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9, float arg_10, float arg_11)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, input[2]);
}

// File 0x002894, text +0x002714.
extern "C" void field_ro_component_access_at_002894(const float *input, Use11 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, input[3]);
}

// File 0x002b70, text +0x0029f0.
extern "C" void field_ro_component_access_at_002b70(const float *input, Use8 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, input[2]);
}

// File 0x002b84, text +0x002a04.
extern "C" void field_ro_component_access_at_002b84(const float *input, Use11 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, input[0]);
}

// File 0x002b88, text +0x002a08.
extern "C" void field_ro_component_access_at_002b88(const float *input, Use10 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, input[1]);
}

// File 0x007460, text +0x0072e0.
extern "C" void field_ro_component_access_at_007460(unsigned, const float *input, Use7 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, input[0]);
}

// File 0x007464, text +0x0072e4.
extern "C" void field_ro_component_access_at_007464(unsigned, const float *input, Use6 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, input[1]);
}

// File 0x00861c, text +0x00849c.
extern "C" void field_ro_component_access_at_00861c(unsigned, const float *input, Use6 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, input[0]);
}

// File 0x008620, text +0x0084a0.
extern "C" void field_ro_component_access_at_008620(unsigned, const float *input, Use5 resume, float arg_0, float arg_1, float arg_2, float arg_3)
{
    resume(arg_0, arg_1, arg_2, arg_3, input[1]);
}

// File 0x008654, text +0x0084d4.
extern "C" void field_ro_component_access_at_008654(unsigned, unsigned, unsigned, const float *input, Use9 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, input[0]);
}

// File 0x008658, text +0x0084d8.
extern "C" void field_ro_component_access_at_008658(const float *input, Use12 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9, float arg_10)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, input[0]);
}

// File 0x00865c, text +0x0084dc.
extern "C" void field_ro_component_access_at_00865c(unsigned, unsigned, unsigned, const float *input, Use10 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, input[1]);
}

// File 0x008660, text +0x0084e0.
extern "C" void field_ro_component_access_at_008660(const float *input, Use11 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, input[1]);
}

// File 0x009504, text +0x009384.
extern "C" void field_ro_component_access_at_009504(const float *input, Use6 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, input[0]);
}

// File 0x009508, text +0x009388.
extern "C" void field_ro_component_access_at_009508(const float *input, Use5 resume, float arg_0, float arg_1, float arg_2, float arg_3)
{
    resume(arg_0, arg_1, arg_2, arg_3, input[1]);
}

// File 0x03a238, text +0x03a0b8.
extern "C" void field_ro_component_access_at_03a238(unsigned, unsigned, const float *input, Use6 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, input[0]);
}

// File 0x03a24c, text +0x03a0cc.
extern "C" void field_ro_component_access_at_03a24c(unsigned, unsigned, const float *input, Use1 resume)
{
    resume(input[1]);
}

// File 0x03a6b8, text +0x03a538.
extern "C" void field_ro_component_access_at_03a6b8(unsigned, const float *input, Use5 resume, float arg_0, float arg_1, float arg_2, float arg_3)
{
    resume(arg_0, arg_1, arg_2, arg_3, input[0]);
}

// File 0x03a6bc, text +0x03a53c.
extern "C" void field_ro_component_access_at_03a6bc(unsigned, const float *input, Use9 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, input[1]);
}

// File 0x050d64, text +0x050be4.
extern "C" void field_ro_component_access_at_050d64(const float *input, Use4 resume, float arg_0, float arg_1, float arg_2)
{
    resume(arg_0, arg_1, arg_2, input[0]);
}

// File 0x050de4, text +0x050c64.
extern "C" void field_ro_component_access_at_050de4(const float *input, Use2 resume, float arg_0)
{
    resume(arg_0, input[0]);
}

// File 0x05bca0, text +0x05bb20.
extern "C" void field_ro_component_access_at_05bca0(unsigned, const float *input, Use9 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, input[0]);
}

// File 0x05bca4, text +0x05bb24.
extern "C" void field_ro_component_access_at_05bca4(unsigned, const float *input, Use4 resume, float arg_0, float arg_1, float arg_2)
{
    resume(arg_0, arg_1, arg_2, input[1]);
}

// File 0x065b30, text +0x0659b0.
extern "C" void field_ro_component_access_at_065b30(unsigned, const float *input, Use5 resume, float arg_0, float arg_1, float arg_2, float arg_3)
{
    resume(arg_0, arg_1, arg_2, arg_3, input[7]);
}

// File 0x065b38, text +0x0659b8.
extern "C" void field_ro_component_access_at_065b38(unsigned, const float *input, Use6 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, input[5]);
}

// File 0x072430, text +0x0722b0.
extern "C" void field_ro_component_access_at_072430(const float *input, Use13 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9, float arg_10, float arg_11)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, input[0]);
}

// File 0x072458, text +0x0722d8.
extern "C" void field_ro_component_access_at_072458(const float *input, Use12 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9, float arg_10)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, input[2]);
}

// File 0x072490, text +0x072310.
extern "C" void field_ro_component_access_at_072490(unsigned, unsigned, unsigned, const float *input, Use12 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9, float arg_10)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, input[2]);
}

// File 0x0870f4, text +0x086f74.
extern "C" void field_ro_component_access_at_0870f4(const float *input, Use7 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, input[0]);
}

// File 0x0870fc, text +0x086f7c.
extern "C" void field_ro_component_access_at_0870fc(const float *input, Use9 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, input[2]);
}

// File 0x0894d8, text +0x089358.
extern "C" void field_ro_component_access_at_0894d8(const float *input, Use4 resume, float arg_0, float arg_1, float arg_2)
{
    resume(arg_0, arg_1, arg_2, input[1]);
}
#endif
