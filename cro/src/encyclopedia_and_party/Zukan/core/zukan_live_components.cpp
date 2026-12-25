#ifdef NON_MATCHING
// The input components cross an operation before being returned or
// passed to another function. Place only the preserved component transfers.
extern "C" void update_values();
extern "C" float *get_output();
extern "C" void use_output(float *);

// File 0x005998, text +0x005818.
extern "C" void zukan_restore_0_from_1_components(void (*send)(float), float a0)
{
    update_values();
    send(a0);
}

// File 0x00e044, text +0x00dec4.
extern "C" void zukan_copy_1_preserved_components(float a0)
{
    update_values();
    float output[1];
    output[0] = a0;
    use_output(output);
}

// File 0x00ed60, text +0x00ebe0.
extern "C" void zukan_write_1_preserved_components_at_index_9(float a0)
{
    float *output = get_output();
    output[9] = a0;
}

// File 0x0134ec, text +0x01336c.
extern "C" void zukan_copy_3_preserved_components(float a0, float a1, float a2)
{
    update_values();
    float output[3];
    output[0] = a0;
    output[1] = a1;
    output[2] = a2;
    use_output(output);
}

// File 0x014890, text +0x014710.
extern "C" void zukan_copy_2_preserved_components(float a0, float a1)
{
    update_values();
    float output[2];
    output[0] = a0;
    output[1] = a1;
    use_output(output);
}

// File 0x015068, text +0x014ee8.
extern "C" void zukan_write_1_preserved_components_at_index_8(float a0)
{
    float *output = get_output();
    output[8] = a0;
}

// File 0x015120, text +0x014fa0.
extern "C" void zukan_write_1_preserved_components_at_index_7(float a0)
{
    float *output = get_output();
    output[7] = a0;
}

// File 0x019674, text +0x0194f4.
extern "C" void zukan_restore_0_from_4_components(void (*send)(float, float, float, float), float a0, float a1, float a2, float a3)
{
    update_values();
    send(a0, a1, a2, a3);
}

// File 0x019f8c, text +0x019e0c.
extern "C" void zukan_write_1_preserved_components_at_index_0(float a0)
{
    float *output = get_output();
    output[0] = a0;
}

// File 0x01a0a8, text +0x019f28.
extern "C" void zukan_restore_1_from_2_components(void (*send)(float, float), float a0, float a1)
{
    update_values();
    send(a1, a0);
}

// File 0x021390, text +0x021210.
extern "C" void zukan_write_2_preserved_components_at_index_0(float a0, float a1)
{
    float *output = get_output();
    output[0] = a0;
    output[1] = a1;
}

// File 0x0238b4, text +0x023734.
extern "C" void zukan_write_1_preserved_components_at_index_39(float a0)
{
    float *output = get_output();
    output[39] = a0;
}

// File 0x023ab4, text +0x023934.
extern "C" void zukan_write_1_preserved_components_at_index_41(float a0)
{
    float *output = get_output();
    output[41] = a0;
}
#endif
