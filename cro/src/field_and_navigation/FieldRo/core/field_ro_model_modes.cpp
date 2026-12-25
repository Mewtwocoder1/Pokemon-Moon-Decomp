#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"
using cro::field;
struct ModeResource { float value; unsigned first, second; };
struct ModeData { unsigned reserved[2]; ModeResource *resource; };
struct ModeState { void *object; unsigned mode; float value; unsigned state, first, second; };
struct Vector {float x, y, z;};
typedef ModeData *(*GetMode)(void *);
typedef void *(*GetPosition)(void *);
extern "C" {
extern float cro_address_FieldRo_04c9cc[];
extern float cro_address_FieldRo_04c7cc[];
void cro_target_FieldRo_assert_0001fc(const char *,unsigned,int,const char *);
void cro_target_FieldRo_mode_04c598(void *,unsigned);
void cro_target_FieldRo_release_04c560(unsigned);
void cro_target_FieldRo_update_04c7d8(void *,ModeData *,Vector *,unsigned,float);

// File 0x04c884, text +0x04c704.
void field_ro_set_model_mode(void *, unsigned mode, void *target, ModeState *state)
{
    ModeResource *resource = field<GetMode>(field<void *>(state->object,0),84)(state->object)->resource;
    field<GetPosition>(field<void *>(state->object,0),76)(state->object);
    float factor = cro_address_FieldRo_04c9cc[1];
    unsigned initial = 0;
    state->mode = mode;
    switch (mode) {
    case 0:
        state->value = 0.0f;
        state->state = initial;
        state->first = initial;
        state->second = initial;
        return;
    case 1:
        state->value = 0.0f;
        state->state = initial;
        state->first = resource->first;
        state->second = resource->second;
        cro_target_FieldRo_mode_04c598(target,0);
        return;
    case 2:
        state->value = resource->value * factor;
        state->state = initial;
        state->first = resource->first;
        state->second = resource->second;
        cro_target_FieldRo_mode_04c598(target,1);
        return;
    case 3:
        state->value = 0.0f;
        state->first = resource->first;
        state->second = resource->second;
        cro_target_FieldRo_mode_04c598(target,1);
        return;
    case 4:
        state->value = resource->value * (factor * 0.8f);
        state->state = initial;
        state->first = resource->first;
        state->second = resource->second;
        cro_target_FieldRo_mode_04c598(target,1);
        return;
    default:
        cro_target_FieldRo_assert_0001fc(0,0,0,0);
        return;
    }
}

// File 0x04c5dc, text +0x04c45c.
void field_ro_transition_model_mode(void *, unsigned mode, void *target, ModeState *state)
{
    ModeData *data = field<GetMode>(field<void *>(state->object,0),84)(state->object);
    ModeResource *resource = data->resource;
    field<GetPosition>(field<void *>(state->object,0),76)(state->object);
    float factor = cro_address_FieldRo_04c7cc[1];
    Vector position = field<Vector>(field<GetPosition>(field<void *>(state->object,0),76)(state->object),8);
    unsigned initial = 0;
    state->mode = mode;
    switch (mode) {
    case 0:
        state->value = 0.0f;
        state->state = initial;
        state->first = initial;
        state->second = initial;
        return;
    case 1:
        cro_target_FieldRo_release_04c560(state->second);
        state->value = 0.0f;
        state->state = initial;
        state->first = resource->first;
        state->second = resource->second;
        cro_target_FieldRo_mode_04c598(target,0);
        cro_target_FieldRo_update_04c7d8(target,data,&position,state->first,0.0f);
        return;
    case 2:
        cro_target_FieldRo_release_04c560(state->first);
        state->value = resource->value * factor;
        state->state = initial;
        state->first = resource->first;
        state->second = resource->second;
        cro_target_FieldRo_mode_04c598(target,1);
        cro_target_FieldRo_update_04c7d8(target,data,&position,state->second,0.0f);
        return;
    case 3:
        state->value = 0.0f;
        state->state = initial;
        state->first = resource->first;
        state->second = resource->second;
        cro_target_FieldRo_mode_04c598(target,1);
        return;
    case 4:
        state->value = resource->value * (factor * 0.8f);
        state->state = initial;
        state->first = resource->first;
        state->second = resource->second;
        cro_target_FieldRo_mode_04c598(target,1);
        return;
    default:
        cro_target_FieldRo_assert_0001fc(0,0,0,0);
        return;
    }
}
}
#endif
