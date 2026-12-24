#ifdef NON_MATCHING
// Wrappers model live values at each file offset. Only the verified
// compiler ranges in the layout are used by the enclosing routine.
struct Words { unsigned a, b, c, d; };
struct Frame { unsigned slots[2048]; };
__global_reg(1) unsigned saved4;
__global_reg(2) unsigned saved5;
__global_reg(3) unsigned saved6;
__global_reg(4) unsigned saved7;
__global_reg(5) unsigned saved8;
__global_reg(6) unsigned saved9;
__global_reg(7) unsigned saved10;
__global_reg(8) unsigned saved11;
extern "C" void step_components();
extern "C" void read_components(float *);
extern "C" float next_value();
extern "C" float *current_row();
extern "C" void output_1(float);
extern "C" void output_2(float, float);
extern "C" void output_3(float, float, float);
extern "C" void output_4(float, float, float, float);
extern "C" void output_5(float, float, float, float, float);
extern "C" void output_6(float, float, float, float, float, float);
extern "C" void output_7(float, float, float, float, float, float, float);
extern "C" void output_8(float, float, float, float, float, float, float, float);
extern "C" void output_9(float, float, float, float, float, float, float, float, float);
extern "C" void output_10(float, float, float, float, float, float, float, float, float, float);
extern "C" void output_11(float, float, float, float, float, float, float, float, float, float, float);
extern "C" void output_12(float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void output_13(float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void output_14(float, float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void output_15(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void output_16(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x006400, text +0x006280.
extern "C" void joinfesta_math0_006400_1_10_0_0(
    const float *row, float *out, float v0)
{
    step_components();
    v0 = row[5] + row[9];
    output_10(row[0], row[1], row[2], row[3], row[4], row[5], row[6], row[7], row[8], row[9]);
    output_1(v0);
}

// File 0x00a4a8, text +0x00a328.
extern "C" void kawaigari_math0_00b780_5_2_2_2(
    const float *row, float *out, float v0, float v1, float v2, float v3, float v4)
{
    step_components();
    v0 = row[1] + row[0];
    out[0] = row[0];
    out[1] = row[1];
    step_components();
    output_5(v1, v2, v3, v4, v0);
}

// File 0x00e394, text +0x00e214.
extern "C" void joinfesta_math0_00e394_16_16_0_0(
    const float *row, float *out, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    step_components();
    v0 = row[4] - row[1];
    output_16(row[0], row[1], row[2], row[3], row[4], row[5], row[6], row[7], row[8], row[9], row[10], row[11], row[12], row[13], row[14], row[15]);
    output_16(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}
#endif
