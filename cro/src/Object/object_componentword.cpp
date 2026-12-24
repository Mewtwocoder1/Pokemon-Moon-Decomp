#ifdef NON_MATCHING
// The caller passes an integer payload in a component register.
template<class To, class From>
static __forceinline To component_word(From value)
{
    union { From input; To output; } bits;
    bits.input = value;
    return bits.output;
}

// File 0x0033a4, text +0x003224.
extern "C" void object_word_0033a4(
    float v0, float v1, float v2, float v3, float v4, float v5, void (*send)(float, float, float, float, float, float))
{
    v5 = static_cast<float>(component_word<unsigned>(v2));
    send(v0, v1, v2, v3, v4, v5);
}

// File 0x0033a8, text +0x003228.
extern "C" void object_word_0033a8(
    float v0, float v1, float v2, float v3, float v4, void (*send)(float, float, float, float, float))
{
    v4 = static_cast<float>(component_word<unsigned>(v1));
    send(v0, v1, v2, v3, v4);
}

// File 0x0033ac, text +0x00322c.
extern "C" void object_word_0033ac(
    float v0, float v1, float v2, float v3, void (*send)(float))
{
    v0 = static_cast<float>(component_word<unsigned>(v3));
    send(v0);
}

// File 0x003574, text +0x0033f4.
extern "C" void object_word_003574(
    float v0, float v1, float v2, float v3, float v4, void (*send)(float, float, float))
{
    v2 = component_word<float>(static_cast<unsigned>(v4));
    send(v0, v1, v2);
}

// File 0x0035f4, text +0x003474.
extern "C" void object_word_0035f4(
    float v0, float v1, float v2, float v3, float v4, void (*send)(float, float))
{
    v1 = component_word<float>(static_cast<unsigned>(v4));
    send(v0, v1);
}

// File 0x0035f8, text +0x003478.
extern "C" void object_word_0035f8(
    float v0, float v1, float v2, float v3, float v4, float v5, void (*send)(float, float, float))
{
    v2 = component_word<float>(static_cast<unsigned>(v5));
    send(v0, v1, v2);
}

// File 0x0035fc, text +0x00347c.
extern "C" void object_word_0035fc(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, void (*send)(float, float, float, float))
{
    v3 = component_word<float>(static_cast<unsigned>(v6));
    send(v0, v1, v2, v3);
}

// File 0x006b44, text +0x0069c4.
extern "C" void kawaigari_word_014868(
    float v0, float v1, float v2, float v3, void (*send)(float, float, float, float))
{
    v3 = component_word<float>(static_cast<unsigned>(v0));
    send(v0, v1, v2, v3);
}

// File 0x006b54, text +0x0069d4.
extern "C" void object_word_006b54(
    float v0, float v1, float v2, float v3, void (*send)(float, float, float, float))
{
    v3 = component_word<float>(static_cast<unsigned>(v1));
    send(v0, v1, v2, v3);
}

// File 0x006b60, text +0x0069e0.
extern "C" void object_word_006b60(
    float v0, float v1, float v2, float v3, void (*send)(float, float, float, float))
{
    v3 = component_word<float>(static_cast<unsigned>(v2));
    send(v0, v1, v2, v3);
}

// File 0x006b78, text +0x0069f8.
extern "C" void object_word_006b78(
    float v0, float v1, float v2, float v3, float v4, float v5, void (*send)(float, float, float, float, float, float))
{
    v5 = static_cast<float>(component_word<unsigned>(v4));
    send(v0, v1, v2, v3, v4, v5);
}
#endif
