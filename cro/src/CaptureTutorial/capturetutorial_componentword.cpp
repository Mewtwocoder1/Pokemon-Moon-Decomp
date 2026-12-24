#ifdef NON_MATCHING
// The caller passes an integer payload in a component register.
template<class To, class From>
static __forceinline To component_word(From value)
{
    union { From input; To output; } bits;
    bits.input = value;
    return bits.output;
}

// File 0x002fc0, text +0x002e40.
extern "C" void capturetutorial_word_002fc0(
    float v0, float v1, float v2, float v3, void (*send)(float, float))
{
    v1 = static_cast<float>(component_word<unsigned>(v3));
    send(v0, v1);
}
#endif
