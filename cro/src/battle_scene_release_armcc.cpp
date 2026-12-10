#include "leaf_fields.hpp"

typedef unsigned char Byte;

struct Resource;
struct ResourceMethods {
    void (*reserved)();
    void (*release)(Resource *);
};
struct Resource {
    const ResourceMethods *methods;
};

struct SceneResources;
struct SceneResourceMethods {
    void (*reserved[7])();
    void (*detach)(SceneResources *, void *);
};
struct SceneResources {
    const SceneResourceMethods *methods;
    Byte reserved[584];
    Resource *resources[33];
    void *attachment;
};

struct SceneOwner {
    Byte reserved[936];
    Resource *background;
    Byte unknown[272];
    SceneResources *scene;
    Resource *renderer;
    void *buffers[3];
};

extern "C" void cro_target_Battle_one_04f090(SceneResources *);
extern "C" void cro_target_Battle_one_000288(void *);
extern "C" bool cro_target_Battle_one_000d78(Resource *);
extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);

__forceinline void release_resource(Resource *&resource)
{
    if (resource) {
        resource->methods->release(resource);
        resource = 0;
    }
}

// CRO file offset 0x40e00.
extern "C" void battle_release_scene_owner_at_040e00(SceneOwner *owner)
{
    cro_target_Battle_one_04f090(owner->scene);
    cro_target_Battle_one_000288(owner->buffers[0]);
    cro_target_Battle_one_000288(owner->buffers[1]);
    cro_target_Battle_one_000288(owner->buffers[2]);
    if (!cro_target_Battle_one_000d78(owner->renderer))
        cro_target_Battle_four_000188(0, 0, 0, 0);

    release_resource(owner->renderer);
    Resource *scene_resource = reinterpret_cast<Resource *>(owner->scene);
    if (scene_resource) {
        scene_resource->methods->release(scene_resource);
        owner->scene = 0;
    }
    release_resource(owner->background);
}

// CRO file offset 0x4f090.
extern "C" void battle_release_scene_resources_at_04f090(SceneResources *scene)
{
    if (scene->attachment) {
        scene->methods->detach(scene, scene->attachment);
        scene->attachment = 0;
    }

    release_resource(scene->resources[29]);
    release_resource(scene->resources[30]);
    release_resource(scene->resources[31]);
    release_resource(scene->resources[24]);
    release_resource(scene->resources[27]);
    release_resource(scene->resources[23]);
    release_resource(scene->resources[26]);
    release_resource(scene->resources[22]);
    release_resource(scene->resources[7]);
    release_resource(scene->resources[4]);
    release_resource(scene->resources[3]);
    release_resource(scene->resources[5]);
    release_resource(scene->resources[6]);
    release_resource(scene->resources[2]);
    release_resource(scene->resources[1]);
    release_resource(scene->resources[0]);
    release_resource(scene->resources[16]);
    release_resource(scene->resources[15]);
    release_resource(scene->resources[9]);
    release_resource(scene->resources[10]);
    release_resource(scene->resources[18]);
    release_resource(scene->resources[12]);
    release_resource(scene->resources[17]);
    release_resource(scene->resources[11]);
    release_resource(scene->resources[14]);
    release_resource(scene->resources[13]);
    release_resource(scene->resources[21]);
    release_resource(scene->resources[20]);
    release_resource(scene->resources[19]);
}

namespace {

struct IconOwner {
    Byte reserved[40];
    void *view;
};

struct PaneState {
    Byte reserved[8];
    void *display;
    Byte padding[8];
    void *first_pane;
    void *second_pane;
};

struct SceneControl {
    signed char mode;
    Byte reserved[15];
    void *scene;
    unsigned detail;
};

__forceinline void *read_scene_state(void *object)
{
    return *reinterpret_cast<void *volatile *>(static_cast<Byte *>(object) + 1128);
}

struct CursorLayer {
    Byte reserved[40];
    void *view;
    Byte padding[24];
    Byte closing;
};

struct CursorState {
    Byte reserved[40];
    void *view;
    Byte unknown[48];
    Byte closing;
    Byte padding[7];
    void *owned;
    Byte gap[72];
    Byte retain_owned;
};

} // namespace

