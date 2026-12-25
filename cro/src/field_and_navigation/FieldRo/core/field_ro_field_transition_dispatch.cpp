#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"
using cro::field;
struct FieldTransition {
    unsigned reserved;
    void *service;
    uint8_t reserved_8[48];
    uint8_t active;
    uint8_t reserved_57[39];
    unsigned phase, frames;
    uint8_t reserved_104[28];
    uint8_t pending;
};
struct TransitionService { unsigned reserved[44]; void *member; };
extern "C" {
void cro_target_FieldRo_advance_009ca8(FieldTransition *);
void cro_target_FieldRo_prepare_06ebf4(void *);
void cro_target_FieldRo_attach_06eba8(void *,void *);
void cro_target_FieldRo_set_06eaac(void *,bool);
void cro_target_FieldRo_pause_06eb0c(void *,bool);
unsigned cro_target_FieldRo_ready_06ea94(void *);
void cro_target_FieldRo_update_06e9a0(void *);
}

// File 0x009a20, text +0x0098a0.
extern "C" void field_ro_update_field_transition(FieldTransition *state)
{
    if (!state->active)
        cro_target_FieldRo_advance_009ca8(state);
    switch (state->phase) {
    case 1: {
        if (state->active || state->pending)
            break;
        state->phase = 2;
        cro_target_FieldRo_prepare_06ebf4(state->service);
        TransitionService *service = static_cast<TransitionService *>(state->service);
        __schedule_barrier();
        __nop();
        void *member = field<void *>(service,176);
        __schedule_barrier();
        if (member)
            cro_target_FieldRo_attach_06eba8(state->service,member);
        cro_target_FieldRo_set_06eaac(state->service,true);
        break;
    }
    case 2:
        state->phase = 3;
        state->frames = 0;
        break;
    case 3:
        if (++state->frames < 60)
            break;
        state->phase = 4;
        cro_target_FieldRo_pause_06eb0c(state->service,false);
        cro_target_FieldRo_set_06eaac(state->service,false);
        break;
    case 4:
        if (!cro_target_FieldRo_ready_06ea94(state->service))
            state->phase = 0;
        break;
    case 0:
        __schedule_barrier();
        goto update;
    default:
        goto update;
    }
update:
    cro_target_FieldRo_update_06e9a0(state->service);
}
#endif
