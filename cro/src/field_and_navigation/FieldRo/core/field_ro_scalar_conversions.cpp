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

// File 0x003544, text +0x0033c4.
extern "C" uint32_t field_ro_float_bits_at_003544(float value)
{
    Scalar scalar;
    scalar.value = value;
    return scalar.word;
}

// File 0x0040ec, text +0x003f6c.
extern "C" __value_in_regs Pair field_ro_float_bits_at_0040ec(uint32_t word_0, float value)
{
    Scalar scalar;
    scalar.value = value;
    Pair result = {word_0, scalar.word};
    return result;
}

// File 0x0055a8, text +0x005428.
extern "C" __value_in_regs Quad field_ro_float_bits_at_0055a8(uint32_t word_0, uint32_t word_1, uint32_t word_2, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    Quad result = {word_0, word_1, word_2, scalar.word};
    return result;
}

// File 0x005640, text +0x0054c0.
extern "C" float field_ro_word_bits_at_005640(uint32_t, uint32_t word)
{
    Scalar scalar;
    scalar.word = word;
    return scalar.value;
}

// File 0x005a70, text +0x0058f0.
extern "C" float field_ro_word_bits_at_005a70(uint32_t word)
{
    Scalar scalar;
    scalar.word = word;
    return scalar.value;
}

// File 0x005a88, text +0x005908.
extern "C" float field_ro_signed_float_at_005a88(int32_t word)
{
    return static_cast<float>(word);
}

// File 0x00860c, text +0x00848c.
extern "C" float field_ro_word_bits_at_00860c(uint32_t, uint32_t, uint32_t word)
{
    Scalar scalar;
    scalar.word = word;
    return scalar.value;
}

// File 0x00867c, text +0x0084fc.
extern "C" float field_ro_unsigned_float_at_00867c(uint32_t word)
{
    return static_cast<float>(word);
}

// File 0x009e38, text +0x009cb8.
extern "C" float field_ro_word_bits_at_009e38(uint32_t, uint32_t, uint32_t, uint32_t word)
{
    Scalar scalar;
    scalar.word = word;
    return scalar.value;
}

// File 0x00e158, text +0x00dfd8.
extern "C" __value_in_regs Quad field_ro_float_bits_at_00e158(uint32_t word_0, uint32_t word_1, uint32_t word_2, float value)
{
    Scalar scalar;
    scalar.value = value;
    Quad result = {word_0, word_1, word_2, scalar.word};
    return result;
}

// File 0x00e160, text +0x00dfe0.
extern "C" __value_in_regs Triple field_ro_float_bits_at_00e160(uint32_t word_0, uint32_t word_1, float value)
{
    Scalar scalar;
    scalar.value = value;
    Triple result = {word_0, word_1, scalar.word};
    return result;
}

// File 0x00f664, text +0x00f4e4.
extern "C" uint32_t field_ro_float_bits_at_00f664(float, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    return scalar.word;
}

// File 0x01cfe4, text +0x01ce64.
extern "C" __value_in_regs Triple field_ro_float_bits_at_01cfe4(uint32_t word_0, uint32_t word_1, float, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    Triple result = {word_0, word_1, scalar.word};
    return result;
}

// File 0x01d07c, text +0x01cefc.
extern "C" __value_in_regs Pair field_ro_float_bits_at_01d07c(uint32_t word_0, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    Pair result = {word_0, scalar.word};
    return result;
}

// File 0x01d180, text +0x01d000.
extern "C" __value_in_regs Triple field_ro_float_bits_at_01d180(uint32_t word_0, uint32_t word_1, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    Triple result = {word_0, word_1, scalar.word};
    return result;
}

// File 0x0203ec, text +0x02026c.
extern "C" void field_ro_word_bits_at_0203ec(uint32_t word, void (*next)(float, float), float value_0)
{
    Scalar scalar;
    scalar.word = word;
    next(value_0, scalar.value);
}

// File 0x02a524, text +0x02a3a4.
extern "C" uint32_t field_ro_float_bits_at_02a524(float, float value)
{
    Scalar scalar;
    scalar.value = value;
    return scalar.word;
}

// File 0x02fe4c, text +0x02fccc.
extern "C" __value_in_regs Pair field_ro_float_bits_at_02fe4c(uint32_t word_0, float, float, float, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    Pair result = {word_0, scalar.word};
    return result;
}

// File 0x03a3a8, text +0x03a228.
extern "C" void field_ro_word_bits_at_03a3a8(uint32_t, uint32_t word, void (*next)(float, float), float value_0)
{
    Scalar scalar;
    scalar.word = word;
    next(value_0, scalar.value);
}

