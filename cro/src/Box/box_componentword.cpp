#ifdef NON_MATCHING
// The caller passes an integer payload in a component register.
template<class To, class From>
static __forceinline To component_word(From value)
{
    union { From input; To output; } bits;
    bits.input = value;
    return bits.output;
}

// File 0x00520c, text +0x00508c.
extern "C" void box_word_00520c(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, void (*send)(float, float, float, float))
{
    v3 = static_cast<float>(component_word<int>(v6));
    send(v0, v1, v2, v3);
}
#endif
