#include "../../leaf_fields.hpp"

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

namespace {

struct SceneInputView {
    const Byte *methods;
    unsigned reserved[31];
    const Byte *responder_methods;
    Byte padding[148];
    Byte entries[4][36];
    void *first_allocation;
    void *second_allocation;
    unsigned reserved2;
    void *message;
    unsigned reserved3[2];
    Resource *cursor;
};

struct ScenePanelMembers {
    Byte entries[4][72];
    Byte padding[72];
    void *buffer;
};

struct ScenePanelView {
    const Byte *methods;
    Byte reserved[124];
    const Byte *responder_methods;
    Byte padding[48];
    Resource *resource;
    Byte unknown[4];
    void *buffer;
    ScenePanelMembers members;
};

struct SceneResultMembers {
    Resource *resource;
    Byte reserved[520];
    Resource *selection;
    Byte padding[32];
    Byte entries[4][96];
    Resource **holder;
};

struct SceneResultView {
    const Byte *methods;
    Byte reserved[124];
    const Byte *responder_methods;
    SceneResultMembers members;
};

struct SceneResponderView {
    const Byte *methods;
    Byte reserved[124];
    const Byte *responder_methods;
};

struct SceneListenerView {
    const Byte *methods;
    Byte reserved[136];
    void *listener;
};

template<unsigned AllocationOffset>
struct BufferOwner {
    const Byte *methods;
    Byte reserved[AllocationOffset - 4];
    void *allocation;
    unsigned unknown;
    Resource *first_resource;
    Resource *second_resource;
};

struct PanelAllocationOwner {
    const Byte *methods;
    Byte reserved[228];
    void *allocation;
};

struct PairedResourceOwner {
    const Byte *methods;
    Byte reserved[44];
    void *allocation;
    Resource *first_resource;
    Resource *second_resource;
};

struct SceneChild {
    unsigned (**methods)(SceneChild *);
};

struct SceneChildOwner {
    const Byte *methods;
    SceneChild *child;
};

struct SceneAttachmentOwner {
    const Byte *methods;
    unsigned reserved[4];
    SceneChild *attachment;
};

template<unsigned AttachmentOffset>
struct SceneBaseOwner {
    const Byte *methods;
    Byte reserved[AttachmentOffset - 4];
    SceneChild *attachment;
};

} // namespace

extern "C" const Byte cro_address_Battle_0a1770[];
extern "C" const Byte cro_address_Battle_0a1774[];
extern "C" const Byte cro_address_Battle_065500[];
extern "C" const Byte cro_address_Battle_065504[];
extern "C" const Byte cro_address_Battle_09ee88[];
extern "C" const Byte cro_address_Battle_09ee8c[];
extern "C" const Byte cro_address_Battle_0a2070[];
extern "C" const Byte cro_address_Battle_0a5354[];
extern "C" const Byte cro_address_Battle_0a3968[];
extern "C" const Byte cro_address_Battle_0a40c4[];
extern "C" const Byte cro_address_Battle_047424[];
extern "C" const Byte cro_address_Battle_09b834[];
extern "C" const Byte cro_address_Battle_026b30[];
extern "C" const Byte cro_address_Battle_027684[];
extern "C" const Byte cro_address_Battle_041a6c[];
extern "C" const Byte cro_address_Battle_04a148[];
extern "C" const Byte cro_address_Battle_04a17c[];
extern "C" const Byte cro_address_Battle_0a4bec[];
extern "C" const Byte cro_address_Battle_0a4c5c[];
extern "C" {
extern void *cro_address_Battle_0b3520;
}
extern "C" void cro_target_Battle_cursor_001ac8(Resource *);
extern "C" void cro_target_Battle_message_001bf8(void *);
extern "C" void cro_target_Battle_delete_000208(void *);
extern "C" void cro_target_Battle_release_001448(SceneInputView *);
extern "C" void cro_target_Battle_delete_001450(SceneInputView *);
extern "C" void cro_target_Battle_destroy_001458(void *, const void *, unsigned, unsigned);
extern "C" void cro_target_Battle_destroy_001460(SceneInputView *);
extern "C" void cro_target_Battle_delete_0008e8(void *);
extern "C" void cro_target_Battle_buttons_001448(void *);
extern "C" void cro_target_Battle_layout_001450(void *);
extern "C" void *cro_target_Battle_base_001460(void *);
extern "C" void cro_target_Battle_destroy_07c66c(void *);
extern "C" void *cro_target_Battle_cleanup_001b80(void *);
extern "C" void *cro_target_Battle_shutdown_000370(void *);
extern "C" void *cro_target_Battle_base_000e78(void *);

