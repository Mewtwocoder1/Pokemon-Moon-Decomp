#ifdef NON_MATCHING
// Advance a component cursor by one float. The caller owns any
// preceding live values and loop bounds. Only the access and pointer
// increment are placed. The saved cursors describe live registers.
__global_reg(1) float *cursor_4;
__global_reg(2) float *cursor_5;
__global_reg(3) float *cursor_6;
__global_reg(4) float *cursor_7;

// File 0x003168, text +0x002fe8.
extern "C" void field_ro_write_component_2_cursor_6(
    float, float, float v2)
{
    *cursor_6++ = v2;
}

// File 0x003c10, text +0x003a90.
extern "C" void field_ro_write_component_2_cursor_5(
    float, float, float v2)
{
    *cursor_5++ = v2;
}

// File 0x03337c, text +0x0331fc.
extern "C" float field_ro_read_component_5_cursor_4(
    float v0, float v1, float v2, float v3, float v4)
{
    return *cursor_4++ + v0 + v1 + v2 + v3 + v4;
}

// File 0x03bf90, text +0x03be10.
extern "C" void field_ro_write_component_1_cursor_5(
    float, float v1)
{
    *cursor_5++ = v1;
}

// File 0x05a07c, text +0x059efc.
extern "C" float field_ro_read_component_3_cursor_4(
    float v0, float v1, float v2)
{
    return *cursor_4++ + v0 + v1 + v2;
}

// File 0x05a3e4, text +0x05a264.
extern "C" float *field_ro_write_component_2_cursor_0(
    float *cursor, float, float, float v2)
{
    *cursor++ = v2;
    return cursor;
}

// File 0x05bc74, text +0x05baf4.
extern "C" void field_ro_read_component_0_cursor_3(
    unsigned, unsigned, unsigned, float *cursor, float *output, unsigned count)
{
    while (count--)
        *output++ = *cursor++;
}

// File 0x05be60, text +0x05bce0.
extern "C" float field_ro_read_component_0_cursor_5()
{
    return *cursor_5++;
}

// File 0x05e3f8, text +0x05e278.
extern "C" float field_ro_read_component_8_cursor_6(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    return *cursor_6++ + v0 + v1 + v2 + v3 + v4 + v5 + v6 + v7;
}

// File 0x067388, text +0x067208.
extern "C" float field_ro_read_component_6_cursor_5(
    float v0, float v1, float v2, float v3, float v4, float v5)
{
    return *cursor_5++ + v0 + v1 + v2 + v3 + v4 + v5;
}

// File 0x0676ec, text +0x06756c.
extern "C" float *field_ro_write_component_3_cursor_0(
    float *cursor, float, float, float, float v3)
{
    *cursor++ = v3;
    return cursor;
}

// File 0x068100, text +0x067f80.
extern "C" float field_ro_read_component_5_cursor_7(
    float v0, float v1, float v2, float v3, float v4)
{
    return *cursor_7++ + v0 + v1 + v2 + v3 + v4;
}

// File 0x0874fc, text +0x08737c.
extern "C" void field_ro_write_component_2_cursor_7(
    float, float, float v2)
{
    *cursor_7++ = v2;
}

// File 0x088168, text +0x087fe8.
extern "C" float *field_ro_write_component_0_cursor_0(
    float *cursor, float v0)
{
    *cursor++ = v0;
    return cursor;
}
#endif
