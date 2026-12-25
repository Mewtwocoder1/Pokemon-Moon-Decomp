#include "../../../sequence_player_imports.hpp"

#include "../../../leaf_fields.hpp"

using cro::field;

namespace {
struct Activity {
    uint8_t reserved[252];
    uint8_t initial;
    uint8_t reserved_253[87];
    uint8_t flag_2;
    uint8_t reserved_341[587];
    uint8_t flag_0;
    uint8_t reserved_929[539];
    uint8_t option, mode;
    uint8_t reserved_1470[10];
    uint8_t flag_1;
    uint8_t reserved_1481[23];
    void *config;
    uint8_t reserved_1508[104];
    unsigned first, second, third;
};
struct SceneSetup {
    unsigned reserved[2];
    unsigned phase;
    unsigned reserved_12[4];
    unsigned mode;
    unsigned reserved_32;
    unsigned flags;
    unsigned first, second, third;
    uint8_t option;
    uint8_t reserved_53[7];
    void *config;
    unsigned reserved_64;
    void *heap;
    unsigned reserved_72[4];
    void *scene;
    unsigned reserved_92;
    uint8_t prepare[20], finish[20];
    Activity *activity;
};
typedef unsigned (*Ready)(void *);
} // namespace

extern "C" {
unsigned cro_target_FieldRo_wait_066bb0(void *, void *);
void *cro_target_FieldRo_alloc_000194(unsigned, void *);
void *cro_target_FieldRo_construct_00122c(void *, unsigned);
void cro_target_FieldRo_configure_001234(void *, void *, void *, unsigned, unsigned);
void cro_target_FieldRo_set_00123c(void *, unsigned);
unsigned cro_target_FieldRo_check_001244(void *, unsigned);
void *cro_target_FieldRo_destroy_00124c(void *);
void cro_target_FieldRo_delete_000184(void *);
}

// File 0x01e918, text +0x01e798.
extern "C" bool field_ro_update_scene_setup(SceneSetup *state)
{
    void *member, *scene;
    // The no-op intrinsics preserve the original diagnostic slots.
    switch (state->phase) {
    case 0: {
        bool ready = cro_target_FieldRo_wait_066bb0(state, state->prepare) != 0;
        __schedule_barrier();
        __nop();
        if (!ready)
            goto incomplete;
        goto advance;
    }
    case 1: {
        Activity *activity = static_cast<Activity *>(cro_target_FieldRo_alloc_000194(1832, state->heap));
        if (activity)
            activity = static_cast<Activity *>(cro_target_FieldRo_construct_00122c(activity, 0));
        state->activity = activity;
        field<uint8_t>(activity, 252) = 0;
        field<uint8_t>(state->activity, 928) = !(state->flags & 1);
        field<uint8_t>(state->activity, 1480) = !(state->flags & 2);
        field<uint8_t>(state->activity, 340) = !(state->flags & 4);
        activity = state->activity;
        activity->first = state->first;
        activity->second = state->second;
        activity->third = state->third;
        field<uint8_t>(state->activity, 1468) = state->option;
        cro_target_FieldRo_configure_001234(state->activity, state->heap, state->heap, 524288, 3145728);
        if (state->config)
            state->activity->config = state->config;
        field<uint8_t>(state->activity, 1469) = 0;
        scene = state->scene;
        member = state->activity;
        goto assign_member;
    }
    case 2:
        cro_target_FieldRo_set_00123c(state->activity, state->mode);
        __nop();
        __nop();
        goto advance;
    case 3: {
        bool ready = cro_target_FieldRo_check_001244(state->activity, 0) != 0;
        __schedule_barrier();
        __nop();
        if (!ready)
            goto incomplete;
        goto advance;
    }
    case 4:
        if (!field<Ready>(field<void *>(state->activity, 0), 0)(state->activity))
            goto incomplete;
        if (state->activity) {
            void *activity = cro_target_FieldRo_destroy_00124c(state->activity);
            __nop();
            __nop();
            cro_target_FieldRo_delete_000184(activity);
            state->activity = 0;
        }
        scene = state->scene;
        member = 0;
    assign_member:
        field<void *>(scene, 44) = member;
        goto advance;
    case 5: {
        bool ready = cro_target_FieldRo_wait_066bb0(state, state->finish) != 0;
        __schedule_barrier();
        __nop();
        if (!ready)
            goto incomplete;
    }
    advance:
        ++state->phase;
    default:
    incomplete:
        return false;
    case 6:
        return true;
    }
}