// CRO file offset 0x473e8.
extern "C" void *battle_destroy_scene_base_owner_at_0473e8(SceneBaseOwner<200> *owner)
{
    SceneChild *attachment = owner->attachment;
    __schedule_barrier();
    const Byte *table = cro_address_Battle_047424;
    owner->methods = table;
    if (attachment) {
        attachment->methods[1](attachment);
        owner->attachment = 0;
    }
    return cro_target_Battle_base_000e78(owner);
}

// CRO file offset 0x9b7e4.
extern "C" void *battle_destroy_scene_attachment_view_at_09b7e4(SceneBaseOwner<180> *owner)
{
    SceneChild *attachment = owner->attachment;
    __schedule_barrier();
    const Byte *table = cro_address_Battle_09b834;
    owner->methods = table;
    if (attachment) {
        attachment->methods[1](attachment);
        owner->attachment = 0;
    }
    cro_target_Battle_buttons_001448(owner);
    SceneBaseOwner<180> *receiver = owner;
    __schedule_barrier();
    __nop();
    cro_target_Battle_layout_001450(receiver);
    return cro_target_Battle_base_001460(owner);
}

// CRO file offset 0xa3930.
extern "C" SceneChildOwner *battle_destroy_scene_child_owner_at_0a3930(SceneChildOwner *owner)
{
    SceneChild *child = owner->child;
    __schedule_barrier();
    const Byte *table = cro_address_Battle_0a3968;
    owner->methods = table;
    if (child) {
        child->methods[8](child);
        owner->child = 0;
    }
    return owner;
}

// CRO file offset 0xa408c.
extern "C" SceneAttachmentOwner *battle_destroy_scene_attachment_owner_at_0a408c(SceneAttachmentOwner *owner)
{
    SceneChild *attachment = owner->attachment;
    __schedule_barrier();
    const Byte *table = cro_address_Battle_0a40c4;
    owner->methods = table;
    if (attachment) {
        attachment->methods[1](attachment);
        owner->attachment = 0;
    }
    return owner;
}

// CRO file offset 0x26ac4.
extern "C" void battle_destroy_buffer_owner_at_026ac4(BufferOwner<28> *owner)
{
    void *allocation = owner->allocation;
    __schedule_barrier();
    const Byte *table = cro_address_Battle_026b30;
    owner->methods = table;
    if (allocation) {
        cro_target_Battle_delete_000208(allocation);
        owner->allocation = 0;
    }

    release_resource(owner->first_resource);
    release_resource(owner->second_resource);
    cro_target_Battle_destroy_07c66c(owner);
}

// CRO file offset 0x27618.
extern "C" void battle_destroy_buffer_owner_at_027618(BufferOwner<36> *owner)
{
    void *allocation = owner->allocation;
    __schedule_barrier();
    const Byte *table = cro_address_Battle_027684;
    owner->methods = table;
    if (allocation) {
        cro_target_Battle_delete_000208(allocation);
        owner->allocation = 0;
    }

    release_resource(owner->first_resource);
    release_resource(owner->second_resource);
    cro_target_Battle_destroy_07c66c(owner);
}

