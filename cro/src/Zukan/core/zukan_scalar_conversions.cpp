#ifdef NON_MATCHING
// ARMCC passes some float representations through integer arguments.
// Word transfers preserve the representation. The separate numeric
// conversions interpret the input as signed or unsigned before rounding.
// Each file offset is the first use of a shared transfer.
#include <stdint.h>

namespace {
union Scalar {
    uint32_t word;
    float value;
};
struct Pair { uint32_t first, second; };
struct Triple { uint32_t first, second, third; };
struct Quad { uint32_t first, second, third, fourth; };
}

// File 0x0014c8, text +0x001348.
extern "C" float zukan_signed_float_at_0014c8(int32_t word)
{
    return static_cast<float>(word);
}

// File 0x0014f0, text +0x001370.
extern "C" float zukan_word_bits_at_0014f0(uint32_t, uint32_t, uint32_t word)
{
    Scalar scalar;
    scalar.word = word;
    return scalar.value;
}

// File 0x0057cc, text +0x00564c.
extern "C" uint32_t zukan_float_bits_at_0057cc(float value)
{
    Scalar scalar;
    scalar.value = value;
    return scalar.word;
}

// File 0x0059d8, text +0x005858.
extern "C" float zukan_word_bits_at_0059d8(uint32_t, uint32_t word)
{
    Scalar scalar;
    scalar.word = word;
    return scalar.value;
}

// File 0x0059e8, text +0x005868.
extern "C" float zukan_unsigned_float_at_0059e8(uint32_t word)
{
    return static_cast<float>(word);
}

// File 0x005cf4, text +0x005b74.
extern "C" float zukan_word_bits_at_005cf4(uint32_t word)
{
    Scalar scalar;
    scalar.word = word;
    return scalar.value;
}

// File 0x005db0, text +0x005c30.
extern "C" __value_in_regs Pair zukan_float_bits_at_005db0(uint32_t word_0, float value)
{
    Scalar scalar;
    scalar.value = value;
    Pair result = {word_0, scalar.word};
    return result;
}

// File 0x005e50, text +0x005cd0.
extern "C" void zukan_word_bits_at_005e50(uint32_t word, void (*next)(float, float), float value_0)
{
    Scalar scalar;
    scalar.word = word;
    next(value_0, scalar.value);
}

// File 0x005e7c, text +0x005cfc.
extern "C" __value_in_regs Quad zukan_float_bits_at_005e7c(uint32_t word_0, uint32_t word_1, uint32_t word_2, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    Quad result = {word_0, word_1, word_2, scalar.word};
    return result;
}

// File 0x005e94, text +0x005d14.
extern "C" void zukan_word_bits_at_005e94(uint32_t, uint32_t, uint32_t, uint32_t word, void (*next)(float, float), float value_0)
{
    Scalar scalar;
    scalar.word = word;
    next(value_0, scalar.value);
}

// File 0x005ea4, text +0x005d24.
extern "C" __value_in_regs Quad zukan_float_bits_at_005ea4(uint32_t word_0, uint32_t word_1, uint32_t word_2, float value)
{
    Scalar scalar;
    scalar.value = value;
    Quad result = {word_0, word_1, word_2, scalar.word};
    return result;
}

// File 0x005ec0, text +0x005d40.
extern "C" float zukan_word_bits_at_005ec0(uint32_t, uint32_t, uint32_t, uint32_t word)
{
    Scalar scalar;
    scalar.word = word;
    return scalar.value;
}

// File 0x005f74, text +0x005df4.
extern "C" void zukan_word_bits_at_005f74(uint32_t, uint32_t, uint32_t word, void (*next)(float, float), float value_0)
{
    Scalar scalar;
    scalar.word = word;
    next(value_0, scalar.value);
}

// File 0x005f84, text +0x005e04.
extern "C" uint32_t zukan_float_bits_at_005f84(float, float value)
{
    Scalar scalar;
    scalar.value = value;
    return scalar.word;
}

// File 0x00e1e8, text +0x00e068.
extern "C" uint32_t zukan_float_bits_at_00e1e8(float, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    return scalar.word;
}

// File 0x0137a0, text +0x013620.
extern "C" __value_in_regs Pair zukan_float_bits_at_0137a0(uint32_t word_0, float, float, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    Pair result = {word_0, scalar.word};
    return result;
}

// File 0x0137c8, text +0x013648.
extern "C" __value_in_regs Triple zukan_float_bits_at_0137c8(uint32_t word_0, uint32_t word_1, float, float, float, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    Triple result = {word_0, word_1, scalar.word};
    return result;
}

// File 0x0137e0, text +0x013660.
extern "C" __value_in_regs Quad zukan_float_bits_at_0137e0(uint32_t word_0, uint32_t word_1, uint32_t word_2, float, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    Quad result = {word_0, word_1, word_2, scalar.word};
    return result;
}

// File 0x019648, text +0x0194c8.
extern "C" void zukan_word_bits_at_019648(uint32_t word, void (*next)(float, float, float, float, float), float value_0, float value_1, float value_2, float value_3)
{
    Scalar scalar;
    scalar.word = word;
    next(value_0, value_1, value_2, value_3, scalar.value);
}

// File 0x01a018, text +0x019e98.
extern "C" void zukan_word_bits_at_01a018(uint32_t, uint32_t word, void (*next)(float, float, float, float, float, float, float, float), float value_0, float value_1, float value_2, float value_3, float value_4, float value_5, float value_6)
{
    Scalar scalar;
    scalar.word = word;
    next(value_0, value_1, value_2, value_3, value_4, value_5, value_6, scalar.value);
}

// File 0x01a08c, text +0x019f0c.
extern "C" void zukan_word_bits_at_01a08c(uint32_t, uint32_t, uint32_t, uint32_t word, void (*next)(float, float, float, float, float, float, float), float value_0, float value_1, float value_2, float value_3, float value_4, float value_5)
{
    Scalar scalar;
    scalar.word = word;
    next(value_0, value_1, value_2, value_3, value_4, value_5, scalar.value);
}
#endif
