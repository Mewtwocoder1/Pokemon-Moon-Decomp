#ifdef NON_MATCHING
// Guarded source for the verified instruction windows in the layout manifest.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct SceneState {
    uint8_t reserved[248];
    void *scene;
    unsigned reserved_252[3];
    void *flag_a, *flag_b;
    uint8_t reserved_272[4984];
    void *alternate;
};
struct SceneGroup {
    uint8_t reserved[108];
    void *state;
    unsigned reserved_112[5];
    void *members;
};
} // namespace

extern "C" {
void cro_target_FieldRo_update_00220c(void *);
void cro_target_FieldRo_clear_0269f8(void *);
void cro_target_FieldRo_clear_026b70(void *);
void cro_target_FieldRo_clear_051d78(void *);
void cro_target_FieldRo_clear_051d14(void *);
void cro_target_FieldRo_clear_0283d0(void *);
void cro_target_FieldRo_clear_028374(void *);
void cro_target_FieldRo_clear_0289c0(void *);
void cro_target_FieldRo_clear_02797c(void *);
void cro_target_FieldRo_update_05309c(void *, void *);
void cro_target_FieldRo_update_052c80(void *, void *);
void cro_target_FieldRo_update_052bac(void *, void *);
void cro_target_FieldRo_update_052ee4(void *, void *);
void cro_target_FieldRo_update_026d38(void *, void *);
void cro_target_FieldRo_update_053464(void *, void *);
void cro_target_FieldRo_update_053284(void *, void *);
void cro_target_FieldRo_update_0273d4(void *, void *);
void cro_target_FieldRo_update_052ad8(void *, void *);
void cro_target_FieldRo_update_052e0c(void *, void *);
void cro_target_FieldRo_update_027ff0(void *, void *);
void cro_target_FieldRo_update_0524b8(void *, void *);
void cro_target_FieldRo_update_05294c(void *, void *);
void cro_target_FieldRo_update_0526d0(void *);
void cro_target_FieldRo_update_05238c(void *, void *);
void cro_target_FieldRo_update_027ee4(void *, void *);
void cro_target_FieldRo_update_0522ec(void *, void *);
void cro_target_FieldRo_update_028808(void *, void *);
void cro_target_FieldRo_update_0521dc(void *, void *);
void cro_target_FieldRo_update_0277c8(void *, void *);
void cro_target_FieldRo_update_051e14(void *, void *);
}

// File 0x07d880, text +0x07d700.
extern "C" void field_ro_update_scene_member_groups(SceneGroup *group, void *context)
{
    cro_target_FieldRo_clear_0269f8(group->members);
    cro_target_FieldRo_clear_026b70(group->members);
    cro_target_FieldRo_clear_051d78(group->members);
    cro_target_FieldRo_clear_051d14(group->members);
    cro_target_FieldRo_clear_0283d0(group->members);
    cro_target_FieldRo_clear_028374(group->members);
    cro_target_FieldRo_clear_0289c0(group->members);
    cro_target_FieldRo_clear_02797c(group->members);
    SceneState *state = field<SceneState *>(group->state, 36);
    void *scene = state->flag_a && state->flag_b ?
        state->alternate:state->scene;
    if (scene)
        cro_target_FieldRo_update_00220c(state->flag_a && state->flag_b ?
            state->alternate:state->scene);
    cro_target_FieldRo_update_05309c(group->members, context);
    cro_target_FieldRo_update_052c80(group->members, context);
    cro_target_FieldRo_update_052bac(group->members, context);
    cro_target_FieldRo_update_052ee4(group->members, context);
    cro_target_FieldRo_update_026d38(group->members, context);
    cro_target_FieldRo_update_053464(group->members, context);
    cro_target_FieldRo_update_053284(group->members, context);
    cro_target_FieldRo_update_0273d4(group->members, context);
    cro_target_FieldRo_update_052ad8(group->members, context);
    cro_target_FieldRo_update_052e0c(group->members, context);
    cro_target_FieldRo_update_027ff0(group->members, context);
    cro_target_FieldRo_update_0524b8(group->members, context);
    cro_target_FieldRo_update_05294c(group->members, context);
    void *members = group->members;
    __schedule_barrier();
    __nop();
    cro_target_FieldRo_update_0526d0(members);
    cro_target_FieldRo_update_05238c(group->members, context);
    cro_target_FieldRo_update_027ee4(group->members, context);
    cro_target_FieldRo_update_0522ec(group->members, context);
    cro_target_FieldRo_update_028808(group->members, context);
    cro_target_FieldRo_update_0521dc(group->members, context);
    cro_target_FieldRo_update_0277c8(group->members, context);
    cro_target_FieldRo_update_051e14(group->members, context);
}
#endif
