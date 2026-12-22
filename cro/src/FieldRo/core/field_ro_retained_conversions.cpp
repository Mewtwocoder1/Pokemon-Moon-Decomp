#ifdef NON_MATCHING
// Retain a row while converting a single component. The grouped
// reads and writes keep the other components live. Only the
// conversion at the indicated site is placed.

// File 0x0203f0, text +0x020270.
extern "C" void field_ro_unsigned_row_3_convert_1_to_2_scale(const unsigned *input, float *output)
{
    const unsigned v0 = input[0];
    const unsigned v1 = input[1];
    const float value = static_cast<float>(v1);
    output[0] = v0 * value;
    output[1] = v1 * value;
    output[2] = value;
}

// File 0x03c150, text +0x03bfd0.
extern "C" void field_ro_int_row_6_convert_1_to_3_divide(const float *input, float *output)
{
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    const float v4 = input[4];
    const float v5 = input[5];
    const float value = static_cast<float>(static_cast<int>(v1));
    output[0] = static_cast<float>(static_cast<int>(v0)) / value;
    output[1] = static_cast<float>(static_cast<int>(v1)) / value;
    output[2] = static_cast<float>(static_cast<int>(v2)) / value;
    output[3] = value;
    output[4] = static_cast<float>(static_cast<int>(v4)) / value;
    output[5] = static_cast<float>(static_cast<int>(v5)) / value;
}

// File 0x058454, text +0x0582d4.
extern "C" void field_ro_unsigned_row_4_convert_2_to_3_scale(const unsigned *input, float *output)
{
    const unsigned v0 = input[0];
    const unsigned v1 = input[1];
    const unsigned v2 = input[2];
    const float value = static_cast<float>(v2);
    output[0] = v0 * value;
    output[1] = v1 * value;
    output[2] = v2 * value;
    output[3] = value;
}
#endif
