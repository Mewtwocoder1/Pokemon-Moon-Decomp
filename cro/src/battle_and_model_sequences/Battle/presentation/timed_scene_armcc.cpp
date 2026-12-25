// Timed battle scene initialization, animation and synchronization.
#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;

struct SceneTimer {
    long long duration, elapsed;
    Byte active, reserved[7];
    unsigned long long checkpoint, last_update;
};
struct TimedScene {
    const void *methods;
    void *owner, *layout, *resources;
    unsigned layout_index;
    void *panel, *labels[6];
    unsigned pane_ids[6], animations[6];
    Byte selected, padding97[3];
    int values[4];
    Byte mode, padding117[3];
    SceneTimer first_scene_timer, second_scene_timer;
    Byte active, synchronized, ready, padding203;
    void *channel;
    unsigned channel_state[2], pending;
    Byte notify_idle, notify_busy;
};
struct SceneSyncMessage {
    unsigned kind, value, extra;
};
struct ScenePosition {
    float x, y, z;
};
typedef void *(*SceneQuery)(void *);
typedef unsigned (*SceneValue)(void *);
typedef void (*SceneRelease)(void *);
typedef void *(*SceneIndexedQuery)(void *, unsigned);
typedef void (*SceneIndexedWrite)(void *, unsigned);
typedef void (*SceneBind)(void *, void *, void *, unsigned);
typedef void (*SceneSetPosition)(void *, const ScenePosition *);
typedef void (*SceneSetAngle)(void *, float);

extern "C" {
void cro_target_Battle_timerstart_07a850(SceneTimer *, unsigned);
void cro_target_Battle_timerpause_07a36c(SceneTimer *, unsigned);
void *cro_target_Battle_context_000568();
void *cro_target_Battle_service_000278(void *);
void *cro_target_Battle_display_000630(void *, unsigned);
void cro_target_Battle_displayenable_000638(void *, unsigned);
void *cro_target_Battle_input_000640(void *, unsigned);
void cro_target_Battle_setinput_000648(void *, unsigned, unsigned);
void *cro_target_Battle_layout_000650(void *, unsigned);
void *cro_target_Battle_multi_0004d8(void *, unsigned);
void *cro_target_Battle_pane_000658(void *, unsigned);
void *cro_target_Battle_partspane_000500(void *, void *, unsigned, void *);
void *cro_target_Battle_textpane_0004e8(void *, void *, unsigned, void *);
void *cro_target_Battle_allocate_000210(unsigned, void *);
void *cro_target_Battle_construct_000660(void *);
void cro_target_Battle_prepare_000668(void *);
void *cro_target_Battle_manager_000670();
void cro_target_Battle_register_000678(void *, TimedScene *);
int cro_target_Battle_selected_000680(void *);
void cro_target_Battle_animation_0004c8(void *, unsigned, unsigned, unsigned, unsigned);
unsigned long long cro_target_Battle_time_000688();
void cro_target_Battle_visibility_000690(void *, unsigned, unsigned, unsigned);
void cro_target_Battle_updatepanes_07a6b0(TimedScene *);
void cro_target_Battle_refresh_07a41c(TimedScene *);
int cro_target_Battle_connected_000698(void *);
int cro_target_Battle_receive_0006a0(void *, unsigned, SceneSyncMessage *, unsigned);
void cro_target_Battle_reset_07a1f4(TimedScene *);
int cro_target_Battle_inputstate_0006a8(void *, unsigned, unsigned);
int cro_target_Battle_inputedge_0006b0(void *, unsigned, unsigned);
int cro_target_Battle_send_0006b8(void *, const SceneSyncMessage *, unsigned);
int cro_target_Battle_syncready_0006c0();
void cro_target_Battle_disconnect_0006c8(void *);
void cro_target_Battle_unregister_0006d0(void *, TimedScene *);
void cro_target_Battle_deallocate_000208(void *);
void cro_target_Battle_renderflags_0006d8(void *, unsigned, unsigned);
void cro_target_Battle_position_079be8(void *, unsigned, ScenePosition *, int *);
extern const Byte cro_address_Battle_02dd14[], cro_address_Battle_02dd8c[];
}

static __forceinline void initialize_scene_input(void *input)
{
    cro_target_Battle_setinput_000648(input, 4, 4);
    cro_target_Battle_setinput_000648(input, 4, 8);
    cro_target_Battle_setinput_000648(input, 5, 5);
    cro_target_Battle_setinput_000648(input, 6, 6);
    cro_target_Battle_setinput_000648(input, 7, 7);
    cro_target_Battle_setinput_000648(input, 8, 8);
    cro_target_Battle_setinput_000648(input, 9, 9);
}

