#ifdef NON_MATCHING
// The component values survive an operation before being written back.
// Where the base is the caller's frame, only the measured slot is used.
extern "C" void change_components();
extern "C" float *get_components();
extern "C" void use_components(float *);
__global_reg(1) float *base_4;
__global_reg(2) float *base_5;

// File 0x005404, text +0x005284.
extern "C" void zukan_ldr_r0_slot_9_with_1_keep_0(const float *input, float *output)
{
    const float v0 = input[9];
    change_components();
    output[0] = v0;
}

// File 0x005418, text +0x005298.
extern "C" void zukan_ldr_r4_slot_0_with_2_keep_1(float *output, const float *input)
{
    const float v0 = input[0];
    const float v1 = base_4[0];
    change_components();
    output[0] = v0;
    output[1] = v1;
}

// File 0x0055b4, text +0x005434.
extern "C" void zukan_str_r0_slot_0_with_2_keep_1(float *output, float *input)
{
    const float v0 = input[0];
    const float v1 = input[1];
    float *out = get_components();
    out[0] = v1;
    output[0] = v0;
    output[1] = v1;
}

// File 0x00ce58, text +0x00ccd8.
extern "C" void zukan_ldr_sp_slot_27_with_1_keep_0(float *output, const float *input)
{
    float local[28];
    use_components(local);
    const float v0 = local[27];
    change_components();
    output[0] = v0;
}

// File 0x00d24c, text +0x00d0cc.
extern "C" void zukan_str_sp_slot_1_with_1_keep_0(float *output, const float *input)
{
    float local[2];
    const float v0 = input[0];
    change_components();
    local[1] = v0;
    use_components(local);
    output[0] = v0;
}

// File 0x00df34, text +0x00ddb4.
extern "C" void zukan_ldr_r0_slot_3_with_1_keep_0(const float *input, float *output)
{
    const float v0 = input[3];
    change_components();
    output[0] = v0;
}

// File 0x00df38, text +0x00ddb8.
extern "C" void zukan_ldr_r0_slot_6_with_2_keep_1(const float *input, float *output)
{
    const float v0 = input[0];
    const float v1 = input[6];
    change_components();
    output[0] = v0;
    output[1] = v1;
}

// File 0x00dfb4, text +0x00de34.
extern "C" void zukan_ldr_r4_slot_11_with_1_keep_0(float *output, const float *input)
{
    const float v0 = base_4[11];
    change_components();
    output[0] = v0;
}

// File 0x00dfc0, text +0x00de40.
extern "C" void zukan_str_r5_slot_5_with_1_keep_0(float *output, float *input)
{
    const float v0 = input[0];
    change_components();
    base_5[5] = v0;
    output[0] = v0;
}

// File 0x00e76c, text +0x00e5ec.
extern "C" void zukan_ldr_sp_slot_10_with_1_keep_0(float *output, const float *input)
{
    float local[11];
    use_components(local);
    const float v0 = local[10];
    change_components();
    output[0] = v0;
}

// File 0x00e7a4, text +0x00e624.
extern "C" void zukan_str_r4_slot_9_with_1_keep_0(float *output, float *input)
{
    const float v0 = input[0];
    change_components();
    base_4[9] = v0;
    output[0] = v0;
}

// File 0x00f9c8, text +0x00f848.
extern "C" void zukan_pass_2_after_1_components(const float *input, void (*send)(float, float, float))
{
    const float v0 = input[0];
    const float v1 = input[1];
    float *out = get_components();
    send(out[0], v0, v1);
}

// File 0x010724, text +0x0105a4.
extern "C" void zukan_str_r0_slot_0_with_6_keep_5(float *output, float *input)
{
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    const float v3 = input[3];
    const float v4 = input[4];
    const float v5 = input[5];
    float *out = get_components();
    out[0] = v5;
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
}

// File 0x01072c, text +0x0105ac.
extern "C" void zukan_str_r4_slot_4_with_1_keep_0(float *output, float *input)
{
    const float v0 = input[0];
    change_components();
    base_4[4] = v0;
    output[0] = v0;
}

// File 0x010730, text +0x0105b0.
extern "C" void zukan_str_r4_slot_7_with_2_keep_1(float *output, float *input)
{
    const float v0 = input[0];
    const float v1 = input[1];
    change_components();
    base_4[7] = v1;
    output[0] = v0;
    output[1] = v1;
}

