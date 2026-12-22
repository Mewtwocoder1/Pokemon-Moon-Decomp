#ifdef NON_MATCHING
// Only the grouped transfer is placed. The caller supplies the
// live argument registers and the current position in the buffer.

// File 0x00662c, text +0x0064ac.
extern "C" void field_ro_fill_vector_1(unsigned count, float *output,
    float x, float y, float z, float w)
{
    while (count--) {
        output[0] = x;
        output[1] = y;
        output[2] = z;
        output[3] = w;
        output += 4;
    }
}

// File 0x0390bc, text +0x038f3c.
extern "C" void field_ro_store_xy_if_clear(float *output, unsigned state, float x, float y)
{
    if (state == 0) {
        output[0] = x;
        output[1] = y;
    }
}
#endif
