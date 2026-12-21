#include "../../leaf_fields.hpp"

typedef unsigned char Byte;
typedef void (*ReservedMethod)();

struct Resource;
struct ResourceMethods {
    ReservedMethod reserved;
    void (*release)(Resource *);
};
struct Resource {
    const ResourceMethods *methods;
};
struct ResourceOwner {
    Byte reserved[912];
    Resource *resource;
    Byte unknown[288];
    Byte pending;
    Byte unknown2[11];
    void *renderer;
};

struct Controller;
struct ControllerMethods {
    ReservedMethod reserved[30];
    unsigned (*mode)(Controller *);
    ReservedMethod reserved1[7];
    unsigned (*read)(Controller *);
    ReservedMethod reserved2[2];
    unsigned (*apply_later)(Controller *, unsigned);
};
struct Controller {
    const ControllerMethods *methods;
};
struct ControllerOwner {
    Byte reserved[112];
    Controller *controller;
};

struct Selector;
struct SelectorMethods {
    ReservedMethod reserved[38];
    unsigned (*select)(Selector *, unsigned);
};
struct Selector {
    const SelectorMethods *methods;
};
struct Action;
struct ActionMethods {
    ReservedMethod reserved[58];
    void (*set_active_slot)(Action *, unsigned);
    ReservedMethod reserved1[2];
    void (*set_transition)(Action *, unsigned, unsigned);
    ReservedMethod reserved2[3];
    void (*set_mode)(Action *, unsigned);
    ReservedMethod reserved3[2];
    unsigned (*apply)(Action *);
};
struct Action {
    const ActionMethods *methods;
};
struct ActionOwner {
    unsigned reserved;
    Selector *selector;
    unsigned reserved1;
    Action *action;
    unsigned index;
};

struct Listener;
struct ListenerMethods {
    ReservedMethod reserved[2];
    unsigned (*validate)(Listener *, void *, unsigned);
    unsigned (*receive)(Listener *, void *, unsigned, unsigned, unsigned);
};
struct Listener {
    const ListenerMethods *methods;
};

struct EnabledListenerOwner {
    Byte reserved[152];
    Listener *listener;
    Byte unknown[16];
    Byte enabled;
};

extern "C" void cro_target_Battle_one_000d70(void *);
extern "C" void cro_target_Battle_prepareactionview_03ef80(Action *);
extern "C" void cro_target_Battle_positionselectedview_074f28(Selector *, unsigned);

// CRO file offset 0x40db4.
extern "C" bool battle_reset_resource_owner_at_040db4(ResourceOwner *owner)
{
    if (owner->resource) {
        owner->resource->methods->release(owner->resource);
        owner->resource = 0;
    }
    owner->pending = 0;
    return true;
}

// CRO file offset 0x40de8.
extern "C" void battle_draw_pending_resource_at_040de8(ResourceOwner *owner)
{
    if (owner->pending)
        cro_target_Battle_one_000d70(owner->renderer);
}

// CRO file offset 0x431e0. Prepare the action view for the selected entry.
extern "C" void battle_prepare_selected_action_view(ActionOwner *owner)
{
    const unsigned selected = owner->selector->methods->select(owner->selector, static_cast<Byte>(owner->index));
    if (!selected)
        return;

    cro_target_Battle_prepareactionview_03ef80(owner->action);
    Action *action = owner->action;
    action->methods->set_active_slot(action, 0);
    action = owner->action;
    action->methods->set_mode(action, 4);
    action = owner->action;
    action->methods->set_transition(action, 1, 0);
    return cro_target_Battle_positionselectedview_074f28(owner->selector, owner->index);
}

// CRO file offset 0x43264.
extern "C" unsigned battle_select_and_apply_at_043264(ActionOwner *owner)
{
    const unsigned selected = owner->selector->methods->select(owner->selector, static_cast<Byte>(owner->index));
    if (selected)
        return owner->action->methods->apply(owner->action);
    return selected;
}

// CRO file offset 0x6eb28.
extern "C" bool battle_check_controller_mode_at_06eb28(ControllerOwner *owner)
{
    if (owner->controller->methods->mode(owner->controller) == 3)
        return false;
    return true;
}

