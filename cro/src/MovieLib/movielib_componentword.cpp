#ifdef NON_MATCHING
// The caller passes an integer payload in a component register.
template<class To, class From>
static __forceinline To component_word(From value)
{
    union { From input; To output; } bits;
    bits.input = value;
    return bits.output;
}

// File 0x004b50, text +0x0049d0.
extern "C" void movielib_word_004b50(
    float v0, float v1, float v2, float v3, void (*send)(float, float))
{
    v1 = component_word<float>(static_cast<unsigned>(v3));
    send(v0, v1);
}

// File 0x004b88, text +0x004a08.
extern "C" void movielib_word_004b88(
    float v0, float v1, float v2, float v3, float v4, float v5, void (*send)(float, float, float, float, float, float))
{
    v5 = static_cast<float>(component_word<unsigned>(v1));
    send(v0, v1, v2, v3, v4, v5);
}

// File 0x004b94, text +0x004a14.
extern "C" void object_word_0033a8(
    float v0, float v1, float v2, float v3, float v4, void (*send)(float, float, float, float, float))
{
    v4 = static_cast<float>(component_word<unsigned>(v1));
    send(v0, v1, v2, v3, v4);
}
#endif