extern "C" void cro_target_Battle_pane_0004c0(void *, void *, bool);
extern "C" void cro_target_Battle_remove_000710(void *);
extern "C" void cro_target_Battle_close_04a51c(void *);
extern "C" void cro_target_Battle_close_061ed4(void *, unsigned);
extern "C" void cro_target_Battle_close_06145c(void *);
extern "C" void cro_target_Battle_close_0558d0(void *);
extern "C" void cro_target_Battle_close_044634(void *);
extern "C" void cro_target_Battle_close_06fc20(void *);
extern "C" void cro_target_Battle_update_05190c(void *);
extern "C" void cro_target_Battle_mode_069db4(CursorLayer *, unsigned);
extern "C" void cro_target_Battle_close_06e44c(void *);
extern "C" void cro_target_Battle_mode_06fc94(CursorState *, unsigned);

extern "C" void cro_target_Battle_paint_06c60c(void *, unsigned, unsigned);

// CRO file offset 0x51a84.
extern "C" unsigned battle_refresh_scene_icon_at_051a84(IconOwner *owner, unsigned event)
{
    if (!event)
        cro_target_Battle_paint_06c60c(owner->view, 1, 1);
    return 1;
}

// CRO file offset 0x61f44.
extern "C" void battle_hide_scene_panes_at_061f44(PaneState *state)
{
    void *first = state->first_pane;
    const bool visible = false;
    void *display = state->display;
    cro_target_Battle_pane_0004c0(display, first, visible);

    void *second = state->second_pane;
    if (second)
        cro_target_Battle_pane_0004c0(state->display, second, visible);
}

// CRO file offset 0x61f80.
extern "C" void battle_dispose_scene_at_061f80(void *object)
{
    void *view = cro::field<void *>(cro::field<void *>(object, 1064), 120);
    if (!view)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    typedef void (*Method)(void *);
    cro::field<Method>(cro::field<void *>(view, 0), 100)(view);
    cro_target_Battle_remove_000710(view);

    void *&first = cro::field<void *>(object, 1024);
    if (first) {
        cro_target_Battle_close_04a51c(first);
        cro_target_Battle_close_061ed4(first, 0);
    }

    void *layer = cro::field<void *>(object, 1032);
    if (layer)
        cro_target_Battle_close_06145c(layer);
    void *collection = cro::field<void *>(object, 1040);
    if (collection)
        cro_target_Battle_close_0558d0(collection);
    void *listener = cro::field<void *>(object, 1028);
    if (listener)
        cro_target_Battle_close_044634(listener);

    void *state = read_scene_state(object);
    if (cro::field<void *>(state, 1044))
        cro::field<Byte>(state, 508) = 1;
    void *cursor = cro::field<void *>(read_scene_state(object), 1052);
    if (cursor)
        cro_target_Battle_close_06fc20(cursor);
    state = read_scene_state(object);

    SceneControl *control = reinterpret_cast<SceneControl *>(static_cast<Byte *>(object) + 1024 + 60);
    cro::field<Byte>(state, 1425) = 1;
    if (control->mode == -1 || control->mode == 3)
        return;

    control->detail = 0;
    control->mode = 3;
    __memory_changed();
    void *view_state = cro::field<void *>(control->scene, 1056);
    if (view_state)
        cro_target_Battle_update_05190c(view_state);
}

// CRO file offset 0x6d89c.
extern "C" void battle_close_cursor_layer_at_06d89c(CursorLayer *state)
{
    if (!state->closing) {
        if (!state->view) {
            cro_target_Battle_mode_069db4(state, 6);
            __nop();
            __nop();
        } else {
            cro_target_Battle_mode_069db4(state, 5);
        }
        state->closing = 1;
    }
}

// CRO file offset 0x6fc20.
extern "C" void battle_close_cursor_state_at_06fc20(CursorState *state)
{
    if (!state->closing) {
        if (!state->retain_owned && state->owned) {
            cro_target_Battle_close_06e44c(state->owned);
            state->owned = 0;
        }

        if (!state->view) {
            cro_target_Battle_mode_06fc94(state, 9);
            __nop();
            __nop();
        } else {
            cro_target_Battle_mode_06fc94(state, 8);
        }
        state->closing = 1;
    }
}
