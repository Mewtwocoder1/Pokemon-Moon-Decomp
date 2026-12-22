#ifdef NON_MATCHING
// Conditional component arithmetic. The comparison models the live
// flags, including the paired add and subtract used before rounding.
// Only the arithmetic or component selection is placed.

// File 0x0039f4, text +0x003874.
extern "C" void field_ro_choose_nmul_at_0039f4(
    int left, int right, float v0, float v1, float v2,
    float v3, float, float, float v6, void (*send)(float, float, float))
{
    if (left > right)
        v2 = -(v3 * v6);
    send(v0, v1, v2);
}

// File 0x0039f8, text +0x003878.
extern "C" void field_ro_choose_mul_at_0039f8(
    int left, int right, float v0, float v1, float v2,
    float v3, float, float, float v6, void (*send)(float, float, float))
{
    if (left <= right)
        v2 = v6 * v3;
    send(v0, v1, v2);
}

// File 0x0039fc, text +0x00387c.
extern "C" float field_ro_choose_nmul_at_0039fc(
    int left, int right, float v0, float, float,
    float v3, float, float, float, float,
    float, float, float v10)
{
    if (left > right)
        v0 = -(v3 * v10);
    return v0;
}

// File 0x003a00, text +0x003880.
extern "C" float field_ro_choose_mul_at_003a00(
    int left, int right, float v0, float, float,
    float v3, float, float, float, float,
    float, float, float v10)
{
    if (left <= right)
        v0 = v10 * v3;
    return v0;
}

// File 0x003a04, text +0x003884.
extern "C" void field_ro_choose_nmul_at_003a04(
    int left, int right, float v0, float v1, float,
    float v3, float, float, float, float,
    float, float v9, void (*send)(float, float))
{
    if (left > right)
        v1 = -(v3 * v9);
    send(v0, v1);
}

// File 0x003a08, text +0x003888.
extern "C" void field_ro_choose_mul_at_003a08(
    int left, int right, float v0, float v1, float,
    float v3, float, float, float, float,
    float, float v9, void (*send)(float, float))
{
    if (left <= right)
        v1 = v9 * v3;
    send(v0, v1);
}

// File 0x00ca44, text +0x00c8c4.
extern "C" float field_ro_choose_sub_at_00ca44(
    int left, int right, float v0, float v1)
{
    if (left > right)
        v0 = v0 - v1;
    return v0;
}

// File 0x01f214, text +0x01f094.
extern "C" void field_ro_choose_mov_at_01f214(
    int left, int right, const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0];
    const float *sample = next();
    float v0 = sample[0];
    if (left > right)
        p0 = v0;
    output[0] = p0;
    output[1] = v0;
}

// File 0x02041c, text +0x02029c.
extern "C" void field_ro_choose_mov_at_02041c(
    unsigned left, unsigned right, const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0];
    const float *sample = next();
    float v0 = sample[0];
    if (left <= right)
        v0 = p0;
    output[0] = p0;
    output[1] = v0;
}

// File 0x021340, text +0x0211c0.
extern "C" void field_ro_choose_mov_at_021340(
    unsigned left, unsigned right, const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0];
    const float *sample = next();
    float v0 = sample[0];
    if (left > right)
        p0 = v0;
    output[0] = p0;
    output[1] = v0;
}

// File 0x0234d0, text +0x023350.
extern "C" void field_ro_choose_mov_at_0234d0(
    int left, int right, const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0];
    const float *sample = next();
    float v0 = sample[0];
    if (left >= right)
        v0 = p0;
    output[0] = p0;
    output[1] = v0;
}

