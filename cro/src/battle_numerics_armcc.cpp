struct FloatFields {
    float values[5];
};

extern "C" {

// CRO file offset 0x49fd8.
void battle_copy_float_fields_at_049fd8(float *state, const FloatFields *fields)
{
    const float a = fields->values[0];
    const float b = fields->values[1];
    const float c = fields->values[2];
    const float d = fields->values[3];
    const float e = fields->values[4];
    state[4] = a;
    state[5] = b;
    state[6] = c;
    state[7] = d;
    state[8] = e;
}

// CRO file offset 0x70aec.
void battle_initialize_halfwords_at_070aec(unsigned short *state)
{
    state[2] = 0;
    state[5] = 42;
    state[3] = 0;
    state[4] = 0;
}

}

struct WraparoundCounter {
    unsigned reserved[909];
    unsigned value;
};

extern "C" unsigned cro_target_Battle_words_0197a4(WraparoundCounter *state, unsigned value);
extern "C" unsigned cro_target_Battle_words_07f750(
    unsigned reciprocal, unsigned product, unsigned negative_scale);

// CRO file offset 0x197a0.
extern "C" unsigned battle_load_wraparound_counter_at_0197a0(WraparoundCounter *state)
{
    return cro_target_Battle_words_0197a4(state, state->value);
}

// CRO file offset 0x197b4.
extern "C" unsigned battle_return_wraparound_counter_at_0197b4(WraparoundCounter *, unsigned value)
{
    return value;
}

// CRO file offset 0x7f744.
extern "C" unsigned battle_prepare_product_rounding_at_07f744(unsigned first, unsigned second)
{
    unsigned product = first * second;
    __schedule_barrier();
    return cro_target_Battle_words_07f750(0x51eb851fu, product, 0u - 25);
}

// CRO file offset 0x7f750.
extern "C" unsigned battle_finish_product_rounding_at_07f750(
    unsigned reciprocal, unsigned product, unsigned negative_scale)
{
    unsigned quotient = (static_cast<unsigned long long>(reciprocal) * product) >> 37;
    const unsigned remainder = product + ((quotient * negative_scale) << 2);
    if (remainder >= 50)
        ++quotient;
    return quotient;
}
