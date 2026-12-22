#ifdef NON_MATCHING
// Gather the third component from a group of rows.
// Only the indicated read is placed.

// File 0x072528, text +0x0723a8.
extern "C" void field_ro_read_third_component_at_072528(
    const float **rows,
    float *output,
    void (*advance)(),
    float *q0,
    float *q1,
    float *q2)
{
    const float v0 = rows[0][2];
    const float v1 = rows[1][2];
    const float v2 = rows[2][2];
    const float v3 = rows[3][2];
    const float v4 = rows[4][2];
    const float v5 = rows[5][2];
    const float v6 = rows[6][2];
    const float v7 = rows[7][2];
    const float v8 = rows[8][2];
    advance();
    *q0 = v0;
    *q1 = v1;
    *q2 = v2;
    output[0] = v0; output[1] = v1; output[2] = v2; output[3] = v3; output[4] = v4;
    output[5] = v5; output[6] = v6; output[7] = v7; output[8] = v8;
}
#endif
