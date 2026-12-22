#ifdef NON_MATCHING
// Transfer components from a record into the live argument group, or
// retain them across the next call. The surrounding block supplies the
// other components. For local records the fill operation describes
// earlier writes to the stack. Only the access is placed at each site.
// Offsets identify the first placement of a repeated access.
__global_reg(5) float *record_8;
__global_reg(6) float *record_9;
__global_reg(7) float *record_10;
__global_reg(8) float *record_11;
typedef void (*Use1)(float);
typedef void (*Use2)(float, float);
typedef void (*Use3)(float, float, float);
typedef void (*Use4)(float, float, float, float);
typedef void (*Use5)(float, float, float, float, float);
typedef void (*Use6)(float, float, float, float, float, float);
typedef void (*Use7)(float, float, float, float, float, float, float);
typedef void (*Use11)(float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use12)(float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x004448, text +0x0042c8.
extern "C" void field_ro_component_access_at_004448(float, float value)
{
    record_8[0] = value;
}

// File 0x020cec, text +0x020b6c.
extern "C" void field_ro_component_access_at_020cec(float value)
{
    record_8[0] = value;
}

// File 0x02fef8, text +0x02fd78.
extern "C" void field_ro_component_access_at_02fef8(Use3 resume, float arg_0, float arg_1)
{
    resume(arg_0, arg_1, record_10[0]);
}

// File 0x037fac, text +0x037e2c.
extern "C" void field_ro_component_access_at_037fac(void (*update)(), Use1 resume)
{
    const float value = record_11[8];
    update();
    resume(value);
}

// File 0x04e930, text +0x04e7b0.
extern "C" void field_ro_component_access_at_04e930(Use1 resume)
{
    resume(record_11[137]);
}

// File 0x05b390, text +0x05b210.
extern "C" void field_ro_component_access_at_05b390(Use2 resume, float arg_0)
{
    resume(arg_0, record_8[11]);
}

// File 0x05b9e0, text +0x05b860.
extern "C" void field_ro_component_access_at_05b9e0(Use2 resume, float arg_0)
{
    resume(arg_0, record_9[1]);
}

// File 0x05b9e4, text +0x05b864.
extern "C" void field_ro_component_access_at_05b9e4(Use3 resume, float arg_0, float arg_1)
{
    resume(arg_0, arg_1, record_8[65]);
}

// File 0x05ba14, text +0x05b894.
extern "C" void field_ro_component_access_at_05ba14(Use2 resume, float arg_0)
{
    resume(arg_0, record_9[2]);
}

// File 0x05baac, text +0x05b92c.
extern "C" void field_ro_component_access_at_05baac(Use1 resume)
{
    resume(record_8[3]);
}

// File 0x05e2f0, text +0x05e170.
extern "C" void field_ro_component_access_at_05e2f0(Use2 resume, float arg_0)
{
    resume(arg_0, record_8[0]);
}

// File 0x05e2f4, text +0x05e174.
extern "C" void field_ro_component_access_at_05e2f4(Use1 resume)
{
    resume(record_9[0]);
}

// File 0x068108, text +0x067f88.
extern "C" void field_ro_component_access_at_068108(Use7 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, record_10[3]);
}

// File 0x069b48, text +0x0699c8.
extern "C" void field_ro_component_access_at_069b48(Use2 resume, float arg_0)
{
    resume(arg_0, record_8[1]);
}

// File 0x069b50, text +0x0699d0.
extern "C" void field_ro_component_access_at_069b50(float, float value)
{
    record_8[1] = value;
}

// File 0x069b54, text +0x0699d4.
extern "C" void field_ro_component_access_at_069b54(Use2 resume, float arg_0)
{
    resume(arg_0, record_8[2]);
}

// File 0x069b5c, text +0x0699dc.
extern "C" void field_ro_component_access_at_069b5c(float value)
{
    record_8[2] = value;
}

// File 0x06f0fc, text +0x06ef7c.
extern "C" void field_ro_component_access_at_06f0fc(float, float, float, float value)
{
    record_8[0] = value;
}

// File 0x06f108, text +0x06ef88.
extern "C" void field_ro_component_access_at_06f108(Use5 resume, float arg_0, float arg_1, float arg_2, float arg_3)
{
    resume(arg_0, arg_1, arg_2, arg_3, record_8[0]);
}

// File 0x06f110, text +0x06ef90.
extern "C" void field_ro_component_access_at_06f110(float, float, float, float, float value)
{
    record_8[0] = value;
}

// File 0x06fd70, text +0x06fbf0.
extern "C" void field_ro_component_access_at_06fd70(Use5 resume, float arg_0, float arg_1, float arg_2, float arg_3)
{
    resume(arg_0, arg_1, arg_2, arg_3, record_9[0]);
}

// File 0x06fd74, text +0x06fbf4.
extern "C" void field_ro_component_access_at_06fd74(Use6 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, record_11[0]);
}

// File 0x06fd78, text +0x06fbf8.
extern "C" void field_ro_component_access_at_06fd78(Use4 resume, float arg_0, float arg_1, float arg_2)
{
    resume(arg_0, arg_1, arg_2, record_11[1]);
}

// File 0x06fd88, text +0x06fc08.
extern "C" void field_ro_component_access_at_06fd88(Use3 resume, float arg_0, float arg_1)
{
    resume(arg_0, arg_1, record_11[2]);
}

// File 0x072438, text +0x0722b8.
extern "C" void field_ro_component_access_at_072438(void (*update)(), Use1 resume)
{
    const float value = record_9[2];
    update();
    resume(value);
}

// File 0x072498, text +0x072318.
extern "C" void field_ro_component_access_at_072498(Use12 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9, float arg_10)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, record_11[3]);
}

// File 0x086844, text +0x0866c4.
extern "C" void field_ro_component_access_at_086844(Use6 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, record_8[2]);
}

// File 0x086848, text +0x0866c8.
extern "C" void field_ro_component_access_at_086848(Use4 resume, float arg_0, float arg_1, float arg_2)
{
    resume(arg_0, arg_1, arg_2, record_8[5]);
}

// File 0x08684c, text +0x0866cc.
extern "C" void field_ro_component_access_at_08684c(Use3 resume, float arg_0, float arg_1)
{
    resume(arg_0, arg_1, record_8[6]);
}

// File 0x086850, text +0x0866d0.
extern "C" void field_ro_component_access_at_086850(Use11 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, record_8[7]);
}

// File 0x086854, text +0x0866d4.
extern "C" void field_ro_component_access_at_086854(Use5 resume, float arg_0, float arg_1, float arg_2, float arg_3)
{
    resume(arg_0, arg_1, arg_2, arg_3, record_8[8]);
}

// File 0x086858, text +0x0866d8.
extern "C" void field_ro_component_access_at_086858(Use12 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9, float arg_10)
{
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, record_8[9]);
}

// File 0x088c08, text +0x088a88.
extern "C" void field_ro_component_access_at_088c08(Use1 resume)
{
    resume(record_11[20]);
}

// File 0x08bf28, text +0x08bda8.
extern "C" void field_ro_component_access_at_08bf28(const float *prior, void (*update)(), Use2 resume)
{
    const float saved_0 = prior[0];
    const float value = record_8[56];
    update();
    resume(value, saved_0);
}

// File 0x08bf4c, text +0x08bdcc.
extern "C" void field_ro_component_access_at_08bf4c(void (*update)(), Use1 resume)
{
    const float value = record_8[56];
    update();
    resume(value);
}
#endif