// CRO file offset 0x98c60.
extern "C" bool battle_validate_enabled_listener_at_098c60(EnabledListenerOwner *owner, unsigned value)
{
    if (owner->listener && owner->enabled && owner->listener->methods->validate(owner->listener, owner, value))
        return false;
    return true;
}

// CRO file offset 0x9a8f0.
extern "C" bool battle_forward_listener_event_at_09a8f0(void *owner, unsigned first, unsigned second, unsigned third)
{
    Listener *listener = *reinterpret_cast<Listener **>(static_cast<Byte *>(owner) + 140);
    if (!listener) {
        __schedule_barrier();
        return true;
    }
    listener->methods->receive(listener, owner, first, second, third);
    return true;
}

// CRO file offset 0x9f424.
extern "C" bool battle_forward_listener_event_at_09f424(void *owner, unsigned first, unsigned second, unsigned third)
{
    Listener *listener = *reinterpret_cast<Listener **>(static_cast<Byte *>(owner) + 144);
    if (!listener) {
        __schedule_barrier();
        return true;
    }
    listener->methods->receive(listener, owner, first, second, third);
    return true;
}

// CRO file offset 0xa096c.
extern "C" bool battle_forward_listener_event_at_0a096c(void *owner, unsigned first, unsigned second, unsigned third)
{
    Listener *listener = *reinterpret_cast<Listener **>(static_cast<Byte *>(owner) + 148);
    if (listener && listener->methods->receive(listener, owner, first, second, third))
        return false;
    return true;
}

// CRO file offset 0xa2674.
extern "C" bool battle_forward_listener_event_at_0a2674(void *owner, unsigned first, unsigned second, unsigned third)
{
    Listener *listener = *reinterpret_cast<Listener **>(static_cast<Byte *>(owner) + 140);
    if (listener && listener->methods->receive(listener, owner, first, second, third))
        return false;
    return true;
}

// CRO file offset 0xa3688.
extern "C" bool battle_forward_listener_event_at_0a3688(void **outer, unsigned first, unsigned second, unsigned third)
{
    void *owner = outer[2];
    Listener *listener = *reinterpret_cast<Listener **>(static_cast<Byte *>(owner) + 140);
    if (listener && listener->methods->receive(listener, owner, first, second, third))
        return false;
    return true;
}

// CRO file offset 0xa3e20.
extern "C" bool battle_forward_listener_event_at_0a3e20(void *owner, unsigned first, unsigned second, unsigned third)
{
    Listener *listener = *reinterpret_cast<Listener **>(static_cast<Byte *>(owner) + 140);
    if (listener && listener->methods->receive(listener, owner, first, second, third))
        return false;
    return true;
}

// CRO file offset 0x9e1fc.
extern "C" bool battle_forward_listener_event_at_09e1fc(void *owner, unsigned first, unsigned second, unsigned third)
{
    Listener *listener = *reinterpret_cast<Listener **>(static_cast<Byte *>(owner) + 564);
    if (listener && listener->methods->receive(listener, owner, first, second, third))
        return false;
    return true;
}

namespace {

typedef unsigned (*ReadMode)(void *);

struct OptionOwner {
    unsigned reserved;
    void *controller;
    Byte reserved_008[1316];
    void *animations[6];
    void *views[5];
    void *options;
};

struct SceneOutputPair {
    unsigned reserved;
    int value;
};

struct SceneOutputFields {
    Byte reserved_000[28];
    Byte output_index;
    Byte reserved_01d[15];
    Byte pending;
    Byte next;
    signed char output_value;
};

struct SceneOutputOwner {
    Byte reserved_000[256];
    SceneOutputFields fields;
    Byte reserved_12f[761];
    void *outputs;
};

} // namespace

extern "C" void cro_target_Battle_option_03edcc(void *, unsigned);
extern "C" int cro_target_Battle_option_03ee28(void *, unsigned);

template <typename Result, Result (*apply)(void *, unsigned)>
static __forceinline Result apply_scene_option(unsigned flags, OptionOwner *owner)
{
    void *controller = owner->controller;
    const unsigned mode = cro::field<ReadMode>(cro::field<void *>(controller, 0), 124)(controller);
    const unsigned value = mode == 2 ? flags != 0 : flags & 1u;
    return apply(owner->options, value);
}