// CRO file offset 0x2d098. Start both scene timers and configure their input channels.
extern "C" void battle_start_timed_scene(TimedScene *scene)
{
    if (scene->ready)
        return;
    cro_target_Battle_timerstart_07a850(&scene->first_scene_timer, 1);
    cro_target_Battle_timerstart_07a850(&scene->second_scene_timer, 1);
    scene->ready = 1;
    void *service = cro_target_Battle_service_000278(cro_target_Battle_context_000568());
    if (service) {
        void *display = cro_target_Battle_display_000630(service, 0);
        cro_target_Battle_displayenable_000638(display, 0);
        initialize_scene_input(cro_target_Battle_input_000640(service, 0));
        initialize_scene_input(cro_target_Battle_input_000640(service, 1));
    }
}

static __forceinline void *timed_scene_text(TimedScene *scene, unsigned pane_id)
{
    void *multi = cro_target_Battle_multi_0004d8(scene->layout, scene->layout_index);
    void *pane = cro_target_Battle_pane_000658(scene->panel, pane_id);
    pane = cro_target_Battle_partspane_000500(scene->panel, pane, 83, multi);
    return cro_target_Battle_textpane_0004e8(scene->panel, pane, 195, multi);
}

// CRO file offset 0x2d1ec. Initialize timed scene panes and the optional synchronization channel.
extern "C" void battle_initialize_timed_scene(TimedScene *scene)
{
    scene->layout_index = 0;
    scene->panel = cro_target_Battle_layout_000650(scene->resources, 0);
    scene->pane_ids[0] = 72;
    scene->pane_ids[1] = 73;
    scene->pane_ids[2] = 82;
    scene->pane_ids[3] = 93;
    scene->pane_ids[4] = 78;
    scene->pane_ids[5] = 93;
    scene->labels[0] = timed_scene_text(scene, scene->pane_ids[0]);
    scene->labels[1] = timed_scene_text(scene, scene->pane_ids[1]);
    scene->labels[2] = timed_scene_text(scene, scene->pane_ids[2]);
    scene->labels[3] = timed_scene_text(scene, scene->pane_ids[3]);
    scene->labels[4] = timed_scene_text(scene, scene->pane_ids[4]);
    scene->labels[5] = timed_scene_text(scene, scene->pane_ids[5]);
    scene->animations[0] = 14;
    scene->animations[1] = 17;
    scene->animations[2] = 16;
    scene->animations[3] = 112;
    scene->animations[4] = 113;
    scene->animations[5] = 117;
    scene->mode = 2;
    void *owner = scene->owner;
    scene->selected = field<SceneValue>(field<void *>(owner, 0), 156)(owner);
    scene->active = 0;
    scene->channel = 0;
    scene->ready = 0;
    scene->synchronized = 0;
    owner = scene->owner;
    if (field<SceneValue>(field<void *>(owner, 0), 248)(owner)) {
        owner = scene->owner;
        if (field<SceneValue>(field<void *>(owner, 0), 124)(owner) != 2)
            scene->synchronized = 1;
    }
    if (scene->synchronized) {
        owner = scene->owner;
        void *heap = field<SceneQuery>(field<void *>(owner, 0), 308)(owner);
        void *channel = cro_target_Battle_allocate_000210(1056, heap);
        if (channel)
            channel = cro_target_Battle_construct_000660(channel);
        scene->channel = channel;
        __nop();
        cro_target_Battle_prepare_000668(channel);
        scene->channel_state[0] = 2;
        scene->channel_state[1] = 2;
        cro_target_Battle_register_000678(cro_target_Battle_manager_000670(), scene);
        scene->pending = 3;
    }
}

// CRO file offset 0x2d5bc. Mark an acknowledged busy channel idle.
extern "C" void battle_acknowledge_timed_scene_channel(TimedScene *scene)
{
    int index = cro_target_Battle_selected_000680(scene->channel);
    if (index >= 0 && scene->channel_state[index] == 2) {
        scene->notify_busy = 0;
        scene->notify_idle = 1;
        scene->channel_state[index] = 0;
        scene->pending = 0;
    }
}

static __forceinline void timed_scene_animation(TimedScene *scene, unsigned id)
{
    cro_target_Battle_animation_0004c8(scene->layout, scene->layout_index, id, 1, 1);
}
static __forceinline void timed_scene_visibility(TimedScene *scene, unsigned id, unsigned visible)
{
    cro_target_Battle_visibility_000690(scene->layout, scene->layout_index, id, visible);
}

