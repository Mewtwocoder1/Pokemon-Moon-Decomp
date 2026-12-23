#ifdef NON_MATCHING
// A later pointer argument addresses a packed row of live components.
// Only matching row accesses are placed in the caller.
extern "C" void use_components(float *);
extern "C" void fill_components(float *);
__global_reg(1) float *target;
struct LiveWords { unsigned first, second, third, fourth; };

// File 0x006074, text +0x005ef4.
extern "C" void send_3(float, float, float);
extern "C" __value_in_regs LiveWords zukan_receive_group_3_slot_2(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    const float **record)
{
    const float *src = *record;
    send_3(src[0], src[1], src[2]);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00df74, text +0x00ddf4.
extern "C" void zukan_local_components_8_order_1(float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    float local[8];
    fill_components(local);
    local[0] = v0;
    local[1] = v1;
    local[2] = v2;
    local[3] = v3;
    local[4] = v4;
    local[5] = v5;
    local[6] = v6;
    local[7] = v7;
    use_components(local);
}

// File 0x00e7c0, text +0x00e640.
extern "C" __value_in_regs LiveWords zukan_write_group_7_5_at_slot_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float *dest, float, float, float, float, float, float, float, float v0, float v1, float v2, float v3, float v4)
{
    dest[0] = v0;
    dest[1] = v1;
    dest[2] = v2;
    dest[3] = v3;
    dest[4] = v4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00e808, text +0x00e688.
extern "C" __value_in_regs LiveWords zukan_write_group_1_6_at_slot_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float *dest, float, float v0, float v1, float v2, float v3, float v4, float v5)
{
    dest[0] = v0;
    dest[1] = v1;
    dest[2] = v2;
    dest[3] = v3;
    dest[4] = v4;
    dest[5] = v5;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x010990, text +0x010810.
extern "C" __value_in_regs LiveWords zukan_write_group_0_5_at_slot_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float *dest, float v0, float v1, float v2, float v3, float v4)
{
    dest[0] = v0;
    dest[1] = v1;
    dest[2] = v2;
    dest[3] = v3;
    dest[4] = v4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01544c, text +0x0152cc.
extern "C" __value_in_regs LiveWords zukan_write_group_0_4_at_slot_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float *dest, float v0, float v1, float v2, float v3)
{
    dest[0] = v0;
    dest[1] = v1;
    dest[2] = v2;
    dest[3] = v3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x019fdc, text +0x019e5c.
extern "C" __value_in_regs LiveWords zukan_optional_component_0_prior(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, const float *source, float prior)
{
    float value = prior;
    if (word_3 == 0)
        value = source[0];
    *target = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x019fe8, text +0x019e68.
extern "C" __value_in_regs LiveWords zukan_optional_component_1_prior(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, const float *source, float prior)
{
    float value = prior;
    if (word_3 == 0)
        value = source[1];
    *target = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x019ff4, text +0x019e74.
extern "C" __value_in_regs LiveWords zukan_optional_component_2_prior(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, const float *source, float prior)
{
    float value = prior;
    if (word_3 == 0)
        value = source[2];
    *target = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02d244, text +0x02d0c4.
extern "C" __value_in_regs LiveWords zukan_write_group_0_1_at_slot_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float *dest, float v0)
{
    dest[0] = v0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
