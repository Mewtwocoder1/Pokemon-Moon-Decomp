#include "../../../leaf_fields.hpp"

typedef unsigned char Byte;
struct Callback;
struct CallbackMethods {
    void (*unused[2])();
    unsigned (*dispatch)(Callback *, void *, unsigned);
};
struct Callback {
    const CallbackMethods *methods;
};

struct ObjectInput {
    Byte reserved[804];
    Byte input_flag;
};

struct SceneLayout {
    void *graphics;
    void *layout;
};

struct SceneView {
    const void *methods;
    void *context;
    SceneLayout layout;
};

extern "C" void cro_target_Battle_two_067c34(void *, unsigned);
extern "C" void cro_target_Battle_two_000ff0(unsigned, unsigned);
extern "C" void cro_target_Battle_two_000fd8(unsigned, unsigned);
extern "C" void cro_target_Battle_two_001010(unsigned, unsigned);
extern "C" void cro_target_Battle_two_001008(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_input_000c20(ObjectInput *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_input_000c28(ObjectInput *, unsigned, unsigned);
extern "C" void cro_target_Battle_read_000e80(void *, signed char *, unsigned);
extern "C" void cro_target_Battle_update_073490(void *, int);
extern "C" void cro_target_Battle_update_0b07bc(void *, unsigned);
extern "C" void cro_target_Battle_update_040bfc(void *, unsigned);
extern "C" const Byte cro_address_Battle_0431b4[];

// CRO file offset 0x3b3fc.
extern "C" void battle_update_enabled_views_at_03b3fc(void *state, unsigned index)
{
    if (cro::field<Byte>(state, 510)) {
        cro_target_Battle_update_0b07bc(cro::field<void *>(state, 216), index);
        cro_target_Battle_update_040bfc(cro::field<void *>(state, 176), index);
    }
}

// CRO file offset 0x3f8c0.
extern "C" unsigned battle_forward_object_input_at_03f8c0(ObjectInput *view, unsigned input, unsigned mode)
{
    view->input_flag = input != 0;
    return cro_target_Battle_input_000c20(view, input, mode);
}

// CRO file offset 0x3f8d4.
extern "C" unsigned battle_forward_object_input_at_03f8d4(ObjectInput *view, unsigned input, unsigned mode)
{
    view->input_flag = input != 0;
    return cro_target_Battle_input_000c28(view, input, mode);
}

// CRO file offset 0x431a0.
extern "C" SceneView *battle_initialize_scene_view_at_0431a0(SceneView *view, void *context, SceneLayout layout)
{
    const void *methods = cro_address_Battle_0431b4;
    view->methods = methods;
    view->context = context;
    view->layout = layout;
    return view;
}

// CRO file offset 0x5b1a8.
extern "C" void battle_read_and_update_view_flag_at_05b1a8(void *reader, void *owner)
{
    signed char value;
    cro_target_Battle_read_000e80(reader, &value, 1);
    cro_target_Battle_update_073490(cro::field<void *>(owner, 180), value);
}

// CRO file offset 0xe0ad4.
extern "C" bool battle_dispatch_inverted_at_0e0ad4(Byte *interface, unsigned value)
{
    Byte *owner = interface - 128;
    Callback *callback = *reinterpret_cast<Callback **>(owner + 152);
    if (callback && owner[172] && callback->methods->dispatch(callback, owner, value))
        return false;
    return true;
}

// CRO file offset 0xe0bc8.
extern "C" bool battle_update_interface_mode_at_0e0bc8(Byte *interface, unsigned mode_word)
{
    Byte mode = mode_word;
    Byte *owner = interface - 128;
    owner[169] = mode;
    if (mode == 0 || mode == 1 || mode == 2) {
        cro_target_Battle_two_067c34(owner, 1);
        return false;
    }
    return true;
}

// CRO file offset 0xe08b8.
extern "C" void battle_rendering_pipeline_add_edge_target_and_nodes_from_secondary_base(unsigned *interface, const unsigned *event, int kind)
{
    unsigned *owner = interface - 32;
    unsigned value = event[1];
    if (kind >= 100)
        goto apply;
    if (kind == 96) {
        cro_target_Battle_two_000ff0(owner[163], value);
        return;
    }
apply:
    cro_target_Battle_two_000ff0(owner[156], value);
    cro_target_Battle_two_000fd8(owner[147], event[1]);
}

// CRO file offset 0xe09e0.
extern "C" void battle_rendering_pipeline_remove_edge_target_and_nodes_from_secondary_base(unsigned *interface, const unsigned *event, int kind)
{
    unsigned *owner = interface - 32;
    unsigned value = event[1];
    if (kind >= 100)
        goto apply;
    if (kind == 96) {
        cro_target_Battle_two_001010(owner[163], value);
        return;
    }
apply:
    cro_target_Battle_two_001010(owner[156], value);
    cro_target_Battle_two_001008(owner[147], event[1]);
}

// CRO file offset 0x74668.
extern "C" void battle_change_slot_display_at_074668(void *owner, int mode)
{
    if (cro::field<signed char>(owner, 146) == mode)
        return;
    if (mode)
        cro_target_Battle_two_067c34(owner, 3);
    else
        cro_target_Battle_two_067c34(owner, 0);
    cro::field<Byte>(owner, 146) = mode;
}

extern "C" void cro_target_Battle_four_0e0a98(
    Byte *owner, unsigned first, unsigned forwarded, unsigned third);

// CRO file offset 0xe0a90.
extern "C" void battle_prepare_extended_dispatch_at_0e0a90(
    Byte *interface, unsigned first, unsigned, unsigned third)
{
    Byte *owner = interface - 128;
    __schedule_barrier();
    return cro_target_Battle_four_0e0a98(owner, first, first, third);
}

struct SceneEventReceiver;
struct SceneEventOwner;
struct SceneEventReceiverMethods {
    void *reserved[2];
    unsigned (*query)(SceneEventReceiver *, SceneEventOwner *, unsigned);
    unsigned (*event)(SceneEventReceiver *, SceneEventOwner *, unsigned, unsigned, unsigned);
};
struct SceneEventReceiver {
    const SceneEventReceiverMethods *methods;
};
struct SceneCursorTarget {
    void *pane;
    unsigned char group;
};
struct SceneEventOwner {
    unsigned char reserved[140];
    SceneEventReceiver *primary;
    SceneEventReceiver *secondary;
    SceneEventReceiver *alternate;
    SceneEventReceiver *guarded;
    unsigned char reserved156[16];
    unsigned char enabled;
    unsigned char reserved173[11];
    void *cursor;
    unsigned cursor_index;
    SceneCursorTarget cursor_targets[2];
    unsigned char reserved208[4];
    unsigned char secondary_flag;
    unsigned char reserved213[11];
    unsigned char tertiary_flag;
    unsigned char reserved225[339];
    SceneEventReceiver *listener;
};
extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_getscenelayoututility_000d90(SceneEventOwner *);
extern "C" void *cro_target_Battle_getscenelayoutwork_001498(void *, unsigned);
extern "C" void cro_target_Battle_putscenecursor_0014d8(void *, void *, void *);

// CRO file offset 0xe0a8c. Notify the enabled guarded scene receiver.
extern "C" unsigned battle_notify_guarded_scene_receiver(unsigned char *interface, unsigned event, unsigned first, unsigned second)
{
    SceneEventOwner *owner = reinterpret_cast<SceneEventOwner *>(interface - 128);
    SceneEventReceiver *receiver = owner->guarded;
    if (receiver && owner->enabled)
        receiver->methods->event(receiver, owner, event, first, second);
    return 1;
}

// CRO file offset 0xe0b14. Forward the zero-valued query to the enabled guarded receiver.
extern "C" void battle_query_guarded_scene_receiver(unsigned char *interface, unsigned value)
{
    SceneEventOwner *owner = reinterpret_cast<SceneEventOwner *>(interface - 128);
    SceneEventReceiver *receiver = owner->guarded;
    if (receiver && owner->enabled && !value)
        receiver->methods->query(receiver, owner, value);
}

// CRO file offset 0xe0b4c. Notify the primary scene receiver when present.
extern "C" unsigned battle_notify_primary_scene_receiver(unsigned char *interface, unsigned event, unsigned first, unsigned second)
{
    SceneEventOwner *owner = reinterpret_cast<SceneEventOwner *>(interface - 128);
    SceneEventReceiver *receiver = owner->primary;
    if (receiver)
        receiver->methods->event(receiver, owner, event, first, second);
    return 1;
}

// CRO file offset 0xe0bfc. Attach the cursor to the matching target group.
extern "C" void battle_place_scene_cursor_for_group(unsigned char *interface, unsigned group)
{
    SceneEventOwner *owner = reinterpret_cast<SceneEventOwner *>(interface - 128);
    const unsigned selected_group = static_cast<unsigned char>(group);
    for (unsigned index = 0; index < 2; ++index) {
        if (owner->cursor_targets[index].group == selected_group) {
            void *utility = cro_target_Battle_getscenelayoututility_000d90(owner);
            __nop();
            void *layout = cro_target_Battle_getscenelayoutwork_001498(utility, 0);
            owner->cursor_index = index;
            if (index >= 2)
                cro_target_Battle_four_000188(0, 0, 0, 0);
            cro_target_Battle_putscenecursor_0014d8(owner->cursor, layout, owner->cursor_targets[owner->cursor_index].pane);
            return;
        }
    }
}

// CRO file offset 0xe0ca8. Return the inverse result of a listener event.
extern "C" unsigned battle_notify_scene_listener(unsigned char *interface, unsigned event, unsigned first, unsigned second)
{
    SceneEventOwner *owner = reinterpret_cast<SceneEventOwner *>(interface - 128);
    SceneEventReceiver *receiver = owner->listener;
    if (receiver && receiver->methods->event(receiver, owner, event, first, second))
        return 0;
    return 1;
}

// CRO file offset 0xe0cf8. Return the inverse result of a listener query.
extern "C" unsigned battle_query_scene_listener(unsigned char *interface, unsigned event)
{
    SceneEventOwner *owner = reinterpret_cast<SceneEventOwner *>(interface - 128);
    SceneEventReceiver *receiver = owner->listener;
    if (receiver && receiver->methods->query(receiver, owner, event))
        return 0;
    return 1;
}

// CRO file offset 0xe0db0. Notify the secondary scene receiver when present.
extern "C" unsigned battle_notify_secondary_scene_receiver(unsigned char *interface, unsigned event, unsigned first, unsigned second)
{
    SceneEventOwner *owner = reinterpret_cast<SceneEventOwner *>(interface - 128);
    SceneEventReceiver *receiver = owner->secondary;
    if (receiver)
        receiver->methods->event(receiver, owner, event, first, second);
    return 1;
}

// CRO file offset 0xe0df4. Query the secondary receiver and latch its two supported modes.
extern "C" unsigned battle_query_secondary_scene_mode(unsigned char *interface, unsigned mode)
{
    SceneEventOwner *owner = reinterpret_cast<SceneEventOwner *>(interface - 128);
    SceneEventReceiver *receiver = owner->secondary;
    if (!receiver || !receiver->methods->query(receiver, owner, mode))
        return 1;
    if (mode == 2)
        owner->secondary_flag = 1;
    else if (mode == 3)
        owner->tertiary_flag = 1;
    return 0;
}

// CRO file offset 0xe0e60. Return the inverse result of an alternate receiver event.
extern "C" unsigned battle_notify_alternate_scene_receiver(unsigned char *interface, unsigned event, unsigned first, unsigned second)
{
    SceneEventOwner *owner = reinterpret_cast<SceneEventOwner *>(interface - 128);
    SceneEventReceiver *receiver = owner->alternate;
    if (receiver && receiver->methods->event(receiver, owner, event, first, second))
        return 0;
    return 1;
}

// CRO file offset 0xe0eb0. Return the inverse result of an alternate receiver query.
extern "C" unsigned battle_query_alternate_scene_receiver(unsigned char *interface, unsigned event)
{
    SceneEventOwner *owner = reinterpret_cast<SceneEventOwner *>(interface - 128);
    SceneEventReceiver *receiver = owner->alternate;
    if (receiver && receiver->methods->query(receiver, owner, event))
        return 0;
    return 1;
}

// CRO file offset 0xe0ff8. Return the inverse result of a primary receiver event.
extern "C" unsigned battle_invert_primary_scene_event(unsigned char *interface, unsigned event, unsigned first, unsigned second)
{
    SceneEventOwner *owner = reinterpret_cast<SceneEventOwner *>(interface - 128);
    SceneEventReceiver *receiver = owner->primary;
    if (receiver && receiver->methods->event(receiver, owner, event, first, second))
        return 0;
    return 1;
}

// CRO file offset 0xe1048. Return the inverse result of a primary receiver query.
extern "C" unsigned battle_invert_primary_scene_query(unsigned char *interface, unsigned event)
{
    SceneEventOwner *owner = reinterpret_cast<SceneEventOwner *>(interface - 128);
    SceneEventReceiver *receiver = owner->primary;
    if (receiver && receiver->methods->query(receiver, owner, event))
        return 0;
    return 1;
}

struct SceneDirectionMap {
    unsigned char reserved[992];
    struct {
        unsigned slot;
        unsigned reserved;
    } entries[4];
};
extern "C" const SceneDirectionMap cro_address_Battle_0e10ec;
extern "C" void cro_target_Battle_selectdirection_0664f0(SceneEventOwner *, int);

// CRO file offset 0xe1084. Resolve one of four directional inputs to a scene slot.
extern "C" void battle_select_interface_direction(unsigned char *interface, unsigned direction)
{
    const volatile SceneDirectionMap *map = &cro_address_Battle_0e10ec;
    const unsigned input = static_cast<unsigned char>(direction);
    SceneEventOwner *owner = reinterpret_cast<SceneEventOwner *>(interface - 128);
    const bool third_input = input == 3;
    __schedule_barrier();
    const unsigned third = map->entries[0].slot;
    const unsigned first = map->entries[1].slot;
    const unsigned fourth = map->entries[2].slot;
    const unsigned second = map->entries[3].slot;
    __schedule_barrier();
    int slot;
    if (third_input)
        slot = static_cast<signed char>(third);
    else if (input == 1)
        slot = static_cast<signed char>(first);
    else if (input == 4)
        slot = static_cast<signed char>(fourth);
    else if (input == 2)
        slot = static_cast<signed char>(second);
    else
        return;
    if (slot != -1)
        cro_target_Battle_selectdirection_0664f0(owner, slot);
}

// CRO file offset 0xe10f4. Forward the primary listener's event response.
extern "C" unsigned battle_invert_primary_scene_event_secondary_entry(unsigned char *interface, unsigned event, unsigned first, unsigned second)
{
    SceneEventOwner *owner = reinterpret_cast<SceneEventOwner *>(interface - 128);
    SceneEventReceiver *receiver = owner->primary;
    if (receiver && receiver->methods->event(receiver, owner, event, first, second))
        return 0;
    return 1;
}

extern "C" void cro_target_Battle_playscenecue_000dc0(unsigned, unsigned, int, unsigned);
extern "C" unsigned cro_target_Battle_isscenecueplaying_001938(unsigned, int);

// CRO file offset 0xe1144. Start the scene cue or report whether it has finished.
extern "C" unsigned battle_update_interface_scene_cue(void *, unsigned phase)
{
    const unsigned cue = 0xc002c;
    if (phase == 3) {
        cro_target_Battle_playscenecue_000dc0(cue, 0, -1, 0);
        __nop();
        __nop();
        return 0;
    }
    if (phase == 5)
        return !cro_target_Battle_isscenecueplaying_001938(cue, -1);
    return 0;
}

struct SceneInputActivationOwner {
    unsigned char reserved[57];
    unsigned char pending;
};
extern "C" void cro_target_Battle_setsceneinputenabled_000708(void *, unsigned);

// CRO file offset 0xe11f8. Latch a pending input activation and disable its responder.
extern "C" unsigned battle_latch_scene_input_activation(unsigned char *interface, void *responder, unsigned value)
{
    SceneInputActivationOwner *owner = reinterpret_cast<SceneInputActivationOwner *>(interface - 24);
    if (value)
        return 0;
    owner->pending = 1;
    cro_target_Battle_setsceneinputenabled_000708(responder, 0);
    return 1;
}

extern "C" {
unsigned cro_target_Battle_modelready_000bb0(void *,unsigned);
void cro_target_Battle_readsequence_0005b0(void *,unsigned *,unsigned);
void cro_target_Battle_resettransform_077e28(void *,unsigned);
}
// CRO file offset 0x49a08. Check that both model resources have finished loading.
struct ModelResourceOwner { Byte reserved[196]; void *factory; };
struct ModelResourceScene { void *methods; ModelResourceOwner *owner; };
extern "C" unsigned battle_check_paired_model_resources(ModelResourceScene *scene)
{
    if(cro_target_Battle_modelready_000bb0(scene->owner->factory,120)) {
        if(cro_target_Battle_modelready_000bb0(scene->owner->factory,119)) return 1;
    }
    return 0;
}
// CRO file offset 0x4c140. Read the sequence value and reset the transform to its duration.
extern "C" void battle_reset_sequence_transform(void *sequence,void *transform,const unsigned *range)
{
    unsigned duration=range[2]-range[1];
    unsigned value;
    cro_target_Battle_readsequence_0005b0(sequence,&value,1);
    cro_target_Battle_resettransform_077e28(transform,duration);
}