// File 0x03cd04, text +0x03cb84.
extern "C" uint32_t field_ro_float_bits_at_03cd04(float, float, float, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    return scalar.word;
}

// File 0x044410, text +0x044290.
extern "C" void field_ro_word_bits_at_044410(uint32_t, uint32_t, uint32_t word, void (*next)(float, float, float), float value_0, float value_1)
{
    Scalar scalar;
    scalar.word = word;
    next(value_0, value_1, scalar.value);
}

// File 0x0501c4, text +0x050044.
extern "C" uint32_t field_ro_float_bits_at_0501c4(float, float, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    return scalar.word;
}

// File 0x05059c, text +0x05041c.
extern "C" __value_in_regs Pair field_ro_float_bits_at_05059c(uint32_t word_0, float, float, float, float, float, float, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    Pair result = {word_0, scalar.word};
    return result;
}

// File 0x050d1c, text +0x050b9c.
extern "C" void field_ro_word_bits_at_050d1c(uint32_t, uint32_t, uint32_t word, void (*next)(float, float), float value_0)
{
    Scalar scalar;
    scalar.word = word;
    next(value_0, scalar.value);
}

// File 0x050d44, text +0x050bc4.
extern "C" void field_ro_word_bits_at_050d44(uint32_t, uint32_t, uint32_t, uint32_t word, void (*next)(float, float), float value_0)
{
    Scalar scalar;
    scalar.word = word;
    next(value_0, scalar.value);
}

// File 0x058444, text +0x0582c4.
extern "C" void field_ro_word_bits_at_058444(uint32_t, uint32_t, uint32_t, uint32_t word, void (*next)(float, float, float), float value_0, float value_1)
{
    Scalar scalar;
    scalar.word = word;
    next(value_0, value_1, scalar.value);
}

// File 0x05a098, text +0x059f18.
extern "C" __value_in_regs Quad field_ro_float_bits_at_05a098(uint32_t word_0, uint32_t word_1, uint32_t word_2, float, float, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    Quad result = {word_0, word_1, word_2, scalar.word};
    return result;
}

// File 0x05a0c0, text +0x059f40.
extern "C" __value_in_regs Pair field_ro_float_bits_at_05a0c0(uint32_t word_0, float, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    Pair result = {word_0, scalar.word};
    return result;
}

// File 0x05e0f0, text +0x05df70.
extern "C" __value_in_regs Pair field_ro_float_bits_at_05e0f0(uint32_t word_0, float, float, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    Pair result = {word_0, scalar.word};
    return result;
}

// File 0x06d494, text +0x06d314.
extern "C" __value_in_regs Quad field_ro_float_bits_at_06d494(uint32_t word_0, uint32_t word_1, uint32_t word_2, float, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    Quad result = {word_0, word_1, word_2, scalar.word};
    return result;
}

// File 0x06d4c4, text +0x06d344.
extern "C" __value_in_regs Triple field_ro_float_bits_at_06d4c4(uint32_t word_0, uint32_t word_1, float, float, float, float value)
{
    Scalar scalar;
    scalar.value = value;
    Triple result = {word_0, word_1, scalar.word};
    return result;
}

// File 0x06ef60, text +0x06ede0.
extern "C" void field_ro_word_bits_at_06ef60(uint32_t, uint32_t, uint32_t word, void (*next)(float, float, float, float), float value_0, float value_1, float value_2)
{
    Scalar scalar;
    scalar.word = word;
    next(value_0, value_1, value_2, scalar.value);
}

// File 0x0753dc, text +0x07525c.
extern "C" void field_ro_word_bits_at_0753dc(uint32_t word, void (*next)(float, float, float, float), float value_0, float value_1, float value_2)
{
    Scalar scalar;
    scalar.word = word;
    next(value_0, value_1, value_2, scalar.value);
}

// File 0x08450c, text +0x08438c.
extern "C" void field_ro_word_bits_at_08450c(uint32_t, uint32_t word, void (*next)(float, float, float, float), float value_0, float value_1, float value_2)
{
    Scalar scalar;
    scalar.word = word;
    next(value_0, value_1, value_2, scalar.value);
}

// File 0x086e50, text +0x086cd0.
extern "C" void field_ro_word_bits_at_086e50(uint32_t, uint32_t, uint32_t word, void (*next)(float, float, float, float, float, float, float, float), float value_0, float value_1, float value_2, float value_3, float value_4, float value_5, float value_6)
{
    Scalar scalar;
    scalar.word = word;
    next(value_0, value_1, value_2, value_3, value_4, value_5, value_6, scalar.value);
}
#endif