// CRO file offset 0x2d648. Configure the timer durations and start the appropriate scene animations.
extern "C" void battle_configure_timed_scene(TimedScene *scene, int duration, int alternate_duration, int second_duration)
{
    timed_scene_animation(scene, scene->animations[5]);
    if (alternate_duration) {
        scene->mode = 1;
        duration = alternate_duration;
        timed_scene_animation(scene, scene->animations[4]);
    } else {
        scene->mode = 0;
        timed_scene_animation(scene, scene->animations[3]);
    }
    field<unsigned>(&scene->first_scene_timer, 8) = 0;
    field<int>(&scene->first_scene_timer, 4) = duration >> 31;
    field<int>(&scene->first_scene_timer, 0) = duration;
    field<unsigned>(&scene->first_scene_timer, 12) = 0;
    scene->first_scene_timer.active = 1;
    field<unsigned>(&scene->second_scene_timer, 12) = 0;
    field<int>(&scene->second_scene_timer, 0) = second_duration;
    field<int>(&scene->second_scene_timer, 4) = second_duration >> 31;
    field<unsigned>(&scene->second_scene_timer, 8) = 0;
    scene->second_scene_timer.active = 1;
    if (scene->mode != 1) {
        unsigned long long now = cro_target_Battle_time_000688();
        scene->first_scene_timer.checkpoint = now;
        scene->first_scene_timer.last_update = now;
        scene->first_scene_timer.active = 0;
        scene->active = 1;
        timed_scene_animation(scene, scene->animations[0]);
    } else {
        scene->values[0] = alternate_duration;
        scene->values[1] = alternate_duration;
        scene->values[2] = alternate_duration;
        scene->values[3] = alternate_duration;
        if (!second_duration)
            timed_scene_visibility(scene, scene->pane_ids[1], 0);
        cro_target_Battle_updatepanes_07a6b0(scene);
        void *owner = scene->owner;
        if (field<SceneValue>(field<void *>(owner, 0), 124)(owner) != 2) {
            timed_scene_animation(scene, scene->animations[1]);
            timed_scene_animation(scene, scene->animations[0]);
            __nop(); __nop();
        } else {
            timed_scene_animation(scene, scene->animations[2]);
            __nop(); __nop();
        }
    }
    cro_target_Battle_refresh_07a41c(scene);
}

// CRO file offset 0x2d7ec. Change the visibility and running state of a timer pane.
extern "C" void battle_show_timed_scene_pane(void *parent, unsigned index, unsigned show, unsigned resume)
{
    TimedScene *scene = field<TimedScene *>(parent, 1376);
    if (show) {
        switch (index) {
        case 0:
            timed_scene_visibility(scene, scene->pane_ids[0], 1);
            __nop(); __nop();
            break;
        case 1:
            if (scene->mode == 1) {
                void *owner = scene->owner;
                if (field<SceneValue>(field<void *>(owner, 0), 124)(owner) != 2)
                    timed_scene_visibility(scene, scene->pane_ids[5], 1);
                else {
                    timed_scene_visibility(scene, scene->pane_ids[2], 1);
                    timed_scene_visibility(scene, scene->pane_ids[3], 1);
                    timed_scene_visibility(scene, scene->pane_ids[4], 1);
                    __nop(); __nop();
                }
            }
            if (scene->active) {
                cro_target_Battle_timerpause_07a36c(&scene->first_scene_timer, 0);
                __nop(); __nop();
            }
            break;
        case 2:
            timed_scene_visibility(scene, scene->pane_ids[1], 1);
            scene->second_scene_timer.active = 1;
            scene->second_scene_timer.elapsed = 0;
            break;
        }
    }
    if (resume) {
        if (index == 1) {
            unsigned long long now = cro_target_Battle_time_000688();
            scene->first_scene_timer.checkpoint = now;
            scene->first_scene_timer.last_update = now;
            scene->first_scene_timer.active = 0;
            scene->active = 1;
        } else if (index == 2) {
            unsigned long long now = cro_target_Battle_time_000688();
            scene->second_scene_timer.checkpoint = now;
            scene->second_scene_timer.active = 0;
            scene->second_scene_timer.last_update = now;
        }
    }
}

