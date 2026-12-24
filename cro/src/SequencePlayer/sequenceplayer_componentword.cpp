#ifdef NON_MATCHING
// The caller passes an integer payload in a component register.
template<class To, class From>
static __forceinline To component_word(From value)
{
    union { From input; To output; } bits;
    bits.input = value;
    return bits.output;
}

// File 0x00f6a4, text +0x00f524.
extern "C" void sequenceplayer_word_00f6a4(
    float v0, float v1, float v2, float v3, float v4, void (*send)(float, float, float, float, float))
{
    v4 = component_word<float>(static_cast<int>(v3));
    send(v0, v1, v2, v3, v4);
}

// File 0x00f6d8, text +0x00f558.
extern "C" void sequenceplayer_word_00f6d8(
    float v0, float v1, float v2, float v3, float v4, void (*send)(float))
{
    v0 = component_word<float>(static_cast<int>(v4));
    send(v0);
}
#endif