// CRO file offset 0x41a00.
extern "C" void battle_destroy_buffer_owner_at_041a00(BufferOwner<32> *owner)
{
    void *allocation = owner->allocation;
    __schedule_barrier();
    const Byte *table = cro_address_Battle_041a6c;
    owner->methods = table;
    if (allocation) {
        cro_target_Battle_delete_000208(allocation);
        owner->allocation = 0;
    }

    release_resource(owner->first_resource);
    release_resource(owner->second_resource);
    cro_target_Battle_destroy_07c66c(owner);
}

// CRO file offset 0x4a114.
extern "C" void battle_delete_panel_allocation_owner_at_04a114(PanelAllocationOwner *owner)
{
    const Byte *table = cro_address_Battle_04a148;
    void *allocation = owner->allocation;
    owner->methods = table;
    if (allocation) {
        cro_target_Battle_delete_000208(allocation);
        owner->allocation = 0;
    }
    cro_target_Battle_delete_000208(owner);
}

// CRO file offset 0x4a14c.
extern "C" PanelAllocationOwner *battle_destroy_panel_allocation_owner_at_04a14c(PanelAllocationOwner *owner)
{
    void *allocation = owner->allocation;
    __schedule_barrier();
    owner->methods = cro_address_Battle_04a17c;
    if (allocation) {
        cro_target_Battle_delete_000208(allocation);
        owner->allocation = 0;
    }
    return owner;
}

template<const Byte *Table>
static __forceinline void release_paired_resources(PairedResourceOwner *owner)
{
    void *allocation = owner->allocation;
    __schedule_barrier();
    owner->methods = Table;
    if (allocation) {
        cro_target_Battle_delete_000208(cro_target_Battle_cleanup_001b80(allocation));
        owner->allocation = 0;
    }
    release_resource(owner->second_resource);
    release_resource(owner->first_resource);
}

// CRO file offset 0xa4b7c.
extern "C" void battle_delete_paired_resource_owner_at_0a4b7c(PairedResourceOwner *owner)
{
    release_paired_resources<cro_address_Battle_0a4bec>(owner);
    cro_target_Battle_delete_000208(owner);
}

// CRO file offset 0xa4bf0.
extern "C" PairedResourceOwner *battle_destroy_paired_resource_owner_at_0a4bf0(PairedResourceOwner *owner)
{
    release_paired_resources<cro_address_Battle_0a4c5c>(owner);
    return owner;
}

// CRO file offset 0xb34f8.
extern "C" void battle_shutdown_shared_resource_at_0b34f8()
{
    void *resource = cro_address_Battle_0b3520;
    if (resource) {
        cro_target_Battle_delete_000208(cro_target_Battle_shutdown_000370(resource));
        cro_address_Battle_0b3520 = 0;
    }
}

// CRO file offset 0xa203c, including the loader-bound method table.
extern "C" void battle_delete_scene_responder_view_at_0a203c(SceneResponderView *object)
{
    const Byte *table = cro_address_Battle_0a2070;
    __schedule_barrier();
    SceneResponderView *view = object;
    view->responder_methods = table + 100;
    view->methods = table;
    cro_target_Battle_buttons_001448(view);
    cro_target_Battle_layout_001450(view);
    cro_target_Battle_delete_000208(cro_target_Battle_base_001460(view));
}

// CRO file offset 0xa5320, including the loader-bound method table.
extern "C" void battle_delete_scene_listener_view_at_0a5320(SceneListenerView *object)
{
    const Byte *table = cro_address_Battle_0a5354;
    void *empty = 0;
    SceneListenerView *view = object;
    object->listener = empty;
    object->methods = table;
    cro_target_Battle_buttons_001448(view);
    cro_target_Battle_layout_001450(view);
    cro_target_Battle_delete_000208(cro_target_Battle_base_001460(view));
}

static __forceinline void delete_scene_allocation(void *&allocation)
{
    if (allocation) {
        cro_target_Battle_delete_000208(allocation);
        allocation = 0;
    }
}

static __forceinline void delete_scene_array(void *&allocation)
{
    if (allocation) {
        cro_target_Battle_delete_0008e8(allocation);
        allocation = 0;
    }
}