// CRO file offset 0x77b90.
extern "C" void battle_set_scene_option_at_077b90(OptionOwner *owner, unsigned flags)
{
    apply_scene_option<void, cro_target_Battle_option_03edcc>(flags, owner);
}

// CRO file offset 0x77bd4.
extern "C" int battle_read_scene_option_at_077bd4(OptionOwner *owner, unsigned flags)
{
    return apply_scene_option<int, cro_target_Battle_option_03ee28>(flags, owner);
}

extern "C" void cro_target_Battle_startviewanimation_029300(void *);
extern "C" void cro_target_Battle_showview_028a04(void *);
extern "C" SceneOutputPair *cro_target_Battle_getsceneoutputpair_0627b4(void *, unsigned);

// CRO file offset 0xaf4c0. Read the view position using the controller's slot mode.
static __forceinline unsigned read_scene_view_position(unsigned flags, OptionOwner *owner)
{
    void *controller = owner->controller;
    const unsigned mode = cro::field<ReadMode>(cro::field<void *>(controller, 0), 124)(controller);
    const unsigned index = mode == 2 ? flags != 0 : flags & 1u;
    const Byte *view = static_cast<const Byte *>(owner->options) + index;
    __schedule_barrier();
    return view[51];
}

extern "C" unsigned battle_read_scene_view_position(OptionOwner *owner, unsigned flags)
{
    return read_scene_view_position(flags, owner);
}

// CRO file offset 0xaf508. Start an indexed animation if it exists.
extern "C" void battle_start_indexed_view_animation(OptionOwner *owner, unsigned index)
{
    void *animation = owner->animations[index];
    if (animation)
        cro_target_Battle_startviewanimation_029300(animation);
}

// CRO file offset 0xaf5fc. Show the view selected by the controller mode.
extern "C" void battle_show_scene_view(OptionOwner *owner, unsigned index)
{
    void *controller = owner->controller;
    const unsigned mode = cro::field<ReadMode>(cro::field<void *>(controller, 0), 124)(controller);
    if (mode == 2) {
        void *view = owner->views[index];
        if (view)
            cro_target_Battle_showview_028a04(view);
    } else {
        void *view = owner->views[index & 1u];
        if (view)
            cro_target_Battle_showview_028a04(view);
    }
}

// CRO file offset 0xaf65c. Read the pending-output byte.
extern "C" unsigned battle_read_scene_output_pending(const SceneOutputOwner *owner)
{
    return owner->fields.pending;
}

// CRO file offset 0xaf650. Write the pending scene output and return its next step.
extern "C" unsigned battle_write_pending_scene_output(SceneOutputOwner *owner)
{
    const SceneOutputFields *fields = &owner->fields;
    __schedule_barrier();
    if (owner->fields.pending != 1)
        return 0;
    SceneOutputPair *output = cro_target_Battle_getsceneoutputpair_0627b4(owner->outputs, owner->fields.output_index);
    output->value = fields->output_value;
    const unsigned next = owner->fields.next;
    return next == 255 ? 2 : static_cast<Byte>(next + 10);
}

struct SceneActivationView {
    unsigned reserved_000;
    Controller *controller;
    void *layout;
    unsigned layout_index;
    unsigned reserved_010;
    unsigned primary_pane;
    unsigned secondary_pane;
    unsigned selection;
    int opening_animation;
    unsigned slot_animations[6];
    Byte opened;
    Byte playing_slot_animations;
    Byte reserved_03e[2];
    int animation_index;
    int animation_frame;
    int slot_order[6];
    Byte playing_cues;
    Byte reserved_061[3];
    int cue_frame;
};

typedef unsigned (*ViewActivationCheck)(Controller *);

