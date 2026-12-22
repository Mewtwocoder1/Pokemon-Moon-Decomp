namespace {
struct State {
    unsigned prefix[8];
    unsigned flags;
    unsigned fields[2];
    unsigned char value;
};
}

// File 0x054b8c, text +0x054a0c.
extern "C" void field_ro_set_state_byte(State *state, unsigned value)
{
    if ((state->flags | value) && state->value != value)
        state->value = static_cast<unsigned char>(value);
}
