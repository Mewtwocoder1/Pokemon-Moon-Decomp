#include <string.h>

extern "C" unsigned cro_address_Battle_039fac;
extern "C" void cro_target_Battle_four_039ef0(unsigned, unsigned *, unsigned, unsigned);
extern "C" void cro_target_Battle_four_039f00(unsigned, unsigned *, unsigned, unsigned);

// CRO file offset 0x39ee8.
extern "C" void battle_load_scene_phase_at_039ee8(
    unsigned, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_039ef0(0x6f9, &cro_address_Battle_039fac, third, fourth);
}

// CRO file offset 0x39ef4.
extern "C" void battle_update_scene_phase_at_039ef4(
    unsigned expected, unsigned *phase, unsigned, unsigned fourth)
{
    unsigned current = *phase;
    if (current != expected)
        *phase = expected;
    return cro_target_Battle_four_039f00(expected, phase, current, fourth);
}

extern "C" void cro_target_Battle_four_03e5a0(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x3e59c.
extern "C" void battle_select_scene_pane_219_at_03e59c(
    unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_03e5a0(first, second, 219, fourth);
}

extern "C" void cro_target_Battle_four_03e5dc(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x3e5d8.
extern "C" void battle_select_scene_pane_229_at_03e5d8(
    unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_03e5dc(first, second, 229, fourth);
}

extern "C" void cro_target_Battle_four_03e60c(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x3e608.
extern "C" void battle_select_scene_pane_236_at_03e608(
    unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_03e60c(first, second, 236, fourth);
}

struct BattleSceneLayerSelection {
    const unsigned char *source;
    unsigned index;
};

struct BattleScenePhaseState {
    unsigned char reserved_000[8];
    BattleSceneLayerSelection selection;
    unsigned reserved_010;
    unsigned initial_resource;
    unsigned char transition_pending;
    unsigned char reserved_019[3];
    int final_resource;
    unsigned char active;
    unsigned char transition_started;
    unsigned char reserved_022[6];
    unsigned transition_resource;
    unsigned phase;
};

struct BattleSceneTransition {
    unsigned char reserved_000[768];
    BattleScenePhaseState phase_state;
    unsigned char reserved_330[16];
    unsigned char secondary_view[776];
    void *temporary_resource;
    unsigned reserved_64c;
    unsigned char transition_data[40];
    void *transition_view;
    volatile unsigned char visibility;
    unsigned char suppress_primary;
};

extern "C" void cro_target_Battle_begintransition_000b38(void *, void *, void *);
extern "C" unsigned cro_target_Battle_polltransition_000b40(void *, void *, void *);
extern "C" void cro_target_Battle_settransitionvisibility_000b48(void *, unsigned);

// CRO file offset 0x3ee88. Start the pending scene transition and poll until it finishes.
extern "C" unsigned battle_poll_scene_transition(BattleSceneTransition *scene)
{
    BattleScenePhaseState &state = scene->phase_state;
    __schedule_barrier();
    if (state.active && state.transition_pending) {
        const unsigned phase = scene->phase_state.phase;
        __schedule_barrier();
        switch (phase) {
        case 0: {
            const BattleSceneLayerSelection *const selection = &scene->phase_state.selection;
            void *const data = scene->transition_data;
            __schedule_barrier();
            const BattleSceneLayerSelection selected = *selection;
            const unsigned char *const entry = selected.source + selected.index * sizeof(void *);
            __schedule_barrier();
            cro_target_Battle_begintransition_000b38(
                scene->transition_view, *reinterpret_cast<void *const *>(entry + 128), data);
            ++scene->phase_state.phase;
            return 0;
        }
        case 1: {
            const BattleSceneLayerSelection *const selection = &scene->phase_state.selection;
            void *const data = scene->transition_data;
            __schedule_barrier();
            const BattleSceneLayerSelection selected = *selection;
            const unsigned char *const entry = selected.source + selected.index * sizeof(void *);
            __schedule_barrier();
            if (!cro_target_Battle_polltransition_000b40(
                    scene->transition_view, *reinterpret_cast<void *const *>(entry + 128), data))
                return 0;
            ++scene->phase_state.phase;
            break;
        }
        case 2:
            break;
        default:
            return 0;
        }
    }
    return 1;
}

// CRO file offset 0x3ef38. Set transition visibility and apply the primary view's suppression flag.
extern "C" void battle_set_scene_transition_visibility(BattleSceneTransition *scene, unsigned visible)
{
    scene->visibility = visible;
    const unsigned primary = scene->visibility && !scene->suppress_primary;
    cro_target_Battle_settransitionvisibility_000b48(scene, primary);
    return cro_target_Battle_settransitionvisibility_000b48(scene->secondary_view, visible);
}

struct BattleSceneCoordinates {
    float x;
    float y;
    float z;
};

struct BattleCoordinateView;

struct BattleCoordinateViewMethods {
    unsigned reserved_000[38];
    void (*apply_coordinates)(BattleCoordinateView *, unsigned);
};

struct BattleCoordinateView {
    const BattleCoordinateViewMethods *methods;
    BattleSceneCoordinates position;
};

struct BattleCoordinateScene {
    BattleCoordinateView primary;
    unsigned char reserved_010[816];
    BattleCoordinateView secondary;
};

// CRO file offset 0x3f330. Copy coordinates from the source into both scene views.
extern "C" void battle_copy_scene_coordinates(BattleCoordinateScene *scene, const BattleSceneCoordinates *source)
{
    const BattleSceneCoordinates &primary = *source;
    __schedule_barrier();
    scene->primary.position = primary;
    scene->primary.methods->apply_coordinates(&scene->primary, 1);
    const BattleSceneCoordinates &secondary = *source;
    scene->secondary.position = secondary;
    return scene->secondary.methods->apply_coordinates(&scene->secondary, 1);
}

// CRO file offset 0x3f380. Apply the supplied coordinates to both scene views.
extern "C" void battle_set_scene_coordinates(BattleCoordinateScene *scene, float x, float y, float z)
{
    const BattleSceneCoordinates position = {x, y, z};
    __schedule_barrier();
    scene->primary.position.x = position.x;
    scene->primary.position.y = position.y;
    scene->primary.position.z = position.z;
    scene->primary.methods->apply_coordinates(&scene->primary, 1);
    scene->secondary.position.x = position.x;
    scene->secondary.position.y = position.y;
    scene->secondary.position.z = position.z;
    return scene->secondary.methods->apply_coordinates(&scene->secondary, 1);
}

struct BattleSceneUpdate;

struct BattleSceneUpdateMethods {
    unsigned reserved_000[48];
    void (*set_channel_state)(BattleSceneUpdate *, unsigned);
    unsigned reserved_0c4;
    void (*set_motion_state)(BattleSceneUpdate *, unsigned);
    unsigned reserved_0cc[11];
    unsigned (*set_animation_frame)(BattleSceneUpdate *, unsigned, float);
    unsigned reserved_0fc[2];
    void (*select_animation)(BattleSceneUpdate *, unsigned);
};

struct BattleSceneUpdate {
    const BattleSceneUpdateMethods *methods;
    unsigned char reserved_004[692];
    void *active_view;
    unsigned char reserved_2bc[44];
    unsigned char animate;
    unsigned char reserved_2e9[57];
    unsigned char allow_alternate;
};

extern "C" void cro_target_Battle_preparescene_000bf0(BattleSceneUpdate *);
extern "C" unsigned cro_target_Battle_sceneavailable_000bf8(BattleSceneUpdate *);
extern "C" unsigned cro_target_Battle_animationrandom_0009b0(unsigned);
extern "C" void cro_target_Battle_updatesceneview_000c00(void *);

// CRO file offset 0x3f4e4. Select the scene animation when eligible and update the active view.
extern "C" void battle_update_scene_animation(BattleSceneUpdate *scene)
{
    cro_target_Battle_preparescene_000bf0(scene);
    if (cro_target_Battle_sceneavailable_000bf8(scene) && scene->animate) {
        if (scene->allow_alternate && cro_target_Battle_animationrandom_0009b0(100) < 5)
            scene->methods->select_animation(scene, 5);
        else
            scene->methods->select_animation(scene, 4);
    }
    return cro_target_Battle_updatesceneview_000c00(scene->active_view);
}

extern "C" unsigned cro_target_Battle_resourceavailable_000bb0(void *, unsigned);
extern "C" unsigned cro_target_Battle_transitionviewready_000bb8(void *, void *);
extern "C" unsigned cro_target_Battle_transitionresourceready_000bc0(void *, unsigned);
extern "C" unsigned cro_target_Battle_transitioncomplete_000bc8(void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_canstarttransition_000bd0(void *);
extern "C" void cro_target_Battle_starttransition_000bd8(void *, void *);
extern "C" void cro_target_Battle_starttransitionresource_000be0(void *, unsigned);
extern "C" void cro_target_Battle_attachtransitionresource_000be8(void *, void *, unsigned);

static inline void *battle_scene_resource_manager(const BattleScenePhaseState &state)
{
    return *reinterpret_cast<void *const *>(state.selection.source + 196);
}

// CRO file offset 0x3f3d4. Check the scene resources and start or poll its transition.
extern "C" unsigned battle_check_scene_resources(BattleSceneTransition *scene)
{
    BattleScenePhaseState &state = scene->phase_state;
    __schedule_barrier();
    if (!scene->phase_state.active)
        return 1;
    if (!cro_target_Battle_resourceavailable_000bb0(battle_scene_resource_manager(scene->phase_state), scene->phase_state.initial_resource))
        return 0;
    if (state.transition_pending == 1) {
        if (state.transition_started) {
            if (!cro_target_Battle_transitionviewready_000bb8(scene->transition_view, scene->transition_data))
                return 0;
            if (!cro_target_Battle_transitionresourceready_000bc0(
                    battle_scene_resource_manager(scene->phase_state), scene->phase_state.transition_resource))
                return 0;
            if (!cro_target_Battle_transitioncomplete_000bc8(
                    scene->transition_view, scene->transition_data, scene->phase_state.transition_resource))
                return 0;
        } else {
            if (cro_target_Battle_canstarttransition_000bd0(scene->transition_view)) {
                cro_target_Battle_starttransition_000bd8(scene->transition_view, scene->transition_data);
                cro_target_Battle_starttransitionresource_000be0(
                    battle_scene_resource_manager(scene->phase_state), scene->phase_state.transition_resource);
                cro_target_Battle_attachtransitionresource_000be8(
                    scene->transition_view, scene->transition_data, scene->phase_state.transition_resource);
                scene->phase_state.transition_started = 1;
            }
            return 0;
        }
    }
    if (scene->phase_state.final_resource == -1)
        return 1;
    if (!cro_target_Battle_resourceavailable_000bb0(
            battle_scene_resource_manager(scene->phase_state), scene->phase_state.final_resource))
        return 0;
    return 1;
}

extern "C" float cro_target_Battle_animationframe_000c18(void *, unsigned, unsigned);

// CRO file offset 0x3f83c. Reset the view's animation state and restore its frame.
extern "C" unsigned battle_reset_scene_animation(BattleSceneUpdate *scene)
{
    const float frame = cro_target_Battle_animationframe_000c18(scene->active_view, 0, 31);
    scene->methods->set_animation_frame(scene, 0, 0.0f);
    scene->methods->set_motion_state(scene, 0);
    scene->methods->set_channel_state(scene, 0);
    return scene->methods->set_animation_frame(scene, 0, frame);
}

extern "C" void cro_target_Battle_releasesceneview_000c30(void *);
extern "C" void cro_target_Battle_freesceneresource_000208(void *);
extern "C" void cro_target_Battle_detachtransitionresource_000c38(void *, unsigned);
extern "C" void cro_target_Battle_cleartransitionresource_000c40(void *, void *, unsigned);
extern "C" void cro_target_Battle_stoptransition_000c48(void *);
extern "C" void cro_target_Battle_cleartransition_000c50(void *);
extern "C" void *cro_target_Battle_destroytransition_000c58(void *);

// CRO file offset 0x3f8e8. Release both views and clear the temporary and transition resources.
extern "C" void battle_release_scene_transition(BattleSceneTransition *scene)
{
    cro_target_Battle_releasesceneview_000c30(scene);
    cro_target_Battle_releasesceneview_000c30(scene->secondary_view);
    if (scene->temporary_resource) {
        cro_target_Battle_freesceneresource_000208(scene->temporary_resource);
        scene->temporary_resource = 0;
    }

    if (scene->transition_view) {
        cro_target_Battle_detachtransitionresource_000c38(
            battle_scene_resource_manager(scene->phase_state), scene->phase_state.transition_resource);
        cro_target_Battle_cleartransitionresource_000c40(
            scene->transition_view, scene->transition_data, scene->phase_state.transition_resource);
        cro_target_Battle_stoptransition_000c48(scene->transition_view);
        cro_target_Battle_cleartransition_000c50(scene->transition_view);
        if (scene->transition_view) {
            void *const released = cro_target_Battle_destroytransition_000c58(scene->transition_view);
            cro_target_Battle_freesceneresource_000208(released);
            __schedule_barrier();
            scene->transition_view = 0;
        }
    }
}

union BattleTrackingCoordinates {
    BattleSceneCoordinates vector;
    struct {
        unsigned x;
        unsigned y;
        unsigned z;
    } words;
};

struct BattleTrackingView;
struct BattleTrackingTarget;

struct BattleTrackingViewMethods {
    unsigned reserved_000[9];
    void (*read_position)(BattleTrackingView *, BattleSceneCoordinates *);
    unsigned reserved_028[14];
    void (*set_angles)(BattleTrackingView *, const BattleSceneCoordinates *);
    unsigned reserved_064[13];
    void (*update_pose)(BattleTrackingView *, unsigned);
    unsigned reserved_09c[14];
    unsigned (*ready)(BattleTrackingView *);
    void (*track_target)(BattleTrackingView *, unsigned, void *);
    unsigned reserved_0dc[2];
    void (*finish_countdown)(BattleTrackingView *);
    void (*set_tracking_mode)(BattleTrackingView *, unsigned);
};

struct BattleTrackingTargetMethods {
    unsigned reserved_000[81];
    unsigned (*read_identifier)(BattleTrackingTarget *);
};

struct BattleTrackingTarget {
    const BattleTrackingTargetMethods *methods;
    unsigned char reserved_004[100];
    void *tracking_data;
};

struct BattleTrackingView {
    const BattleTrackingViewMethods *methods;
    unsigned char reserved_004[668];
    BattleTrackingTarget *target;
    unsigned char tracking_pending;
    unsigned char reserved_2a5[3];
    int tracking_countdown;
    unsigned char reserved_2ac[8];
    unsigned char refresh_coordinates;
    unsigned char reserved_2b5[3];
    BattleTrackingCoordinates coordinates;
};

extern "C" void cro_target_Battle_calculatetrackingangles_071a40(
    const BattleSceneCoordinates *, const BattleSceneCoordinates *, BattleSceneCoordinates *);
extern "C" void cro_target_Battle_updatetrackingview_000cb8(BattleTrackingView *, unsigned);

// CRO file offset 0x3fe44. Refresh the view coordinates, process its target, and advance its countdown.
extern "C" void battle_update_tracking_view(BattleTrackingView *view, unsigned update)
{
    const unsigned char *const tracking_flags = reinterpret_cast<const unsigned char *>(view) + 512;
    if (view->refresh_coordinates) {
        BattleSceneCoordinates position;
        BattleSceneCoordinates angles;
        BattleSceneCoordinates *const input_address = &position;
        __schedule_barrier();
        const float zero = 0.0f;
        __schedule_barrier();
        volatile BattleSceneCoordinates &input = position;
        volatile BattleSceneCoordinates &rotation = angles;
        input.x = zero;
        input.y = zero;
        input.z = zero;
        rotation.x = zero;
        rotation.y = zero;
        rotation.z = zero;
        view->methods->read_position(view, input_address);
        cro_target_Battle_calculatetrackingangles_071a40(&position, &view->coordinates.vector, &angles);
        volatile BattleTrackingCoordinates &cached = view->coordinates;
        unsigned coordinate;
        __builtin_memcpy(&coordinate, &position.x, sizeof(coordinate));
        cached.words.x = coordinate;
        __builtin_memcpy(&coordinate, &position.y, sizeof(coordinate));
        cached.words.y = coordinate;
        __builtin_memcpy(&coordinate, &position.z, sizeof(coordinate));
        cached.words.z = coordinate;
        view->methods->set_angles(view, &angles);
    }

    cro_target_Battle_updatetrackingview_000cb8(view, update);
    if (tracking_flags[164] && view->methods->ready(view)) {
        const unsigned target = view->target->methods->read_identifier(view->target);
        view->methods->track_target(view, target, view->target->tracking_data);
        view->methods->set_tracking_mode(view, 0);
        view->methods->update_pose(view, 1);
        view->tracking_pending = 0;
    }

    if (view->tracking_countdown > 0 && --view->tracking_countdown == 0)
        view->methods->finish_countdown(view);
}

struct BattleTargetView;

struct BattleTargetViewMethods {
    unsigned reserved_000[9];
    void (*read_position)(BattleTargetView *, BattleSceneCoordinates *);
    unsigned reserved_028[14];
    void (*set_angles)(BattleTargetView *, const BattleSceneCoordinates *);
    unsigned reserved_064[13];
    void (*update_pose)(BattleTargetView *, unsigned);
    unsigned reserved_09c[14];
    unsigned (*ready)(BattleTargetView *);
    void (*track_target)(BattleTargetView *, void *, unsigned);
    unsigned reserved_0dc[2];
    void (*finish_countdown)(BattleTargetView *);
    void (*set_tracking_mode)(BattleTargetView *, unsigned);
};

struct BattleTargetViewTarget {
    unsigned char reserved_000[144];
    void *tracking_data;
};

struct BattleTargetView {
    const BattleTargetViewMethods *methods;
    unsigned char reserved_004[180];
    BattleTargetViewTarget *target;
    unsigned char tracking_pending;
    unsigned char reserved_0bd[3];
    int tracking_countdown;
    unsigned char reserved_0c4[8];
    unsigned char refresh_coordinates;
    unsigned char reserved_0cd[3];
    BattleTrackingCoordinates coordinates;
};

extern "C" void cro_target_Battle_updatetargetview_000cb8(BattleTargetView *, unsigned);

// CRO file offset 0x432d0. Update the target view and finish pending tracking.
extern "C" void battle_update_target_view(BattleTargetView *view, unsigned update)
{
    if (view->refresh_coordinates) {
        BattleSceneCoordinates position;
        BattleSceneCoordinates angles;
        BattleSceneCoordinates *const input_address = &position;
        __schedule_barrier();
        const float zero = 0.0f;
        __schedule_barrier();
        volatile BattleSceneCoordinates &input = position;
        volatile BattleSceneCoordinates &rotation = angles;
        input.x = zero;
        input.y = zero;
        input.z = zero;
        rotation.x = zero;
        rotation.y = zero;
        rotation.z = zero;
        view->methods->read_position(view, input_address);
        cro_target_Battle_calculatetrackingangles_071a40(&position, &view->coordinates.vector, &angles);
        volatile BattleTrackingCoordinates &cached = view->coordinates;
        unsigned coordinate;
        __builtin_memcpy(&coordinate, &position.x, sizeof(coordinate));
        cached.words.x = coordinate;
        __builtin_memcpy(&coordinate, &position.y, sizeof(coordinate));
        cached.words.y = coordinate;
        __builtin_memcpy(&coordinate, &position.z, sizeof(coordinate));
        cached.words.z = coordinate;
        view->methods->set_angles(view, &angles);
    }

    cro_target_Battle_updatetargetview_000cb8(view, update);
    if (view->tracking_pending && view->methods->ready(view)) {
        view->methods->track_target(view, view->target->tracking_data, 0);
        view->methods->set_tracking_mode(view, 0);
        view->methods->update_pose(view, 1);
        view->tracking_pending = 0;
    }

    if (view->tracking_countdown > 0 && --view->tracking_countdown == 0)
        return view->methods->finish_countdown(view);
}

struct BattlePositionRecord;

struct BattlePositionRecordMethods {
    unsigned reserved_000[9];
    void (*read_position)(BattlePositionRecord *, BattleSceneCoordinates *);
};

struct BattlePositionRecord {
    const BattlePositionRecordMethods *methods;
    unsigned char reserved_004[148];
    unsigned index;
    unsigned char active;
    unsigned char reserved_09d[3];
    BattleSceneCoordinates cached_position;
    unsigned char position_ready;
};

extern "C" void cro_target_Battle_submitposition_000cc8(unsigned, const BattleSceneCoordinates *);

// CRO file offset 0x3ffac. Publish and cache the position for an active record.
extern "C" void battle_publish_view_position(BattlePositionRecord *record)
{
    if (record->active) {
        BattleSceneCoordinates position;
        BattleSceneCoordinates *const input_address = &position;
        __schedule_barrier();
        const float zero = 0.0f;
        __schedule_barrier();
        volatile BattleSceneCoordinates &input = position;
        input.x = zero;
        input.y = zero;
        input.z = zero;
        record->methods->read_position(record, input_address);
        const float x = position.x;
        const float y = position.y;
        const float z = position.z;
        __schedule_barrier();
        BattleSceneCoordinates outgoing;
        outgoing.x = x;
        outgoing.y = y;
        outgoing.z = z;
        cro_target_Battle_submitposition_000cc8(record->index & 255, &outgoing);
        __builtin_memcpy(&record->cached_position.x, &position.x, sizeof(float));
        __schedule_barrier();
        __builtin_memcpy(&record->cached_position.y, &position.y, sizeof(float));
        __schedule_barrier();
        __builtin_memcpy(&record->cached_position.z, &position.z, sizeof(float));
        record->position_ready = 1;
    }
}

extern "C" void cro_target_Battle_applypositiondelta_000828(unsigned, const BattleSceneCoordinates *);

// CRO file offset 0x40250. Apply a position change from the cached sample, or a zero delta.
extern "C" void battle_apply_view_position_delta(BattlePositionRecord *record)
{
    if (!record->active)
        return;

    const unsigned ready = record->position_ready;
    __schedule_barrier();
    BattleSceneCoordinates position;
    const float zero = 0.0f;
    __schedule_barrier();
    volatile BattleSceneCoordinates &input = position;
    input.x = zero;
    input.y = zero;
    input.z = zero;
    if (!ready) {
        cro_target_Battle_applypositiondelta_000828(record->index & 255, &position);
        return;
    }

    record->methods->read_position(record, &position);
    const BattleSceneCoordinates &cached = record->cached_position;
    __schedule_barrier();
    const float x = position.x;
    const float y = position.y;
    const float z = position.z;
    __schedule_barrier();
    const float cached_x = cached.x;
    const float cached_y = cached.y;
    const float cached_z = cached.z;
    __schedule_barrier();
    const float delta_x = x - cached_x;
    const float delta_z = z - cached_z;
    const float delta_y = y - cached_y;
    __schedule_barrier();
    BattleSceneCoordinates delta;
    delta.x = delta_x;
    delta.y = delta_y;
    delta.z = delta_z;
    cro_target_Battle_applypositiondelta_000828(record->index & 255, &delta);
    record->position_ready = 0;
}

struct BattleRenderTarget;

struct BattleRenderTargetMethods {
    unsigned reserved_000[77];
    void *(*heap)(BattleRenderTarget *);
    unsigned reserved_138[9];
    unsigned (*configuration_id)(BattleRenderTarget *);
};

struct BattleRenderTarget {
    const BattleRenderTargetMethods *methods;
    unsigned reserved_004[2];
    void *context;
    unsigned char reserved_010[172];
    unsigned char *settings;
};

struct BattleRenderLink {
    unsigned char reserved_000[652];
    void *view;
};

struct BattleRenderScene {
    unsigned char primary[64];
    unsigned char configuration[48];
    unsigned char primary_input[64];
    unsigned char primary_intermediate[64];
    unsigned char primary_output[48];
    unsigned char primary_extension[48];
    unsigned char secondary[64];
    unsigned char secondary_configuration[64];
    unsigned char secondary_input[64];
    unsigned char secondary_output[48];
    unsigned char secondary_extension[48];
    unsigned char tertiary[64];
    unsigned char tertiary_configuration[64];
    unsigned char tertiary_input[64];
    unsigned char tertiary_output[48];
    unsigned char tertiary_extension[48];
    unsigned char reserved_390[28];
    unsigned char ready;
    unsigned char reserved_3ad[259];
    unsigned pending;
    unsigned char active;
    unsigned char reserved_4b5[3];
    BattleRenderTarget *target;
    BattleRenderLink *link;
    void *render_setup;
};

extern "C" void cro_target_Battle_buildsceneview_000cd8(
    void *, void *, void *, void *, void *, void *, float, float);
extern "C" void cro_target_Battle_applysecondaryrender_000ce0(void *, void *, void *);
extern "C" void cro_target_Battle_applytertiaryrender_000ce8(void *, void *, void *);
extern "C" void cro_target_Battle_syncviewsettings_000cf0(void *, void *);

// CRO file offset 0x40308. Prepare the three render views and update their shared target.
extern "C" void battle_update_render_views(BattleRenderScene *scene)
{
    if (!scene->active)
        return;

    void *const primary_extension = scene->primary_extension;
    __schedule_barrier();
    const float scale = 4.0f;
    const float weight = 1.0f;
    __schedule_barrier();
    cro_target_Battle_buildsceneview_000cd8(
        scene, scene->configuration, scene->primary_input, scene->primary_output,
        scene->primary_intermediate, primary_extension, scale, weight);
    void *const secondary_input = scene->secondary_input;
    __schedule_barrier();
    cro_target_Battle_buildsceneview_000cd8(
        scene->secondary, scene->configuration, scene->secondary_configuration, scene->secondary_output,
        secondary_input, scene->secondary_extension, scale, weight);
    void *const tertiary_input = scene->tertiary_input;
    __schedule_barrier();
    cro_target_Battle_buildsceneview_000cd8(
        scene->tertiary, scene->configuration, scene->tertiary_configuration, scene->tertiary_output,
        tertiary_input, scene->tertiary_extension, scale, weight);
    cro_target_Battle_applysecondaryrender_000ce0(
        scene->target->settings, scene->secondary_configuration, scene->secondary_output);
    cro_target_Battle_applytertiaryrender_000ce8(
        scene->target->settings, scene->tertiary_configuration, scene->tertiary_output);
    const BattleRenderTarget *const target = scene->target;
    const BattleRenderLink *const link = scene->link;
    __schedule_barrier();
    return cro_target_Battle_syncviewsettings_000cf0(link->view, target->settings + 76);
}

struct BattleRenderViewSlot {
    unsigned char arguments[28];
};

struct BattleRenderSetupConfig {
    BattleRenderViewSlot slots[3];
    unsigned char mode;
    unsigned char enabled;
};

struct BattleRenderSlotDefaults {
    unsigned char mode;
    unsigned char reserved_001[3];
    unsigned capacity;
    unsigned columns;
    unsigned stride;
    unsigned rows;
    unsigned buffers;
    unsigned char flags;
};

extern "C" const unsigned char cro_address_Battle_040588[];
extern "C" void *cro_target_Battle_allocaterender_000210(unsigned, void *);
extern "C" BattleRenderLink *cro_target_Battle_constructrenderlink_04f3ec(void *, BattleRenderTarget *, float, float);
extern "C" void cro_target_Battle_setuprenderlink_04d100(BattleRenderLink *);
extern "C" BattleRenderSetupConfig *cro_target_Battle_constructrenderslots_000238(void *, const void *, unsigned, unsigned);
extern "C" void cro_target_Battle_copyrenderslot_000490(BattleRenderViewSlot *, const BattleRenderSlotDefaults *, unsigned);
extern "C" void *cro_target_Battle_constructrendersetup_000cf8(void *);
extern "C" void cro_target_Battle_bindrendersetup_000d00(
    void *, const BattleRenderSetupConfig *, unsigned, unsigned, void *);
extern "C" unsigned cro_target_Battle_validaterendersetup_000d08(void *);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x4040c. Create the render link and configure its three view slots.
extern "C" void battle_initialize_render_views(BattleRenderScene *scene)
{
    BattleRenderTarget *const *const target_slot = &scene->target;
    void *const heap = scene->target->methods->heap(scene->target);
    (*target_slot)->methods->heap(*target_slot);
    BattleRenderLink *link = static_cast<BattleRenderLink *>(cro_target_Battle_allocaterender_000210(776, heap));
    if (link)
        link = cro_target_Battle_constructrenderlink_04f3ec(link, scene->target, 512.0f, 256.0f);
    scene->link = link;
    cro_target_Battle_setuprenderlink_04d100(link);

    BattleRenderSetupConfig config;
    BattleRenderSetupConfig *const initialized =
        cro_target_Battle_constructrenderslots_000238(&config, cro_address_Battle_040588, 28, 3);
    __schedule_barrier();
    const unsigned zero = 0;
    const unsigned enabled = 1;
    initialized->mode = zero;
    initialized->enabled = enabled;
    for (int slot = 0; slot < 3; ++slot) {
        BattleRenderSlotDefaults defaults;
        defaults.mode = 0;
        defaults.capacity = 32;
        defaults.columns = 4;
        defaults.stride = 16;
        defaults.rows = 4;
        defaults.buffers = 4;
        defaults.flags = 0;
        cro_target_Battle_copyrenderslot_000490(&initialized->slots[slot], &defaults, 25);
    }
    config.slots[1].arguments[0] = enabled;
    __schedule_barrier();
    config.slots[0].arguments[0] = enabled;

    void *setup = cro_target_Battle_allocaterender_000210(312, heap);
    if (setup)
        setup = cro_target_Battle_constructrendersetup_000cf8(setup);
    scene->render_setup = setup;
    const unsigned id = scene->target->methods->configuration_id(scene->target);
    cro_target_Battle_bindrendersetup_000d00(scene->render_setup, &config, id, 0, scene->target->context);
    if (!cro_target_Battle_validaterendersetup_000d08(scene->render_setup))
        cro_target_Battle_assert_000188(0, 0, 0, 0);

    scene->pending = zero;
    scene->ready = enabled;
}

struct BattleRenderParticipant {
    unsigned char reserved_000[25];
    unsigned char group;
};

struct BattleRenderCandidate {
    unsigned char id;
    unsigned char eligible;
    unsigned char reserved_002[2];
    int score;
};

struct BattleRenderCandidateQuery {
    const void *methods;
    void *context;
    void *query_context;
    unsigned char selection;
    unsigned char reserved_00d[3];
    void *view;
    const BattleRenderParticipant *participant;
    void *position;
    unsigned char flags;
    unsigned char reserved_01d;
    unsigned short first_limit;
    unsigned short second_limit;
    unsigned short reserved_022;
    void *candidate;
    unsigned phase;
    int score_delta;
    unsigned eligible;
};

struct BattleRenderParticipantSlot {
    const void *methods;
    void *context;
    unsigned char first_choice;
    unsigned char last_choice;
    unsigned char selection;
    unsigned char reserved_00b;
    unsigned choice_mask;
    void *group_source;
    void *group;
    union {
        unsigned group_key;
        float group_weight;
    };
    const BattleRenderParticipant *participant;
    void *random_source;
    void *query_context;
    BattleRenderCandidateQuery *query;
    void *query_view;
    unsigned counter;
    unsigned char pending;
    unsigned char candidate_count;
    unsigned char active;
    unsigned char reserved_037;
    BattleRenderCandidate candidates[6];
    union {
        unsigned completion_word;
        unsigned char complete;
    };
    int selected_score;
    unsigned selected_id;
};

extern "C" void *cro_target_Battle_resolvegroup_071644(void *, unsigned);
extern "C" void cro_target_Battle_resetparticipantselection_07c970(BattleRenderParticipantSlot *);

// CRO file offset 0x41538. Load the participant's group selector.
extern "C" unsigned battle_read_render_participant_group(const BattleRenderParticipant *participant)
{
    return participant->group;
}

// CRO file offset 0x41528. Assign a participant and reset the slot's tracking state.
extern "C" void battle_assign_render_participant(
    BattleRenderParticipantSlot *slot, const BattleRenderParticipant *participant)
{
    slot->group = cro_target_Battle_resolvegroup_071644(slot->group_source, participant->group);
    slot->participant = participant;
    volatile BattleRenderParticipantSlot *const fields = slot;
    fields->pending = 0;
    fields->counter = 0;
    fields->active = 0;
    fields->complete = 0;
    return cro_target_Battle_resetparticipantselection_07c970(slot);
}

struct BattleRenderCandidateRequest {
    void *context;
    void *query_context;
    unsigned char selection;
    unsigned char reserved_009[3];
    void *view;
    const BattleRenderParticipant *participant;
    void *position;
    unsigned char flags;
    unsigned char reserved_019;
    unsigned short first_limit;
    unsigned short second_limit;
    unsigned short reserved_01e;
    void *candidate;
};

extern "C" unsigned cro_target_Battle_listcandidates_08cc74(void *, unsigned char *);
extern "C" unsigned cro_target_Battle_candidateexcluded_0dcfac(void *, unsigned);
extern "C" unsigned cro_target_Battle_selectionexhausted_07c938(BattleRenderParticipantSlot *);
extern "C" unsigned cro_target_Battle_resolvecandidategroup_090864(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_resolvecandidateindex_090850(void *, unsigned, unsigned);
extern "C" void *cro_target_Battle_readcandidate_091690(void *, unsigned);
extern "C" void *cro_target_Battle_readcandidateposition_08d1f0(unsigned, unsigned);
extern "C" void cro_target_Battle_startcandidatequery_07c8fc(
    BattleRenderCandidateQuery *, const BattleRenderCandidateRequest *);
extern "C" unsigned cro_target_Battle_pollcandidatequery_07c7f4(BattleRenderCandidateQuery *);
extern "C" void cro_target_Battle_advanceselection_07c764(BattleRenderParticipantSlot *);
extern "C" unsigned cro_target_Battle_choosecandidate_0001c8(void *, unsigned);

extern "C" unsigned cro_target_Battle_begincandidatequery_0dac44(void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_advancecandidatequery_0dabf0(void *);
extern "C" void cro_target_Battle_bindcandidateview_0dae14(void *, void *);
extern "C" void cro_target_Battle_copycandidateviewdata_049fd8(void *, const void *);
extern "C" unsigned cro_target_Battle_candidatequeryready_0dafa4(void *);
extern "C" void cro_target_Battle_readcandidatequeryresult_0daff0(void *, void *);
extern "C" void cro_target_Battle_finishcandidatequery_0dabc4(void *);

// CRO file offset 0x7c7f4. Poll the candidate query and complete each phase in turn.
extern "C" unsigned battle_poll_candidate_query(BattleRenderCandidateQuery *query)
{
    switch (query->phase) {
    case 0:
        if (!cro_target_Battle_begincandidatequery_0dac44(
                query->query_context, query->context, query->selection))
            return 1;
        ++query->phase;
        return 0;
    case 1:
        if (cro_target_Battle_advancecandidatequery_0dabf0(query->query_context))
            ++query->phase;
        return 0;
    case 2:
        cro_target_Battle_bindcandidateview_0dae14(query->query_context, query->view);
        cro_target_Battle_copycandidateviewdata_049fd8(query->view, &query->participant);
        ++query->phase;
        return 0;
    case 3:
        if (cro_target_Battle_candidatequeryready_0dafa4(query->query_context)) {
            cro_target_Battle_readcandidatequeryresult_0daff0(query->query_context, &query->score_delta);
            ++query->phase;
        }
        return 0;
    case 4:
        cro_target_Battle_finishcandidatequery_0dabc4(query->query_context);
        return 1;
    default:
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 1;
    }
}

// CRO file offset 0x7c8fc. Store the request and restart the candidate query.
extern "C" void battle_start_candidate_query(BattleRenderCandidateQuery *query,
    const BattleRenderCandidateRequest *request)
{
    query->context = request->context;
    query->query_context = request->query_context;
    query->selection = request->selection;
    query->view = request->view;
    memcpy(&query->participant, &request->participant, 20);
    query->phase = 0;
}

// These overlays describe the five payload words transferred through VFP.
struct BattleCandidateQueryTransfer {
    unsigned char header[20];
    float words[5];
    unsigned phase;
};

struct BattleCandidateRequestTransfer {
    unsigned char header[16];
    float words[5];
};

// CRO file offsets 0x7c91c and 0x7c924. Transfer the payload and reset the query phase.
extern "C" void battle_transfer_candidate_query_payload(
    BattleCandidateQueryTransfer *query, const BattleCandidateRequestTransfer *request, unsigned phase)
{
    const float *const input = request->words;
    float *const output = query->words;
    __schedule_barrier();
    const float first = input[0];
    const float second = input[1];
    const float third = input[2];
    const float fourth = input[3];
    const float fifth = input[4];
    __schedule_barrier();
    output[0] = first;
    output[1] = second;
    output[2] = third;
    output[3] = fourth;
    output[4] = fifth;
    __schedule_barrier();
    query->phase = phase;
}

static __forceinline void scan_render_choice(BattleRenderParticipantSlot *slot, unsigned first)
{
    const unsigned last = slot->last_choice;
    const unsigned span = last - first;
    __schedule_barrier();
    const unsigned end = span + 2;
    if (end > 1) {
        const unsigned choices = slot->choice_mask;
        __schedule_barrier();
        unsigned ordinal = 1;
        unsigned choice = first;
        do {
            const unsigned position = choice & 255u;
            if (position < 32 && (choices & (1u << position)))
                break;
            ++ordinal;
            __schedule_barrier();
            ++choice;
        } while (end > ordinal);
        if (end > ordinal) {
            slot->selection = static_cast<unsigned char>(choice);
            return;
        }
    }
    slot->selection = 10;
}

// CRO file offset 0x7c764. The byte-sized first choice takes the counted scan path.
extern "C" void battle_advance_render_choice_counted(BattleRenderParticipantSlot *slot)
{
    const unsigned char first = slot->selection + 1;
    slot->selection = first;
    __schedule_barrier();
    scan_render_choice(slot, first);
}

// CRO file offset 0x7c970. Select the first enabled choice from the slot bounds.
extern "C" void battle_reset_render_choice(BattleRenderParticipantSlot *slot)
{
    scan_render_choice(slot, slot->first_choice);
}

// CRO file offset 0x7c764. Advance to the next enabled choice.
extern "C" void battle_advance_render_choice(BattleRenderParticipantSlot *slot)
{
    const unsigned char start = slot->selection + 1;
    slot->selection = start;
    for (unsigned choice = start; choice <= slot->last_choice && choice < 32; ++choice) {
        if (slot->choice_mask & (1u << choice)) {
            slot->selection = static_cast<unsigned char>(choice);
            return;
        }
    }
    slot->selection = 10;
}

// CRO file offset 0x41578. Update one stage of the participant-candidate selection.
extern "C" void battle_update_render_participant(BattleRenderParticipantSlot *slot)
{
    const unsigned phase = slot->counter;
    __schedule_barrier();
    switch (phase) {
    case 0: {
        unsigned char available[40];
        const unsigned count = cro_target_Battle_listcandidates_08cc74(slot->group, available);
        slot->candidate_count = 0;
        for (unsigned index = 0; index < count; ++index) {
            const unsigned char id = available[index];
            __schedule_barrier();
            if (!cro_target_Battle_candidateexcluded_0dcfac(slot->group, id)) {
                slot->candidates[slot->candidate_count].id = id;
                slot->candidates[slot->candidate_count].eligible = 0;
                slot->candidates[slot->candidate_count].score = 100;
                ++slot->candidate_count;
            }
        }
        slot->counter = slot->candidate_count != 0 ? 1 : 6;
        return;
    }
    case 1: {
        if (cro_target_Battle_selectionexhausted_07c938(slot)) {
            slot->counter = 6;
            return;
        }
        const unsigned category = slot->participant->group;
        __schedule_barrier();
        const unsigned group =
            cro_target_Battle_resolvecandidategroup_090864(slot->group_source, slot->group_key, category);
        const unsigned index = cro_target_Battle_resolvecandidateindex_090850(slot->group_source, group, 0);
        __schedule_barrier();
        BattleRenderCandidateRequest request;
        request.flags = 0;
        request.participant = 0;
        request.position = 0;
        request.first_limit = 0;
        request.second_limit = 0;
        request.candidate = 0;
        __schedule_barrier();
        request.context = slot->context;
        request.query_context = slot->query_context;
        request.selection = slot->selection;
        request.view = slot->query_view;
        const unsigned id = slot->candidates[slot->active].id;
        __schedule_barrier();
        void *const candidate_list = *reinterpret_cast<void *const *>(static_cast<const unsigned char *>(slot->group) + 2800);
        request.candidate = cro_target_Battle_readcandidate_091690(candidate_list, id);
        request.participant = slot->participant;
        request.position = cro_target_Battle_readcandidateposition_08d1f0(slot->group_key, index);
        cro_target_Battle_startcandidatequery_07c8fc(slot->query, &request);
        ++slot->counter;
        return;
    }
    case 2:
        if (cro_target_Battle_pollcandidatequery_07c7f4(slot->query))
            ++slot->counter;
        return;
    case 3: {
        const BattleRenderCandidateQuery *const query = slot->query;
        const int score_delta = query->score_delta;
        const unsigned eligible = query->eligible;
        __schedule_barrier();
        slot->candidates[slot->active].eligible = eligible;
        __schedule_barrier();
        slot->candidates[slot->active].score += score_delta;
        ++slot->counter;
        return;
    }
    case 4:
        ++slot->active;
        slot->counter = slot->active >= slot->candidate_count ? 5 : 1;
        return;
    case 5:
        cro_target_Battle_advanceselection_07c764(slot);
        slot->counter = 1;
        return;
    case 6: {
        unsigned best_indices[10];
        int best_count = 0;
        int best_score = 0;
        const unsigned count = slot->candidate_count;
        const BattleRenderCandidate *candidate = slot->candidates;
        for (unsigned index = 0; index < count; ++index, ++candidate) {
            if (candidate->eligible) {
                if (best_count == 0 || candidate->score > best_score) {
                    best_score = candidate->score;
                    best_count = 1;
                    best_indices[0] = index;
                } else if (candidate->score == best_score) {
                    best_indices[best_count++] = index;
                }
            }
        }
        if (best_count != 0) {
            const unsigned choice = best_count == 1
                ? best_indices[0]
                : best_indices[cro_target_Battle_choosecandidate_0001c8(slot->random_source, best_count)];
            if (static_cast<int>(choice) >= 0) {
                slot->complete = 1;
                slot->selected_score = slot->candidates[choice].score;
                slot->selected_id = slot->candidates[choice].id;
                slot->pending = 1;
                return;
            }
        }
        slot->complete = 0;
        slot->pending = 1;
        return;
    }
    }
}

struct BattleRenderSelectionContext {
    unsigned char reserved_000[2686];
    unsigned char current_slot;
};

extern "C" unsigned cro_target_Battle_chooseparticipantslot_041a70(
    BattleRenderSelectionContext *, const void *, unsigned, const unsigned short *, unsigned char *);
extern "C" unsigned cro_target_Battle_resolveparticipantslot_08a280(BattleRenderSelectionContext *, unsigned);

// CRO file offset 0x42004. Read the currently selected participant slot.
extern "C" unsigned battle_read_current_participant_slot(const BattleRenderSelectionContext *context)
{
    return context->current_slot;
}

// CRO file offset 0x41fd8. Classify the chosen participant slot relative to the current selection.
extern "C" unsigned battle_classify_participant_selection(
    BattleRenderSelectionContext *context, const void *group, unsigned mode,
    const unsigned short *weights, unsigned char *result)
{
    const unsigned chosen = cro_target_Battle_chooseparticipantslot_041a70(context, group, mode, weights, result);
    if (chosen == 4)
        return 2;
    const unsigned current_slot = context->current_slot;
    __schedule_barrier();
    const unsigned current = cro_target_Battle_resolveparticipantslot_08a280(context, current_slot);
    return chosen == current;
}

extern "C" const unsigned char cro_address_Battle_041980[];
extern "C" BattleRenderParticipantSlot *cro_target_Battle_initializeparticipantpacket_07c738(
    void *, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_constructparticipantbuffer_000230(void *);
extern "C" void cro_target_Battle_initializeparticipantbuffer_000250(void *, void *);
extern "C" BattleRenderCandidateQuery *cro_target_Battle_constructcandidatequery_07c6f8(void *);
struct BattleParticipantArguments {
    void *view_context;
    float group_weight;
    void *random_seed;
    unsigned packet_state;
};

struct BattleCandidateViewArguments {
    unsigned group_weight_bits;
    void *random_seed;
};

struct BattleCandidateViewContext {
    void *group;
    void *context;
};

struct BattleCandidateView {
    const void *methods;
    BattleCandidateViewContext sources;
    unsigned group_weight_bits;
    unsigned reserved_010[2];
    unsigned char flag;
    unsigned char reserved_019;
    unsigned short first;
    unsigned short second;
    unsigned char reserved_01e[2];
    unsigned state;
    unsigned candidate_words[24][2];
    unsigned char active;
    unsigned char reserved_0e5[3];
    void *random_source;
};

extern "C" const unsigned char cro_address_Battle_07c6f4[];

// CRO file offset 0x7c670. Initialize the candidate view and its random source.
extern "C" BattleCandidateView *battle_construct_candidate_view(BattleCandidateView *view,
    void *heap, BattleCandidateViewContext sources, BattleCandidateViewArguments arguments)
{
    const BattleCandidateViewArguments incoming = arguments;
    void *const random_seed = incoming.random_seed;
    const unsigned weight = incoming.group_weight_bits;
    __schedule_barrier();
    volatile BattleCandidateView *const fields = view;
    const void *methods = cro_address_Battle_07c6f4;
    __schedule_barrier();
    fields->group_weight_bits = weight;
    fields->reserved_010[0] = 0;
    __schedule_barrier();
    fields->methods = methods;
    fields->reserved_010[1] = 0;
    __schedule_barrier();
    view->sources = sources;
    __schedule_barrier();
    fields->flag = 0;
    fields->first = 0;
    fields->second = 0;
    fields->state = 0;
    fields->active = 0;
    fields->random_source = 0;

    void *random_source = cro_target_Battle_allocaterender_000210(28, heap);
    if (random_source)
        random_source = cro_target_Battle_constructparticipantbuffer_000230(random_source);
    view->random_source = random_source;
    cro_target_Battle_initializeparticipantbuffer_000250(random_source, random_seed);

    unsigned index = 0;
    do {
        view->candidate_words[index][0] = 0;
        __schedule_barrier();
        view->candidate_words[index][1] = 0;
        ++index;
        __schedule_barrier();
    } while (index < 24);
    return view;
}

// The final two arguments occupy the same stack words as BattleCandidateViewArguments.
extern "C" __softfp void *cro_target_Battle_constructcandidateview_07c670(
    void *, void *, void *, void *, float, void *);

// CRO file offset 0x4188c. Create the participant packet and its query resources.
extern "C" BattleRenderParticipantSlot *battle_create_participant_slot(
    void *storage, void *heap, void *query_context, void *group_source,
    BattleParticipantArguments arguments)
{
    void *const saved_group = group_source;
    void *const saved_context = query_context;
    __schedule_barrier();
    BattleRenderParticipantSlot *const slot =
        cro_target_Battle_initializeparticipantpacket_07c738(storage, 8, 8, arguments.packet_state);
    const unsigned char *const methods = cro_address_Battle_041980;
    volatile BattleRenderParticipantSlot *const fields = slot;
    __schedule_barrier();
    fields->group = 0;
    __schedule_barrier();
    fields->methods = methods;
    fields->participant = 0;
    fields->random_source = 0;
    fields->query = 0;
    fields->query_view = 0;
    fields->counter = 0;
    fields->pending = 1;
    fields->completion_word = 0;
    fields->selected_score = 0;
    fields->selected_id = 0;
    fields->group_source = saved_group;
    fields->group_weight = arguments.group_weight;
    fields->query_context = saved_context;

    void *random_source = cro_target_Battle_allocaterender_000210(28, heap);
    if (random_source)
        random_source = cro_target_Battle_constructparticipantbuffer_000230(random_source);
    slot->random_source = random_source;
    cro_target_Battle_initializeparticipantbuffer_000250(random_source, arguments.random_seed);

    void *query = cro_target_Battle_allocaterender_000210(52, heap);
    if (query)
        query = cro_target_Battle_constructcandidatequery_07c6f8(query);
    slot->query = static_cast<BattleRenderCandidateQuery *>(query);

    void *view = cro_target_Battle_allocaterender_000210(236, heap);
    if (view) {
        view = cro_target_Battle_constructcandidateview_07c670(
            view, heap, saved_group, arguments.view_context, arguments.group_weight, arguments.random_seed);
    }
    slot->query_view = view;
    return slot;
}


extern "C" void battle_sequence_body_update_render_participant(BattleRenderParticipantSlot *incoming_slot)
{
    BattleRenderParticipantSlot *slot = incoming_slot;
    __schedule_barrier();

    const unsigned phase = slot->counter;
    __schedule_barrier();
    __schedule_barrier();
    switch (phase) {
    case 0: {
        unsigned char available[40];
        const unsigned count = cro_target_Battle_listcandidates_08cc74(slot->group, available);
        slot->candidate_count = 0;
        for (unsigned index = 0; index < count; ++index) {
            const unsigned char id = available[index];
            __schedule_barrier();
            if (!cro_target_Battle_candidateexcluded_0dcfac(slot->group, id)) {
                slot->candidates[slot->candidate_count].id = id;
                slot->candidates[slot->candidate_count].eligible = 0;
                slot->candidates[slot->candidate_count].score = 100;
                ++slot->candidate_count;
            }
        }
        slot->counter = slot->candidate_count != 0 ? 1 : 6;
        return;
    }
    case 1: {
        if (cro_target_Battle_selectionexhausted_07c938(slot)) {
            slot->counter = 6;
            return;
        }
        const unsigned category = slot->participant->group;
        __schedule_barrier();
        const unsigned group =
            cro_target_Battle_resolvecandidategroup_090864(slot->group_source, slot->group_key, category);
        const unsigned index = cro_target_Battle_resolvecandidateindex_090850(slot->group_source, group, 0);
        __schedule_barrier();
        BattleRenderCandidateRequest request;
        request.flags = 0;
        request.participant = 0;
        request.position = 0;
        request.first_limit = 0;
        request.second_limit = 0;
        request.candidate = 0;
        __schedule_barrier();
        request.context = slot->context;
        request.query_context = slot->query_context;
        request.selection = slot->selection;
        request.view = slot->query_view;
        const unsigned id = slot->candidates[slot->active].id;
        __schedule_barrier();
        void *const candidate_list = *reinterpret_cast<void *const *>(static_cast<const unsigned char *>(slot->group) + 2800);
        request.candidate = cro_target_Battle_readcandidate_091690(candidate_list, id);
        request.participant = slot->participant;
        request.position = cro_target_Battle_readcandidateposition_08d1f0(slot->group_key, index);
        cro_target_Battle_startcandidatequery_07c8fc(slot->query, &request);
        ++slot->counter;
        return;
    }
    case 2:
        if (cro_target_Battle_pollcandidatequery_07c7f4(slot->query))
            ++slot->counter;
        return;
    case 3: {
        const BattleRenderCandidateQuery *const query = slot->query;
        const int score_delta = query->score_delta;
        const unsigned eligible = query->eligible;
        __schedule_barrier();
        slot->candidates[slot->active].eligible = eligible;
        __schedule_barrier();
        slot->candidates[slot->active].score += score_delta;
        ++slot->counter;
        return;
    }
    case 4:
        ++slot->active;
        slot->counter = slot->active >= slot->candidate_count ? 5 : 1;
        return;
    case 5:
        cro_target_Battle_advanceselection_07c764(slot);
        slot->counter = 1;
        return;
    case 6: {
        unsigned best_indices[10];
        int best_count = 0;
        int best_score = 0;
        const unsigned count = slot->candidate_count;
        const BattleRenderCandidate *candidate = slot->candidates;
        for (unsigned index = 0; index < count; ++index, ++candidate) {
            if (candidate->eligible) {
                if (best_count == 0 || candidate->score > best_score) {
                    best_score = candidate->score;
                    best_count = 1;
                    best_indices[0] = index;
                } else if (candidate->score == best_score) {
                    best_indices[best_count++] = index;
                }
            }
        }
        if (best_count != 0) {
            const unsigned choice = best_count == 1
                ? best_indices[0]
                : best_indices[cro_target_Battle_choosecandidate_0001c8(slot->random_source, best_count)];
            if (static_cast<int>(choice) >= 0) {
                slot->complete = 1;
                slot->selected_score = slot->candidates[choice].score;
                slot->selected_id = slot->candidates[choice].id;
                slot->pending = 1;
                return;
            }
        }
        slot->complete = 0;
        slot->pending = 1;
        return;
    }
    }
}

extern "C" void battle_sequence_body_initialize_render_views(BattleRenderScene *incoming_scene)
{
    BattleRenderScene *scene = incoming_scene;
    __schedule_barrier();

    BattleRenderTarget *const *const target_slot = &scene->target;
    __schedule_barrier();
    void *const heap = scene->target->methods->heap(scene->target);
    (*target_slot)->methods->heap(*target_slot);
    BattleRenderLink *link = static_cast<BattleRenderLink *>(cro_target_Battle_allocaterender_000210(776, heap));
    if (link)
        link = cro_target_Battle_constructrenderlink_04f3ec(link, scene->target, 512.0f, 256.0f);
    scene->link = link;
    cro_target_Battle_setuprenderlink_04d100(link);

    BattleRenderSetupConfig config;
    BattleRenderSetupConfig *const initialized =
        cro_target_Battle_constructrenderslots_000238(&config, cro_address_Battle_040588, 28, 3);
    __schedule_barrier();
    const unsigned zero = 0;
    const unsigned enabled = 1;
    initialized->mode = zero;
    initialized->enabled = enabled;
    for (int slot = 0; slot < 3; ++slot) {
        BattleRenderSlotDefaults defaults;
        defaults.mode = 0;
        defaults.capacity = 32;
        defaults.columns = 4;
        defaults.stride = 16;
        defaults.rows = 4;
        defaults.buffers = 4;
        defaults.flags = 0;
        cro_target_Battle_copyrenderslot_000490(&initialized->slots[slot], &defaults, 25);
    }
    config.slots[1].arguments[0] = enabled;
    __schedule_barrier();
    config.slots[0].arguments[0] = enabled;

    void *setup = cro_target_Battle_allocaterender_000210(312, heap);
    if (setup)
        setup = cro_target_Battle_constructrendersetup_000cf8(setup);
    scene->render_setup = setup;
    const unsigned id = scene->target->methods->configuration_id(scene->target);
    cro_target_Battle_bindrendersetup_000d00(scene->render_setup, &config, id, 0, scene->target->context);
    if (!cro_target_Battle_validaterendersetup_000d08(scene->render_setup))
        cro_target_Battle_assert_000188(0, 0, 0, 0);

    scene->pending = zero;
    scene->ready = enabled;
}

extern "C" void battle_sequence_body_assign_render_participant(BattleRenderParticipantSlot *incoming_slot, const BattleRenderParticipant *incoming_participant)
{
    BattleRenderParticipantSlot *slot = incoming_slot;
    const BattleRenderParticipant *participant = incoming_participant;
    __schedule_barrier();

    slot->group = cro_target_Battle_resolvegroup_071644(slot->group_source, participant->group);
    __schedule_barrier();
    slot->participant = participant;
    volatile BattleRenderParticipantSlot *const fields = slot;
    fields->pending = 0;
    fields->counter = 0;
    fields->active = 0;
    fields->complete = 0;
    return cro_target_Battle_resetparticipantselection_07c970(slot);
}