// CRO file offset 0x2d964. Hide the selected timer and stop its input.
extern "C" void battle_hide_timed_scene_pane(TimedScene *scene, unsigned index)
{
    switch (index) {
    case 0:
        return timed_scene_visibility(scene, scene->pane_ids[0], 0);
    case 2:
        return timed_scene_visibility(scene, scene->pane_ids[1], 0);
    case 1:
        if (scene->mode == 1) {
            void *owner = scene->owner;
            if (field<SceneValue>(field<void *>(owner, 0), 124)(owner) != 2)
                timed_scene_visibility(scene, scene->pane_ids[5], 0);
            else {
                timed_scene_visibility(scene, scene->pane_ids[2], 0);
                timed_scene_visibility(scene, scene->pane_ids[3], 0);
                timed_scene_visibility(scene, scene->pane_ids[4], 0);
                __nop(); __nop();
            }
        }
        return cro_target_Battle_timerstart_07a850(&scene->first_scene_timer, 0);
    }
}

// CRO file offset 0x2da4c. Receive synchronization messages and publish local timer state.
extern "C" int battle_poll_timed_scene_sync(TimedScene *scene)
{
    if (!scene->synchronized || !scene->channel || !cro_target_Battle_connected_000698(scene->channel))
        return 0;
    SceneSyncMessage message;
    unsigned index = 0;
    while (index < 2) {
        if (!cro_target_Battle_receive_0006a0(scene->channel, index, &message, 12)) {
            ++index;
            continue;
        }
        switch (message.kind) {
        case 0:
            scene->channel_state[index] = 0;
            break;
        case 2:
            scene->channel_state[index] = 2;
            break;
        case 4:
            cro_target_Battle_timerpause_07a36c(&scene->first_scene_timer, 1);
            cro_target_Battle_timerpause_07a36c(&scene->second_scene_timer, 1);
            scene->ready = 0;
            cro_target_Battle_reset_07a1f4(scene);
            break;
        }
    }
    void *input = cro_target_Battle_input_000640(field<void *>(scene->owner, 8), 0);
    if (cro_target_Battle_inputstate_0006a8(input, 8, 0) &&
        cro_target_Battle_inputedge_0006b0(input, 32, 1)) {
        int selected = cro_target_Battle_selected_000680(scene->channel);
        if (selected >= 0 && scene->channel_state[selected] == 0) {
            scene->notify_idle = 0;
            scene->notify_busy = 1;
            scene->channel_state[selected] = 2;
        }
    }
    if (scene->notify_idle) {
        message.kind = 0;
        message.value = 0;
        message.extra = 0;
        if (cro_target_Battle_send_0006b8(scene->channel, &message, 12))
            scene->notify_idle = 0;
    }
    if (scene->notify_busy) {
        message.kind = 2;
        message.value = 0;
        message.extra = 0;
        if (cro_target_Battle_send_0006b8(scene->channel, &message, 12))
            scene->notify_busy = 0;
    }
    if (!scene->channel_state[0] && !scene->channel_state[1])
        battle_start_timed_scene(scene);
    if (scene->pending != 3 && scene->channel_state[0] == 2 && scene->channel_state[1] == 2 && cro_target_Battle_syncready_0006c0()) {
        message.kind = 4;
        message.value = 0;
        message.extra = 0;
        if (cro_target_Battle_send_0006b8(scene->channel, &message, 12))
            scene->pending = 3;
    }
    return static_cast<signed char>(scene->ready);
}

static __forceinline void close_timed_scene(TimedScene *scene)
{
    if (scene->synchronized) {
        if (scene->channel) {
            cro_target_Battle_disconnect_0006c8(scene->channel);
            void *channel = scene->channel;
            if (channel) {
                field<SceneRelease>(field<void *>(channel, 0), 4)(channel);
                scene->channel = 0;
            }
        }
        __nop();
        void *manager = cro_target_Battle_manager_000670();
        __nop();
        cro_target_Battle_unregister_0006d0(manager, scene);
        __nop();
        cro_target_Battle_reset_07a1f4(scene);
    }
}

// CRO file offset 0x2dc9c. Destroy the timed scene and release its allocation.
extern "C" void battle_delete_timed_scene(TimedScene *scene)
{
    scene->methods = cro_address_Battle_02dd14;
    close_timed_scene(scene);
    cro_target_Battle_deallocate_000208(scene);
}

// CRO file offset 0x2dd18. Destroy the timed scene in its existing storage.
extern "C" void battle_destroy_timed_scene(TimedScene *scene)
{
    scene->methods = cro_address_Battle_02dd8c;
    close_timed_scene(scene);
}