// File 0x010734, text +0x0105b4.
extern "C" void zukan_str_r4_slot_3_with_3_keep_2(float *output, float *input)
{
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    change_components();
    base_4[3] = v2;
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
}

// File 0x010738, text +0x0105b8.
extern "C" void zukan_str_r4_slot_5_with_7_keep_6(float *output, float *input)
{
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    const float v3 = input[3];
    const float v4 = input[4];
    const float v5 = input[5];
    const float v6 = input[6];
    change_components();
    base_4[5] = v6;
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
}

// File 0x01073c, text +0x0105bc.
extern "C" void zukan_str_r4_slot_11_with_8_keep_7(float *output, float *input)
{
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    const float v3 = input[3];
    const float v4 = input[4];
    const float v5 = input[5];
    const float v6 = input[6];
    const float v7 = input[7];
    change_components();
    base_4[11] = v7;
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
    output[7] = v7;
}

// File 0x010740, text +0x0105c0.
extern "C" void zukan_str_r4_slot_9_with_9_keep_8(float *output, float *input)
{
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    const float v3 = input[3];
    const float v4 = input[4];
    const float v5 = input[5];
    const float v6 = input[6];
    const float v7 = input[7];
    const float v8 = input[8];
    change_components();
    base_4[9] = v8;
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
    output[7] = v7;
    output[8] = v8;
}

// File 0x010744, text +0x0105c4.
extern "C" void zukan_str_r4_slot_12_with_10_keep_9(float *output, float *input)
{
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    const float v3 = input[3];
    const float v4 = input[4];
    const float v5 = input[5];
    const float v6 = input[6];
    const float v7 = input[7];
    const float v8 = input[8];
    const float v9 = input[9];
    change_components();
    base_4[12] = v9;
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
    output[7] = v7;
    output[8] = v8;
    output[9] = v9;
}

// File 0x010748, text +0x0105c8.
extern "C" void zukan_str_r4_slot_8_with_11_keep_10(float *output, float *input)
{
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    const float v3 = input[3];
    const float v4 = input[4];
    const float v5 = input[5];
    const float v6 = input[6];
    const float v7 = input[7];
    const float v8 = input[8];
    const float v9 = input[9];
    const float v10 = input[10];
    change_components();
    base_4[8] = v10;
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
    output[7] = v7;
    output[8] = v8;
    output[9] = v9;
    output[10] = v10;
}

// File 0x01074c, text +0x0105cc.
extern "C" void zukan_str_r4_slot_10_with_12_keep_11(float *output, float *input)
{
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    const float v3 = input[3];
    const float v4 = input[4];
    const float v5 = input[5];
    const float v6 = input[6];
    const float v7 = input[7];
    const float v8 = input[8];
    const float v9 = input[9];
    const float v10 = input[10];
    const float v11 = input[11];
    change_components();
    base_4[10] = v11;
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
    output[7] = v7;
    output[8] = v8;
    output[9] = v9;
    output[10] = v10;
    output[11] = v11;
}

// File 0x013488, text +0x013308.
extern "C" void zukan_pass_3_after_1_components(const float *input, void (*send)(float, float, float, float))
{
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    float *out = get_components();
    send(out[0], v0, v1, v2);
}

// File 0x0148a4, text +0x014724.
extern "C" void zukan_str_sp_slot_2_with_1_keep_0(float *output, const float *input)
{
    float local[3];
    const float v0 = input[0];
    change_components();
    local[2] = v0;
    use_components(local);
    output[0] = v0;
}

// File 0x014fc8, text +0x014e48.
extern "C" void zukan_ldr_r0_slot_7_with_3_keep_2(const float *input, float *output)
{
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[7];
    change_components();
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
}

// File 0x014fd0, text +0x014e50.
extern "C" void zukan_ldr_r0_slot_9_with_4_keep_3(const float *input, float *output)
{
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    const float v3 = input[9];
    change_components();
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
}

// File 0x015064, text +0x014ee4.
extern "C" void zukan_str_r0_slot_7_with_3_keep_2(float *output, float *input)
{
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    float *out = get_components();
    out[7] = v2;
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
}

// File 0x01506c, text +0x014eec.
extern "C" void zukan_str_r0_slot_9_with_4_keep_3(float *output, float *input)
{
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    const float v3 = input[3];
    float *out = get_components();
    out[9] = v3;
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
}

// File 0x0150f0, text +0x014f70.
extern "C" void zukan_ldr_r0_slot_7_with_1_keep_0(const float *input, float *output)
{
    const float v0 = input[7];
    change_components();
    output[0] = v0;
}

