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
