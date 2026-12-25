#ifdef NON_MATCHING
// Transfer components from a record into the live argument group, or
// retain them across the next call. The surrounding block supplies the
// other components. For local records the fill operation describes
// earlier writes to the stack. Only the access is placed at each site.
// Offsets identify the first placement of a repeated access.
typedef void (*Use1)(float);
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

// File 0x0027e4, text +0x002664.
extern "C" void field_ro_component_access_at_0027e4(float, float, float, float, float value)
{
    volatile float record[14];
    record[13] = value;
}

// File 0x0027ec, text +0x00266c.
extern "C" void field_ro_component_access_at_0027ec(float, float, float, float, float, float value)
{
    volatile float record[15];
    record[14] = value;
}

// File 0x0027f4, text +0x002674.
extern "C" void field_ro_component_access_at_0027f4(float, float, float, float, float, float, float, float value)
{
    volatile float record[16];
    record[15] = value;
}

// File 0x002878, text +0x0026f8.
extern "C" void field_ro_component_access_at_002878(float, float, float, float, float, float, float, float value)
{
    volatile float record[14];
    record[13] = value;
}

// File 0x002880, text +0x002700.
extern "C" void field_ro_component_access_at_002880(float, float, float, float, float, float, float, float, float value)
{
    volatile float record[15];
    record[14] = value;
}

// File 0x002888, text +0x002708.
extern "C" void field_ro_component_access_at_002888(float, float, float, float, float, float, float, float, float, float value)
{
    volatile float record[16];
    record[15] = value;
}

// File 0x002908, text +0x002788.
extern "C" void field_ro_component_access_at_002908(float, float, float, float, float, float, float, float value)
{
    volatile float record[10];
    record[9] = value;
}

// File 0x003524, text +0x0033a4.
extern "C" void field_ro_component_access_at_003524(void (*fill)(float *), Use6 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4)
{
    float record[4];
    fill(record);
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, record[3]);
}

// File 0x003680, text +0x003500.
extern "C" void field_ro_component_access_at_003680(float value)
{
    volatile float record[3];
    record[2] = value;
}

// File 0x003684, text +0x003504.
extern "C" void field_ro_component_access_at_003684(float, float, float value)
{
    volatile float record[4];
    record[3] = value;
}

// File 0x003688, text +0x003508.
extern "C" void field_ro_component_access_at_003688(float, float value)
{
    volatile float record[5];
    record[4] = value;
}

// File 0x00368c, text +0x00350c.
extern "C" void field_ro_component_access_at_00368c(float value)
{
    volatile float record[20];
    record[19] = value;
}

// File 0x003690, text +0x003510.
extern "C" void field_ro_component_access_at_003690(float, float, float value)
{
    volatile float record[21];
    record[20] = value;
}

// File 0x003694, text +0x003514.
extern "C" void field_ro_component_access_at_003694(float, float value)
{
    volatile float record[22];
    record[21] = value;
}

// File 0x003f10, text +0x003d90.
extern "C" void field_ro_component_access_at_003f10(void (*fill)(float *), Use1 resume)
{
    float record[4];
    fill(record);
    resume(record[3]);
}

// File 0x006660, text +0x0064e0.
extern "C" void field_ro_component_access_at_006660(void (*fill)(float *), void (*update)(), Use1 resume)
{
    float record[7];
    fill(record);
    const float value = record[6];
    update();
    resume(value);
}