// File 0x034650, text +0x0344d0.
extern "C" void field_ro_choose_add_at_034650_pair(
    unsigned left, unsigned right, float v0, float v1, float v2,
    float v3, float v4, float v5, float v6, void (*send)(float, float, float, float, float, float, float))
{
    if (left <= right)
        v6 = v0 + v3;
    else
        v6 = v0 - v3;
    send(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x034680, text +0x034500.
extern "C" void field_ro_choose_add_at_03467c_pair(
    int left, int right, float v0, float v1, float v2,
    float v3, void (*send)(float, float, float, float))
{
    if (left >= right)
        v3 = v1 + v3;
    else
        v3 = v1 - v3;
    send(v0, v1, v2, v3);
}

// File 0x034b0c, text +0x03498c.
extern "C" void field_ro_choose_add_at_034b0c_pair(
    int left, int right, float v0, float v1, float v2,
    float v3, float v4, float v5, void (*send)(float, float, float, float, float, float))
{
    if (left >= right)
        v5 = v0 + v2;
    else
        v5 = v0 - v2;
    send(v0, v1, v2, v3, v4, v5);
}

// File 0x034b3c, text +0x0349bc.
extern "C" void field_ro_choose_add_at_034b38_pair(
    int left, int right, float v0, float v1, float v2,
    void (*send)(float, float, float))
{
    if (left >= right)
        v2 = v1 + v2;
    else
        v2 = v1 - v2;
    send(v0, v1, v2);
}

// File 0x0360dc, text +0x035f5c.
extern "C" void field_ro_choose_add_at_0360d8_pair(
    int left, int right, float v0, float v1, void (*send)(float, float))
{
    if (left >= right)
        v1 = v0 + v1;
    else
        v1 = v0 - v1;
    send(v0, v1);
}

// File 0x03efe4, text +0x03ee64.
extern "C" void field_ro_choose_neg_at_03efe4(
    int left, int right, const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0];
    next();
    if (left < right)
        p0 = -p0;
    output[0] = p0;
}

// File 0x04f88c, text +0x04f70c.
extern "C" float field_ro_choose_mul_at_04f88c(
    int left, int right, float v0, float v1)
{
    if (left == right)
        v0 = v0 * v1;
    return v0;
}

// File 0x04f9b0, text +0x04f830.
extern "C" void field_ro_choose_mov_at_04f9b0(
    unsigned left, unsigned right, const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0], p1 = prior[1];
    next();
    if (left <= right)
        p0 = p1;
    output[0] = p0;
    output[1] = p1;
}

// File 0x04fbc4, text +0x04fa44.
extern "C" void field_ro_choose_add_at_04fbc0_pair(
    int left, int right, const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0];
    const float *sample = next();
    float v0 = sample[0];
    if (left >= right)
        v0 = p0 + v0;
    else
        v0 = p0 - v0;
    output[0] = p0;
    output[1] = v0;
}

// File 0x0501cc, text +0x05004c.
extern "C" void field_ro_choose_sub_at_0501cc(
    int left, int right, float v0, float v1, float v2,
    void (*send)(float, float))
{
    if (left > right)
        v1 = v1 - v2;
    send(v0, v1);
}

// File 0x0501e0, text +0x050060.
extern "C" float field_ro_choose_sub_at_0501e0(
    int left, int right, float v0, float, float v2)
{
    if (left > right)
        v0 = v0 - v2;
    return v0;
}

// File 0x067198, text +0x067018.
extern "C" void field_ro_choose_mov_at_067198(
    unsigned left, unsigned right, const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0];
    const float *sample = next();
    float v0 = sample[0];
    if (left < right)
        v0 = p0;
    output[0] = p0;
    output[1] = v0;
}

// File 0x06b5c0, text +0x06b440.
extern "C" void field_ro_choose_mov_at_06b5c0(
    int left, int right, const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0];
    const float *sample = next();
    float v0 = sample[0];
    if (left > right)
        v0 = p0;
    output[0] = p0;
    output[1] = v0;
}

// File 0x06d4cc, text +0x06d34c.
extern "C" void field_ro_choose_sub_at_06d4cc(
    int left, int right, float v0, float v1, float v2,
    void (*send)(float, float, float))
{
    if (left > right)
        v2 = v2 - v0;
    send(v0, v1, v2);
}

// File 0x06d4e0, text +0x06d360.
extern "C" void field_ro_choose_sub_at_06d4e0(
    int left, int right, float v0, float v1, void (*send)(float, float))
{
    if (left > right)
        v1 = v1 - v0;
    send(v0, v1);
}

// File 0x06da64, text +0x06d8e4.
extern "C" void field_ro_choose_sub_at_06da64(
    int left, int right, const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0];
    const float *sample = next();
    float v0 = sample[0];
    if (left >= right)
        p0 = p0 - v0;
    output[0] = p0;
    output[1] = v0;
}

