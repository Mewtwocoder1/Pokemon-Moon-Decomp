#ifdef NON_MATCHING
// A word in a floating-point register is a conversion input at
// some sites and a converted result at others. Copy its bits before
// interpreting it as an integer. Only the conversion is placed.

template<class To, class From>
static __forceinline To copy_word(From source)
{
    union { From input; To output; } bits;
    bits.input = source;
    return bits.output;
}

// File 0x005554, text +0x0053d4.
extern "C" void zukan_convert_at_005554_and_pass(
    float v0, float v1, float v2, float v3, void (*send)(float, float, float))
{
    v2 = static_cast<float>(copy_word<int>(v3));
    send(v0, v1, v2);
}

// File 0x00582c, text +0x0056ac.
extern "C" void zukan_convert_at_00582c_and_pass(
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, void (*send)(float, float, float, float, float, float, float, float, float, float, float))
{
    v10 = static_cast<float>(copy_word<int>(v2));
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x005850, text +0x0056d0.
extern "C" void zukan_convert_at_005850_and_pass(
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    void (*send)(float, float, float, float, float, float, float, float, float, float))
{
    v9 = static_cast<float>(copy_word<int>(v3));
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9);
}

// File 0x013798, text +0x013618.
extern "C" void zukan_convert_at_013798_and_pass(
    float v0, float v1, float v2, float v3, float v4,
    float v5, void (*send)(float, float, float, float, float, float))
{
    v5 = static_cast<float>(copy_word<int>(v4));
    send(v0, v1, v2, v3, v4, v5);
}

// File 0x0137ac, text +0x01362c.
extern "C" void zukan_convert_at_0137ac_and_pass(
    float v0, float v1, float v2, float v3, float v4,
    void (*send)(float, float, float, float, float))
{
    v4 = static_cast<float>(copy_word<int>(v3));
    send(v0, v1, v2, v3, v4);
}

// File 0x01965c, text +0x0194dc.
extern "C" void zukan_convert_at_01965c_and_pass(
    float v0, float v1, float, float, float v4,
    void (*send)(float, float))
{
    v1 = static_cast<float>(copy_word<unsigned>(v4));
    send(v0, v1);
}

// File 0x01a010, text +0x019e90.
extern "C" void zukan_convert_at_01a010_and_pass(
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11, float v12, float v13, float v14,
    float v15, void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float))
{
    v15 = static_cast<float>(copy_word<int>(v6));
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x01a030, text +0x019eb0.
extern "C" void zukan_convert_at_01a030_and_pass(
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, void (*send)(float, float, float, float, float, float, float))
{
    v6 = static_cast<float>(copy_word<int>(v7));
    send(v0, v1, v2, v3, v4, v5, v6);
}
#endif
