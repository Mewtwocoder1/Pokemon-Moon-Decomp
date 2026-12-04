struct VectorState;
struct VectorMethods {
    void (*reserved[38])();
    void (*notify)(VectorState *, unsigned);
};

struct VectorState {
    const VectorMethods *methods;
    float components[18];
};

extern "C" {

void battle_set_component_at_0dcba0(VectorState *state, float value)
{
    state->components[7] = value;
    state->methods->notify(state, 1);
}

void battle_fill_vector_at_0dcca4(VectorState *state, float value)
{
    state->components[15] = value;
    state->components[16] = value;
    state->components[17] = value;
    state->methods->notify(state, 1);
}

void battle_set_component_at_0dcd4c(VectorState *state, float value)
{
    state->components[10] = value;
    state->methods->notify(state, 1);
}

void battle_fill_vector_at_0dcda8(VectorState *state, float value)
{
    state->components[12] = value;
    state->components[13] = value;
    state->components[14] = value;
    state->methods->notify(state, 1);
}

}
