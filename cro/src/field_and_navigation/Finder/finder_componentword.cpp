#ifdef NON_MATCHING
// The caller passes an integer payload in a component register.
template<class To, class From>
static __forceinline To component_word(From value)
{
    union { From input; To output; } bits;
    bits.input = value;
    return bits.output;
}

// File 0x0088c4, text +0x008744.
extern "C" void finder_word_0088c4(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, void (*send)(float, float, float, float, float, float, float, float))
{
    v7 = static_cast<float>(component_word<unsigned>(v0));
    send(v0, v1, v2, v3, v4, v5, v6, v7);
}
#endif
