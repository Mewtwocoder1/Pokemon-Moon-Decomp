#ifdef NON_MATCHING
// Load one component from each row before making the call.
// Only the individual component reads are placed.

// File 0x07243c, text +0x0722bc.
extern "C" void field_ro_read_first_component_at_07243c(
    const float *p0,
    const float *p1,
    const float *p2,
    const float *p3,
    const float *p4,
    const float *p5,
    const float *p6,
    const float *p7,
    const float *p8,
    const float *p9,
    const float *p10,
    const float *p11,
    const float *p12,
    const float *p13,
    const float *p14,
    void (*send)(float, float, float, float, float, float, float, float,
                 float, float, float, float, float, float, float))
{
    const float v0 = p0[0];
    const float v1 = p1[0];
    const float v2 = p2[0];
    const float v3 = p3[0];
    const float v4 = p4[0];
    const float v5 = p5[0];
    const float v6 = p6[0];
    const float v7 = p7[0];
    const float v8 = p8[0];
    const float v9 = p9[0];
    const float v10 = p10[0];
    const float v11 = p11[0];
    const float v12 = p12[0];
    const float v13 = p13[0];
    const float v14 = p14[0];
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14);
}

// File 0x07253c, text +0x0723bc.
extern "C" void field_ro_read_indexed_component_at_07253c(
    const float **rows,
    const unsigned *index,
    float *output,
    void (*advance)(),
    void (*send)(float, float, float, float, float, float, float, float))
{
    const float v0 = rows[index[0]][2];
    const float v1 = rows[index[1]][2];
    const float v2 = rows[index[2]][2];
    const float v3 = rows[index[3]][2];
    const float v4 = rows[index[4]][2];
    const float v5 = rows[index[5]][2];
    const float v6 = rows[index[6]][2];
    const float v7 = rows[index[7]][2];
    advance();
    output[0] = v0; output[1] = v1; output[2] = v2; output[3] = v3; output[4] = v4;
    output[5] = v5; output[6] = v6; output[7] = v7;
    send(v0, v1, v2, v3, v4, v5, v6, v7);
}
#endif