// CRO file offset 0x2dda4. Bind the selected participant's model and position.
extern "C" void battle_bind_timed_scene_model(void *state)
{
    void *render = field<void *>(state, 12);
    void *owner = field<void *>(state, 4);
    unsigned slot = field<unsigned>(state, 16);
    void *model = field<SceneIndexedQuery>(field<void *>(owner, 0), 312)(owner, slot);
    owner = field<void *>(state, 4);
    slot = field<unsigned>(state, 16);
    field<SceneBind>(field<void *>(render, 0), 216)(render, model, field<void *>(owner, 112 + slot * 4), 1);
    render = field<void *>(state, 12);
    field<SceneIndexedWrite>(field<void *>(render, 0), 224)(render, 0);
    render = field<void *>(state, 12);
    field<SceneIndexedWrite>(field<void *>(render, 0), 136)(render, 0);
    cro_target_Battle_renderflags_0006d8(field<void *>(state, 12), 0, 0);
    ScenePosition position = {0.0f, 0.0f, 0.0f};
    int rotation;
    cro_target_Battle_position_079be8(field<void *>(state, 4), Byte(field<unsigned>(state, 16)), &position, &rotation);
    ScenePosition copy = position;
    render = field<void *>(state, 12);
    field<SceneSetPosition>(field<void *>(render, 0), 16)(render, &copy);
    render = field<void *>(state, 12);
    field<SceneSetAngle>(field<void *>(render, 0), 100)(render, static_cast<float>(rotation));
}


extern "C" void battle_case_order_show_timed_scene_pane(void *parent, unsigned index, unsigned show, unsigned resume)
{
    TimedScene *scene = field<TimedScene *>(parent, 1376);
    if (show) {
        switch (index) {
        case 2:
            timed_scene_visibility(scene, scene->pane_ids[1], 1);
            scene->second_scene_timer.active = 1;
            scene->second_scene_timer.elapsed = 0;
            break;
        
case 1:
            if (scene->mode == 1) {
                void *owner = scene->owner;
                if (field<SceneValue>(field<void *>(owner, 0), 124)(owner) != 2)
                    timed_scene_visibility(scene, scene->pane_ids[5], 1);
                else {
                    timed_scene_visibility(scene, scene->pane_ids[2], 1);
                    timed_scene_visibility(scene, scene->pane_ids[3], 1);
                    timed_scene_visibility(scene, scene->pane_ids[4], 1);
                    __nop(); __nop();
                }
            }
            if (scene->active) {
                cro_target_Battle_timerpause_07a36c(&scene->first_scene_timer, 0);
                __nop(); __nop();
            }
            break;
        
case 0:
            timed_scene_visibility(scene, scene->pane_ids[0], 1);
            __nop(); __nop();
            break;
        }
    }
    if (resume) {
        if (index == 1) {
            unsigned long long now = cro_target_Battle_time_000688();
            scene->first_scene_timer.checkpoint = now;
            scene->first_scene_timer.last_update = now;
            scene->first_scene_timer.active = 0;
            scene->active = 1;
        } else if (index == 2) {
            unsigned long long now = cro_target_Battle_time_000688();
            scene->second_scene_timer.checkpoint = now;
            scene->second_scene_timer.active = 0;
            scene->second_scene_timer.last_update = now;
        }
    }
}


extern "C" void battle_field_order_bind_timed_scene_model(void *state)
{
    void *render = field<void *>(state, 12);
    void *owner = field<void *>(state, 4);
    __schedule_barrier();
    unsigned slot = field<unsigned>(state, 16);
    void *model = field<SceneIndexedQuery>(field<void *>(owner, 0), 312)(owner, slot);
    owner = field<void *>(state, 4);
    slot = field<unsigned>(state, 16);
    field<SceneBind>(field<void *>(render, 0), 216)(render, model, field<void *>(owner, 112 + slot * 4), 1);
    render = field<void *>(state, 12);
    field<SceneIndexedWrite>(field<void *>(render, 0), 224)(render, 0);
    render = field<void *>(state, 12);
    field<SceneIndexedWrite>(field<void *>(render, 0), 136)(render, 0);
    cro_target_Battle_renderflags_0006d8(field<void *>(state, 12), 0, 0);
    ScenePosition position = {0.0f, 0.0f, 0.0f};
    int rotation;
    cro_target_Battle_position_079be8(field<void *>(state, 4), Byte(field<unsigned>(state, 16)), &position, &rotation);
    ScenePosition copy = position;
    render = field<void *>(state, 12);
    field<SceneSetPosition>(field<void *>(render, 0), 16)(render, &copy);
    render = field<void *>(state, 12);
    field<SceneSetAngle>(field<void *>(render, 0), 100)(render, static_cast<float>(rotation));
}
