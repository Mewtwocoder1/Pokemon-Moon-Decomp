#ifdef NON_MATCHING
// Float arguments model the live components at each site. A call
// separates values kept in the saved registers from new operands.
__global_reg(1) float *output;
extern "C" float next_value();
extern "C" void write_group(float, float, float, float, float);
struct Row { float values[5]; };
extern "C" void write_3(float, float, float);
extern "C" void write_16(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void write_4(float, float, float, float);
extern "C" void write_14(float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x0057d8, text +0x005658.
extern "C" void zukan_limit_saved_upper_18(
    float a, float b, int count)
{
    output[0] = next_value();
    if (count >= 0)
        output[18] = b;
    output[1] = a;
}

// File 0x0058c4, text +0x005744.
extern "C" void zukan_copy_component_17_15_16(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    float v17 = v1;
    next_value();
    write_16(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17);
}

// File 0x005968, text +0x0057e8.
extern "C" void zukan_write_slot(
    float a)
{
    volatile float slots[8];
    slots[7] = a;
}

// File 0x00e218, text +0x00e098.
extern "C" void zukan_limit_lower_33(
    float a, int count)
{
    if (count <= 0)
        output[33] = a;
}

// File 0x00e28c, text +0x00e10c.
extern "C" void zukan_limit_upper_33(
    float a, int count)
{
    if (count >= 0)
        output[33] = a;
}

// File 0x010970, text +0x0107f0.
extern "C" void zukan_send_row(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, Row row)
{
    write_group(row.values[0], row.values[1], row.values[2], row.values[3], row.values[4]);
}

// File 0x01a03c, text +0x019ebc.
extern "C" void zukan_copy_component_11_13_14(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    write_14(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v11);
}

// File 0x01a048, text +0x019ec8.
extern "C" void zukan_ratio_add_1_2(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v5 = v1 / v14;
    next_value();
    output[0] = v4;
    output[1] = v5;
}

// File 0x01a0ac, text +0x019f2c.
extern "C" float zukan_component_combine_2_0(
    float v0, float v1)
{
    float x = next_value();
    float selected = v0 + v0 * x + v1;
    output[0] = v0;
    output[1] = v1;
    return selected;
}

// File 0x0258b8, text +0x025738.
extern "C" void zukan_copy_component_11_2_3(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    write_3(v0, v1, v11);
}

// File 0x0258bc, text +0x02573c.
extern "C" void zukan_copy_component_11_3_4(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    write_4(v0, v1, v2, v11);
}

// File 0x025934, text +0x0257b4.
extern "C" void zukan_add_lower_4_last_save(
    float v0, float v1, float v2, float v3, float v4, float v5)
{
    if (v3 <= v1)
        v4 += v3;
    output[4] = v4;
}

// File 0x025944, text +0x0257c4.
extern "C" float zukan_add_upper_0_last_return(
    float v0, float v1, float v2, float v3, float v4, float v5)
{
    if (v3 >= v1)
        v0 += v1;
    return v0;
}

// File 0x025954, text +0x0257d4.
extern "C" void zukan_add_upper_5_last_save(
    float v0, float v1, float v2, float v3, float v4, float v5)
{
    if (v3 >= v1)
        v5 += v2;
    output[5] = v5;
}

// File 0x028c4c, text +0x028acc.
extern "C" void zukan_write_neighbours(
    float *dest, float a)
{
    dest[0] = a;
    dest[1] = a;
}
#endif
