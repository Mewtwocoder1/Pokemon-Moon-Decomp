#ifdef NON_MATCHING
// Pairs remain together during calls. Only the individual grouped
// loads and stores are placed in the original caller.
typedef unsigned long long Pair;
extern "C" void use_pair(Pair);
extern "C" void prepare_pairs(Pair *);

// File 0x001420, text +0x0012a0.
extern "C" void zukan_str_pair_sp_96_save_4(Pair *dst, Pair *src, Pair value)
{
    Pair pairs[14];
    const Pair p0 = src[0];
    const Pair p1 = src[1];
    const Pair p2 = src[2];
    const Pair p3 = src[3];
    prepare_pairs(dst);
    *reinterpret_cast<Pair *>(reinterpret_cast<unsigned>(pairs) + 96) = value;
    prepare_pairs(pairs);
    dst[1] = p0;
    dst[2] = p1;
    dst[3] = p2;
    dst[4] = p3;
}

// File 0x0035b8, text +0x003438.
extern "C" void zukan_str_pair_sp_0_save_0(Pair *dst, Pair *src, Pair value)
{
    Pair pairs[2];
    prepare_pairs(dst);
    *reinterpret_cast<Pair *>(reinterpret_cast<unsigned>(pairs) + 0) = value;
    prepare_pairs(pairs);
}

// File 0x0041a8, text +0x004028.
extern "C" void zukan_ldr_pair_r0_4_write_2(Pair *dst, Pair *src, Pair value)
{
    const Pair p0 = src[0];
    const Pair p1 = src[1];
    const Pair current = *reinterpret_cast<Pair *>(reinterpret_cast<unsigned>(dst) + 4);
    dst[0] = current;
    dst[1] = p0;
    dst[2] = p1;
}

// File 0x004f28, text +0x004da8.
extern "C" void zukan_ldr_pair_sp_12_write_2(Pair *dst, Pair *src, Pair value)
{
    Pair pairs[3];
    prepare_pairs(pairs);
    const Pair p0 = src[0];
    const Pair p1 = src[1];
    const Pair current = *reinterpret_cast<Pair *>(reinterpret_cast<unsigned>(pairs) + 12);
    dst[0] = current;
    dst[1] = p0;
    dst[2] = p1;
}

// File 0x007fd4, text +0x007e54.
extern "C" void zukan_str_pair_sp_0_use_0(Pair *dst, Pair *src, Pair value)
{
    Pair pairs[2];
    *reinterpret_cast<Pair *>(reinterpret_cast<unsigned>(pairs) + 0) = value;
    prepare_pairs(pairs);
}

// File 0x00868c, text +0x00850c.
extern "C" void zukan_str_pair_sp_44_use_0(Pair *dst, Pair *src, Pair value)
{
    Pair pairs[7];
    *reinterpret_cast<Pair *>(reinterpret_cast<unsigned>(pairs) + 44) = value;
    prepare_pairs(pairs);
}

// File 0x010190, text +0x010010.
extern "C" void zukan_ldr_pair_sp_12_save_4(Pair *dst, Pair *src, Pair value)
{
    Pair pairs[3];
    prepare_pairs(pairs);
    const Pair p0 = src[0];
    const Pair p1 = src[1];
    const Pair p2 = src[2];
    const Pair p3 = src[3];
    const Pair current = *reinterpret_cast<Pair *>(reinterpret_cast<unsigned>(pairs) + 12);
    prepare_pairs(dst);
    use_pair(current);
    dst[1] = p0;
    dst[2] = p1;
    dst[3] = p2;
    dst[4] = p3;
}

// File 0x012764, text +0x0125e4.
extern "C" void zukan_str_pair_sp_20_save_4(Pair *dst, Pair *src, Pair value)
{
    Pair pairs[4];
    const Pair p0 = src[0];
    const Pair p1 = src[1];
    const Pair p2 = src[2];
    const Pair p3 = src[3];
    prepare_pairs(dst);
    *reinterpret_cast<Pair *>(reinterpret_cast<unsigned>(pairs) + 20) = value;
    prepare_pairs(pairs);
    dst[1] = p0;
    dst[2] = p1;
    dst[3] = p2;
    dst[4] = p3;
}

// File 0x017dec, text +0x017c6c.
extern "C" void zukan_str_pair_r4_4_save_2(Pair *dst, Pair *src, Pair value)
{
    const Pair p0 = src[0];
    const Pair p1 = src[1];
    prepare_pairs(dst);
    *reinterpret_cast<Pair *>(reinterpret_cast<unsigned>(src) + 4) = value;
    prepare_pairs(src);
    dst[1] = p0;
    dst[2] = p1;
}

// File 0x0226bc, text +0x02253c.
extern "C" void zukan_str_pair_sp_0_save_4(Pair *dst, Pair *src, Pair value)
{
    Pair pairs[2];
    const Pair p0 = src[0];
    const Pair p1 = src[1];
    const Pair p2 = src[2];
    const Pair p3 = src[3];
    prepare_pairs(dst);
    *reinterpret_cast<Pair *>(reinterpret_cast<unsigned>(pairs) + 0) = value;
    prepare_pairs(pairs);
    dst[1] = p0;
    dst[2] = p1;
    dst[3] = p2;
    dst[4] = p3;
}

// File 0x024f94, text +0x024e14.
extern "C" void zukan_str_pair_sp_8_save_0(Pair *dst, Pair *src, Pair value)
{
    Pair pairs[3];
    prepare_pairs(dst);
    *reinterpret_cast<Pair *>(reinterpret_cast<unsigned>(pairs) + 8) = value;
    prepare_pairs(pairs);
}

// File 0x0265e4, text +0x026464.
extern "C" void zukan_ldr_pair_sp_24_save_0(Pair *dst, Pair *src, Pair value)
{
    Pair pairs[5];
    prepare_pairs(pairs);
    const Pair current = *reinterpret_cast<Pair *>(reinterpret_cast<unsigned>(pairs) + 24);
    prepare_pairs(dst);
    use_pair(current);
}
#endif