// File 0x0150f4, text +0x014f74.
extern "C" void zukan_ldr_r0_slot_9_with_2_keep_1(const float *input, float *output)
{
    const float v0 = input[0];
    const float v1 = input[9];
    change_components();
    output[0] = v0;
    output[1] = v1;
}

// File 0x015128, text +0x014fa8.
extern "C" void zukan_str_r0_slot_9_with_2_keep_1(float *output, float *input)
{
    const float v0 = input[0];
    const float v1 = input[1];
    float *out = get_components();
    out[9] = v1;
    output[0] = v0;
    output[1] = v1;
}

// File 0x019418, text +0x019298.
extern "C" void zukan_ldr_sp_slot_57_with_2_keep_1(float *output, const float *input)
{
    float local[58];
    use_components(local);
    const float v0 = input[0];
    const float v1 = local[57];
    change_components();
    output[0] = v0;
    output[1] = v1;
}

// File 0x01941c, text +0x01929c.
extern "C" void zukan_ldr_sp_slot_62_with_3_keep_0(float *output, const float *input)
{
    float local[63];
    use_components(local);
    const float v0 = local[62];
    const float v1 = input[1];
    const float v2 = input[2];
    change_components();
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
}

// File 0x019420, text +0x0192a0.
extern "C" void zukan_ldr_sp_slot_63_with_1_keep_0(float *output, const float *input)
{
    float local[64];
    use_components(local);
    const float v0 = local[63];
    change_components();
    output[0] = v0;
}

// File 0x019580, text +0x019400.
extern "C" void zukan_str_sp_slot_7_with_3_keep_2(float *output, const float *input)
{
    float local[8];
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    change_components();
    local[7] = v2;
    use_components(local);
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
}

// File 0x019590, text +0x019410.
extern "C" void zukan_str_sp_slot_9_with_1_keep_0(float *output, const float *input)
{
    float local[10];
    const float v0 = input[0];
    change_components();
    local[9] = v0;
    use_components(local);
    output[0] = v0;
}

// File 0x019594, text +0x019414.
extern "C" void zukan_str_sp_slot_10_with_7_keep_6(float *output, const float *input)
{
    float local[11];
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    const float v3 = input[3];
    const float v4 = input[4];
    const float v5 = input[5];
    const float v6 = input[6];
    change_components();
    local[10] = v6;
    use_components(local);
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
}

// File 0x0195c8, text +0x019448.
extern "C" void zukan_str_sp_slot_15_with_2_keep_1(float *output, const float *input)
{
    float local[16];
    const float v0 = input[0];
    const float v1 = input[1];
    change_components();
    local[15] = v1;
    use_components(local);
    output[0] = v0;
    output[1] = v1;
}

// File 0x0195cc, text +0x01944c.
extern "C" void zukan_str_sp_slot_16_with_4_keep_3(float *output, const float *input)
{
    float local[17];
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    const float v3 = input[3];
    change_components();
    local[16] = v3;
    use_components(local);
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
}

// File 0x0195d4, text +0x019454.
extern "C" void zukan_str_sp_slot_18_with_6_keep_5(float *output, const float *input)
{
    float local[19];
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    const float v3 = input[3];
    const float v4 = input[4];
    const float v5 = input[5];
    change_components();
    local[18] = v5;
    use_components(local);
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
}

// File 0x0195d8, text +0x019458.
extern "C" void zukan_str_sp_slot_19_with_5_keep_4(float *output, const float *input)
{
    float local[20];
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    const float v3 = input[3];
    const float v4 = input[4];
    change_components();
    local[19] = v4;
    use_components(local);
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
}

// File 0x019e60, text +0x019ce0.
extern "C" void zukan_ldr_r4_slot_0_with_1_keep_0(float *output, const float *input)
{
    const float v0 = base_4[0];
    change_components();
    output[0] = v0;
}

// File 0x023820, text +0x0236a0.
extern "C" void zukan_ldr_sp_slot_9_with_1_keep_0(float *output, const float *input)
{
    float local[10];
    use_components(local);
    const float v0 = local[9];
    change_components();
    output[0] = v0;
}

// File 0x0239c8, text +0x023848.
extern "C" void zukan_ldr_sp_slot_16_with_1_keep_0(float *output, const float *input)
{
    float local[17];
    use_components(local);
    const float v0 = local[16];
    change_components();
    output[0] = v0;
}
#endif
