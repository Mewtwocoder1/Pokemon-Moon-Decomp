#ifdef NON_MATCHING
// Forward incoming words and components along with a final group
// from the record. Only the grouped load is placed.
extern "C" void forward_4_words_4_components(
    unsigned, unsigned, unsigned, unsigned, float, float, float, float);
extern "C" void forward_4_words_8_components(
    unsigned, unsigned, unsigned, unsigned,
    float, float, float, float, float, float, float, float);

// File 0x0044ac, text +0x00432c.
extern "C" void field_ro_append_2_from_0_after_6_with_4_words(
    unsigned a0, unsigned a1, unsigned a2, unsigned a3,
    const float *source,
    float v0, float v1, float v2, float v3, float v4, float v5)
{
    forward_4_words_8_components(a0, a1, a2, a3, v0, v1, v2, v3, v4, v5,
        source[0], source[1]);
}

// File 0x084f18, text +0x084d98.
extern "C" void field_ro_append_4_from_0_after_0_with_4_words(
    unsigned a0, unsigned a1, unsigned a2, unsigned a3,
    const float *source)
{
    forward_4_words_4_components(a0, a1, a2, a3,
        source[0], source[1], source[2], source[3]);
}
#endif