// CRO file offset 0x65468, including the two loader-bound addresses.
extern "C" void *battle_destroy_scene_panel_view_at_065468(ScenePanelView *view)
{
    const Byte *table = cro_address_Battle_065500;
    Resource *resource = view->resource;
    const Byte *responder_table = table + 112;
    view->methods = table;
    view->responder_methods = responder_table;
    if (resource) {
        resource->methods->release(resource);
        view->resource = 0;
    }
    delete_scene_array(view->buffer);
    cro_target_Battle_buttons_001448(view);
    ScenePanelView *receiver = view;
    __schedule_barrier();
    __nop();
    cro_target_Battle_layout_001450(receiver);
    ScenePanelMembers *members = &view->members;
    __schedule_barrier();
    delete_scene_array(members->buffer);
    cro_target_Battle_destroy_001458(members, cro_address_Battle_065504, 72, 4);
    return cro_target_Battle_base_001460(
        reinterpret_cast<void *>(reinterpret_cast<uintptr_t>(members) - 192));
}

// CRO file offset 0x9edcc, including the two loader-bound addresses.
extern "C" void *battle_destroy_scene_result_view_at_09edcc(SceneResultView *view)
{
    Resource **holder = view->members.holder;
    __schedule_barrier();
    const Byte *table = cro_address_Battle_09ee88;
    const Byte *responder_table = table + 128;
    view->methods = table;
    view->responder_methods = responder_table;
    if (holder) {
        release_resource(*holder);
        cro_target_Battle_delete_000208(holder);
        view->members.holder = 0;
    }
    release_resource(view->members.selection);
    cro_target_Battle_buttons_001448(view);
    SceneResultView *receiver = view;
    __schedule_barrier();
    __nop();
    cro_target_Battle_layout_001450(receiver);
    cro_target_Battle_destroy_001458(view->members.entries, cro_address_Battle_09ee8c, 96, 4);
    SceneResultMembers *members = &view->members;
    __schedule_barrier();
    release_resource(members->resource);
    return cro_target_Battle_base_001460(
        reinterpret_cast<void *>(reinterpret_cast<uintptr_t>(members) - 132));
}

// CRO file offset 0xa16b8, including the two loader-bound addresses.
extern "C" void battle_destroy_scene_input_view_at_0a16b8(SceneInputView *view)
{
    const Byte *table = cro_address_Battle_0a1770;
    const Byte *responder_table = table + 104;
    view->methods = table;
    view->responder_methods = responder_table;
    cro_target_Battle_cursor_001ac8(view->cursor);
    cro_target_Battle_message_001bf8(view->message);
    delete_scene_allocation(view->message);
    release_resource(view->cursor);
    delete_scene_allocation(view->second_allocation);
    delete_scene_allocation(view->first_allocation);
    cro_target_Battle_release_001448(view);
    SceneInputView *receiver = view;
    __schedule_barrier();
    __nop();
    cro_target_Battle_delete_001450(receiver);
    cro_target_Battle_destroy_001458(view->entries, cro_address_Battle_0a1774, 36, 4);
    cro_target_Battle_destroy_001460(view);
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

// CRO file offsets 0x9ec68 and 0xa31cc.
extern "C" unsigned battle_wait_four_steps_at_09ec68()
{
    unsigned step = 0;
    do {
        ++step;
        __schedule_barrier();
    } while (step < 4);
    return step;
}

extern "C" const Byte cro_address_Battle_0419fc[];

// CRO file offset 0x41984. Delete the participant's buffer, child objects, and owner.
extern "C" void battle_delete_participant_resources(BufferOwner<32> *owner)
{
    const Byte *table = cro_address_Battle_0419fc;
    void *allocation = owner->allocation;
    __schedule_barrier();
    owner->methods = table;
    if (allocation) {
        cro_target_Battle_delete_000208(allocation);
        owner->allocation = 0;
    }

    release_resource(owner->first_resource);
    release_resource(owner->second_resource);
    __nop();
    return cro_target_Battle_delete_000208(owner);
}
