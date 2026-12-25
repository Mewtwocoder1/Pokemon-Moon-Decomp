#ifdef NON_MATCHING
// The caller passes an integer payload in a component register.
template<class To, class From>
static __forceinline To component_word(From value)
{
    union { From input; To output; } bits;
    bits.input = value;
    return bits.output;
}

// File 0x014868, text +0x0146e8.
extern "C" void kawaigari_word_014868(
    float v0, float v1, float v2, float v3, void (*send)(float, float, float, float))
{
    v3 = component_word<float>(static_cast<unsigned>(v0));
    send(v0, v1, v2, v3);
}

// File 0x014870, text +0x0146f0.
extern "C" void kawaigari_word_014870(
    float v0, float v1, float v2, void (*send)(float, float, float))
{
    v2 = component_word<float>(static_cast<unsigned>(v1));
    send(v0, v1, v2);
}
#endif