// File 0x007108, text +0x006f88.
extern "C" void field_ro_component_access_at_007108(void (*fill)(float *), const float *prior, void (*update)(), Use6 resume)
{
    float record[3];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value = record[2];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x007550, text +0x0073d0.
extern "C" void field_ro_component_access_at_007550(void (*fill)(float *), const float *prior, void (*update)(), Use6 resume)
{
    float record[66];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value = record[65];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x007808, text +0x007688.
extern "C" void field_ro_component_access_at_007808(void (*fill)(float *), const float *prior, void (*update)(), Use9 resume)
{
    float record[11];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7];
    const float value = record[10];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x007814, text +0x007694.
extern "C" void field_ro_component_access_at_007814(void (*fill)(float *), const float *prior, void (*update)(), Use6 resume)
{
    float record[17];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value = record[16];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x007830, text +0x0076b0.
extern "C" void field_ro_component_access_at_007830(void (*fill)(float *), const float *prior, void (*update)(), Use5 resume)
{
    float record[38];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float value = record[37];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x007864, text +0x0076e4.
extern "C" void field_ro_component_access_at_007864(void (*fill)(float *), const float *prior, void (*update)(), Use3 resume)
{
    float record[42];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record[41];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x009d18, text +0x009b98.
extern "C" void field_ro_component_access_at_009d18(void (*fill)(float *), void (*update)(), Use1 resume)
{
    float record[33];
    fill(record);
    const float value = record[32];
    update();
    resume(value);
}

// File 0x00c8bc, text +0x00c73c.
extern "C" void field_ro_component_access_at_00c8bc(void (*fill)(float *), const float *prior, void (*update)(), Use5 resume)
{
    float record[34];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float value = record[33];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x00c8c0, text +0x00c740.
extern "C" void field_ro_component_access_at_00c8c0(void (*fill)(float *), const float *prior, void (*update)(), Use6 resume)
{
    float record[38];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value = record[37];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x00c8c4, text +0x00c744.
extern "C" void field_ro_component_access_at_00c8c4(void (*fill)(float *), const float *prior, void (*update)(), Use7 resume)
{
    float record[42];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float value = record[41];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x00c8d8, text +0x00c758.
extern "C" void field_ro_component_access_at_00c8d8(void (*fill)(float *), const float *prior, void (*update)(), Use2 resume)
{
    float record[22];
    fill(record);
    const float saved_0 = prior[0];
    const float value = record[21];
    update();
    resume(value, saved_0);
}

// File 0x00c8dc, text +0x00c75c.
extern "C" void field_ro_component_access_at_00c8dc(void (*fill)(float *), const float *prior, void (*update)(), Use3 resume)
{
    float record[26];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record[25];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x00c8e0, text +0x00c760.
extern "C" void field_ro_component_access_at_00c8e0(void (*fill)(float *), const float *prior, void (*update)(), Use4 resume)
{
    float record[30];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record[29];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x0115fc, text +0x01147c.
extern "C" void field_ro_component_access_at_0115fc(void (*fill)(float *), const float *prior, void (*update)(), Use3 resume)
{
    float record[24];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record[23];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x011604, text +0x011484.
extern "C" void field_ro_component_access_at_011604(void (*fill)(float *), const float *prior, void (*update)(), Use4 resume)
{
    float record[28];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record[27];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x011608, text +0x011488.
extern "C" void field_ro_component_access_at_011608(void (*fill)(float *), const float *prior, void (*update)(), Use5 resume)
{
    float record[32];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float value = record[31];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x014498, text +0x014318.
extern "C" void field_ro_component_access_at_014498(void (*fill)(float *), const float *prior, void (*update)(), Use2 resume)
{
    float record[16];
    fill(record);
    const float saved_0 = prior[0];
    const float value = record[15];
    update();
    resume(value, saved_0);
}

// File 0x01449c, text +0x01431c.
extern "C" void field_ro_component_access_at_01449c(void (*fill)(float *), const float *prior, void (*update)(), Use3 resume)
{
    float record[20];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record[19];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x0144a0, text +0x014320.
extern "C" void field_ro_component_access_at_0144a0(void (*fill)(float *), const float *prior, void (*update)(), Use4 resume)
{
    float record[24];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record[23];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x014bec, text +0x014a6c.
extern "C" void field_ro_component_access_at_014bec(void (*fill)(float *), const float *prior, void (*update)(), Use3 resume)
{
    float record[36];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record[35];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x014bf0, text +0x014a70.
extern "C" void field_ro_component_access_at_014bf0(void (*fill)(float *), const float *prior, void (*update)(), Use4 resume)
{
    float record[40];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record[39];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x014bf4, text +0x014a74.
extern "C" void field_ro_component_access_at_014bf4(void (*fill)(float *), const float *prior, void (*update)(), Use5 resume)
{
    float record[44];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float value = record[43];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x014bf8, text +0x014a78.
extern "C" void field_ro_component_access_at_014bf8(void (*fill)(float *), const float *prior, void (*update)(), Use6 resume)
{
    float record[24];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value = record[23];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x014bfc, text +0x014a7c.
extern "C" void field_ro_component_access_at_014bfc(void (*fill)(float *), const float *prior, void (*update)(), Use7 resume)
{
    float record[28];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float value = record[27];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x014c00, text +0x014a80.
extern "C" void field_ro_component_access_at_014c00(void (*fill)(float *), const float *prior, void (*update)(), Use8 resume)
{
    float record[32];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float value = record[31];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x017298, text +0x017118.
extern "C" void field_ro_component_access_at_017298(void (*fill)(float *), void (*update)(), Use1 resume)
{
    float record[32];
    fill(record);
    const float value = record[31];
    update();
    resume(value);
}

// File 0x01b768, text +0x01b5e8.
extern "C" void field_ro_component_access_at_01b768(void (*fill)(float *), Use2 resume, float arg_0)
{
    float record[118];
    fill(record);
    resume(arg_0, record[117]);
}

// File 0x01b76c, text +0x01b5ec.
extern "C" void field_ro_component_access_at_01b76c(void (*fill)(float *), Use3 resume, float arg_0, float arg_1)
{
    float record[116];
    fill(record);
    resume(arg_0, arg_1, record[115]);
}

// File 0x01bd9c, text +0x01bc1c.
extern "C" void field_ro_component_access_at_01bd9c(void (*fill)(float *), const float *prior, void (*update)(), Use10 resume)
{
    float record[73];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float value = record[72];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x01bda0, text +0x01bc20.
extern "C" void field_ro_component_access_at_01bda0(void (*fill)(float *), const float *prior, void (*update)(), Use13 resume)
{
    float record[77];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float saved_9 = prior[9], saved_10 = prior[10], saved_11 = prior[11];
    const float value = record[76];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x01bdb0, text +0x01bc30.
extern "C" void field_ro_component_access_at_01bdb0(void (*fill)(float *), const float *prior, void (*update)(), Use6 resume)
{
    float record[93];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value = record[92];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x01bdb8, text +0x01bc38.
extern "C" void field_ro_component_access_at_01bdb8(void (*fill)(float *), const float *prior, void (*update)(), Use9 resume)
{
    float record[97];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7];
    const float value = record[96];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x01bdd0, text +0x01bc50.
extern "C" void field_ro_component_access_at_01bdd0(void (*fill)(float *), void (*update)(), Use1 resume)
{
    float record[58];
    fill(record);
    const float value = record[57];
    update();
    resume(value);
}

// File 0x01bdd4, text +0x01bc54.
extern "C" void field_ro_component_access_at_01bdd4(void (*fill)(float *), const float *prior, void (*update)(), Use4 resume)
{
    float record[62];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record[61];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x01bdd8, text +0x01bc58.
extern "C" void field_ro_component_access_at_01bdd8(void (*fill)(float *), const float *prior, void (*update)(), Use7 resume)
{
    float record[66];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float value = record[65];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x01bddc, text +0x01bc5c.
extern "C" void field_ro_component_access_at_01bddc(void (*fill)(float *), const float *prior, void (*update)(), Use11 resume)
{
    float record[74];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float saved_9 = prior[9];
    const float value = record[73];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x01bde0, text +0x01bc60.
extern "C" void field_ro_component_access_at_01bde0(void (*fill)(float *), const float *prior, void (*update)(), Use14 resume)
{
    float record[78];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float saved_9 = prior[9], saved_10 = prior[10], saved_11 = prior[11];
    const float saved_12 = prior[12];
    const float value = record[77];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x01bdf8, text +0x01bc78.
extern "C" void field_ro_component_access_at_01bdf8(void (*fill)(float *), const float *prior, void (*update)(), Use16 resume)
{
    float record[98];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float saved_9 = prior[9], saved_10 = prior[10], saved_11 = prior[11];
    const float saved_12 = prior[12], saved_13 = prior[13], saved_14 = prior[14];
    const float value = record[97];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13, saved_14);
}

// File 0x01be00, text +0x01bc80.
extern "C" void field_ro_component_access_at_01be00(void (*fill)(float *), const float *prior, void (*update)(), Use16 resume)
{
    float record[79];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float saved_9 = prior[9], saved_10 = prior[10], saved_11 = prior[11];
    const float saved_12 = prior[12], saved_13 = prior[13], saved_14 = prior[14];
    const float value = record[78];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13, saved_14);
}

// File 0x01be24, text +0x01bca4.
extern "C" void field_ro_component_access_at_01be24(void (*fill)(float *), Use16 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7, float arg_8, float arg_9, float arg_10, float arg_11, float arg_12, float arg_13, float arg_14)
{
    float record[49];
    fill(record);
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12, arg_13, arg_14, record[48]);
}

// File 0x01be28, text +0x01bca8.
extern "C" void field_ro_component_access_at_01be28(void (*fill)(float *), const float *prior, void (*update)(), Use2 resume)
{
    float record[59];
    fill(record);
    const float saved_0 = prior[0];
    const float value = record[58];
    update();
    resume(value, saved_0);
}

// File 0x01be2c, text +0x01bcac.
extern "C" void field_ro_component_access_at_01be2c(void (*fill)(float *), Use5 resume, float arg_0, float arg_1, float arg_2, float arg_3)
{
    float record[60];
    fill(record);
    resume(arg_0, arg_1, arg_2, arg_3, record[59]);
}

// File 0x01be30, text +0x01bcb0.
extern "C" void field_ro_component_access_at_01be30(void (*fill)(float *), const float *prior, void (*update)(), Use3 resume)
{
    float record[57];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record[56];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x01be34, text +0x01bcb4.
extern "C" void field_ro_component_access_at_01be34(void (*fill)(float *), const float *prior, void (*update)(), Use5 resume)
{
    float record[63];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float value = record[62];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x01be38, text +0x01bcb8.
extern "C" void field_ro_component_access_at_01be38(void (*fill)(float *), Use6 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4)
{
    float record[64];
    fill(record);
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, record[63]);
}

// File 0x01be3c, text +0x01bcbc.
extern "C" void field_ro_component_access_at_01be3c(void (*fill)(float *), const float *prior, void (*update)(), Use6 resume)
{
    float record[61];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value = record[60];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x01be40, text +0x01bcc0.
extern "C" void field_ro_component_access_at_01be40(void (*fill)(float *), const float *prior, void (*update)(), Use8 resume)
{
    float record[67];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float value = record[66];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x01be44, text +0x01bcc4.
extern "C" void field_ro_component_access_at_01be44(void (*fill)(float *), Use7 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5)
{
    float record[68];
    fill(record);
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, record[67]);
}

// File 0x01be48, text +0x01bcc8.
extern "C" void field_ro_component_access_at_01be48(void (*fill)(float *), const float *prior, void (*update)(), Use9 resume)
{
    float record[65];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7];
    const float value = record[64];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x01be4c, text +0x01bccc.
extern "C" void field_ro_component_access_at_01be4c(void (*fill)(float *), const float *prior, void (*update)(), Use12 resume)
{
    float record[75];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float saved_9 = prior[9], saved_10 = prior[10];
    const float value = record[74];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x01be5c, text +0x01bcdc.
extern "C" void field_ro_component_access_at_01be5c(void (*fill)(float *), const float *prior, void (*update)(), Use16 resume)
{
    float record[95];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float saved_9 = prior[9], saved_10 = prior[10], saved_11 = prior[11];
    const float saved_12 = prior[12], saved_13 = prior[13], saved_14 = prior[14];
    const float value = record[94];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13, saved_14);
}

// File 0x01be60, text +0x01bce0.
extern "C" void field_ro_component_access_at_01be60(void (*fill)(float *), const float *prior, void (*update)(), Use15 resume)
{
    float record[91];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float saved_9 = prior[9], saved_10 = prior[10], saved_11 = prior[11];
    const float saved_12 = prior[12], saved_13 = prior[13];
    const float value = record[90];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13);
}

// File 0x01be68, text +0x01bce8.
extern "C" void field_ro_component_access_at_01be68(void (*fill)(float *), const float *prior, void (*update)(), Use16 resume)
{
    float record[99];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float saved_9 = prior[9], saved_10 = prior[10], saved_11 = prior[11];
    const float saved_12 = prior[12], saved_13 = prior[13], saved_14 = prior[14];
    const float value = record[98];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13, saved_14);
}

// File 0x01be70, text +0x01bcf0.
extern "C" void field_ro_component_access_at_01be70(void (*fill)(float *), const float *prior, void (*update)(), Use16 resume)
{
    float record[25];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float saved_9 = prior[9], saved_10 = prior[10], saved_11 = prior[11];
    const float saved_12 = prior[12], saved_13 = prior[13], saved_14 = prior[14];
    const float value = record[24];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13, saved_14);
}

// File 0x01be98, text +0x01bd18.
extern "C" void field_ro_component_access_at_01be98(void (*fill)(float *), const float *prior, void (*update)(), Use3 resume)
{
    float record[4];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record[3];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x01bea0, text +0x01bd20.
extern "C" void field_ro_component_access_at_01bea0(void (*fill)(float *), const float *prior, void (*update)(), Use6 resume)
{
    float record[4];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value = record[3];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x01bea8, text +0x01bd28.
extern "C" void field_ro_component_access_at_01bea8(void (*fill)(float *), const float *prior, void (*update)(), Use9 resume)
{
    float record[3];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7];
    const float value = record[2];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x01beac, text +0x01bd2c.
extern "C" void field_ro_component_access_at_01beac(void (*fill)(float *), const float *prior, void (*update)(), Use16 resume)
{
    float record[10];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float saved_9 = prior[9], saved_10 = prior[10], saved_11 = prior[11];
    const float saved_12 = prior[12], saved_13 = prior[13], saved_14 = prior[14];
    const float value = record[9];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13, saved_14);
}

// File 0x01bed4, text +0x01bd54.
extern "C" void field_ro_component_access_at_01bed4(void (*fill)(float *), const float *prior, void (*update)(), Use3 resume)
{
    float record[3];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record[2];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x01bee8, text +0x01bd68.
extern "C" void field_ro_component_access_at_01bee8(void (*fill)(float *), const float *prior, void (*update)(), Use6 resume)
{
    float record[13];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value = record[12];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x01bef4, text +0x01bd74.
extern "C" void field_ro_component_access_at_01bef4(void (*fill)(float *), const float *prior, void (*update)(), Use9 resume)
{
    float record[12];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7];
    const float value = record[11];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x01befc, text +0x01bd7c.
extern "C" void field_ro_component_access_at_01befc(void (*fill)(float *), const float *prior, void (*update)(), Use10 resume)
{
    float record[4];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float value = record[3];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x01bf10, text +0x01bd90.
extern "C" void field_ro_component_access_at_01bf10(void (*fill)(float *), const float *prior, void (*update)(), Use10 resume)
{
    float record[27];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float value = record[26];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x01bf18, text +0x01bd98.
extern "C" void field_ro_component_access_at_01bf18(void (*fill)(float *), const float *prior, void (*update)(), Use16 resume)
{
    float record[9];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float saved_9 = prior[9], saved_10 = prior[10], saved_11 = prior[11];
    const float saved_12 = prior[12], saved_13 = prior[13], saved_14 = prior[14];
    const float value = record[8];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13, saved_14);
}

// File 0x01bf58, text +0x01bdd8.
extern "C" void field_ro_component_access_at_01bf58(void (*fill)(float *), const float *prior, void (*update)(), Use16 resume)
{
    float record[2];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float saved_9 = prior[9], saved_10 = prior[10], saved_11 = prior[11];
    const float saved_12 = prior[12], saved_13 = prior[13], saved_14 = prior[14];
    const float value = record[1];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13, saved_14);
}

// File 0x01bf68, text +0x01bde8.
extern "C" void field_ro_component_access_at_01bf68(void (*fill)(float *), const float *prior, void (*update)(), Use16 resume)
{
    float record[6];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float saved_9 = prior[9], saved_10 = prior[10], saved_11 = prior[11];
    const float saved_12 = prior[12], saved_13 = prior[13], saved_14 = prior[14];
    const float value = record[5];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13, saved_14);
}

// File 0x01c3fc, text +0x01c27c.
extern "C" void field_ro_component_access_at_01c3fc(void (*fill)(float *), void (*update)(), Use1 resume)
{
    float record[15];
    fill(record);
    const float value = record[14];
    update();
    resume(value);
}

// File 0x020c3c, text +0x020abc.
extern "C" void field_ro_component_access_at_020c3c(void (*fill)(float *), Use2 resume, float arg_0)
{
    float record[12];
    fill(record);
    resume(arg_0, record[11]);
}

// File 0x020c40, text +0x020ac0.
extern "C" void field_ro_component_access_at_020c40(float, float value)
{
    volatile float record[2];
    record[1] = value;
}

// File 0x020da8, text +0x020c28.
extern "C" void field_ro_component_access_at_020da8(void (*fill)(float *), Use2 resume, float arg_0)
{
    float record[17];
    fill(record);
    resume(arg_0, record[16]);
}

// File 0x020dac, text +0x020c2c.
extern "C" void field_ro_component_access_at_020dac(float, float value)
{
    volatile float record[1];
    record[0] = value;
}

// File 0x0211bc, text +0x02103c.
extern "C" void field_ro_component_access_at_0211bc(void (*fill)(float *), Use2 resume, float arg_0)
{
    float record[35];
    fill(record);
    resume(arg_0, record[34]);
}

// File 0x0211c0, text +0x021040.
extern "C" void field_ro_component_access_at_0211c0(float, float value)
{
    volatile float record[14];
    record[13] = value;
}

// File 0x0216f4, text +0x021574.
extern "C" void field_ro_component_access_at_0216f4(void (*fill)(float *), const float *prior, void (*update)(), Use2 resume)
{
    float record[5];
    fill(record);
    const float saved_0 = prior[0];
    const float value = record[4];
    update();
    resume(value, saved_0);
}

// File 0x02acc0, text +0x02ab40.
extern "C" void field_ro_component_access_at_02acc0(void (*fill)(float *), void (*update)(), Use1 resume)
{
    float record[17];
    fill(record);
    const float value = record[16];
    update();
    resume(value);
}

// File 0x0339ec, text +0x03386c.
extern "C" void field_ro_component_access_at_0339ec(void (*fill)(float *), const float *prior, void (*update)(), Use5 resume)
{
    float record[4];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float value = record[3];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0339f0, text +0x033870.
extern "C" void field_ro_component_access_at_0339f0(void (*fill)(float *), const float *prior, void (*update)(), Use4 resume)
{
    float record[5];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record[4];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x0372d0, text +0x037150.
extern "C" void field_ro_component_access_at_0372d0(void (*fill)(float *), const float *prior, void (*update)(), Use2 resume)
{
    float record[18];
    fill(record);
    const float saved_0 = prior[0];
    const float value = record[17];
    update();
    resume(value, saved_0);
}

// File 0x0372f0, text +0x037170.
extern "C" void field_ro_component_access_at_0372f0(void (*fill)(float *), const float *prior, void (*update)(), Use4 resume)
{
    float record[14];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record[13];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x0372f4, text +0x037174.
extern "C" void field_ro_component_access_at_0372f4(void (*fill)(float *), const float *prior, void (*update)(), Use6 resume)
{
    float record[15];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value = record[14];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x0372f8, text +0x037178.
extern "C" void field_ro_component_access_at_0372f8(void (*fill)(float *), const float *prior, void (*update)(), Use8 resume)
{
    float record[16];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float value = record[15];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x038ce8, text +0x038b68.
extern "C" void field_ro_component_access_at_038ce8(void (*fill)(float *), const float *prior, void (*update)(), Use4 resume)
{
    float record[1];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record[0];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x038d00, text +0x038b80.
extern "C" void field_ro_component_access_at_038d00(void (*fill)(float *), const float *prior, void (*update)(), Use14 resume)
{
    float record[4];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float saved_9 = prior[9], saved_10 = prior[10], saved_11 = prior[11];
    const float saved_12 = prior[12];
    const float value = record[3];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x04cca8, text +0x04cb28.
extern "C" void field_ro_component_access_at_04cca8(void (*fill)(float *), const float *prior, void (*update)(), Use5 resume)
{
    float record[37];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float value = record[36];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x04ccac, text +0x04cb2c.
extern "C" void field_ro_component_access_at_04ccac(void (*fill)(float *), const float *prior, void (*update)(), Use8 resume)
{
    float record[39];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float value = record[38];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x04ccb0, text +0x04cb30.
extern "C" void field_ro_component_access_at_04ccb0(void (*fill)(float *), void (*update)(), Use1 resume)
{
    float record[38];
    fill(record);
    const float value = record[37];
    update();
    resume(value);
}

// File 0x04cf80, text +0x04ce00.
extern "C" void field_ro_component_access_at_04cf80(void (*fill)(float *), const float *prior, void (*update)(), Use2 resume)
{
    float record[26];
    fill(record);
    const float saved_0 = prior[0];
    const float value = record[25];
    update();
    resume(value, saved_0);
}

// File 0x04cf84, text +0x04ce04.
extern "C" void field_ro_component_access_at_04cf84(void (*fill)(float *), const float *prior, void (*update)(), Use3 resume)
{
    float record[30];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record[29];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x04cf88, text +0x04ce08.
extern "C" void field_ro_component_access_at_04cf88(void (*fill)(float *), const float *prior, void (*update)(), Use4 resume)
{
    float record[34];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record[33];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x04fd08, text +0x04fb88.
extern "C" void field_ro_component_access_at_04fd08(void (*fill)(float *), const float *prior, void (*update)(), Use3 resume)
{
    float record[1];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record[0];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x04fd0c, text +0x04fb8c.
extern "C" void field_ro_component_access_at_04fd0c(void (*fill)(float *), void (*update)(), Use1 resume)
{
    float record[2];
    fill(record);
    const float value = record[1];
    update();
    resume(value);
}

// File 0x0597e0, text +0x059660.
extern "C" void field_ro_component_access_at_0597e0(void (*fill)(float *), void (*update)(), Use1 resume)
{
    float record[49];
    fill(record);
    const float value = record[48];
    update();
    resume(value);
}

// File 0x0597e4, text +0x059664.
extern "C" void field_ro_component_access_at_0597e4(void (*fill)(float *), const float *prior, void (*update)(), Use9 resume)
{
    float record[47];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7];
    const float value = record[46];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x0597e8, text +0x059668.
extern "C" void field_ro_component_access_at_0597e8(void (*fill)(float *), const float *prior, void (*update)(), Use3 resume)
{
    float record[48];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record[47];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x059954, text +0x0597d4.
extern "C" void field_ro_component_access_at_059954(void (*fill)(float *), Use9 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7)
{
    float record[21];
    fill(record);
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, record[20]);
}

// File 0x059968, text +0x0597e8.
extern "C" void field_ro_component_access_at_059968(void (*fill)(float *), Use4 resume, float arg_0, float arg_1, float arg_2)
{
    float record[23];
    fill(record);
    resume(arg_0, arg_1, arg_2, record[22]);
}

// File 0x05a6f0, text +0x05a570.
extern "C" void field_ro_component_access_at_05a6f0(void (*fill)(float *), Use4 resume, float arg_0, float arg_1, float arg_2)
{
    float record[11];
    fill(record);
    resume(arg_0, arg_1, arg_2, record[10]);
}

// File 0x05a958, text +0x05a7d8.
extern "C" void field_ro_component_access_at_05a958(float, float, float, float value)
{
    volatile float record[23];
    record[22] = value;
}

// File 0x05a95c, text +0x05a7dc.
extern "C" void field_ro_component_access_at_05a95c(float, float value)
{
    volatile float record[24];
    record[23] = value;
}

// File 0x05aa10, text +0x05a890.
extern "C" void field_ro_component_access_at_05aa10(float, float, float, float, float, float value)
{
    volatile float record[14];
    record[13] = value;
}

// File 0x05aa24, text +0x05a8a4.
extern "C" void field_ro_component_access_at_05aa24(float, float, float, float, float value)
{
    volatile float record[16];
    record[15] = value;
}

// File 0x05b7e0, text +0x05b660.
extern "C" void field_ro_component_access_at_05b7e0(void (*fill)(float *), const float *prior, void (*update)(), Use6 resume)
{
    float record[21];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value = record[20];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x062af0, text +0x062970.
extern "C" void field_ro_component_access_at_062af0(void (*fill)(float *), void (*update)(), Use1 resume)
{
    float record[22];
    fill(record);
    const float value = record[21];
    update();
    resume(value);
}

// File 0x069b30, text +0x0699b0.
extern "C" void field_ro_component_access_at_069b30(void (*fill)(float *), Use3 resume, float arg_0, float arg_1)
{
    float record[11];
    fill(record);
    resume(arg_0, arg_1, record[10]);
}

// File 0x06b04c, text +0x06aecc.
extern "C" void field_ro_component_access_at_06b04c(void (*fill)(float *), const float *prior, void (*update)(), Use3 resume)
{
    float record[14];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record[13];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x06d5e4, text +0x06d464.
extern "C" void field_ro_component_access_at_06d5e4(void (*fill)(float *), const float *prior, void (*update)(), Use7 resume)
{
    float record[52];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float value = record[51];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x06d5e8, text +0x06d468.
extern "C" void field_ro_component_access_at_06d5e8(void (*fill)(float *), const float *prior, void (*update)(), Use8 resume)
{
    float record[56];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float value = record[55];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x06d5ec, text +0x06d46c.
extern "C" void field_ro_component_access_at_06d5ec(void (*fill)(float *), const float *prior, void (*update)(), Use9 resume)
{
    float record[60];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7];
    const float value = record[59];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x071620, text +0x0714a0.
extern "C" void field_ro_component_access_at_071620(void (*fill)(float *), void (*update)(), Use1 resume)
{
    float record[10];
    fill(record);
    const float value = record[9];
    update();
    resume(value);
}

// File 0x071918, text +0x071798.
extern "C" void field_ro_component_access_at_071918(void (*fill)(float *), void (*update)(), Use1 resume)
{
    float record[13];
    fill(record);
    const float value = record[12];
    update();
    resume(value);
}

// File 0x072a04, text +0x072884.
extern "C" void field_ro_component_access_at_072a04(void (*fill)(float *), const float *prior, void (*update)(), Use7 resume)
{
    float record[41];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float value = record[40];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x072a14, text +0x072894.
extern "C" void field_ro_component_access_at_072a14(void (*fill)(float *), const float *prior, void (*update)(), Use8 resume)
{
    float record[46];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float value = record[45];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x072c28, text +0x072aa8.
extern "C" void field_ro_component_access_at_072c28(void (*fill)(float *), void (*update)(), Use1 resume)
{
    float record[35];
    fill(record);
    const float value = record[34];
    update();
    resume(value);
}

// File 0x072c38, text +0x072ab8.
extern "C" void field_ro_component_access_at_072c38(void (*fill)(float *), const float *prior, void (*update)(), Use2 resume)
{
    float record[40];
    fill(record);
    const float saved_0 = prior[0];
    const float value = record[39];
    update();
    resume(value, saved_0);
}

// File 0x082bdc, text +0x082a5c.
extern "C" void field_ro_component_access_at_082bdc(void (*fill)(float *), const float *prior, void (*update)(), Use7 resume)
{
    float record[22];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float value = record[21];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x082be0, text +0x082a60.
extern "C" void field_ro_component_access_at_082be0(void (*fill)(float *), const float *prior, void (*update)(), Use6 resume)
{
    float record[23];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value = record[22];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x082be4, text +0x082a64.
extern "C" void field_ro_component_access_at_082be4(void (*fill)(float *), void (*update)(), Use1 resume)
{
    float record[24];
    fill(record);
    const float value = record[23];
    update();
    resume(value);
}

// File 0x086d0c, text +0x086b8c.
extern "C" void field_ro_component_access_at_086d0c(void (*fill)(float *), const float *prior, void (*update)(), Use7 resume)
{
    float record[7];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float value = record[6];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x086d14, text +0x086b94.
extern "C" void field_ro_component_access_at_086d14(void (*fill)(float *), const float *prior, void (*update)(), Use2 resume)
{
    float record[9];
    fill(record);
    const float saved_0 = prior[0];
    const float value = record[8];
    update();
    resume(value, saved_0);
}

// File 0x086d18, text +0x086b98.
extern "C" void field_ro_component_access_at_086d18(void (*fill)(float *), const float *prior, void (*update)(), Use8 resume)
{
    float record[13];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float value = record[12];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x0871f4, text +0x087074.
extern "C" void field_ro_component_access_at_0871f4(void (*fill)(float *), const float *prior, void (*update)(), Use3 resume)
{
    float record[41];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value = record[40];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x0871f8, text +0x087078.
extern "C" void field_ro_component_access_at_0871f8(void (*fill)(float *), const float *prior, void (*update)(), Use8 resume)
{
    float record[42];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float value = record[41];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x087204, text +0x087084.
extern "C" void field_ro_component_access_at_087204(void (*fill)(float *), const float *prior, void (*update)(), Use4 resume)
{
    float record[43];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record[42];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x087208, text +0x087088.
extern "C" void field_ro_component_access_at_087208(void (*fill)(float *), const float *prior, void (*update)(), Use7 resume)
{
    float record[35];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float value = record[34];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x08720c, text +0x08708c.
extern "C" void field_ro_component_access_at_08720c(void (*fill)(float *), const float *prior, void (*update)(), Use2 resume)
{
    float record[36];
    fill(record);
    const float saved_0 = prior[0];
    const float value = record[35];
    update();
    resume(value, saved_0);
}

// File 0x087210, text +0x087090.
extern "C" void field_ro_component_access_at_087210(void (*fill)(float *), const float *prior, void (*update)(), Use9 resume)
{
    float record[37];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7];
    const float value = record[36];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x08733c, text +0x0871bc.
extern "C" void field_ro_component_access_at_08733c(float value)
{
    volatile float record[29];
    record[28] = value;
}

// File 0x087a64, text +0x0878e4.
extern "C" void field_ro_component_access_at_087a64(void (*fill)(float *), void (*update)(), Use1 resume)
{
    float record[1];
    fill(record);
    const float value = record[0];
    update();
    resume(value);
}

// File 0x08ad24, text +0x08aba4.
extern "C" void field_ro_component_access_at_08ad24(void (*fill)(float *), const float *prior, void (*update)(), Use5 resume)
{
    float record[11];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float value = record[10];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x08ad28, text +0x08aba8.
extern "C" void field_ro_component_access_at_08ad28(void (*fill)(float *), const float *prior, void (*update)(), Use6 resume)
{
    float record[2];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value = record[1];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x08ad2c, text +0x08abac.
extern "C" void field_ro_component_access_at_08ad2c(void (*fill)(float *), const float *prior, void (*update)(), Use7 resume)
{
    float record[6];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float value = record[5];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x08ad34, text +0x08abb4.
extern "C" void field_ro_component_access_at_08ad34(void (*fill)(float *), const float *prior, void (*update)(), Use4 resume)
{
    float record[7];
    fill(record);
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value = record[6];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x08c760, text +0x08c5e0.
extern "C" void field_ro_component_access_at_08c760(void (*fill)(float *), const float *prior, void (*update)(), Use2 resume)
{
    float record[15];
    fill(record);
    const float saved_0 = prior[0];
    const float value = record[14];
    update();
    resume(value, saved_0);
}
#endif
