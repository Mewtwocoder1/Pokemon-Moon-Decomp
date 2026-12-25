#ifdef NON_MATCHING
// Leaf snapshots keep the source live until every input has been read.
// Only their matching register saves, restores and returns are placed.
// No source or destination accesses are taken from these frame models.
// Offsets identify the first use of each save set.
template <unsigned N> struct Snapshot {
    template <class T> static __forceinline void copy(T *dst, const T *src)
    {
        T value = src[N-1];
        Snapshot<N-1>::copy(dst, src);
        dst[N-1] = value;
    }
};
template <> struct Snapshot<0> {
    template <class T> static __forceinline void copy(T *, const T *) {}
};

// File 0x002524, text +0x0023a4.
extern "C" void field_ro_leaf_frame_at_002524(
    unsigned *words, const unsigned *source,
    float *values, const float *components)
{
    const unsigned w0 = source[0];
    const unsigned w1 = source[1];
    const unsigned w2 = source[2];
    Snapshot<17>::copy(values, components);
    words[0] = w0;
    words[1] = w1;
    words[2] = w2;
}

// File 0x003c2c, text +0x003aac.
extern "C" void field_ro_leaf_frame_at_003c2c(
    unsigned *words, const unsigned *source)
{
    Snapshot<5>::copy(words, source);
}

// File 0x033e74, text +0x033cf4.
extern "C" void field_ro_leaf_frame_at_033e74(
    unsigned *words, const unsigned *source)
{
    Snapshot<6>::copy(words, source);
}

// File 0x05890c, text +0x05878c.
extern "C" void field_ro_leaf_frame_at_05890c(
    unsigned *words, const unsigned *source)
{
    Snapshot<7>::copy(words, source);
}

// File 0x0687c0, text +0x068640.
extern "C" void field_ro_leaf_frame_at_0687c0(
    unsigned *words, const unsigned *source)
{
    Snapshot<8>::copy(words, source);
}

// File 0x086718, text +0x086598.
extern "C" void field_ro_leaf_frame_at_086718(
    unsigned *words, const unsigned *source)
{
    Snapshot<10>::copy(words, source);
}

// File 0x067420, text +0x0672a0.
extern "C" void field_ro_leaf_frame_at_067420(
    unsigned *words, const unsigned *source,
    float *values, const float *components)
{
    const unsigned w0 = source[0];
    const unsigned w1 = source[1];
    const unsigned w2 = source[2];
    const unsigned w3 = source[3];
    Snapshot<17>::copy(values, components);
    words[0] = w0;
    words[1] = w1;
    words[2] = w2;
    words[3] = w3;
}

// File 0x0706b0, text +0x070530.
extern "C" void field_ro_leaf_frame_at_0706b0(
    float *values, const float *components)
{
    Snapshot<17>::copy(values, components);
}

// File 0x070a00, text +0x070880.
extern "C" void field_ro_leaf_frame_at_070a00(
    float *values, const float *components)
{
    Snapshot<21>::copy(values, components);
}
#endif
