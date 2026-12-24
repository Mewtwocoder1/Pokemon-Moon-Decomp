#ifdef NON_MATCHING
// The caller passes an integer payload in a component register.
template<class To, class From>
static __forceinline To component_word(From value)
{
    union { From input; To output; } bits;
    bits.input = value;
    return bits.output;
}

// File 0x000bc4, text +0x000a44.
extern "C" void boxsearch_word_000bc4(
    float v0, float v1, float v2, float v3, float v4, float v5, void (*send)(float, float, float, float, float, float))
{
    v5 = static_cast<float>(component_word<unsigned>(v5));
    send(v0, v1, v2, v3, v4, v5);
}

// File 0x0050d8, text +0x004f58.
extern "C" void gts_word_01373c(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, void (*send)(float, float, float, float, float, float, float))
{
    v6 = static_cast<float>(component_word<unsigned>(v3));
    send(v0, v1, v2, v3, v4, v5, v6);
}
#endif
