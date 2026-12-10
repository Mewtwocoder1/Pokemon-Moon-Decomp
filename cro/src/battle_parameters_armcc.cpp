struct ParameterPair {
    unsigned words[2];
};

struct ParameterState {
    unsigned char prefix[644];
    unsigned char enabled;
    ParameterPair parameters;
};

extern "C" const ParameterPair cro_address_Battle_037514[];

// CRO file offset 0x37434.
extern "C" void battle_set_parameters_at_037434(ParameterState *state)
{
    state->parameters = cro_address_Battle_037514[8];
    state->enabled = 1;
}

// CRO file offset 0x37450.
extern "C" void battle_set_parameters_at_037450(ParameterState *state)
{
    state->parameters = cro_address_Battle_037514[9];
    state->enabled = 0;
}

// CRO file offset 0x3746c.
extern "C" void battle_set_parameters_at_03746c(ParameterState *state)
{
    state->parameters = cro_address_Battle_037514[10];
    state->enabled = 0;
}

// CRO file offset 0x374a4.
extern "C" void battle_set_parameters_at_0374a4(ParameterState *state)
{
    state->parameters = cro_address_Battle_037514[12];
    state->enabled = 0;
}

// CRO file offset 0x374c0.
extern "C" void battle_set_parameters_at_0374c0(ParameterState *state)
{
    state->parameters = cro_address_Battle_037514[13];
    state->enabled = 0;
}

// CRO file offset 0x374dc.
extern "C" void battle_set_parameters_at_0374dc(ParameterState *state)
{
    state->parameters = cro_address_Battle_037514[14];
    state->enabled = 1;
}

// CRO file offset 0x374f8.
extern "C" void battle_set_parameters_at_0374f8(ParameterState *state)
{
    state->parameters = cro_address_Battle_037514[15];
    state->enabled = 1;
}
