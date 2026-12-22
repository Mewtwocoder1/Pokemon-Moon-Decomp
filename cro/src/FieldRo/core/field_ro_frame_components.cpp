#ifdef NON_MATCHING
// Copy groups of components into and out of a stack workspace.
// Only transfers using the verified stack offset are placed.
extern "C" void read_components(float *);
extern "C" void use_components(const float *);

// File 0x004fe0, text +0x004e60.
extern "C" void field_ro_store_3_components_from_3(
    float, float, float, float value_0, float value_1, float value_2)
{
    float local[3];
    local[0] = value_0;
    local[1] = value_1;
    local[2] = value_2;
    use_components(local);
}

// File 0x0051a0, text +0x005020.
extern "C" void field_ro_store_2_components_from_1(
    float, float value_0, float value_1)
{
    float local[2];
    local[0] = value_0;
    local[1] = value_1;
    use_components(local);
}

// File 0x00b38c, text +0x00b20c.
extern "C" void field_ro_load_3_components_from_0(
    void (*send)(float, float, float))
{
    float local[3];
    read_components(local);
    send(local[0], local[1], local[2]);
}

// File 0x010d5c, text +0x010bdc.
extern "C" void field_ro_load_2_components_from_4(
    void (*send)(float, float, float, float, float, float), const float *prefix)
{
    float local[2];
    read_components(local);
    send(prefix[0], prefix[1], prefix[2], prefix[3], local[0],
         local[1]);
}

// File 0x014ae8, text +0x014968.
extern "C" void field_ro_store_2_components_from_0(
    float value_0, float value_1)
{
    float local[2];
    local[0] = value_0;
    local[1] = value_1;
    use_components(local);
}

// File 0x020e28, text +0x020ca8.
extern "C" void field_ro_load_3_components_from_3(
    void (*send)(float, float, float, float, float, float), const float *prefix)
{
    float local[3];
    read_components(local);
    send(prefix[0], prefix[1], prefix[2], local[0], local[1],
         local[2]);
}

// File 0x03747c, text +0x0372fc.
extern "C" void field_ro_store_2_components_from_2(
    float, float, float value_0, float value_1)
{
    float local[2];
    local[0] = value_0;
    local[1] = value_1;
    use_components(local);
}

// File 0x03ef48, text +0x03edc8.
extern "C" void field_ro_load_2_components_from_1(
    void (*send)(float, float, float), const float *prefix)
{
    float local[2];
    read_components(local);
    send(prefix[0], local[0], local[1]);
}

// File 0x03f38c, text +0x03f20c.
extern "C" void field_ro_load_2_components_from_0(
    void (*send)(float, float))
{
    float local[2];
    read_components(local);
    send(local[0], local[1]);
}

// File 0x04f1dc, text +0x04f05c.
extern "C" void field_ro_store_2_components_from_3(
    float, float, float, float value_0, float value_1)
{
    float local[2];
    local[0] = value_0;
    local[1] = value_1;
    use_components(local);
}

// File 0x050494, text +0x050314.
extern "C" void field_ro_store_4_components_from_0(
    float value_0, float value_1, float value_2, float value_3)
{
    float local[4];
    local[0] = value_0;
    local[1] = value_1;
    local[2] = value_2;
    local[3] = value_3;
    use_components(local);
}

// File 0x063b98, text +0x063a18.
extern "C" void field_ro_store_3_components_from_2(
    float, float, float value_0, float value_1, float value_2)
{
    float local[3];
    local[0] = value_0;
    local[1] = value_1;
    local[2] = value_2;
    use_components(local);
}

// File 0x075ee4, text +0x075d64.
extern "C" void field_ro_store_2_components_from_4(
    float, float, float, float, float value_0, float value_1)
{
    float local[2];
    local[0] = value_0;
    local[1] = value_1;
    use_components(local);
}

// File 0x078078, text +0x077ef8.
extern "C" void field_ro_load_3_components_from_4(
    void (*send)(float, float, float, float, float, float, float), const float *prefix)
{
    float local[3];
    read_components(local);
    send(prefix[0], prefix[1], prefix[2], prefix[3], local[0],
         local[1], local[2]);
}

// File 0x07b1a8, text +0x07b028.
extern "C" void field_ro_load_8_components_from_0(
    void (*send)(float, float, float, float, float, float, float, float))
{
    float local[8];
    read_components(local);
    send(local[0], local[1], local[2], local[3], local[4],
         local[5], local[6], local[7]);
}

// File 0x0804d0, text +0x080350.
extern "C" void field_ro_store_3_components_from_0(
    float value_0, float value_1, float value_2)
{
    float local[3];
    local[0] = value_0;
    local[1] = value_1;
    local[2] = value_2;
    use_components(local);
}

// File 0x08dfb4, text +0x08de34.
extern "C" void field_ro_load_3_components_from_5(
    void (*send)(float, float, float, float, float, float, float, float), const float *prefix)
{
    float local[3];
    read_components(local);
    send(prefix[0], prefix[1], prefix[2], prefix[3], prefix[4],
         local[0], local[1], local[2]);
}
#endif