// File 0x06da9c, text +0x06d91c.
extern "C" void field_ro_choose_mov_at_06da9c(
    int left, int right, const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0], p1 = prior[1];
    next();
    if (left > right)
        p0 = p1;
    output[0] = p0;
    output[1] = p1;
}

// File 0x06daa8, text +0x06d928.
extern "C" void field_ro_choose_mov_at_06daa8(
    unsigned left, unsigned right, const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0];
    const float *sample = next();
    float v0 = sample[0];
    if (left < right)
        p0 = v0;
    output[0] = p0;
    output[1] = v0;
}

// File 0x070278, text +0x0700f8.
extern "C" void field_ro_choose_sub_at_070278(
    int left, int right, float v0, float v1, float v2,
    void (*send)(float, float))
{
    if (left < right)
        v1 = v1 - v2;
    send(v0, v1);
}

// File 0x07092c, text +0x0707ac.
extern "C" void field_ro_choose_sub_at_07092c(
    int left, int right, float v0, float v1, float,
    float, float, float, float, float,
    float, float, float, float, float v12,
    void (*send)(float, float))
{
    if (left >= right)
        v1 = v12 - v1;
    send(v0, v1);
}

// File 0x0753b0, text +0x075230.
extern "C" float field_ro_choose_sub_at_0753b0(
    int left, int right, float v0, float v1)
{
    if (left > right)
        v0 = v1 - v0;
    return v0;
}

// File 0x075404, text +0x075284.
extern "C" void field_ro_choose_mov_at_075404(
    unsigned left, unsigned right, const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0], p1 = prior[1];
    next();
    if (left <= right)
        p1 = p0;
    output[0] = p0;
    output[1] = p1;
}

// File 0x0874c0, text +0x087340.
extern "C" void field_ro_choose_mov_at_0874c0(
    unsigned left, unsigned right, const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0];
    const float *sample = next();
    float v0 = sample[0];
    if (left <= right)
        p0 = v0;
    output[0] = p0;
    output[1] = v0;
}

// File 0x0894a8, text +0x089328.
extern "C" void field_ro_choose_sub_at_0894a8(
    int left, int right, float v0, float v1, float v2,
    void (*send)(float, float))
{
    if (left != right)
        v1 = v1 - v2;
    send(v0, v1);
}

// File 0x0894b0, text +0x089330.
extern "C" void field_ro_choose_add_at_0894b0(
    int left, int right, float v0, float v1, float,
    float v3, void (*send)(float, float))
{
    if (left == right)
        v1 = v1 + v3;
    send(v0, v1);
}

// File 0x08a340, text +0x08a1c0.
extern "C" void field_ro_choose_add_at_08a33c_pair(
    unsigned left, unsigned right, const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0];
    const float *sample = next();
    float v0 = sample[0];
    if (left <= right)
        v0 = p0 + v0;
    else
        v0 = p0 - v0;
    output[0] = p0;
    output[1] = v0;
}

// File 0x0c9da0, text +0x0c9c20.
extern "C" void field_ro_choose_mul_at_0c9da0(
    int left, int right, float v0, float v1, float v2,
    float, float, float, float, float,
    float, float v9, void (*send)(float, float, float))
{
    if (left < right)
        v2 = v0 * v9;
    send(v0, v1, v2);
}

// File 0x0c9da4, text +0x0c9c24.
extern "C" void field_ro_choose_mul_at_0c9da4(
    int left, int right, float v0, float v1, float v2,
    float, float, float, float, float,
    float, float, float, float v11, void (*send)(float, float, float))
{
    if (left >= right)
        v2 = v0 * v11;
    send(v0, v1, v2);
}

// File 0x0c9db0, text +0x0c9c30.
extern "C" float field_ro_choose_add_at_0c9db0(
    int left, int right, float v0, float, float v2,
    float, float, float v5)
{
    if (left < right)
        v0 = v2 + v5;
    return v0;
}

// File 0x0c9db8, text +0x0c9c38.
extern "C" float field_ro_choose_add_at_0c9db8(
    int left, int right, float v0, float, float v2,
    float, float, float, float v6)
{
    if (left >= right)
        v0 = v2 + v6;
    return v0;
}
#endif
