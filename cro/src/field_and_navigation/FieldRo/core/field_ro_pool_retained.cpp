#ifdef NON_MATCHING
// A constant is used before and after a call, alongside the components
// already live in the caller. Place only the load. The shared literal
// manifest checks its value and records every original pool address.
typedef void (*Consume)(float);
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
typedef void (*Use15)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use16)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x0026f8, text +0x002578.
extern "C" void field_ro_pool_retained_at_0026f8(const float *input, Consume consume, Use2 resume)
{
    const float saved_0 = input[0];
    const float value = 1.0f;
    consume(value);
    resume(value, saved_0);
}

// File 0x0026fc, text +0x00257c.
extern "C" void field_ro_pool_retained_at_0026fc(const float *input, Consume consume, Use9 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7];
    const float value = 0.5f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x002ad4, text +0x002954.
extern "C" void field_ro_pool_retained_at_002ad4(const float *input, Consume consume, Use7 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float value = 0.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x002ad8, text +0x002958.
extern "C" void field_ro_pool_retained_at_002ad8(const float *input, Consume consume, Use8 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6];
    const float value = 1.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x003338, text +0x0031b8.
extern "C" void field_ro_pool_retained_at_003338(const float *input, Consume consume, Use3 resume)
{
    const float saved_0 = input[0], saved_1 = input[1];
    const float value = 0.0f;
    consume(value);
    resume(value, saved_0, saved_1);
}

// File 0x00333c, text +0x0031bc.
extern "C" void field_ro_pool_retained_at_00333c(const float *input, Consume consume, Use4 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float value = 1.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x00336c, text +0x0031ec.
extern "C" void field_ro_pool_retained_at_00336c(const float *input, Consume consume, Use2 resume)
{
    const float saved_0 = input[0];
    const float value = -1.0f;
    consume(value);
    resume(value, saved_0);
}

// File 0x006fe8, text +0x006e68.
extern "C" void field_ro_pool_retained_at_006fe8(const float *input, Consume consume, Use7 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float value = 1e+02f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x006fec, text +0x006e6c.
extern "C" void field_ro_pool_retained_at_006fec(const float *input, Consume consume, Use8 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6];
    const float value = 1e+04f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x007784, text +0x007604.
extern "C" void field_ro_pool_retained_at_007784(const float *input, Consume consume, Use11 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9];
    const float value = 1.5707964f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x008da4, text +0x008c24.
extern "C" void field_ro_pool_retained_at_008da4(const float *input, Consume consume, Use2 resume)
{
    const float saved_0 = input[0];
    const float value = 3.1415927f;
    consume(value);
    resume(value, saved_0);
}

// File 0x008da8, text +0x008c28.
extern "C" void field_ro_pool_retained_at_008da8(const float *input, Consume consume, Use3 resume)
{
    const float saved_0 = input[0], saved_1 = input[1];
    const float value = 0.0055555557f;
    consume(value);
    resume(value, saved_0, saved_1);
}

// File 0x009d20, text +0x009ba0.
extern "C" void field_ro_pool_retained_at_009d20(const float *input, Consume consume, Use10 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float value = 0.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x00a324, text +0x00a1a4.
extern "C" void field_ro_pool_retained_at_00a324(const float *input, Consume consume, Use2 resume)
{
    const float saved_0 = input[0];
    const float value = 0.0f;
    consume(value);
    resume(value, saved_0);
}

// File 0x00a328, text +0x00a1a8.
extern "C" void field_ro_pool_retained_at_00a328(const float *input, Consume consume, Use3 resume)
{
    const float saved_0 = input[0], saved_1 = input[1];
    const float value = 1.0f;
    consume(value);
    resume(value, saved_0, saved_1);
}

// File 0x00bc60, text +0x00bae0.
extern "C" void field_ro_pool_retained_at_00bc60(const float *input, Consume consume, Use4 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float value = 0.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x012e50, text +0x012cd0.
extern "C" void field_ro_pool_retained_at_012e50(const float *input, Consume consume, Use7 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float value = 1.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x014be8, text +0x014a68.
extern "C" void field_ro_pool_retained_at_014be8(const float *input, Consume consume, Use9 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7];
    const float value = 0.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x019c40, text +0x019ac0.
extern "C" void field_ro_pool_retained_at_019c40(const float *input, Consume consume, Use14 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10], saved_11 = input[11];
    const float saved_12 = input[12];
    const float value = 0.5f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x019d20, text +0x019ba0.
extern "C" void field_ro_pool_retained_at_019d20(const float *input, Consume consume, Use13 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10], saved_11 = input[11];
    const float value = 1.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x019e7c, text +0x019cfc.
extern "C" void field_ro_pool_retained_at_019e7c(const float *input, Consume consume, Use8 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6];
    const float value = -1.5707964f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x019e94, text +0x019d14.
extern "C" void field_ro_pool_retained_at_019e94(const float *input, Consume consume, Use8 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6];
    const float value = 1.5707964f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x01d8f0, text +0x01d770.
extern "C" void field_ro_pool_retained_at_01d8f0(const float *input, Consume consume, Use3 resume)
{
    const float saved_0 = input[0], saved_1 = input[1];
    const float value = 0.01f;
    consume(value);
    resume(value, saved_0, saved_1);
}

// File 0x01fbdc, text +0x01fa5c.
extern "C" void field_ro_pool_retained_at_01fbdc(const float *input, Consume consume, Use2 resume)
{
    const float saved_0 = input[0];
    const float value = 3e+01f;
    consume(value);
    resume(value, saved_0);
}

// File 0x020278, text +0x0200f8.
extern "C" void field_ro_pool_retained_at_020278(const float *input, Consume consume, Use6 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4];
    const float value = 0.0078125f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x020280, text +0x020100.
extern "C" void field_ro_pool_retained_at_020280(const float *input, Consume consume, Use5 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3];
    const float value = 0.03125f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x020284, text +0x020104.
extern "C" void field_ro_pool_retained_at_020284(const float *input, Consume consume, Use4 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float value = 2.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x020288, text +0x020108.
extern "C" void field_ro_pool_retained_at_020288(const float *input, Consume consume, Use3 resume)
{
    const float saved_0 = input[0], saved_1 = input[1];
    const float value = 4.0f;
    consume(value);
    resume(value, saved_0, saved_1);
}

// File 0x0205d8, text +0x020458.
extern "C" void field_ro_pool_retained_at_0205d8(const float *input, Consume consume, Use5 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3];
    const float value = 0.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02063c, text +0x0204bc.
extern "C" void field_ro_pool_retained_at_02063c(const float *input, Consume consume, Use7 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float value = 120.88889f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x020640, text +0x0204c0.
extern "C" void field_ro_pool_retained_at_020640(const float *input, Consume consume, Use3 resume)
{
    const float saved_0 = input[0], saved_1 = input[1];
    const float value = 1.8e+02f;
    consume(value);
    resume(value, saved_0, saved_1);
}

// File 0x020644, text +0x0204c4.
extern "C" void field_ro_pool_retained_at_020644(const float *input, Consume consume, Use6 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4];
    const float value = 0.7111111f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x020f08, text +0x020d88.
extern "C" void field_ro_pool_retained_at_020f08(const float *input, Consume consume, Use5 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3];
    const float value = 1.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x021030, text +0x020eb0.
extern "C" void field_ro_pool_retained_at_021030(const float *input, Consume consume, Use11 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9];
    const float value = 0.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x0214dc, text +0x02135c.
extern "C" void field_ro_pool_retained_at_0214dc(const float *input, Consume consume, Use2 resume)
{
    const float saved_0 = input[0];
    const float value = 1.5707964f;
    consume(value);
    resume(value, saved_0);
}

// File 0x021584, text +0x021404.
extern "C" void field_ro_pool_retained_at_021584(const float *input, Consume consume, Use6 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4];
    const float value = 3.4028235e+38f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x023160, text +0x022fe0.
extern "C" void field_ro_pool_retained_at_023160(const float *input, Consume consume, Use12 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10];
    const float value = 1.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x02316c, text +0x022fec.
extern "C" void field_ro_pool_retained_at_02316c(const float *input, Consume consume, Use14 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10], saved_11 = input[11];
    const float saved_12 = input[12];
    const float value = 56.88889f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x023170, text +0x022ff0.
extern "C" void field_ro_pool_retained_at_023170(const float *input, Consume consume, Use13 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10], saved_11 = input[11];
    const float value = -1.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x023470, text +0x0232f0.
extern "C" void field_ro_pool_retained_at_023470(const float *input, Consume consume, Use4 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float value = 3e+01f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x0236c4, text +0x023544.
extern "C" void field_ro_pool_retained_at_0236c4(const float *input, Consume consume, Use5 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3];
    const float value = 45.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02a170, text +0x029ff0.
extern "C" void field_ro_pool_retained_at_02a170(const float *input, Consume consume, Use12 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10];
    const float value = 1.8e+02f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x02a174, text +0x029ff4.
extern "C" void field_ro_pool_retained_at_02a174(const float *input, Consume consume, Use13 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10], saved_11 = input[11];
    const float value = 0.31830987f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x02a250, text +0x02a0d0.
extern "C" void field_ro_pool_retained_at_02a250(const float *input, Consume consume, Use4 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float value = 1.5707964f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x02a31c, text +0x02a19c.
extern "C" void field_ro_pool_retained_at_02a31c(const float *input, Consume consume, Use3 resume)
{
    const float saved_0 = input[0], saved_1 = input[1];
    const float value = 45.0f;
    consume(value);
    resume(value, saved_0, saved_1);
}

// File 0x02a8ac, text +0x02a72c.
extern "C" void field_ro_pool_retained_at_02a8ac(const float *input, Consume consume, Use2 resume)
{
    const float saved_0 = input[0];
    const float value = 8e+01f;
    consume(value);
    resume(value, saved_0);
}

// File 0x02b9e0, text +0x02b860.
extern "C" void field_ro_pool_retained_at_02b9e0(const float *input, Consume consume, Use13 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10], saved_11 = input[11];
    const float value = 0.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x02c2a0, text +0x02c120.
extern "C" void field_ro_pool_retained_at_02c2a0(const float *input, Consume consume, Use4 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float value = -1.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x02c3b0, text +0x02c230.
extern "C" void field_ro_pool_retained_at_02c3b0(const float *input, Consume consume, Use16 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10], saved_11 = input[11];
    const float saved_12 = input[12], saved_13 = input[13], saved_14 = input[14];
    const float value = 1.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13, saved_14);
}

// File 0x02c3d4, text +0x02c254.
extern "C" void field_ro_pool_retained_at_02c3d4(const float *input, Consume consume, Use5 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3];
    const float value = 1.5e+02f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02c3d8, text +0x02c258.
extern "C" void field_ro_pool_retained_at_02c3d8(const float *input, Consume consume, Use15 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10], saved_11 = input[11];
    const float saved_12 = input[12], saved_13 = input[13];
    const float value = 89.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13);
}

// File 0x02c3dc, text +0x02c25c.
extern "C" void field_ro_pool_retained_at_02c3dc(const float *input, Consume consume, Use4 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float value = 145.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x02c5c0, text +0x02c440.
extern "C" void field_ro_pool_retained_at_02c5c0(const float *input, Consume consume, Use14 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10], saved_11 = input[11];
    const float saved_12 = input[12];
    const float value = 3.1415927f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x02c640, text +0x02c4c0.
extern "C" void field_ro_pool_retained_at_02c640(const float *input, Consume consume, Use12 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10];
    const float value = 4.7123895f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x02c644, text +0x02c4c4.
extern "C" void field_ro_pool_retained_at_02c644(const float *input, Consume consume, Use13 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10], saved_11 = input[11];
    const float value = 1.5707964f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x02ee28, text +0x02eca8.
extern "C" void field_ro_pool_retained_at_02ee28(const float *input, Consume consume, Use3 resume)
{
    const float saved_0 = input[0], saved_1 = input[1];
    const float value = -1e+01f;
    consume(value);
    resume(value, saved_0, saved_1);
}

// File 0x034a3c, text +0x0348bc.
extern "C" void field_ro_pool_retained_at_034a3c(const float *input, Consume consume, Use3 resume)
{
    const float saved_0 = input[0], saved_1 = input[1];
    const float value = -1.0f;
    consume(value);
    resume(value, saved_0, saved_1);
}

// File 0x036238, text +0x0360b8.
extern "C" void field_ro_pool_retained_at_036238(const float *input, Consume consume, Use6 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4];
    const float value = 1.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x0381d4, text +0x038054.
extern "C" void field_ro_pool_retained_at_0381d4(const float *input, Consume consume, Use6 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4];
    const float value = 0.5f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x038528, text +0x0383a8.
extern "C" void field_ro_pool_retained_at_038528(const float *input, Consume consume, Use3 resume)
{
    const float saved_0 = input[0], saved_1 = input[1];
    const float value = 3e+01f;
    consume(value);
    resume(value, saved_0, saved_1);
}

// File 0x038d10, text +0x038b90.
extern "C" void field_ro_pool_retained_at_038d10(const float *input, Consume consume, Use15 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10], saved_11 = input[11];
    const float saved_12 = input[12], saved_13 = input[13];
    const float value = 1.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13);
}

// File 0x03900c, text +0x038e8c.
extern "C" void field_ro_pool_retained_at_03900c(const float *input, Consume consume, Use3 resume)
{
    const float saved_0 = input[0], saved_1 = input[1];
    const float value = 2e+01f;
    consume(value);
    resume(value, saved_0, saved_1);
}

// File 0x03a838, text +0x03a6b8.
extern "C" void field_ro_pool_retained_at_03a838(const float *input, Consume consume, Use2 resume)
{
    const float saved_0 = input[0];
    const float value = -34.0f;
    consume(value);
    resume(value, saved_0);
}

// File 0x03cd74, text +0x03cbf4.
extern "C" void field_ro_pool_retained_at_03cd74(const float *input, Consume consume, Use12 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10];
    const float value = 2.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x03cdf0, text +0x03cc70.
extern "C" void field_ro_pool_retained_at_03cdf0(const float *input, Consume consume, Use4 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float value = -1.5707964f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x03ce80, text +0x03cd00.
extern "C" void field_ro_pool_retained_at_03ce80(const float *input, Consume consume, Use7 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float value = 6.8356525e+08f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x03ce98, text +0x03cd18.
extern "C" void field_ro_pool_retained_at_03ce98(const float *input, Consume consume, Use8 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6];
    const float value = 5.9604645e-08f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x03e88c, text +0x03e70c.
extern "C" void field_ro_pool_retained_at_03e88c(const float *input, Consume consume, Use5 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3];
    const float value = -1.5707964f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x03e8c0, text +0x03e740.
extern "C" void field_ro_pool_retained_at_03e8c0(const float *input, Consume consume, Use5 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3];
    const float value = 1.5707964f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x03e918, text +0x03e798.
extern "C" void field_ro_pool_retained_at_03e918(const float *input, Consume consume, Use8 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6];
    const float value = 6.8356525e+08f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x03e930, text +0x03e7b0.
extern "C" void field_ro_pool_retained_at_03e930(const float *input, Consume consume, Use9 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7];
    const float value = 5.9604645e-08f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x03eff0, text +0x03ee70.
extern "C" void field_ro_pool_retained_at_03eff0(const float *input, Consume consume, Use5 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3];
    const float value = 3.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x03eff8, text +0x03ee78.
extern "C" void field_ro_pool_retained_at_03eff8(const float *input, Consume consume, Use2 resume)
{
    const float saved_0 = input[0];
    const float value = 6.0f;
    consume(value);
    resume(value, saved_0);
}

// File 0x03fe98, text +0x03fd18.
extern "C" void field_ro_pool_retained_at_03fe98(const float *input, Consume consume, Use3 resume)
{
    const float saved_0 = input[0], saved_1 = input[1];
    const float value = 3.1415927f;
    consume(value);
    resume(value, saved_0, saved_1);
}

// File 0x040584, text +0x040404.
extern "C" void field_ro_pool_retained_at_040584(const float *input, Consume consume, Use10 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float value = 6.8356525e+08f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x0405c0, text +0x040440.
extern "C" void field_ro_pool_retained_at_0405c0(const float *input, Consume consume, Use11 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9];
    const float value = 5.9604645e-08f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x0417f8, text +0x041678.
extern "C" void field_ro_pool_retained_at_0417f8(const float *input, Consume consume, Use8 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6];
    const float value = 0.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x041878, text +0x0416f8.
extern "C" void field_ro_pool_retained_at_041878(const float *input, Consume consume, Use3 resume)
{
    const float saved_0 = input[0], saved_1 = input[1];
    const float value = -1.5707964f;
    consume(value);
    resume(value, saved_0, saved_1);
}

// File 0x0418ac, text +0x04172c.
extern "C" void field_ro_pool_retained_at_0418ac(const float *input, Consume consume, Use3 resume)
{
    const float saved_0 = input[0], saved_1 = input[1];
    const float value = 1.5707964f;
    consume(value);
    resume(value, saved_0, saved_1);
}

// File 0x04467c, text +0x0444fc.
extern "C" void field_ro_pool_retained_at_04467c(const float *input, Consume consume, Use9 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7];
    const float value = 6.8356525e+08f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x044698, text +0x044518.
extern "C" void field_ro_pool_retained_at_044698(const float *input, Consume consume, Use10 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float value = 5.9604645e-08f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x045074, text +0x044ef4.
extern "C" void field_ro_pool_retained_at_045074(const float *input, Consume consume, Use12 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10];
    const float value = 5.9604645e-08f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x0480a0, text +0x047f20.
extern "C" void field_ro_pool_retained_at_0480a0(const float *input, Consume consume, Use8 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6];
    const float value = 3.1415927f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x04b774, text +0x04b5f4.
extern "C" void field_ro_pool_retained_at_04b774(const float *input, Consume consume, Use7 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float value = 5.9604645e-08f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x04cbd4, text +0x04ca54.
extern "C" void field_ro_pool_retained_at_04cbd4(const float *input, Consume consume, Use11 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9];
    const float value = 1.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x04cfc8, text +0x04ce48.
extern "C" void field_ro_pool_retained_at_04cfc8(const float *input, Consume consume, Use9 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7];
    const float value = 1.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x04e7a0, text +0x04e620.
extern "C" void field_ro_pool_retained_at_04e7a0(const float *input, Consume consume, Use2 resume)
{
    const float saved_0 = input[0];
    const float value = 0.5f;
    consume(value);
    resume(value, saved_0);
}

// File 0x04ee68, text +0x04ece8.
extern "C" void field_ro_pool_retained_at_04ee68(const float *input, Consume consume, Use6 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4];
    const float value = 23.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x04ef8c, text +0x04ee0c.
extern "C" void field_ro_pool_retained_at_04ef8c(const float *input, Consume consume, Use5 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3];
    const float value = 0.01f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x056b0c, text +0x05698c.
extern "C" void field_ro_pool_retained_at_056b0c(const float *input, Consume consume, Use6 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4];
    const float value = -1.5707964f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x056b40, text +0x0569c0.
extern "C" void field_ro_pool_retained_at_056b40(const float *input, Consume consume, Use6 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4];
    const float value = 1.5707964f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x057a90, text +0x057910.
extern "C" void field_ro_pool_retained_at_057a90(const float *input, Consume consume, Use11 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9];
    const float value = 6.8356525e+08f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x0596e4, text +0x059564.
extern "C" void field_ro_pool_retained_at_0596e4(const float *input, Consume consume, Use4 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float value = 2e+02f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x0596e8, text +0x059568.
extern "C" void field_ro_pool_retained_at_0596e8(const float *input, Consume consume, Use5 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3];
    const float value = -1e+02f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x059a34, text +0x0598b4.
extern "C" void field_ro_pool_retained_at_059a34(const float *input, Consume consume, Use14 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10], saved_11 = input[11];
    const float saved_12 = input[12];
    const float value = 2.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x059b90, text +0x059a10.
extern "C" void field_ro_pool_retained_at_059b90(const float *input, Consume consume, Use13 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10], saved_11 = input[11];
    const float value = 5.9604645e-08f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x05d350, text +0x05d1d0.
extern "C" void field_ro_pool_retained_at_05d350(const float *input, Consume consume, Use2 resume)
{
    const float saved_0 = input[0];
    const float value = 0.017453294f;
    consume(value);
    resume(value, saved_0);
}

// File 0x067278, text +0x0670f8.
extern "C" void field_ro_pool_retained_at_067278(const float *input, Consume consume, Use3 resume)
{
    const float saved_0 = input[0], saved_1 = input[1];
    const float value = 0.001f;
    consume(value);
    resume(value, saved_0, saved_1);
}

// File 0x068c60, text +0x068ae0.
extern "C" void field_ro_pool_retained_at_068c60(const float *input, Consume consume, Use4 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float value = 1.8e+02f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x068c64, text +0x068ae4.
extern "C" void field_ro_pool_retained_at_068c64(const float *input, Consume consume, Use5 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3];
    const float value = 0.31830987f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x06a494, text +0x06a314.
extern "C" void field_ro_pool_retained_at_06a494(const float *input, Consume consume, Use6 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4];
    const float value = 21.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x06a498, text +0x06a318.
extern "C" void field_ro_pool_retained_at_06a498(const float *input, Consume consume, Use7 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float value = 1e+03f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x06a4a8, text +0x06a328.
extern "C" void field_ro_pool_retained_at_06a4a8(const float *input, Consume consume, Use5 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3];
    const float value = -4e+02f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x06b5ac, text +0x06b42c.
extern "C" void field_ro_pool_retained_at_06b5ac(const float *input, Consume consume, Use4 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float value = 3.1415927f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x06d5c4, text +0x06d444.
extern "C" void field_ro_pool_retained_at_06d5c4(const float *input, Consume consume, Use11 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9];
    const float value = 3.1415927f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x06d7a8, text +0x06d628.
extern "C" void field_ro_pool_retained_at_06d7a8(const float *input, Consume consume, Use2 resume)
{
    const float saved_0 = input[0];
    const float value = -1.5707964f;
    consume(value);
    resume(value, saved_0);
}

// File 0x06e174, text +0x06dff4.
extern "C" void field_ro_pool_retained_at_06e174(const float *input, Consume consume, Use4 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float value = 1e+02f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x06eed4, text +0x06ed54.
extern "C" void field_ro_pool_retained_at_06eed4(const float *input, Consume consume, Use9 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7];
    const float value = 0.1f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x06eed8, text +0x06ed58.
extern "C" void field_ro_pool_retained_at_06eed8(const float *input, Consume consume, Use12 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10];
    const float value = 0.5f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x06eedc, text +0x06ed5c.
extern "C" void field_ro_pool_retained_at_06eedc(const float *input, Consume consume, Use11 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9];
    const float value = 2.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x06eee0, text +0x06ed60.
extern "C" void field_ro_pool_retained_at_06eee0(const float *input, Consume consume, Use13 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10], saved_11 = input[11];
    const float value = -3.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x06ef34, text +0x06edb4.
extern "C" void field_ro_pool_retained_at_06ef34(const float *input, Consume consume, Use4 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float value = 3.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x06ff74, text +0x06fdf4.
extern "C" void field_ro_pool_retained_at_06ff74(const float *input, Consume consume, Use5 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3];
    const float value = 0.9f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x074b6c, text +0x0749ec.
extern "C" void field_ro_pool_retained_at_074b6c(const float *input, Consume consume, Use4 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float value = 8.4e+04f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x074bb0, text +0x074a30.
extern "C" void field_ro_pool_retained_at_074bb0(const float *input, Consume consume, Use5 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3];
    const float value = 0.5f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x077a80, text +0x077900.
extern "C" void field_ro_pool_retained_at_077a80(const float *input, Consume consume, Use2 resume)
{
    const float saved_0 = input[0];
    const float value = 8e+02f;
    consume(value);
    resume(value, saved_0);
}

// File 0x07a60c, text +0x07a48c.
extern "C" void field_ro_pool_retained_at_07a60c(const float *input, Consume consume, Use2 resume)
{
    const float saved_0 = input[0];
    const float value = 1.05e+03f;
    consume(value);
    resume(value, saved_0);
}

// File 0x07ebd4, text +0x07ea54.
extern "C" void field_ro_pool_retained_at_07ebd4(const float *input, Consume consume, Use2 resume)
{
    const float saved_0 = input[0];
    const float value = 2.0f;
    consume(value);
    resume(value, saved_0);
}

// File 0x07f46c, text +0x07f2ec.
extern "C" void field_ro_pool_retained_at_07f46c(const float *input, Consume consume, Use14 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10], saved_11 = input[11];
    const float saved_12 = input[12];
    const float value = 0.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x0818b4, text +0x081734.
extern "C" void field_ro_pool_retained_at_0818b4(const float *input, Consume consume, Use8 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6];
    const float value = 2.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x082968, text +0x0827e8.
extern "C" void field_ro_pool_retained_at_082968(const float *input, Consume consume, Use8 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6];
    const float value = -1.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x08296c, text +0x0827ec.
extern "C" void field_ro_pool_retained_at_08296c(const float *input, Consume consume, Use6 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4];
    const float value = 2.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x082e8c, text +0x082d0c.
extern "C" void field_ro_pool_retained_at_082e8c(const float *input, Consume consume, Use14 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10], saved_11 = input[11];
    const float saved_12 = input[12];
    const float value = 0.25f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x086c80, text +0x086b00.
extern "C" void field_ro_pool_retained_at_086c80(const float *input, Consume consume, Use10 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float value = 1.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x0882e4, text +0x088164.
extern "C" void field_ro_pool_retained_at_0882e4(const float *input, Consume consume, Use14 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4], saved_5 = input[5];
    const float saved_6 = input[6], saved_7 = input[7], saved_8 = input[8];
    const float saved_9 = input[9], saved_10 = input[10], saved_11 = input[11];
    const float saved_12 = input[12];
    const float value = 1.0f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x0888e4, text +0x088764.
extern "C" void field_ro_pool_retained_at_0888e4(const float *input, Consume consume, Use4 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float value = 0.31830987f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x08c02c, text +0x08beac.
extern "C" void field_ro_pool_retained_at_08c02c(const float *input, Consume consume, Use6 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3], saved_4 = input[4];
    const float value = 0.15915494f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x08c038, text +0x08beb8.
extern "C" void field_ro_pool_retained_at_08c038(const float *input, Consume consume, Use5 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float saved_3 = input[3];
    const float value = 6.2831855f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x08c77c, text +0x08c5fc.
extern "C" void field_ro_pool_retained_at_08c77c(const float *input, Consume consume, Use4 resume)
{
    const float saved_0 = input[0], saved_1 = input[1], saved_2 = input[2];
    const float value = 0.024543693f;
    consume(value);
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x0c9f54, text +0x0c9dd4.
extern "C" void field_ro_pool_retained_at_0c9f54(const float *input, Consume consume, Use3 resume)
{
    const float saved_0 = input[0], saved_1 = input[1];
    const float value = 0.5f;
    consume(value);
    resume(value, saved_0, saved_1);
}
#endif
