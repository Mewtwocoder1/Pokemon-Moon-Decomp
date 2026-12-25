#include "../../../battle_imports.hpp"

struct VectorState;
struct VectorMethods {
    void (*reserved[38])();
    void (*notify)(VectorState *, unsigned);
};

struct VectorState {
    const VectorMethods *methods;
    float components[18];
};

struct EmbeddedVectorState {
    unsigned reserved[112];
    float values[4];
};

extern "C" {

// CRO file offset 0x289dc.
EmbeddedVectorState *battle_initialize_embedded_unit_w_vector(EmbeddedVectorState *state)
{
    state->values[0] = 0.0f;
    state->values[1] = 0.0f;
    state->values[2] = 0.0f;
    state->values[3] = 1.0f;
    return state;
}

// CRO file offset 0xdc9c4.
float *battle_initialize_vector_at_0dc9c4(float *values)
{
    values[0] = 0.0f;
    values[1] = 0.0f;
    values[2] = 0.0f;
    values[3] = 1.0f;
    return values;
}

void battle_set_component_at_0dcba0(VectorState *state, float value)
{
    state->components[7] = value;
    state->methods->notify(state, 1);
}

// CRO file offset 0xdcbf4.
void battle_set_vector_at_0dcbf4(VectorState *state, float x, float y, float z)
{
    float *values = state->components;
    values[0] = x;
    values[1] = y;
    values[2] = z;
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

// CRO file offset 0xdcdc4.
void battle_set_vector_at_0dcdc4(VectorState *state, float x, float y, float z)
{
    float *values = state->components + 12;
    values[0] = x;
    values[1] = y;
    values[2] = z;
    state->methods->notify(state, 1);
}

// CRO file offset 0xdce0c.
void battle_scale_vector_at_0dce0c(VectorState *state, float factor)
{
    float *destination = state->components + 12;
    const float *source = state->components + 12;
    __schedule_barrier();
    float x = source[0];
    float y = source[1];
    float z = source[2];
    __schedule_barrier();
    x *= factor;
    y *= factor;
    z *= factor;
    destination[0] = x;
    destination[1] = y;
    destination[2] = z;
}

// CRO file offset 0xdce30.
void battle_scale_axes_at_0dce30(VectorState *state, float scale_x, float scale_y, float scale_z)
{
    float *destination = state->components + 12;
    const float *source = state->components + 12;
    __schedule_barrier();
    float x = source[0];
    float y = source[1];
    float z = source[2];
    x *= scale_x;
    y *= scale_y;
    z *= scale_z;
    destination[0] = x;
    destination[1] = y;
    destination[2] = z;
}

// CRO file offset 0xdce80.
void battle_set_vector_at_0dce80(VectorState *state, float x, float y, float z)
{
    float *values = state->components + 3;
    values[0] = x;
    values[1] = y;
    values[2] = z;
    state->methods->notify(state, 1);
}

// CRO file offset 0xdcec0.
void battle_set_vector_at_0dcec0(VectorState *state, float x, float y, float z)
{
    float *values = state->components + 6;
    values[0] = x;
    values[1] = y;
    values[2] = z;
    state->methods->notify(state, 1);
}

}