extern "C" void cro_target_Battle_setpanevisible_0004c0(void *, unsigned, bool);
extern "C" void cro_target_Battle_playviewanimation_0004c8(void *, unsigned, unsigned, bool, bool);
extern "C" unsigned cro_target_Battle_getslotviewstatus_07b720(SceneActivationView *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_getpublicrand_0002c8();

// CRO file offset 0x28a04. Show the view and queue the eligible slot animations.
extern "C" void battle_activate_scene_view(SceneActivationView *view)
{
    cro_target_Battle_setpanevisible_0004c0(view->layout, view->primary_pane, true);
    const unsigned secondary = view->secondary_pane;
    if (secondary)
        cro_target_Battle_setpanevisible_0004c0(view->layout, secondary, true);
    if (view->opened) {
        Controller *controller = view->controller;
        if (!cro::field<ViewActivationCheck>(controller->methods, 276)(controller))
            return;
    }
    view->playing_slot_animations = 1;
    view->animation_index = 0;
    view->animation_frame = 0;
    view->cue_frame = 0;
    view->playing_cues = 1;

    int count = 0;
    for (int index = 0; index < 6; ++index) {
        view->slot_order[index] = -1;
        const unsigned slot = static_cast<Byte>(index);
        unsigned status;
        if (!view->selection)
            status = cro_target_Battle_getslotviewstatus_07b720(view, 0, slot);
        else
            status = cro_target_Battle_getslotviewstatus_07b720(view, 1, slot);
        if (status != 3)
            view->slot_order[count++] = index;
    }

    if (count > 1) {
        unsigned keys[6];
        for (int index = 0; index < count; ++index)
            keys[index] = cro_target_Battle_getpublicrand_0002c8();
        for (int first = 0; first < count; ++first) {
            const int limit = count - first;
            for (int second = 0; second < limit; ++second) {
                const unsigned left = keys[first];
                const unsigned right = keys[second];
                if (left < right) {
                    keys[first] = right;
                    keys[second] = left;
                    const int from_second = view->slot_order[second];
                    const int from_first = view->slot_order[first];
                    view->slot_order[first] = from_second;
                    view->slot_order[second] = from_first;
                }
            }
        }
    }
    const int animation = view->opening_animation;
    if (animation != -1)
        cro_target_Battle_playviewanimation_0004c8(view->layout, view->layout_index, animation, true, true);
}

// CRO file offset 0x28cb4. Play all eligible slot animations and show the view.
extern "C" void battle_show_view_with_slot_animations(SceneActivationView *view)
{
    if (!view->opened) {
        for (int index = 0; index < 6; ++index) {
            const unsigned slot = static_cast<Byte>(index);
            unsigned status;
            if (!view->selection)
                status = cro_target_Battle_getslotviewstatus_07b720(view, 0, slot);
            else
                status = cro_target_Battle_getslotviewstatus_07b720(view, 1, slot);
            if (status != 3)
                cro_target_Battle_playviewanimation_0004c8(view->layout, view->layout_index,
                    view->slot_animations[index], true, true);
        }
        view->opened = 1;
    }
    cro_target_Battle_setpanevisible_0004c0(view->layout, view->primary_pane, true);
    const unsigned secondary = view->secondary_pane;
    if (secondary)
        cro_target_Battle_setpanevisible_0004c0(view->layout, secondary, true);
}

extern "C" unsigned cro_target_Battle_viewanimationfinished_0004d0(void *, unsigned, int);
extern "C" void cro_target_Battle_playviewcue_07b6e0(Controller *, unsigned, unsigned, int);

// CRO file offset 0x28b90. Advance the queued slot animations and their sound cues.
extern "C" void battle_tick_scene_view_playback(SceneActivationView *view)
{
    const int opening = view->opening_animation;
    if (opening != -1 && !cro_target_Battle_viewanimationfinished_0004d0(view->layout, view->layout_index, opening))
        return;
    if (view->playing_slot_animations == 1) {
        if (view->animation_frame >= 3) {
            const int index = view->animation_index;
            if (index < 6 && view->slot_order[index] != -1) {
                cro_target_Battle_playviewanimation_0004c8(view->layout, view->layout_index,
                    view->slot_animations[view->slot_order[index]], true, true);
                ++view->animation_index;
                view->animation_frame = 0;
            } else {
                view->playing_slot_animations = 0;
            }
        }
        ++view->animation_frame;
    }
    if (view->playing_cues == 1) {
        const int frame = view->cue_frame;
        if (frame >= 23) {
            view->playing_cues = 0;
            view->opened = 1;
            return;
        }
        const int elapsed = frame - 5;
        __schedule_barrier();
        if (elapsed > 0 && (frame - 5) % 3 == 0 && view->slot_order[(frame - 5) / 3 - 1] != -1)
            cro_target_Battle_playviewcue_07b6e0(view->controller, 0x5005a, 0, -1);
        ++view->cue_frame;
    }
}

struct SceneSlotGroup {
    void *participants[6];
    Byte count;
};

struct SceneSlotParticipant {
    const void *creature;
    Byte reserved_004[36];
    struct StatusRecord {
        unsigned flags;
        unsigned payload;
    } statuses[5];
};

typedef SceneSlotGroup *(*ReadViewSlotGroup)(Controller *, unsigned);

// CRO file offset 0x7b730. Check whether the controller blocks slot queries.
extern "C" bool battle_scene_slot_query_blocked(SceneActivationView *view)
{
    Controller *controller = view->controller;
    __schedule_barrier();
    return cro::field<ViewActivationCheck>(controller->methods, 276)(controller) != 0;
}

// CRO file offset 0x7b788. Check for the explicitly selected group.
extern "C" bool battle_scene_slot_uses_selected_group(Controller *controller)
{
    return cro::field<ReadMode>(controller->methods, 124)(controller) == 2;
}

// CRO file offset 0x7b7b0. Check whether the view remaps slot indices.
extern "C" bool battle_scene_slot_remaps_indices(Controller *controller)
{
    return cro::field<ReadMode>(controller->methods, 140)(controller) != 0;
}

// CRO file offset 0x7b7f8. Read the slot group selected by a byte-sized index.
extern "C" unsigned battle_scene_slot_group_count(Controller *controller, unsigned group)
{
    __schedule_barrier();
    const unsigned group_index = static_cast<Byte>(group);
    __schedule_barrier();
    SceneSlotGroup *slots = cro::field<ReadViewSlotGroup>(controller->methods, 56)(
        controller, group_index);
    return slots->count;
}

extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_querylocalslot_0de3b8(SceneActivationView *, unsigned);
extern "C" SceneSlotParticipant *cro_target_Battle_getsceneviewparticipant_091690(SceneSlotGroup *, unsigned);
extern "C" unsigned cro_target_Battle_sceneviewisegg_0015e0(const void *, unsigned);
extern "C" unsigned cro_target_Battle_sceneviewfainted_091660(SceneSlotParticipant *);
extern "C" unsigned cro_target_Battle_sceneviewhasstatus_07ff34(SceneSlotParticipant *);

static __forceinline bool scene_slot_is_egg(const SceneSlotParticipant *participant)
{
    __nop();
    return cro_target_Battle_sceneviewisegg_0015e0(participant->creature, 2) != 0;
}

// CRO file offset 0x7ff34. Return the first occupied status position, counting from one.
extern "C" unsigned battle_first_scene_slot_status(const SceneSlotParticipant *participant)
{
    if (participant->statuses[0].flags & 7)
        return 1;
    if (participant->statuses[1].flags & 7)
        return 2;
    if (participant->statuses[2].flags & 7)
        return 3;
    if (participant->statuses[3].flags & 7)
        return 4;
    const unsigned last_flags = participant->statuses[4].flags & 7;
    return last_flags ? 5 : last_flags;
}

typedef unsigned (*ReadViewGroupMode)(Controller *, unsigned);
typedef SceneSlotGroup *(*ReadLocalViewGroup)(Controller *);

// CRO file offset 0xde3cc. Check whether the controller uses the default local group.
extern "C" bool battle_local_slot_uses_default_group(Controller *controller)
{
    return cro::field<ReadMode>(controller->methods, 160)(controller) == 4;
}

// CRO file offset 0xde3e8. Check whether the selected mode needs a group remap.
extern "C" bool battle_local_slot_mode_needs_remap(Controller *controller, unsigned selection)
{
    return cro::field<ReadViewGroupMode>(controller->methods, 172)(controller, selection) == 0;
}

// CRO file offset 0xde400. Check the controller's local slot layout.
extern "C" bool battle_local_slot_has_split_layout(Controller *controller)
{
    return cro::field<ReadMode>(controller->methods, 120)(controller) == 2;
}

// CRO file offset 0xde420. Read the side used to map a slot to its local group.
extern "C" bool battle_local_slot_is_first_side(Controller *controller)
{
    return cro::field<ReadMode>(controller->methods, 60)(controller) == 0;
}

// CRO file offset 0xde4a8. Test the creature selected by the local group.
extern "C" bool battle_local_slot_is_egg(const SceneSlotParticipant *participant)
{
    return scene_slot_is_egg(participant);
}

// CRO file offset 0xde3b8. Classify a participant in the controller's local slot list.
extern "C" unsigned battle_query_local_scene_slot_status(SceneActivationView *view, unsigned slot)
{
    Controller *controller = view->controller;
    const unsigned selection = cro::field<ReadMode>(controller->methods, 160)(controller);
    unsigned group_index = 0;
    if (selection != 4) {
        controller = view->controller;
        const unsigned group_mode = cro::field<ReadViewGroupMode>(controller->methods, 172)(
            controller, selection);
        if (!group_mode || cro::field<ReadMode>(view->controller->methods, 120)(view->controller) == 2) {
            controller = view->controller;
            const unsigned side = cro::field<ReadMode>(controller->methods, 60)(controller);
            const unsigned position = slot % 3;
            if (side)
                group_index = slot >= 3;
            else
                group_index = slot < 3;
            slot = static_cast<Byte>(position);
            __schedule_barrier();
        }
    }
    controller = view->controller;
    const ReadLocalViewGroup read_group = static_cast<signed char>(group_index)
        ? cro::field<ReadLocalViewGroup>(controller->methods, 52)
        : cro::field<ReadLocalViewGroup>(controller->methods, 48);
    SceneSlotGroup *group = read_group(controller);
    const unsigned position = static_cast<Byte>(slot);
    const unsigned count = group->count;
    __schedule_barrier();
    if (count <= position)
        return 3;
    SceneSlotParticipant *participant = cro_target_Battle_getsceneviewparticipant_091690(group, position);
    if (cro_target_Battle_sceneviewisegg_0015e0(participant->creature, 2))
        return 3;
    if (cro_target_Battle_sceneviewfainted_091660(participant))
        return 2;
    if (cro_target_Battle_sceneviewhasstatus_07ff34(participant))
        return 1;
    return 0;
}

// CRO file offset 0x7b720. Classify the selected participant for the slot view.
extern "C" unsigned battle_query_scene_slot_status(SceneActivationView *view, unsigned source, unsigned slot)
{
    Controller *controller = view->controller;
    if (cro::field<ViewActivationCheck>(controller->methods, 276)(controller))
        return 0;
    if (source == 0)
        return cro_target_Battle_querylocalslot_0de3b8(view, slot);
    if (source != 1) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }

    controller = view->controller;
    const unsigned mode = cro::field<ReadMode>(controller->methods, 124)(controller);
    SceneSlotParticipant *participant;
    if (mode == 2) {
        controller = view->controller;
        SceneSlotGroup *group = cro::field<ReadViewSlotGroup>(controller->methods, 56)(
            controller, view->selection - 1);
        if (slot >= group->count)
            return 3;
        participant = cro_target_Battle_getsceneviewparticipant_091690(group, slot);
        if (scene_slot_is_egg(participant))
            return 3;
        if (cro_target_Battle_sceneviewfainted_091660(participant))
            return 2;
        if (cro_target_Battle_sceneviewhasstatus_07ff34(participant))
            return 1;
        return 0;
    } else {
        unsigned group_index = slot;
        controller = view->controller;
        if (cro::field<ReadMode>(controller->methods, 140)(controller)) {
            group_index = 1 - (static_cast<unsigned short>(slot) * 171u >> 9);
            slot %= 3;
        }
        controller = view->controller;
        SceneSlotGroup *group = cro::field<ReadViewSlotGroup>(controller->methods, 56)(
            controller, static_cast<Byte>(group_index));
        const unsigned position = static_cast<Byte>(slot);
        if (position >= group->count)
            return 3;
        participant = cro_target_Battle_getsceneviewparticipant_091690(group, position);
        if (scene_slot_is_egg(participant))
            return 3;
        __schedule_barrier();
        if (cro_target_Battle_sceneviewfainted_091660(participant))
            return 2;
        if (cro_target_Battle_sceneviewhasstatus_07ff34(participant))
            return 1;
        return 0;
    }
}
