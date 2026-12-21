#include <string.h>

struct View {
    unsigned char reserved[168];
    unsigned char readiness;
    unsigned char mode;
    unsigned char reserved_170[58];
    void *cursor;
    unsigned unused;
    const void *text;
    void *window;
    unsigned char pending;
};
extern "C" void cro_target_Battle_view_0001b8(const char *, unsigned, const char *);
extern "C" void *cro_target_Battle_view_000d90(View *);
extern "C" void cro_target_Battle_view_0004c8(void *, unsigned, unsigned, bool, bool);
extern "C" void cro_target_Battle_view_0014d0(void *, bool, unsigned);
extern "C" void cro_target_Battle_view_000690(void *, unsigned, unsigned, bool);
extern "C" void cro_target_Battle_view_001538(void *, const void *, bool, bool);

// CRO file offset 0x67584. Place the matching initialization and call windows.
extern "C" void battle_update_responder_view_at_067584(View *view, unsigned mode)
{
    if (view->readiness != 2)
        cro_target_Battle_view_0001b8(0, 0, 0);
    void *animation = cro_target_Battle_view_000d90(view);
    view->mode = mode;
    if (mode == 0) {
        cro_target_Battle_view_0014d0(view->cursor, true, 3);
        return cro_target_Battle_view_000690(animation, 0, 11, false);
    }
    if (mode == 1) {
        cro_target_Battle_view_0014d0(view->cursor, false, 3);
        cro_target_Battle_view_000690(animation, 0, 11, true);
        cro_target_Battle_view_0004c8(animation, 0, 10, true, true);
        view->pending = 0;
        return cro_target_Battle_view_001538(view->window, view->text, false, false);
    }
    if (mode == 3)
        cro_target_Battle_view_0004c8(animation, 0, 11, true, true);
}

// CRO file offset 0x67584. Keep the explicit mode-2 exit for the dispatch window.
extern "C" void battle_dispatch_responder_view(View *view, unsigned mode)
{
    if (view->readiness != 2)
        cro_target_Battle_view_0001b8(0, 0, 0);
    void *animation = cro_target_Battle_view_000d90(view);
    __schedule_barrier();
    view->mode = mode;
    if (mode == 0) {
        cro_target_Battle_view_0014d0(view->cursor, true, 3);
        return cro_target_Battle_view_000690(animation, 0, 11, false);
    }
    if (mode == 1) {
        cro_target_Battle_view_0014d0(view->cursor, false, 3);
        cro_target_Battle_view_000690(animation, 0, 11, true);
        cro_target_Battle_view_0004c8(animation, 0, 10, true, true);
        view->pending = 0;
        return cro_target_Battle_view_001538(view->window, view->text, false, false);
    }
    if (mode == 2)
        return;
    if (mode == 3)
        cro_target_Battle_view_0004c8(animation, 0, 11, true, true);
}

// CRO file offset 0x67584. Stage the synchronization flag for the animation-handle windows.
extern "C" void battle_stage_responder_view_synchronization(View *view, unsigned mode)
{
    if (view->readiness != 2)
        cro_target_Battle_view_0001b8(0, 0, 0);
    void *animation = cro_target_Battle_view_000d90(view);
    __schedule_barrier();
    view->mode = mode;
    if (mode == 0) {
        cro_target_Battle_view_0014d0(view->cursor, true, 3);
        return cro_target_Battle_view_000690(animation, 0, 11, false);
    }
    bool synchronize = true;
    __schedule_barrier();
    if (mode == 1) {
        cro_target_Battle_view_0014d0(view->cursor, false, 3);
        cro_target_Battle_view_000690(animation, 0, 11, true);
        cro_target_Battle_view_0004c8(animation, 0, 10, true, synchronize);
        view->pending = 0;
        return cro_target_Battle_view_001538(view->window, view->text, false, false);
    }
    if (mode == 2)
        return;
    if (mode == 3)
        cro_target_Battle_view_0004c8(animation, 0, 11, true, synchronize);
}

struct ResponderState {
    unsigned char reserved[632];
    unsigned mode;
    unsigned unused[4];
    unsigned choice;
};
struct ResponderDispatch {
    unsigned unused;
    ResponderState *state;
};
extern "C" void cro_target_Battle_responder_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_responder_0676f0(ResponderState *, unsigned, unsigned);

// CRO file offset 0x67684. The mode-3 path falls through to the handler after this window.
extern "C" unsigned battle_dispatch_responder_choice(ResponderDispatch *dispatch)
{
    ResponderState *state = dispatch->state;
    unsigned inactive_result = 0;
    __schedule_barrier();
    const unsigned mode = state->mode;
    if (mode == 0 || mode == 1)
        return inactive_result;
    if (mode == 2)
        return cro_target_Battle_responder_0676f0(state, 1, 1);
    if (mode == 3)
        return cro_target_Battle_responder_0676f0(state, 1, state->choice);
    cro_target_Battle_responder_000188(0, 0, 0, 0);
    return 0;
}

struct ChoiceDisplay {
    unsigned cursor_frame;
    unsigned animation;
};
struct ChoiceView {
    unsigned char reserved[632];
    int mode;
    unsigned reserved_636[4];
    int previous_mode;
    void *cursor;
    ChoiceDisplay displays[4];
};
extern "C" void *cro_target_Battle_choice_000d90(ChoiceView *);
extern "C" void cro_target_Battle_choice_0014d0(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_choice_000650(ChoiceView *, unsigned);
extern "C" void *cro_target_Battle_choice_0010c8(ChoiceView *);
extern "C" unsigned cro_target_Battle_choice_001540(void *, int);
extern "C" void cro_target_Battle_choice_0014d8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_choice_0014e0(void *);
extern "C" void cro_target_Battle_choice_001508(void *, unsigned, unsigned, bool);

// CRO file offset 0x676f0. Place the argument-check and mode-update windows.
extern "C" unsigned battle_apply_responder_choice(ChoiceView *view, unsigned visible, int mode)
{
    if (mode >= 4)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_choice_0014d0(view->cursor, visible, 3);
    unsigned cursor_group = cro_target_Battle_choice_000650(view, 0);
    int choice;
    if (mode == 0)
        choice = 0;
    else if (mode == 1)
        choice = 1;
    else if (mode == 2)
        choice = 2;
    else if (mode == 3)
        choice = 3;
    else
        choice = -1;
    unsigned result = cro_target_Battle_choice_001540(cro_target_Battle_choice_0010c8(view), choice);
    if (result == 0)
        return result;
    if (visible == 0)
        return 0;
    void *animation = cro_target_Battle_choice_000d90(view);
    const ChoiceDisplay &display = view->displays[mode];
    cro_target_Battle_choice_0014d8(view->cursor, cursor_group, display.cursor_frame);
    cro_target_Battle_choice_0014e0(view->cursor);
    cro_target_Battle_view_0004c8(animation, 0, display.animation, true, true);
    const int old_mode = view->mode;
    if (old_mode != mode) {
        view->previous_mode = old_mode;
        cro_target_Battle_choice_001508(animation, 0, view->displays[old_mode].animation, false);
        view->mode = mode;
        return 1;
    }
    return 0;
}

// CRO file offset 0x676f0. Stage synchronization while checking the result and visibility.
extern "C" unsigned battle_stage_responder_choice_checks(ChoiceView *view, unsigned visible, int mode)
{
    if (mode >= 4)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_choice_0014d0(view->cursor, visible, 3);
    unsigned cursor_group = cro_target_Battle_choice_000650(view, 0);
    bool synchronize = true;
    int choice;
    __schedule_barrier();
    if (mode == 0)
        choice = 0;
    else if (mode == 1)
        choice = synchronize;
    else if (mode == 2)
        choice = 2;
    else if (mode == 3)
        choice = 3;
    else
        choice = -1;
    unsigned result = cro_target_Battle_choice_001540(cro_target_Battle_choice_0010c8(view), choice);
    if (result == 0)
        return result;
    if (visible == 0)
        return 0;
    void *animation = cro_target_Battle_choice_000d90(view);
    const ChoiceDisplay &display = view->displays[mode];
    cro_target_Battle_choice_0014d8(view->cursor, cursor_group, display.cursor_frame);
    cro_target_Battle_choice_0014e0(view->cursor);
    cro_target_Battle_view_0004c8(animation, 0, display.animation, true, synchronize);
    __schedule_barrier();
    const int old_mode = view->mode;
    if (old_mode != mode) {
        view->previous_mode = old_mode;
        cro_target_Battle_choice_001508(animation, 0, view->displays[old_mode].animation, false);
        view->mode = mode;
        return 1;
    }
    return 0;
}

// CRO file offset 0x676f0. Order the probe arguments so the animation handle stays live in the matching windows.
extern "C" unsigned battle_stage_responder_choice_animation(ChoiceView *view, int mode, unsigned visible)
{
    if (mode >= 4)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_choice_0014d0(view->cursor, visible, 3);
    unsigned cursor_group = cro_target_Battle_choice_000650(view, 0);
    int choice;
    if (mode == 0)
        choice = 0;
    else if (mode == 1)
        choice = 1;
    else if (mode == 2)
        choice = 2;
    else if (mode == 3)
        choice = 3;
    else
        choice = -1;
    unsigned result = cro_target_Battle_choice_001540(cro_target_Battle_choice_0010c8(view), choice);
    if (result == 0)
        return result;
    if (visible == 0)
        return 0;
    void *animation = cro_target_Battle_choice_000d90(view);
    const ChoiceDisplay &display = view->displays[mode];
    cro_target_Battle_choice_0014d8(view->cursor, cursor_group, display.cursor_frame);
    cro_target_Battle_choice_0014e0(view->cursor);
    cro_target_Battle_view_0004c8(animation, 0, display.animation, true, true);
    const int old_mode = view->mode;
    if (old_mode != mode) {
        view->previous_mode = old_mode;
        cro_target_Battle_choice_001508(animation, 0, view->displays[old_mode].animation, false);
        view->mode = mode;
        return 1;
    }
    return 0;
}

struct ChoicePose {
    float components[6];
};
struct ChoicePoseSlot {
    ChoicePose pose;
    unsigned reserved[2];
    unsigned key;
};
struct ChoicePoseView {
    unsigned char reserved[160];
    ChoicePoseSlot slots[26];
    void *resources[26];
};
struct ChoicePoseOutput {
    unsigned slot;
    void *resource;
    void *handle;
    ChoicePose pose;
};
extern "C" void *cro_target_Battle_pose_000d90(ChoicePoseView *);
extern "C" void *cro_target_Battle_pose_000650(ChoicePoseView *, unsigned);
extern "C" void *cro_target_Battle_pose_0004d8(void *, unsigned);
extern "C" void *cro_target_Battle_pose_001490(void *, void *, unsigned, void *);

// CRO file offset 0x67818. Stage the six pose components across the handle lookup.
extern "C" void battle_build_responder_pose(
    ChoicePoseOutput *output, ChoicePoseView *view, unsigned slot)
{
    void *animation = cro_target_Battle_pose_000d90(view);
    void *context = cro_target_Battle_pose_000650(view, 0);
    void *animation_state = cro_target_Battle_pose_0004d8(animation, 0);
    const ChoicePoseSlot &entry = view->slots[slot];
    float component_0 = entry.pose.components[0];
    float component_1 = entry.pose.components[1];
    float component_2 = entry.pose.components[2];
    float component_3 = entry.pose.components[3];
    float component_4 = entry.pose.components[4];
    float component_5 = entry.pose.components[5];
    void *handle = cro_target_Battle_pose_001490(context, view->resources[slot], entry.key, animation_state);
    void *resource = view->resources[slot];
    if (!resource)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!handle)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    output->handle = handle;
    output->slot = slot;
    output->resource = resource;
    output->pose.components[0] = component_0;
    output->pose.components[1] = component_1;
    output->pose.components[2] = component_2;
    output->pose.components[3] = component_3;
    output->pose.components[4] = component_4;
    output->pose.components[5] = component_5;
}

// CRO file offset 0x67818. Use the aggregate return for the first three call windows.
extern "C" ChoicePoseOutput battle_return_responder_pose(ChoicePoseView *view, unsigned slot)
{
    void *animation = cro_target_Battle_pose_000d90(view);
    void *context = cro_target_Battle_pose_000650(view, 0);
    void *animation_state = cro_target_Battle_pose_0004d8(animation, 0);
    const ChoicePoseSlot &entry = view->slots[slot];
    float component_0 = entry.pose.components[0];
    float component_1 = entry.pose.components[1];
    float component_2 = entry.pose.components[2];
    float component_3 = entry.pose.components[3];
    float component_4 = entry.pose.components[4];
    float component_5 = entry.pose.components[5];
    void *handle = cro_target_Battle_pose_001490(context, view->resources[slot], entry.key, animation_state);
    void *resource = view->resources[slot];
    if (!resource)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!handle)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    ChoicePoseOutput output;
    output.handle = handle;
    output.slot = slot;
    output.resource = resource;
    output.pose.components[0] = component_0;
    output.pose.components[1] = component_1;
    output.pose.components[2] = component_2;
    output.pose.components[3] = component_3;
    output.pose.components[4] = component_4;
    output.pose.components[5] = component_5;
    return output;
}

// CRO file offset 0x67818. Stage the slot address so the handle stays in the original check register.
extern "C" void battle_check_responder_pose_resources(
    ChoicePoseOutput *output, ChoicePoseView *view, unsigned slot)
{
    ChoicePoseSlot *slot_entry = view->slots + slot;
    __schedule_barrier();
    void *animation = cro_target_Battle_pose_000d90(view);
    void *context = cro_target_Battle_pose_000650(view, 0);
    void *animation_state = cro_target_Battle_pose_0004d8(animation, 0);
    const ChoicePoseSlot &entry = *slot_entry;
    float component_0 = entry.pose.components[0];
    float component_1 = entry.pose.components[1];
    float component_2 = entry.pose.components[2];
    float component_3 = entry.pose.components[3];
    float component_4 = entry.pose.components[4];
    float component_5 = entry.pose.components[5];
    void *handle = cro_target_Battle_pose_001490(context, view->resources[slot], entry.key, animation_state);
    void *resource = view->resources[slot];
    if (!resource)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!handle)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    output->handle = handle;
    output->slot = slot;
    output->resource = resource;
    output->pose.components[0] = component_0;
    output->pose.components[1] = component_1;
    output->pose.components[2] = component_2;
    output->pose.components[3] = component_3;
    output->pose.components[4] = component_4;
    output->pose.components[5] = component_5;
}

struct ChoiceReleaseObject;
typedef void (*ChoiceReleaseMethod)(ChoiceReleaseObject *);
struct ChoiceReleaseObject {
    ChoiceReleaseMethod *methods;
};
struct ChoiceCleanupView {
    const void *methods;
    unsigned char reserved_004[124];
    const void *secondary_methods;
    unsigned char reserved_132[88];
    unsigned char elements[6][132];
    unsigned char reserved_1012[8];
    ChoiceReleaseObject *preview;
    unsigned char reserved_1024[28];
    ChoiceReleaseObject *content;
    ChoiceReleaseObject *layout;
    unsigned char reserved_1060[4];
    ChoiceReleaseObject *primary;
    ChoiceReleaseObject *secondary;
};

extern "C" const unsigned char cro_address_Battle_0679c0[];
extern "C" const unsigned char cro_address_Battle_0679c4[];
extern "C" void cro_target_Battle_cleanup_001548(ChoiceCleanupView *);
extern "C" void cro_target_Battle_cleanup_001448(ChoiceCleanupView *);
extern "C" void cro_target_Battle_cleanup_001450(ChoiceCleanupView *);
extern "C" void cro_target_Battle_cleanup_001458(void *, const void *, unsigned, unsigned);
extern "C" void cro_target_Battle_cleanup_001460(ChoiceCleanupView *);

template<unsigned method>
static __forceinline void release_choice_object(ChoiceReleaseObject *&field)
{
    ChoiceReleaseObject *object = field;
    if (object) {
        object->methods[method](object);
        field = 0;
    }
}

// CRO file offset 0x678e0. The entry loads the primary method table into r1.
extern "C" void battle_cleanup_responder_choice_body(ChoiceCleanupView *view, const unsigned char *methods)
{
    view->secondary_methods = methods + 96;
    view->methods = methods;
    cro_target_Battle_cleanup_001548(view);
    release_choice_object<1>(view->primary);
    release_choice_object<1>(view->secondary);
    release_choice_object<1>(view->preview);
    release_choice_object<6>(view->content);
    release_choice_object<8>(view->layout);
    cro_target_Battle_cleanup_001448(view);
    cro_target_Battle_cleanup_001450(view);
    cro_target_Battle_cleanup_001458(view->elements, cro_address_Battle_0679c4, sizeof(view->elements[0]), 6);
    return cro_target_Battle_cleanup_001460(view);
}


// CRO file offset 0x678dc. Place the literal load before the adjacent cleanup body.
extern "C" void cro_target_Battle_cleanup_0678e0(ChoiceCleanupView *, const unsigned char *);
extern "C" void battle_load_responder_cleanup_methods(ChoiceCleanupView *view)
{
    return cro_target_Battle_cleanup_0678e0(view, cro_address_Battle_0679c0);
}

struct ChoiceVisibilityEntry {
    unsigned char reserved[8];
    void *condition;
    unsigned char reserved_012[2];
    unsigned char visible;
    unsigned char reserved_015;
    void *animation_owner;
    unsigned char reserved_020[12];
    unsigned animation_id;
    unsigned char reserved_036[96];
};
struct ChoiceVisibilityView {
    unsigned char reserved[220];
    ChoiceVisibilityEntry entries[6];
    unsigned char reserved_1012[48];
    unsigned char visible;
    unsigned char reserved_1061[15];
    unsigned char transition[9];
    unsigned char transition_state;
};

extern "C" void *cro_target_Battle_visibility_000d90(void *);
extern "C" unsigned cro_target_Battle_visibility_001550(void *, unsigned);
extern "C" void cro_target_Battle_visibility_0004c0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_visibility_067a84(unsigned char *, unsigned);

// CRO file offset 0x679c8. Stage the transition state before testing visibility.
extern "C" void battle_update_choice_visibility(ChoiceVisibilityView *view, bool visible)
{
    view->visible = visible;
    unsigned index = 0;
    do {
        const unsigned offset = index * sizeof(ChoiceVisibilityEntry);
        unsigned char *base = reinterpret_cast<unsigned char *>(view) + offset;
        ChoiceVisibilityEntry &entry = *reinterpret_cast<ChoiceVisibilityEntry *>(base + 220);
        void *animation = cro_target_Battle_visibility_000d90(*reinterpret_cast<void **>(base + 236));
        if (!entry.condition)
            cro_target_Battle_visibility_0004c0(animation, entry.animation_id, 0);
        else if (cro_target_Battle_visibility_001550(entry.condition, 0))
            cro_target_Battle_visibility_0004c0(animation, entry.animation_id, visible);
        ++index;
        base[234] = visible;
    } while (index < 6);
    const unsigned char transition_state = view->transition_state;
    __schedule_barrier();
    unsigned char *transition = view->transition;
    if (visible == 0) {
        if (transition_state != 1)
            return;
    } else if (transition_state != 0) {
        return;
    }
    return cro_target_Battle_visibility_067a84(transition, visible);
}

// CRO file offset 0x679c8. A state-first exit leaves the animation lookup in its original registers.
extern "C" void battle_query_choice_visibility_animation(ChoiceVisibilityView *view, bool visible)
{
    view->visible = visible;
    unsigned index = 0;
    do {
        const unsigned offset = index * sizeof(ChoiceVisibilityEntry);
        unsigned char *base = reinterpret_cast<unsigned char *>(view) + offset;
        ChoiceVisibilityEntry &entry = *reinterpret_cast<ChoiceVisibilityEntry *>(base + 220);
        void *animation = cro_target_Battle_visibility_000d90(*reinterpret_cast<void **>(base + 236));
        if (!entry.condition)
            cro_target_Battle_visibility_0004c0(animation, entry.animation_id, 0);
        else if (cro_target_Battle_visibility_001550(entry.condition, 0))
            cro_target_Battle_visibility_0004c0(animation, entry.animation_id, visible);
        ++index;
        base[234] = visible;
    } while (index < 6);
    const unsigned transition_state = view->transition_state;
    unsigned char *transition = view->transition;
    __schedule_barrier();
    if (transition_state == 0) {
        if (!visible)
            return;
    } else if (transition_state != 1 || visible) {
        return;
    }
    return cro_target_Battle_visibility_067a84(transition, visible);
}

struct ChoiceTransition {
    void *animation_owner;
    unsigned reserved;
    unsigned char state;
    unsigned char target_visibility;
};
extern "C" void *cro_target_Battle_transition_000d90(void *);
extern "C" void cro_target_Battle_transition_001508(void *, unsigned, unsigned, bool);
extern "C" void cro_target_Battle_transition_0004c8(void *, unsigned, unsigned, bool, bool);

// CRO file offset 0x67a84. Keep the visibility argument live for the state update.
extern "C" void battle_start_choice_transition(ChoiceTransition *transition, bool visible)
{
    const unsigned char state = transition->state;
    if (visible) {
        if (state == 1)
            return;
    } else if (state == 3) {
        return;
    }
    void *animation = cro_target_Battle_transition_000d90(transition->animation_owner);
    cro_target_Battle_transition_001508(animation, 0, 10, false);
    cro_target_Battle_transition_001508(animation, 0, 8, false);
    cro_target_Battle_transition_001508(animation, 0, 9, false);
    transition->target_visibility = visible;
    if (visible) {
        cro_target_Battle_transition_0004c8(animation, 0, 8, true, true);
        transition->state = visible;
    } else {
        cro_target_Battle_transition_0004c8(animation, 0, 9, true, true);
        transition->state = 3;
    }
}

struct ChoiceAttachment {
    unsigned char reserved[1016];
    void *object;
};
extern "C" void cro_target_Battle_transition_067b74(ChoiceAttachment *, unsigned);

// CRO file offset 0x67b3c. The placed prefix falls through to the adjacent handler.
extern "C" void battle_attach_choice_object(ChoiceAttachment *attachment, void *object)
{
    if (!object)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    attachment->object = object;
    return cro_target_Battle_transition_067b74(attachment, 1);
}

struct ChoiceModeView {
    unsigned char reserved[217];
    unsigned char mode;
    unsigned char reserved_218[798];
    const void *text;
    unsigned char reserved_1020[48];
    void *window;
    unsigned char pending;
};
extern "C" void *cro_target_Battle_mode_000d90(ChoiceModeView *);

// CRO file offset 0x67b74. Place the mode tests, animation calls, and message handoff.
extern "C" void battle_dispatch_choice_mode(ChoiceModeView *view, unsigned mode)
{
    void *animation = cro_target_Battle_mode_000d90(view);
    view->mode = mode;
    if (mode == 0)
        return cro_target_Battle_view_000690(animation, 0, 7, false);
    if (mode == 1) {
        cro_target_Battle_view_000690(animation, 0, 7, true);
        cro_target_Battle_view_0004c8(animation, 0, 23, true, true);
        view->pending = 0;
        return cro_target_Battle_view_001538(view->window, view->text, false, false);
    }
    if (mode == 2)
        return;
    if (mode == 3)
        cro_target_Battle_view_0004c8(animation, 0, 24, true, true);
}

// CRO file offset 0x67b74. Stage synchronization to retain the animation handle register.
extern "C" void battle_stage_choice_mode_synchronization(ChoiceModeView *view, unsigned mode)
{
    void *animation = cro_target_Battle_mode_000d90(view);
    view->mode = mode;
    if (mode == 0)
        return cro_target_Battle_view_000690(animation, 0, 7, false);
    bool synchronize = true;
    __schedule_barrier();
    if (mode == 1) {
        cro_target_Battle_view_000690(animation, 0, 7, true);
        cro_target_Battle_view_0004c8(animation, 0, 23, synchronize, synchronize);
        view->pending = 0;
        return cro_target_Battle_view_001538(view->window, view->text, false, false);
    }
    if (mode == 2)
        return;
    if (mode == 3)
        cro_target_Battle_view_0004c8(animation, 0, 24, synchronize, synchronize);
}

struct ChoiceControl;
typedef void (*ChoiceControlMethod)(ChoiceControl *, unsigned);
struct ChoiceControl {
    ChoiceControlMethod *methods;
};
struct ChoiceControlView {
    unsigned char reserved[140];
    unsigned char mode;
    unsigned char reserved_141[15];
    void *renderer;
    unsigned char reserved_160[8];
    unsigned char state;
    unsigned char next_state;
    unsigned char reserved_170[38];
    ChoiceControl *control;
};
extern "C" void *cro_target_Battle_control_000d90(ChoiceControlView *);
extern "C" void *cro_target_Battle_control_0010d8(void *, unsigned);
extern "C" void cro_target_Battle_control_000ea8(void *, unsigned, void *);
extern "C" void cro_target_Battle_control_001558(ChoiceControl *, void *, unsigned, bool, bool);
extern "C" void cro_target_Battle_control_0014f0(ChoiceControlView *, unsigned);
extern "C" void cro_target_Battle_control_001560(ChoiceControl *);

// CRO file offset 0x67c34. Mode 3 records the next state after updating the control.
extern "C" void battle_update_choice_control(ChoiceControlView *view, unsigned mode)
{
    view->mode = mode;
    if (mode == 0) {
        cro_target_Battle_control_001560(view->control);
        return cro_target_Battle_control_0014f0(view, 1);
    }
    if (mode == 1 || mode == 2)
        return cro_target_Battle_control_0014f0(view, 0);
    if (mode == 4) {
        void *selection = cro_target_Battle_control_0010d8(cro_target_Battle_control_000d90(view), 0);
        cro_target_Battle_control_000ea8(view->renderer, 97, selection);
        view->control->methods[15](view->control, 1);
        cro_target_Battle_control_001558(view->control, selection, 1, true, true);
        return cro_target_Battle_control_0014f0(view, 0);
    }
    if (mode == 3) {
        void *selection = cro_target_Battle_control_0010d8(cro_target_Battle_control_000d90(view), 0);
        cro_target_Battle_control_000ea8(view->renderer, 96, selection);
        view->control->methods[15](view->control, 1);
        cro_target_Battle_control_001558(view->control, selection, 1, true, true);
        cro_target_Battle_control_0014f0(view, 0);
        view->state = 4;
        view->next_state = 4;
    }
}

struct ChoiceSelectionEntry {
    unsigned reserved;
    unsigned frame;
    unsigned char reserved_008[92];
    unsigned char selected;
};
struct ChoiceSelectionView {
    unsigned char reserved[168];
    unsigned selected_index;
    unsigned char reserved_172[8];
    void *cursor;
    ChoiceSelectionEntry *entries[2];
};
extern "C" unsigned cro_target_Battle_selection_000650(ChoiceSelectionView *, unsigned);

// CRO file offset 0x67d5c. Return the last entry visited by the two-slot loop.
extern "C" ChoiceSelectionEntry *battle_select_responder_entry(ChoiceSelectionView *view, unsigned selected_index)
{
    if (!view->cursor)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (selected_index >= 2)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned index = 0;
    view->selected_index = selected_index;
    ChoiceSelectionEntry *entry;
    do {
        bool selected;
        if (index == selected_index) {
            cro_target_Battle_choice_0014e0(view->cursor);
            const unsigned group = cro_target_Battle_selection_000650(view, 0);
            cro_target_Battle_choice_0014d8(view->cursor, group, view->entries[index]->frame);
            entry = view->entries[index];
            selected = true;
        } else {
            entry = view->entries[index];
            selected = false;
        }
        ++index;
        entry->selected = selected;
    } while (index < 2);
    return entry;
}

struct ChoiceFrameCounter {
    unsigned words[2];
};
struct ChoiceFrameView {
    unsigned char reserved[64];
    ChoiceFrameCounter counters[11];
    unsigned base_frames[11];
};
extern "C" unsigned cro_target_Battle_selection_07c358(ChoiceFrameCounter *);

// CRO file offset 0x67e10. Keep the bounds checks on both frame reads.
extern "C" unsigned battle_read_choice_frame(ChoiceFrameView *view, unsigned index)
{
    unsigned base_frame;
    if (index < 11) {
        base_frame = view->base_frames[index];
    } else {
        cro_target_Battle_responder_000188(0, 0, 0, 0);
        base_frame = 0;
    }

    __schedule_barrier();
    unsigned additional_frames;
    if (index < 11) {
        const unsigned current_frame = cro_target_Battle_selection_07c358(&view->counters[index]);
        const unsigned start_frame = view->base_frames[index];
        additional_frames = current_frame != 0 && current_frame > start_frame
            ? current_frame - start_frame : 0;
    } else {
        cro_target_Battle_responder_000188(0, 0, 0, 0);
        additional_frames = 0;
    }
    return base_frame + additional_frames;
}

// CRO file offset 0x67e10. Stage the default frame before reading the indexed counter.
extern "C" unsigned battle_read_choice_frame_with_default(ChoiceFrameView *view, unsigned index)
{
    unsigned base_frame = 0;
    __schedule_barrier();
    if (index < 11) {
        base_frame = view->base_frames[index];
    } else {
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    }

    __schedule_barrier();
    unsigned additional_frames;
    if (index < 11) {
        const unsigned current_frame = cro_target_Battle_selection_07c358(&view->counters[index]);
        const unsigned start_frame = view->base_frames[index];
        additional_frames = current_frame != 0 && current_frame > start_frame
            ? current_frame - start_frame : 0;
    } else {
        cro_target_Battle_responder_000188(0, 0, 0, 0);
        additional_frames = 0;
    }
    return base_frame + additional_frames;
}

struct ChoiceEventNode {
    ChoiceEventNode *next;
    ChoiceEventNode *previous;
    unsigned char event;
    unsigned char occupied;
};
struct ChoiceEventQueue {
    ChoiceEventNode *sentinel;
    ChoiceEventNode *nodes;
    unsigned capacity;
    unsigned next_index;
    unsigned pending;
};

// CRO file offset 0x67e90. Store the next index before checking for wraparound.
extern "C" void battle_enqueue_choice_event(ChoiceEventQueue *queue, const unsigned char *event)
{
    ChoiceEventNode *sentinel = queue->sentinel;
    const unsigned capacity = queue->capacity;
    unsigned index = queue->next_index;
    ChoiceEventNode *node = 0;
    for (unsigned visited = 0; visited < capacity; ++visited) {
        if (!queue->nodes[index].occupied) {
            unsigned next = index + 1;
            queue->next_index = next;
            if (next >= capacity)
                next = 0;
            queue->next_index = next;
            node = &queue->nodes[index];
            break;
        }
        if (++index >= capacity)
            index = 0;
    }
    if (!node)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    node->occupied = 1;
    node->event = *event;
    node->previous = sentinel;
    node->next = sentinel->next;
    sentinel->next->previous = node;
    sentinel->next = node;
    ++queue->pending;
}

// CRO file offset 0x67e90. Use a guarded loop for the successful node address and exit.
extern "C" void battle_find_choice_event_node(ChoiceEventQueue *queue, const unsigned char *event)
{
    ChoiceEventNode *sentinel = queue->sentinel;
    const unsigned capacity = queue->capacity;
    unsigned index = queue->next_index;
    ChoiceEventNode *node = 0;
    unsigned visited = 0;
    if (capacity) do {
        if (!queue->nodes[index].occupied) {
            queue->next_index = index + 1;
            if (index + 1 >= capacity)
                queue->next_index = 0;
            node = &queue->nodes[index];
            break;
        }
        if (++index >= capacity)
            index = 0;
    } while (++visited < capacity);
    if (!node)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    node->occupied = 1;
    node->event = *event;
    node->previous = sentinel;
    node->next = sentinel->next;
    sentinel->next->previous = node;
    sentinel->next = node;
    ++queue->pending;
}

struct ChoiceAnimationView {
    unsigned char reserved[649];
    signed char mode;
};
extern "C" void *cro_target_Battle_animation_000d90(ChoiceAnimationView *);
extern "C" void cro_target_Battle_animation_001470(void *, unsigned, unsigned, unsigned, float, bool);
extern "C" void cro_target_Battle_animation_06d750(ChoiceAnimationView *, unsigned, bool);

// CRO file offset 0x67ff0. Stage the signed mode byte before comparing it.
extern "C" void battle_animate_choice_mode(ChoiceAnimationView *view, int mode, unsigned immediate)
{
    void *animation = cro_target_Battle_animation_000d90(view);
    signed char old_mode = view->mode;
    __schedule_barrier();
    if (old_mode == mode)
        return;
    const int duration = immediate ? 0 : 2;
    view->mode = mode;
    if (mode == 0) {
        cro_target_Battle_animation_001470(animation, 0, 0, 1, static_cast<float>(duration), true);
        cro_target_Battle_animation_06d750(view, 4, false);
        return cro_target_Battle_animation_06d750(view, 3, true);
    }
    if (mode == 1) {
        cro_target_Battle_animation_001470(animation, 0, 1, 1, static_cast<float>(duration), true);
        cro_target_Battle_animation_06d750(view, 4, true);
        return cro_target_Battle_animation_06d750(view, 3, false);
    }
}

struct ChoiceInitializationInfo {
    unsigned reserved[5];
    unsigned initial_parameter;
};
struct ChoiceInitializationConfig {
    const ChoiceInitializationInfo *info;
    const void *source;
    unsigned reserved_008;
    const void *resources[4];
};
extern "C" const unsigned char cro_address_Battle_06831c[];
extern "C" const unsigned char cro_address_Battle_068320[];
extern "C" const unsigned char cro_address_Battle_068324[];
extern "C" unsigned char *cro_target_Battle_initialize_000758(
    void *, const ChoiceInitializationInfo *, unsigned, unsigned);
extern "C" unsigned char *cro_target_Battle_initialize_000238(
    void *, const void *, unsigned, unsigned);
extern "C" void cro_target_Battle_initialize_068274(unsigned char *, const ChoiceInitializationConfig *);
extern "C" void cro_target_Battle_initialize_0680e8(unsigned char *, unsigned, const unsigned char *);

// CRO file offset 0x680cc. Forward the configuration parameter to the base initializer.
extern "C" unsigned char *battle_begin_choice_initialization(unsigned char *view, const ChoiceInitializationConfig *config)
{
    const ChoiceInitializationInfo *info = config->info;
    const unsigned parameter = info->initial_parameter;
    view = cro_target_Battle_initialize_000758(view, info, parameter, parameter);
    cro_target_Battle_initialize_068274(view, config);
    return view;
}

// CRO file offset 0x680e4. Load the primary method table for the field initialization.
extern "C" void battle_load_choice_method_table(unsigned char *view, unsigned scratch)
{
    return cro_target_Battle_initialize_0680e8(view, scratch, cro_address_Battle_06831c);
}

// CRO file offset 0x68184. Construct the two record arrays and validate the configuration.
extern "C" unsigned char *battle_construct_choice_arrays(unsigned char *storage, const ChoiceInitializationConfig *config)
{
    unsigned char *first = cro_target_Battle_initialize_000238(storage + 660, cro_address_Battle_068320, 8, 4);
    unsigned char *end = cro_target_Battle_initialize_000238(first + 32, cro_address_Battle_068324, 96, 4);
    unsigned char *view = end - 692;
    if (!config->info)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!config->source)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!config->resources[0])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!config->resources[1])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!config->resources[2])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!config->resources[3])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_initialize_068274(view, config);
    return view;
}

extern "C" void cro_target_Battle_initialize_000490(void *, const ChoiceInitializationConfig *, unsigned);

static __forceinline void initialize_choice_word(unsigned char *view, unsigned offset, unsigned value)
{
    *reinterpret_cast<volatile unsigned *>(view + offset) = value;
}

static __forceinline void initialize_choice_byte(unsigned char *view, unsigned offset, unsigned char value)
{
    *static_cast<volatile unsigned char *>(view + offset) = value;
}

// CRO file offset 0x68274. Preserve the saved view pointer after the second array constructor.
extern "C" unsigned char *battle_finish_choice_array_initialization(unsigned char *first_records, const ChoiceInitializationConfig *config, unsigned zero, unsigned invalid, unsigned empty_frame)
{
    unsigned char *view = cro_target_Battle_initialize_000238(first_records + 32, cro_address_Battle_068324, 96, 4) - 692;
    __schedule_barrier();
    initialize_choice_word(view, 1096, zero);
    initialize_choice_word(view, 1100, zero);
    initialize_choice_word(view, 1104, zero);
    initialize_choice_word(view, 1108, zero);
    initialize_choice_word(view, 1112, zero);
    initialize_choice_word(view, 1116, zero);
    initialize_choice_word(view, 1120, zero);
    initialize_choice_word(view, 1124, zero);
    initialize_choice_word(view, 1128, zero);
    initialize_choice_word(view, 1132, zero);
    initialize_choice_word(view, 1136, zero);
    initialize_choice_word(view, 1084, zero);
    initialize_choice_word(view, 1088, zero);
    initialize_choice_word(view, 1092, zero);
    initialize_choice_byte(view, 648, zero);
    initialize_choice_word(view, 656, zero);
    initialize_choice_word(view, 1076, zero);
    initialize_choice_byte(view, 649, invalid);
    initialize_choice_byte(view, 1080, zero);
    initialize_choice_word(view, 652, zero);
    unsigned index = 0;
    do {
        unsigned char *record = view + (index * 36);
        ++index;
        __schedule_barrier();
        initialize_choice_word(record, 164, empty_frame);
        initialize_choice_word(record, 168, empty_frame);
        initialize_choice_word(record, 172, empty_frame);
        initialize_choice_word(record, 176, empty_frame);
        initialize_choice_word(record, 180, empty_frame);
        initialize_choice_word(record, 184, empty_frame);
        initialize_choice_word(record, 188, empty_frame);
        initialize_choice_word(record, 192, empty_frame);
        initialize_choice_word(record, 160, empty_frame);
    } while (index < 11);
    cro_target_Battle_initialize_000490(view + 556, config, 90);
    return view;
}

struct ChoiceRequestModel {
    unsigned reserved;
    unsigned primary;
    unsigned char reserved_008[80];
    unsigned category;
    unsigned reserved_092;
    unsigned identifier;
};
struct ChoiceRequestInfo {
    signed char category;
    unsigned char reserved[23];
    unsigned detail;
    ChoiceRequestModel *model;
};
struct ChoiceRequest {
    unsigned reserved;
    const ChoiceRequestInfo *info;
    unsigned reserved_008;
    unsigned identifier;
};
struct ChoiceRequestLink {
    const ChoiceRequest *request;
    void *context;
};
struct ChoiceRequestResult {
    unsigned identifier;
    unsigned detail;
    ChoiceRequestLink link;
    unsigned model_identifier;
    unsigned primary;
    unsigned model_category;
    unsigned char reserved_028[48];
    int category;
    unsigned char reserved_080;
    unsigned char status;
    unsigned char has_details;
    unsigned char reserved_083;
    unsigned detail_value;
    unsigned char detail_flag;
    unsigned char model_flag;
};
struct ChoiceModelDetails {
    unsigned value;
    unsigned char flag;
    unsigned char reserved_005[3];
    unsigned secondary_value;
    unsigned short secondary_flag;
    unsigned char ready;
};
extern "C" unsigned cro_target_Battle_request_06eb28(ChoiceRequestModel *);
extern "C" unsigned cro_target_Battle_request_099994(ChoiceRequestModel *);
extern "C" unsigned cro_target_Battle_request_06d88c(ChoiceRequestModel *);
extern "C" unsigned cro_target_Battle_request_06e574(ChoiceRequestModel *);
extern "C" unsigned cro_target_Battle_request_06d858(ChoiceRequestModel *);
extern "C" void cro_target_Battle_request_06d7a4(ChoiceRequestModel *, ChoiceModelDetails *, unsigned);

// CRO file offset 0x69510. Populate the request result and query details when available.
extern "C" void battle_fill_choice_request_result(
    const ChoiceRequest *request, ChoiceRequestResult *result, void *context)
{
    if (!result)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    ChoiceRequestModel *model = request->info->model;
    const ChoiceRequestLink link = {request, context};
    result->link = link;
    result->detail = request->info->detail;
    result->identifier = request->identifier;
    result->category = request->info->category;
    result->model_identifier = model->identifier;
    result->model_flag = cro_target_Battle_request_06eb28(model);
    result->has_details = cro_target_Battle_request_099994(model);
    result->primary = model->primary;
    result->model_category = model->category;
    if (cro_target_Battle_request_06d88c(model) != 3) {
        if (cro_target_Battle_request_06e574(model) == 0)
            result->status = 2;
        else
            result->status = 0;
        return;
    }
    result->detail_value = 0;
    if (!result->has_details && cro_target_Battle_request_06d858(model) == 1) {
        ChoiceModelDetails details;
        details.secondary_flag = 0;
        details.value = 0;
        details.secondary_value = 0;
        details.ready = 1;
        details.flag = 0;
        cro_target_Battle_request_06d7a4(model, &details, 0);
        result->detail_value = details.value;
        result->detail_flag = details.flag;
    }
    result->status = 1;
}

struct ChoicePosition {
    float x, y, z;
};
struct ChoicePositionedModel;
struct ChoicePositionView;
struct ChoicePositionMethods {
    unsigned reserved[3];
    unsigned (*get_handle)(ChoicePositionedModel *);
    void (*set_position)(ChoicePositionedModel *, const ChoicePosition *);
    unsigned reserved_020[19];
    void (*set_rotation)(ChoicePositionedModel *, const ChoicePosition *);
    unsigned reserved_100[11];
    void (*set_mirrored)(ChoicePositionedModel *, bool);
};
struct ChoicePositionedModel {
    const ChoicePositionMethods *methods;
};
struct ChoicePositionViewMethods {
    unsigned reserved[81];
    unsigned (*get_scene)(ChoicePositionView *);
};
struct ChoicePositionView {
    const ChoicePositionViewMethods *methods;
    unsigned char reserved[220];
    void *scene;
    unsigned char reserved_228[306];
    unsigned char normal_slot;
    unsigned char reserved_535;
    unsigned char alternate_slot;
};
extern "C" void cro_target_Battle_position_073f90(
    ChoicePositionView *, unsigned, ChoicePosition *, ChoicePosition *);
extern "C" bool cro_target_Battle_position_076348(ChoicePositionView *, unsigned, unsigned);
extern "C" void cro_target_Battle_position_000868(float *, float *, float);
extern "C" void cro_target_Battle_position_000f78(void *, unsigned, ChoicePositionedModel *,
    unsigned, const ChoicePosition *, void *, unsigned);

// CRO file offset 0x696bc. Stage the stack vectors before the offset query.
extern "C" void battle_position_choice_model(ChoicePositionView *view, ChoicePositionedModel *model,
    void *attachment, unsigned mode, ChoicePosition *position, bool rotate, bool mirror)
{
    float zero = 0.0f;
    __schedule_barrier();
    ChoicePosition rotation;
    ChoicePosition offset;
    offset.x = zero;
    offset.y = zero;
    offset.z = zero;
    __schedule_barrier();
    rotation.x = zero;
    rotation.y = zero;
    rotation.z = zero;
    cro_target_Battle_position_073f90(view, mode, &offset, &rotation);

    unsigned slot = mode;
    if (mode == 0)
        slot = view->normal_slot;
    else if (mode == 1 || mode == 2)
        slot = view->alternate_slot;
    if (mirror && cro_target_Battle_position_076348(view, slot, slot)) {
        model->methods->set_mirrored(model, true);
        position->x = -position->x;
    }

    if (!model)
        return;
    float x = position->x;
    float z = position->z;
    float y = position->y;
    if (rotate) {
        float sine;
        float cosine;
        const float old_x = x;
        const float old_z = z;
        __schedule_barrier();
        float rotation_scale = 0.71111113f;
        __schedule_barrier();
        cro_target_Battle_position_000868(&sine, &cosine, -(rotation_scale * rotation.y));
        x = old_x * cosine - old_z * sine;
        z = old_x * sine + old_z * cosine;
        model->methods->set_rotation(model, &rotation);
    }
    offset.x += x;
    offset.y += y;
    offset.z += z;
    if (attachment) {
        const unsigned handle = model->methods->get_handle(model);
        const unsigned scene = view->methods->get_scene(view);
        cro_target_Battle_position_000f78(view->scene, scene, model, handle, &offset, attachment, 0);
    } else {
        const ChoicePosition final_position = {offset.x, offset.y, offset.z};
        model->methods->set_position(model, &final_position);
    }
}

extern "C" unsigned cro_target_Battle_command_0197bc(const void *, int);
extern "C" unsigned cro_target_Battle_command_0b2cb0(unsigned);
extern "C" unsigned cro_target_Battle_command_0b2cd0(unsigned);
extern "C" unsigned cro_target_Battle_command_0b2d40(unsigned);
extern "C" unsigned cro_target_Battle_command_000488(unsigned);

// CRO file offset 0x69880. Load the command pivot and preserve the incoming arguments.
extern "C" bool battle_check_choice_command(const void *view, int command, unsigned option)
{
    switch (command) {
    default:
        if (cro_target_Battle_command_0197bc(view, command) && command != 384)
            return true;
        break;
    case 487:
        return option == 112;
    case 493:
        return cro_target_Battle_command_0b2cb0(option) != 0;
    case 773:
        return cro_target_Battle_command_0b2cd0(option) != 0;
    case 649:
        return cro_target_Battle_command_0b2d40(option) != 0;
    case 382:
        return option == 535;
    case 383:
        return option == 534;
    }
    return cro_target_Battle_command_000488(option) != 0;
}

// CRO file offset 0x69880. Keep the false result live across the dispatch.
extern "C" bool battle_dispatch_choice_command(const void *view, int command, unsigned option)
{
    bool rejected = false;
    __schedule_barrier();
    switch (command) {
    default:
        if (cro_target_Battle_command_0197bc(view, command) && command != 384)
            return true;
        break;
    case 487:
        if (option == 112)
            return true;
        return rejected;
    case 493:
        if (cro_target_Battle_command_0b2cb0(option))
            return true;
        return rejected;
    case 773:
        if (cro_target_Battle_command_0b2cd0(option))
            return true;
        return rejected;
    case 649:
        if (cro_target_Battle_command_0b2d40(option))
            return true;
        return rejected;
    case 382:
        if (option == 535)
            return true;
        return rejected;
    case 383:
        if (option == 534)
            return true;
        return rejected;
    }
    if (cro_target_Battle_command_000488(option))
        return true;
    return rejected;
}

// CRO file offset 0x69880. Supply the shared false return.
extern "C" bool battle_return_choice_command_result(const void *view, int command, unsigned option)
{
    switch (command) {
    default:
        if (cro_target_Battle_command_0197bc(view, command) && command != 384)
            return true;
        if (cro_target_Battle_command_000488(option))
            return true;
        break;
    case 487:
        if (option == 112)
            return true;
        break;
    case 493:
        if (cro_target_Battle_command_0b2cb0(option))
            return true;
        break;
    case 773:
        if (cro_target_Battle_command_0b2cd0(option))
            return true;
        break;
    case 649:
        if (cro_target_Battle_command_0b2d40(option))
            return true;
        break;
    case 382:
        if (option == 535)
            return true;
        break;
    case 383:
        if (option == 534)
            return true;
        break;
    }
    return false;
}

struct ChoiceModeState {
    unsigned char reserved[160];
    unsigned char mode;
    unsigned char reserved_161[3];
    unsigned ticks;
};
extern "C" void cro_target_Battle_modestate_000708(ChoiceModeState *, unsigned);
extern "C" void cro_target_Battle_modestate_001468(ChoiceModeState *, unsigned);
extern "C" void cro_target_Battle_modestate_000f00(ChoiceModeState *, unsigned);
extern "C" void *cro_target_Battle_modestate_000d90(ChoiceModeState *);

// CRO file offset 0x69994. Reset the mode timer and apply the requested mode.
extern "C" void battle_set_choice_mode_state(ChoiceModeState *state, unsigned mode)
{
    if (state->mode == mode)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    state->mode = mode;
    state->ticks = 0;
    if (mode == 0)
        return;
    if (mode == 1) {
        cro_target_Battle_modestate_001468(state, 1);
        cro_target_Battle_modestate_000708(state, 0);
        cro_target_Battle_modestate_000f00(state, 1);
        void *animation = cro_target_Battle_modestate_000d90(state);
        return cro_target_Battle_view_0004c8(animation, 0, 0, true, true);
    }
    if (mode == 2)
        return cro_target_Battle_modestate_000708(state, 1);
    if (mode == 3)
        return cro_target_Battle_modestate_000708(state, 0);
    if (mode == 4) {
        void *animation = cro_target_Battle_modestate_000d90(state);
        cro_target_Battle_view_0004c8(animation, 0, 1, true, true);
    } else if (mode != 5) {
        return;
    }
    return cro_target_Battle_modestate_000708(state, 0);
}

// CRO file offset 0x69994. The probe supplies the mode handler’s register save and incoming moves.
extern "C" void battle_stage_choice_mode_arguments(unsigned mode, ChoiceModeState *state)
{
    if (state->mode == mode)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    state->mode = mode;
    state->ticks = 0;
    if (mode == 0)
        return;
    if (mode == 1) {
        cro_target_Battle_modestate_001468(state, 1);
        cro_target_Battle_modestate_000708(state, 0);
        cro_target_Battle_modestate_000f00(state, 1);
        void *animation = cro_target_Battle_modestate_000d90(state);
        return cro_target_Battle_view_0004c8(animation, 0, 0, true, true);
    }
    if (mode == 2)
        return cro_target_Battle_modestate_000708(state, 1);
    if (mode == 3)
        return cro_target_Battle_modestate_000708(state, 0);
    if (mode == 4) {
        void *animation = cro_target_Battle_modestate_000d90(state);
        cro_target_Battle_view_0004c8(animation, 0, 1, true, true);
    } else if (mode != 5) {
        return;
    }
    return cro_target_Battle_modestate_000708(state, 0);
}

// CRO file offset 0x69a10. Supply the mode-one call sequence.
extern "C" void battle_enable_choice_mode(ChoiceModeState *state)
{
    cro_target_Battle_modestate_001468(state, 1);
    cro_target_Battle_modestate_000708(state, 0);
    cro_target_Battle_modestate_000f00(state, 1);
    void *animation = cro_target_Battle_modestate_000d90(state);
    return cro_target_Battle_view_0004c8(animation, 0, 0, true, true);
}


struct ChoiceRefreshEntry {
    unsigned char reserved[36];
    unsigned animation_id;
    unsigned char reserved_040[40];
    void *animation_owner;
    unsigned reserved_084;
};
struct ChoiceRefreshView {
    unsigned char reserved[252];
    ChoiceRefreshEntry entries[6];
};
struct ChoiceRefreshSpec {
    unsigned char initial_channel;
    unsigned char reserved[11];
    unsigned entry_keys[6][2];
};
extern "C" void *cro_target_Battle_refresh_000d90(void *);
extern "C" void cro_target_Battle_refresh_0a5f08(ChoiceRefreshEntry *, const unsigned *);
extern "C" unsigned cro_target_Battle_refresh_0014e8(void *, unsigned);
extern "C" void cro_target_Battle_refresh_069b60(ChoiceRefreshView *, const ChoiceRefreshSpec *,
    unsigned, unsigned, void *);
extern "C" void cro_target_Battle_stack_069b60(ChoiceRefreshView *, const ChoiceRefreshSpec *,
    unsigned, unsigned, void *volatile *);

// CRO file offset 0x69a90. Keep the animation handle in the stack slot through the refresh.
extern "C" void battle_refresh_choice_entries(ChoiceRefreshView *view, const ChoiceRefreshSpec *spec,
    unsigned flags, unsigned detail)
{
    void *volatile animation = cro_target_Battle_refresh_000d90(view);
    bool any_entry = false;
    unsigned limit = 6;
    __schedule_barrier();
    for (unsigned index = 0; index < limit; ++index) {
        unsigned char *base = reinterpret_cast<unsigned char *>(view) + index * sizeof(ChoiceRefreshEntry);
        ChoiceRefreshEntry &entry = *reinterpret_cast<ChoiceRefreshEntry *>(base + 252);
        cro_target_Battle_refresh_0a5f08(&entry, spec->entry_keys[index]);
        void *entry_animation = cro_target_Battle_refresh_000d90(*reinterpret_cast<void **>(base + 332));
        if (cro_target_Battle_refresh_0014e8(entry_animation, *reinterpret_cast<unsigned *>(base + 288)))
            any_entry = true;
    }
    cro_target_Battle_choice_001508(animation, 0, 8, false);
    if (any_entry)
        cro_target_Battle_view_0004c8(animation, 0, 8, true, true);
    if (spec->initial_channel == 1)
        cro_target_Battle_view_0004c8(animation, 0, 7, true, true);
    else
        cro_target_Battle_view_0004c8(animation, 0, 6, true, true);
    return cro_target_Battle_stack_069b60(view, spec, flags, detail, &animation);
}

// CRO file offset 0x69a90. Stage the initial channel check.
extern "C" void battle_stage_choice_refresh_test(ChoiceRefreshView *view, const ChoiceRefreshSpec *spec,
    unsigned flags, unsigned detail)
{
    void *volatile animation = cro_target_Battle_refresh_000d90(view);
    bool any_entry = false;
    unsigned limit = 6;
    __schedule_barrier();
    for (unsigned index = 0; index < limit; ++index) {
        unsigned char *base = reinterpret_cast<unsigned char *>(view) + index * sizeof(ChoiceRefreshEntry);
        ChoiceRefreshEntry &entry = *reinterpret_cast<ChoiceRefreshEntry *>(base + 252);
        cro_target_Battle_refresh_0a5f08(&entry, spec->entry_keys[index]);
        void *entry_animation = cro_target_Battle_refresh_000d90(*reinterpret_cast<void **>(base + 332));
        if (cro_target_Battle_refresh_0014e8(entry_animation, *reinterpret_cast<unsigned *>(base + 288)))
            any_entry = true;
    }
    cro_target_Battle_choice_001508(animation, 0, 8, false);
    const bool start_animation = any_entry;
    __schedule_barrier();
    if (start_animation)
        cro_target_Battle_view_0004c8(animation, 0, 8, true, true);
    const unsigned channel = spec->initial_channel;
    __schedule_barrier();
    if (channel == 1)
        cro_target_Battle_view_0004c8(animation, 0, 7, true, true);
    else
        cro_target_Battle_view_0004c8(animation, 0, 6, true, true);
    return cro_target_Battle_refresh_069b60(view, spec, flags, detail, animation);
}


extern "C" void *cro_target_Battle_refresh_001578(void *);
extern "C" void cro_target_Battle_refresh_001410(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_refresh_001580(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_refresh_0004c0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_refresh_001520(void *, unsigned, unsigned, unsigned,
                                                unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_refresh_0010c8(void *);
extern "C" void cro_target_Battle_refresh_001478(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_refresh_001480(void *, unsigned);
struct ChoiceRefreshTailView {
    unsigned char reserved[140];
    void *channels;
    unsigned char reserved_144[96];
    unsigned details_channel;
    unsigned primary_channel;
    unsigned secondary_channel;
};
struct ChoiceRefreshTailSpec {
    unsigned char initial_channel;
    unsigned char show_primary;
    unsigned char resource_flag;
    unsigned char reserved;
    unsigned resource;
    unsigned key;
};

// CRO file offset 0x69b60. Complete the resource and channel updates.
extern "C" void battle_continue_choice_refresh(ChoiceRefreshView *view, const ChoiceRefreshSpec *spec,
    unsigned flags, unsigned detail)
{
    void *volatile animation = cro_target_Battle_refresh_000d90(view);
    bool any_entry = false;
    unsigned limit = 6;
    __schedule_barrier();
    for (unsigned index = 0; index < limit; ++index) {
        unsigned char *base = reinterpret_cast<unsigned char *>(view) + index * sizeof(ChoiceRefreshEntry);
        ChoiceRefreshEntry &entry = *reinterpret_cast<ChoiceRefreshEntry *>(base + 252);
        cro_target_Battle_refresh_0a5f08(&entry, spec->entry_keys[index]);
        void *entry_animation = cro_target_Battle_refresh_000d90(*reinterpret_cast<void **>(base + 332));
        if (cro_target_Battle_refresh_0014e8(entry_animation, *reinterpret_cast<unsigned *>(base + 288)))
            any_entry = true;
    }
    cro_target_Battle_choice_001508(animation, 0, 8, false);
    if (any_entry)
        cro_target_Battle_view_0004c8(animation, 0, 8, true, true);
    if (spec->initial_channel == 1)
        cro_target_Battle_view_0004c8(animation, 0, 7, true, true);
    else
        cro_target_Battle_view_0004c8(animation, 0, 6, true, true);
    ChoiceRefreshTailView *state = reinterpret_cast<ChoiceRefreshTailView *>(view);
    const ChoiceRefreshTailSpec *setup = reinterpret_cast<const ChoiceRefreshTailSpec *>(spec);
    if (setup->resource) {
        void *details = cro_target_Battle_refresh_001578(animation);
        cro_target_Battle_refresh_001410(details, 0, setup->resource, setup->resource_flag, 0);
        cro_target_Battle_refresh_001580(animation, state->details_channel, 6);
    } else {
        cro_target_Battle_refresh_001580(animation, state->details_channel, 7);
    }
    if (setup->show_primary != 1) {
        cro_target_Battle_refresh_0004c0(animation, state->secondary_channel, 0);
        cro_target_Battle_refresh_0004c0(animation, state->primary_channel, 0);
    } else {
        cro_target_Battle_refresh_0004c0(animation, state->secondary_channel, 1);
        cro_target_Battle_refresh_0004c0(animation, state->primary_channel, 1);
        cro_target_Battle_refresh_001520(animation, state->primary_channel, 14, setup->key, 4, 0, 2, 1);
    }
    void *first_channel = static_cast<void **>(state->channels)[2];
    if (flags)
        cro_target_Battle_refresh_001478(cro_target_Battle_refresh_0010c8(first_channel), 2, 1);
    else
        cro_target_Battle_refresh_001480(cro_target_Battle_refresh_0010c8(first_channel), 2);
    void *second_channel = static_cast<void **>(state->channels)[2];
    if (detail)
        return cro_target_Battle_refresh_001478(cro_target_Battle_refresh_0010c8(second_channel), 3, 1);
    return cro_target_Battle_refresh_001480(cro_target_Battle_refresh_0010c8(second_channel), 3);
}

// CRO file offset 0x69b60. Keep the second channel selector live for the tail call.
extern "C" void battle_stage_choice_refresh_channels(ChoiceRefreshView *view, const ChoiceRefreshSpec *spec,
    unsigned flags, unsigned detail)
{
    void *volatile animation = cro_target_Battle_refresh_000d90(view);
    bool any_entry = false;
    unsigned limit = 6;
    __schedule_barrier();
    for (unsigned index = 0; index < limit; ++index) {
        unsigned char *base = reinterpret_cast<unsigned char *>(view) + index * sizeof(ChoiceRefreshEntry);
        ChoiceRefreshEntry &entry = *reinterpret_cast<ChoiceRefreshEntry *>(base + 252);
        cro_target_Battle_refresh_0a5f08(&entry, spec->entry_keys[index]);
        void *entry_animation = cro_target_Battle_refresh_000d90(*reinterpret_cast<void **>(base + 332));
        if (cro_target_Battle_refresh_0014e8(entry_animation, *reinterpret_cast<unsigned *>(base + 288)))
            any_entry = true;
    }
    cro_target_Battle_choice_001508(animation, 0, 8, false);
    if (any_entry)
        cro_target_Battle_view_0004c8(animation, 0, 8, true, true);
    if (spec->initial_channel == 1)
        cro_target_Battle_view_0004c8(animation, 0, 7, true, true);
    else
        cro_target_Battle_view_0004c8(animation, 0, 6, true, true);
    ChoiceRefreshTailView *state = reinterpret_cast<ChoiceRefreshTailView *>(view);
    const ChoiceRefreshTailSpec *setup = reinterpret_cast<const ChoiceRefreshTailSpec *>(spec);
    if (setup->resource) {
        void *details = cro_target_Battle_refresh_001578(animation);
        cro_target_Battle_refresh_001410(details, 0, setup->resource, setup->resource_flag, 0);
        cro_target_Battle_refresh_001580(animation, state->details_channel, 6);
    } else {
        cro_target_Battle_refresh_001580(animation, state->details_channel, 7);
    }
    if (setup->show_primary != 1) {
        cro_target_Battle_refresh_0004c0(animation, state->secondary_channel, 0);
        cro_target_Battle_refresh_0004c0(animation, state->primary_channel, 0);
    } else {
        cro_target_Battle_refresh_0004c0(animation, state->secondary_channel, 1);
        cro_target_Battle_refresh_0004c0(animation, state->primary_channel, 1);
        cro_target_Battle_refresh_001520(animation, state->primary_channel, 14, setup->key, 4, 0, 2, 1);
    }
    unsigned channel_index = 2;
    __schedule_barrier();
    void *first_channel = static_cast<void **>(state->channels)[2];
    if (flags)
        cro_target_Battle_refresh_001478(cro_target_Battle_refresh_0010c8(first_channel), channel_index, 1);
    else
        cro_target_Battle_refresh_001480(cro_target_Battle_refresh_0010c8(first_channel), channel_index);
    channel_index = 3;
    __schedule_barrier();
    void *second_channel = static_cast<void **>(state->channels)[2];
    if (detail)
        return cro_target_Battle_refresh_001478(cro_target_Battle_refresh_0010c8(second_channel), channel_index, 1);
    return cro_target_Battle_refresh_001480(cro_target_Battle_refresh_0010c8(second_channel), channel_index);
}

struct ChoiceCopyChannels {
    unsigned first;
    unsigned second;
} __attribute__((aligned(8)));
struct ChoiceCopyState {
    unsigned char reserved[168];
    float position[8];
    float orientation[7];
    unsigned char first_flag;
    unsigned char second_flag;
    ChoiceCopyChannels channels;
};
extern "C" void cro_target_Battle_copy_069994(ChoiceCopyState *, unsigned);
// CRO file offset 0x69cd8. Copy the transform and apply the selected channel pair.
extern "C" void battle_copy_choice_transform(ChoiceCopyState *state, const float *values,
    unsigned first_flag, unsigned second_flag, unsigned mode)
{
    float component_0 = values[0];
    float component_1 = values[1];
    float component_2 = values[2];
    float component_3 = values[3];
    float component_4 = values[4];
    float component_5 = values[5];
    float component_6 = values[6];
    float component_7 = values[7];
    state->position[0] = component_0;
    state->position[1] = component_1;
    state->position[2] = component_2;
    state->position[3] = component_3;
    state->position[4] = component_4;
    state->position[5] = component_5;
    state->position[6] = component_6;
    state->position[7] = component_7;
    float component_8 = values[8];
    float component_9 = values[9];
    float component_10 = values[10];
    float component_11 = values[11];
    float component_12 = values[12];
    float component_13 = values[13];
    float component_14 = values[14];
    state->orientation[0] = component_8;
    state->orientation[1] = component_9;
    state->orientation[2] = component_10;
    state->orientation[3] = component_11;
    state->orientation[4] = component_12;
    state->orientation[5] = component_13;
    state->orientation[6] = component_14;
    state->first_flag = first_flag;
    state->second_flag = second_flag;
    ChoiceCopyChannels channels;
    if (mode == 0) {
        channels.first = 3;
        channels.second = 4;
    } else if (mode == 1) {
        channels.first = 5;
        channels.second = 2;
    } else {
        cro_target_Battle_responder_000188(0, 0, 0, 0);
        return cro_target_Battle_copy_069994(state, 3);
    }
    state->channels = channels;
    return cro_target_Battle_copy_069994(state, 3);
}

extern "C" void cro_target_Battle_copy_069d3c();

// CRO file offset 0x69d50. Continue through the shared mode-update exit.
extern "C" void battle_finish_choice_transform()
{
    return cro_target_Battle_copy_069d3c();
}

struct ChoiceBlendEntry;
struct ChoiceBlendMethods {
    unsigned reserved[40];
    bool (*available)(ChoiceBlendEntry *);
};
struct ChoiceBlendEntry {
    const ChoiceBlendMethods *methods;
};
struct ChoiceBlendView {
    unsigned char reserved[240];
    ChoiceBlendEntry *entries[2];
};
struct ChoiceBlendPosition {
    float x, y, z;
};
extern "C" void cro_target_Battle_blend_074b40(ChoiceBlendEntry *, unsigned, ChoiceBlendPosition *);
extern "C" void cro_target_Battle_blend_079be8(ChoiceBlendView *, unsigned, ChoiceBlendPosition *, unsigned *);

extern "C" __softfp void cro_target_Battle_blendfloat_074a8c(ChoiceBlendView *, unsigned, ChoiceBlendPosition *, unsigned, float);

// CRO file offset 0x69e94. Blend a position from the entry or its fallback.
extern "C" __softfp void battle_blend_choice_position(ChoiceBlendView *view, unsigned target, unsigned index,
    unsigned source, unsigned detail, float weight)
{
    ChoiceBlendEntry *entry = view->entries[index];
    unsigned fallback;
    float zero = 0.0f;
    __schedule_barrier();
    ChoiceBlendPosition position;
    position.x = zero;
    position.y = zero;
    position.z = zero;
    if (entry && entry->methods->available(entry))
        cro_target_Battle_blend_074b40(entry, source, &position);
    else
        cro_target_Battle_blend_079be8(view, index, &position, &fallback);
    return cro_target_Battle_blendfloat_074a8c(view, target, &position, detail, weight);
}

// CRO file offset 0x69f40. Decode the choice into its result code and special flag.
extern "C" void battle_decode_choice_selector_at_069f40(unsigned, unsigned selector, unsigned char *code, unsigned *flag)
{
    unsigned result = 6;
    unsigned special = 0;
    switch (selector) {
    case 1: result = 10; break;
    case 2: result = 14; break;
    case 4: result = 1; break;
    case 6: result = 0; break;
    case 7: result = 2; break;
    case 8: result = 3; break;
    case 9: result = 4; break;
    case 10: result = 8; break;
    case 11: result = 7; break;
    case 12: result = 7; special = 1; break;
    case 13: result = 9; break;
    case 14: result = 9; special = 1; break;
    case 15: result = 5; break;
    }
    *code = result;
    *flag = special;
}

struct ChoicePacketAction {
    const void *methods;
    float heading;
    float adjusted_heading;
    float target_heading;
    unsigned elapsed;
    float duration;
    unsigned char finished;
};

union ChoicePacketDuration {
    float value;
    unsigned bits;
};

union ChoicePacketCoordinate {
    unsigned bits;
    float value;
};

struct ChoicePacketPosition {
    ChoicePacketCoordinate x, y, z;
};

struct ChoicePacketRoute {
    const ChoicePacketPosition *target;
    unsigned mode;
} __attribute__((aligned(8)));

struct ChoicePacketPayload {
    void *owner;
    ChoicePacketPosition origin;
    unsigned height;
    float distance;
    ChoicePacketAction *action;
};

struct ChoicePacket {
    unsigned reserved[4];
    ChoicePacketPayload *payload;
};

extern "C" const unsigned char cro_address_Battle_06a1dc[];
extern "C" const unsigned char cro_address_Battle_06a1e4[];
extern "C" const unsigned char cro_address_Battle_06a1e8[];
extern "C" const unsigned char cro_address_Battle_06a1ec[];
extern "C" const unsigned char cro_address_Battle_06a1f0[];
extern "C" float cro_target_Battle_heading_000960(float, float);
extern "C" ChoicePacket *cro_target_Battle_packet_000ed8(void *, const unsigned char *, unsigned, unsigned);
extern "C" ChoicePacketAction *cro_target_Battle_allocation_000210(unsigned, void *);
extern "C" float sqrtf(float);

template<const unsigned char *Methods>
static __forceinline ChoicePacketAction *make_choice_packet_action(
    void *heap, float heading, float adjustment, float duration, unsigned char zero)
{
    ChoicePacketAction *action = cro_target_Battle_allocation_000210(sizeof(ChoicePacketAction), heap);
    if (action) {
        float adjusted_heading = heading + adjustment;
        action->heading = heading;
        action->target_heading = heading;
        __schedule_barrier();
        const void *methods = Methods;
        action->adjusted_heading = adjusted_heading;
        action->duration = duration;
        action->elapsed = zero;
        action->finished = zero;
        __schedule_barrier();
        action->methods = methods;
    }
    return action;
}

// CRO file offset 0x6a008. Build a route packet from two positions and a heading adjustment.
extern "C" void battle_build_choice_packet(void *manager, void *heap, void *owner,
    const ChoicePacketPosition *origin, ChoicePacketRoute route,
    ChoicePacketDuration duration, float adjustment)
{
    const unsigned mode = route.mode;
    const ChoicePacketPosition *target = route.target;
    float delta_x = target->x.value - origin->x.value;
    float delta_z = target->z.value - origin->z.value;
    const float lifetime = duration.value;
    const unsigned char zero = 0;
    __schedule_barrier();
    const float angle = cro_target_Battle_heading_000960(delta_x, delta_z);
    const float heading = angle * -0.024543693f;

    ChoicePacketPayload *payload = cro_target_Battle_packet_000ed8(
        manager, cro_address_Battle_06a1dc, 28, 48)->payload;
    payload->owner = owner;
    const float distance_squared = delta_x * delta_x + delta_z * delta_z;
    payload->origin.x.bits = origin->x.bits;
    payload->origin.y.bits = origin->y.bits;
    payload->origin.z.bits = origin->z.bits;
    payload->height = target->y.bits;
    payload->distance = sqrtf(distance_squared);

    if (mode == 0)
        payload->action = make_choice_packet_action<cro_address_Battle_06a1e8>(heap, heading, adjustment, lifetime, zero);
    else if (mode == 1)
        payload->action = make_choice_packet_action<cro_address_Battle_06a1ec>(heap, heading, adjustment, lifetime, zero);
    else if (mode == 2)
        payload->action = make_choice_packet_action<cro_address_Battle_06a1f0>(heap, heading, adjustment, lifetime, zero);
    else if (mode == 3)
        payload->action = make_choice_packet_action<cro_address_Battle_06a1e4>(heap, heading, adjustment, lifetime, zero);
}

struct ScenePositionSelection {
    unsigned char reserved[534];
    unsigned char selected;
    unsigned char reserved_217;
    unsigned char members[6];
};

struct ScenePositionVector {
    float x, y, z;
};

union ScenePositionScratch {
    struct {
        ScenePositionVector position;
        int heading;
    } member;
    struct {
        int heading;
        ScenePositionVector position;
    } selected;
};

extern "C" void cro_target_Battle_selectedposition_03a5cc(
    ScenePositionSelection *, ScenePositionVector *, ScenePositionVector *, unsigned, unsigned);
extern "C" void cro_target_Battle_memberposition_079be8(
    ScenePositionSelection *, unsigned, ScenePositionVector *, int *);

// CRO file offset 0x73f90. Resolve a selected position or average its member slots.
extern "C" void battle_read_scene_position(ScenePositionSelection *state, unsigned mode,
    ScenePositionVector *position, ScenePositionVector *rotation)
{
    const ScenePositionSelection *selection = state;
    if (mode != 2) {
        if (mode == 0 || mode == 1)
            cro_target_Battle_selectedposition_03a5cc(state, position, rotation, selection->selected, mode == 0);
        return;
    }

    float zero = 0.0f;
    __schedule_barrier();
    volatile ScenePositionVector *output_position = position;
    volatile ScenePositionVector *output_rotation = rotation;
    __schedule_barrier();
    output_position->x = zero;
    output_position->y = zero;
    output_position->z = zero;
    output_rotation->x = zero;
    output_rotation->y = zero;
    output_rotation->z = zero;

    ScenePositionScratch sample;
    int count = 0;
    for (int index = 0; index < 6; ++index) {
        const volatile ScenePositionSelection *entry = reinterpret_cast<const volatile ScenePositionSelection *>(
            reinterpret_cast<const unsigned char *>(selection) + index);
        if (entry->members[0] == 255)
            continue;
        ScenePositionVector &current = sample.member.position;
        volatile ScenePositionVector *scratch = &current;
        scratch->x = zero;
        scratch->y = zero;
        scratch->z = zero;
        cro_target_Battle_memberposition_079be8(state, entry->members[0], &current, &sample.member.heading);
        ++count;
        output_position->x += current.x;
        output_position->y += current.y;
        output_position->z += current.z;
    }
    if (count > 1) {
        position->x /= count;
        position->y /= count;
        position->z /= count;
    }

    ScenePositionVector &current = sample.selected.position;
    volatile ScenePositionVector *scratch = &current;
    scratch->x = zero;
    scratch->y = zero;
    scratch->z = zero;
    cro_target_Battle_memberposition_079be8(state, selection->selected, &current, &sample.selected.heading);
    output_rotation->y = static_cast<float>((sample.selected.heading + 180) % 360);
}

struct SceneTextColorState {
    unsigned char reserved_000[172];
    void *text_box;
    unsigned char reserved_0b0[36];
    unsigned upper_color;
    unsigned lower_color;
};

extern "C" void cro_target_Battle_colorassert_000188(const char *, char, int, const char *);
extern "C" void *cro_target_Battle_textlayout_000d90(SceneTextColorState *);
extern "C" void cro_target_Battle_textcolor_001510(void *, void *, const unsigned *, const unsigned *);

// CRO file offset 0x745e4. Apply the text-box colors or the highlighted red gradient.
extern "C" void battle_update_scene_text_color(SceneTextColorState *state, unsigned highlighted)
{
    if (!state->text_box)
        cro_target_Battle_colorassert_000188(0, 0, 0, 0);

    void *layout = cro_target_Battle_textlayout_000d90(state);
    if (highlighted) {
        unsigned colors[2];
        unsigned *lower = &colors[1];
        unsigned *upper = &colors[0];
        const unsigned red = 0xff0000ff;
        __schedule_barrier();
        *lower = red;
        __schedule_barrier();
        *upper = red;
        cro_target_Battle_textcolor_001510(layout, state->text_box, upper, lower);
    } else {
        cro_target_Battle_textcolor_001510(layout, state->text_box, &state->upper_color, &state->lower_color);
    }
}

struct ScenePositionObject;
struct ScenePositionObjectMethods {
    unsigned reserved[3];
    const ScenePositionVector *(*origin)(ScenePositionObject *);
};
struct ScenePositionObject {
    const ScenePositionObjectMethods *methods;
    unsigned char reserved[215];
    unsigned char mode;
};

extern "C" void cro_target_Battle_positionoverride_046bbc(ScenePositionObject *, unsigned, ScenePositionVector *);
extern "C" int cro_target_Battle_positionvariant_0009d8(ScenePositionObject *);
extern "C" unsigned cro_target_Battle_jointquery_0016f8(
    ScenePositionObject *, unsigned, unsigned, ScenePositionVector *);

static __forceinline void scene_copy_position_word(float &output, const float &source)
{
    unsigned bits;
    memcpy(&bits, &source, sizeof(bits));
    memcpy(&output, &bits, sizeof(bits));
}

static __forceinline void scene_copy_position(ScenePositionVector *output, const ScenePositionVector *source)
{
    scene_copy_position_word(output->x, source->x);
    __schedule_barrier();
    scene_copy_position_word(output->y, source->y);
    __schedule_barrier();
    scene_copy_position_word(output->z, source->z);
}

// CRO file offset 0x74b40. Resolve the requested position through the object and joint queries.
extern "C" void battle_dispatch_object_position(
    ScenePositionObject *object, unsigned selector, ScenePositionVector *output)
{
    if (object->mode == 1) {
        cro_target_Battle_positionoverride_046bbc(object, selector, output);
        return;
    }

    unsigned available = 0;
    unsigned fallback = 6;
    switch (selector) {
    case 0:
        scene_copy_position(output, object->methods->origin(object));
        return;
    case 1:
    case 2:
        if (cro_target_Battle_positionvariant_0009d8(object) >= 8 &&
            cro_target_Battle_positionvariant_0009d8(object) <= 15) {
            const unsigned joint = (cro_target_Battle_positionvariant_0009d8(object) + 2) & 255;
            available = cro_target_Battle_jointquery_0016f8(object, joint, 0, output);
        } else if (selector == 1) {
            available = cro_target_Battle_jointquery_0016f8(object, 10, 0, output);
        } else {
            available = cro_target_Battle_jointquery_0016f8(object, 14, 0, output);
        }
        break;
    case 4:
        available = cro_target_Battle_jointquery_0016f8(object, 1, 0, output);
        break;
    case 5:
        available = cro_target_Battle_jointquery_0016f8(object, 6, 0, output);
        break;
    case 6:
        available = cro_target_Battle_jointquery_0016f8(object, 0, 0, output);
        break;
    case 7: {
        ScenePositionVector first, second;
        const float zero = 0.0f;
        __schedule_barrier();
        volatile ScenePositionVector *first_fields = &first;
        volatile ScenePositionVector *second_fields = &second;
        first_fields->x = zero;
        first_fields->y = zero;
        first_fields->z = zero;
        second_fields->x = zero;
        second_fields->y = zero;
        second_fields->z = zero;
        const unsigned found_first = cro_target_Battle_jointquery_0016f8(object, 2, 0, &first);
        const unsigned found_second = cro_target_Battle_jointquery_0016f8(object, 2, 1, &second);
        if (found_second) {
            output->x = (first.x + second.x) * 0.5f;
            output->y = (first.y + second.y) * 0.5f;
            output->z = (first.z + second.z) * 0.5f;
            available = found_first | found_second;
        } else {
            scene_copy_position(output, &first);
            available = found_first;
        }
        fallback = 0;
        break;
    }
    case 8:
        available = cro_target_Battle_jointquery_0016f8(object, 3, 0, output);
        fallback = 0;
        break;
    case 9:
        available = cro_target_Battle_jointquery_0016f8(object, 4, 0, output);
        fallback = 0;
        break;
    case 10:
        available = cro_target_Battle_jointquery_0016f8(object, 8, 0, output);
        break;
    case 11:
        available = cro_target_Battle_jointquery_0016f8(object, 7, 0, output);
        break;
    case 12:
        available = cro_target_Battle_jointquery_0016f8(object, 7, 1, output);
        break;
    case 13:
        available = cro_target_Battle_jointquery_0016f8(object, 9, 0, output);
        break;
    case 14:
        available = cro_target_Battle_jointquery_0016f8(object, 9, 1, output);
        break;
    case 15:
        available = cro_target_Battle_jointquery_0016f8(object, 5, 0, output);
        break;
    }

    if (available)
        return;
    if (cro_target_Battle_jointquery_0016f8(object, fallback, 0, output))
        return;

    const ScenePositionVector *origin = object->methods->origin(object);
    const float height = 20.0f;
    __schedule_barrier();
    scene_copy_position(output, origin);
    output->y += height;
}

struct ScenePositionView;
struct ScenePositionViewMethods {
    unsigned reserved_000[4];
    void (*set_position)(ScenePositionView *, const ScenePositionVector *);
    unsigned reserved_014[20];
    void (*set_heading)(ScenePositionView *, float);
};

struct ScenePositionView {
    const ScenePositionViewMethods *methods;
};

struct ScenePositionViewSlot {
    unsigned char reserved[256];
    ScenePositionView *view;
};

extern "C" void cro_target_Battle_resolveposition_078b54(
    void *, unsigned, ScenePositionVector *, int *, unsigned);

// CRO file offset 0x74f28. Resolve a slot's position and apply it to the view.
extern "C" void battle_update_position_view(void *state, unsigned slot)
{
    ScenePositionVector position;
    volatile ScenePositionVector *coordinates = &position;
    const float zero = 0.0f;
    coordinates->x = zero;
    coordinates->y = zero;
    coordinates->z = zero;
    __schedule_barrier();

    int heading;
    cro_target_Battle_resolveposition_078b54(state, slot, &position, &heading, 0);
    unsigned first;
    memcpy(&first, &position.x, sizeof(first));
    __schedule_barrier();
    const ScenePositionViewSlot *entry = reinterpret_cast<const ScenePositionViewSlot *>(
        static_cast<const unsigned char *>(state) + slot * sizeof(ScenePositionView *));
    __schedule_barrier();
    ScenePositionVector view_position;
    ScenePositionVector *argument = &view_position;
    __schedule_barrier();
    ScenePositionView *view = entry->view;
    memcpy(&argument->x, &first, sizeof(first));
    __schedule_barrier();
    scene_copy_position_word(argument->y, position.y);
    __schedule_barrier();
    scene_copy_position_word(argument->z, position.z);
    view->methods->set_position(view, argument);
    view = entry->view;
    __schedule_barrier();
    const ScenePositionViewMethods *methods = view->methods;
    const float angle = heading;
    __schedule_barrier();
    methods->set_heading(view, angle);
}

struct ScenePositionLoadGroup {
    void *loads[3];
    unsigned reserved[4];
};

struct ScenePositionLoadState {
    unsigned char reserved_000[12];
    const void *file_manager;
    unsigned char reserved_010[348];
    unsigned active_group;
    unsigned reserved_168;
    ScenePositionLoadGroup groups[2];
};

extern "C" unsigned cro_target_Battle_arcloadfinished_000740(const void *, void **);

// CRO file offset 0x75444. Check the three asynchronous loads in the active group.
extern "C" bool battle_scene_position_loads_finished(ScenePositionLoadState *state)
{
    ScenePositionLoadGroup *group = &state->groups[state->active_group];
    for (int index = 0; index < 3; ++index) {
        if (!cro_target_Battle_arcloadfinished_000740(state->file_manager, &group->loads[index]))
            return false;
    }
    return true;
}

struct ChoiceFlagRecord {
    unsigned value;
    unsigned char reserved_004[17];
    unsigned char mode;
    unsigned char reserved_016[15];
    unsigned char detail;
    unsigned char reserved_026[6];
};

struct ChoiceFlagState {
    unsigned char reserved[2756];
    ChoiceFlagRecord record;
};

// CRO file offset 0x75570. Publish the selected record's flags and return its value.
extern "C" unsigned battle_read_choice_flags(
    const ChoiceFlagState *state, unsigned index, volatile unsigned char *output)
{
    const unsigned char *base = reinterpret_cast<const unsigned char *>(state);
    const ChoiceFlagState *entry = reinterpret_cast<const ChoiceFlagState *>(
        base + index * sizeof(ChoiceFlagRecord));
    *output = 0;
    const unsigned mode = entry->record.mode & 3;
    *output = mode;
    const unsigned detail = (static_cast<unsigned>(entry->record.detail) << 5) & 32;
    *output = mode | detail;
    return entry->record.value;
}

struct ScenePositionRefreshEntry;
struct ScenePositionRefreshEntryMethods {
    unsigned reserved_000[3];
    unsigned (*get_position_handle)(ScenePositionRefreshEntry *);
    void (*set_position)(ScenePositionRefreshEntry *, const ScenePositionVector *);
    unsigned reserved_014[5];
    unsigned (*get_scale_handle)(ScenePositionRefreshEntry *);
    unsigned reserved_02c;
    void (*set_scale)(ScenePositionRefreshEntry *, const ScenePositionVector *);
    unsigned reserved_034[8];
    unsigned (*get_rotation_handle)(ScenePositionRefreshEntry *);
    unsigned reserved_058[2];
    void (*set_rotation)(ScenePositionRefreshEntry *, const ScenePositionVector *);
    unsigned reserved_064[5];
    void (*select_update_mode)(ScenePositionRefreshEntry *, unsigned);
};

struct ScenePositionRefreshEntry {
    const ScenePositionRefreshEntryMethods *methods;
};

struct ScenePositionRefresh;
struct ScenePositionRefreshMethods {
    unsigned reserved[81];
    unsigned (*get_scene)(ScenePositionRefresh *);
};

struct ScenePositionRefresh {
    const ScenePositionRefreshMethods *methods;
    unsigned char reserved_004[220];
    void *scene;
    unsigned char reserved_0e4[12];
    ScenePositionRefreshEntry *entry;
};

extern "C" void cro_target_Battle_refreshposition_079be8(
    ScenePositionRefresh *, unsigned, ScenePositionVector *, int *);
extern "C" void cro_target_Battle_animateposition_000f78(
    void *, unsigned, ScenePositionRefreshEntry *, unsigned,
    const ScenePositionVector *, void *, unsigned);
extern "C" void cro_target_Battle_animaterotation_000f28(
    void *, unsigned, ScenePositionRefreshEntry *, unsigned, const ScenePositionVector *, void *, unsigned);
extern "C" void cro_target_Battle_animatescale_000ef0(
    void *, unsigned, ScenePositionRefreshEntry *, unsigned, const ScenePositionVector *, void *, unsigned);

// CRO file offset 0x75958. Refresh a slot's position, rotation and scale.
extern "C" void battle_refresh_scene_position(ScenePositionRefresh *state, unsigned slot, void *attachment)
{
    const unsigned char *base = reinterpret_cast<const unsigned char *>(state);
    const ScenePositionRefresh *slot_state = reinterpret_cast<const ScenePositionRefresh *>(
        base + slot * sizeof(ScenePositionRefreshEntry *));
    ScenePositionRefreshEntry *entry = slot_state->entry;

    const float one = 1.0f;
    __schedule_barrier();
    const float zero = 0.0f;
    __schedule_barrier();
    ScenePositionVector position;
    ScenePositionVector scale;
    volatile ScenePositionVector *position_fields = &position;
    volatile ScenePositionVector *scale_fields = &scale;
    position_fields->x = zero;
    position_fields->y = zero;
    position_fields->z = zero;
    scale_fields->x = one;
    scale_fields->y = one;
    scale_fields->z = one;
    int heading;
    cro_target_Battle_refreshposition_079be8(state, slot, &position, &heading);
    ScenePositionVector rotation;
    const volatile int *resolved_heading = &heading;
    const float angle = *resolved_heading;
    volatile ScenePositionVector *rotation_fields = &rotation;
    rotation_fields->x = zero;
    rotation_fields->y = angle;
    rotation_fields->z = zero;
    entry->methods->select_update_mode(entry, 5);
    if (attachment) {
        const unsigned position_handle = entry->methods->get_position_handle(entry);
        unsigned scene = state->methods->get_scene(state);
        cro_target_Battle_animateposition_000f78(
            state->scene, scene, entry, position_handle, &position, attachment, 0);
        const unsigned rotation_handle = entry->methods->get_rotation_handle(entry);
        scene = state->methods->get_scene(state);
        cro_target_Battle_animaterotation_000f28(
            state->scene, scene, entry, rotation_handle, &rotation, attachment, 0);
        const unsigned scale_handle = entry->methods->get_scale_handle(entry);
        scene = state->methods->get_scene(state);
        cro_target_Battle_animatescale_000ef0(
            state->scene, scene, entry, scale_handle, &scale, attachment, 0);
    } else {
        ScenePositionVector argument;
        scene_copy_position(&argument, &position);
        entry->methods->set_position(entry, &argument);
        entry->methods->set_rotation(entry, &rotation);
        scene_copy_position(&argument, &scale);
        entry->methods->set_scale(entry, &argument);
    }
}
#include <stddef.h>

struct BattleStatPanel;
struct BattleStatPanelPage;
struct BattleStatPanelEntry {
    unsigned reserved;
    void *animation;
    unsigned pane;
    unsigned reserved_00c[7];
    unsigned second_pane;
    unsigned reserved_028[7];
};
struct BattleStatPanelCount {
    unsigned reserved;
    unsigned count;
};
struct BattleStatPanelData {
    unsigned reserved_000[4];
    void *resource;
    unsigned reserved_014[5];
    BattleStatPanelCount *entries;
};
struct BattleStatPanelPage {
    BattleStatPanelEntry entries[4];
    unsigned previous_button;
    unsigned reserved_124[8];
    unsigned next_button;
    unsigned reserved_148[8];
    const unsigned *values;
    BattleStatPanel *view;
    unsigned page_count;
    unsigned page;
    BattleStatPanelData *data;
};
struct BattleStatPanel {
    unsigned char reserved_000[128];
    void *listener;
    void *heap;
    unsigned reserved_088[2];
    void *message_data;
    unsigned reserved_094;
    void *words;
    void *participant;
    void *resource;
    unsigned char mode;
    unsigned char sound_enabled;
    unsigned char reserved_0a6[2];
    void *layout;
    unsigned reserved_0ac;
    unsigned char flag;
    unsigned char halfword_low;
    unsigned char halfword_high;
    unsigned char reserved_0b3;
    void *details;
    unsigned char flag_0b8;
    unsigned char animation_state;
    unsigned char reserved_0ba[2];
    void *stats;
    BattleStatPanelPage pages;
};
typedef char StatPanelEntrySize[sizeof(BattleStatPanelEntry) == 72 ? 1 : -1];
typedef char StatPanelPageOffset[offsetof(BattleStatPanel, pages) == 192 ? 1 : -1];
typedef char StatPanelIndexOffset[offsetof(BattleStatPanelPage, page) == 372 ? 1 : -1];
extern "C" void *cro_target_Battle_panelanimation_000d90(void *);
extern "C" unsigned cro_target_Battle_panelanimationdone_0004d0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_panelanimationstart_0004c8(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_panelvisible_001468(void *, unsigned);
extern "C" void cro_target_Battle_panelanimationframe_001470(void *, unsigned, unsigned, unsigned, float, unsigned);
extern "C" void *cro_target_Battle_panelbuttons_0010c8(void *);
extern "C" void cro_target_Battle_panelbuttonshow_001478(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_panelbuttonhide_001480(void *, unsigned);
extern "C" void cro_target_Battle_panelpanevisible_0004c0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_panelupdateentry_0a3e68(BattleStatPanelEntry *, unsigned, void *);

// CRO file offset 0x65508.
extern "C" void battle_update_stat_panel_animation(BattleStatPanel *view)
{
    void *animation = cro_target_Battle_panelanimation_000d90(view);
    const float frame = 0.0f;
    const unsigned enabled = 1;
    if (view->animation_state == 1 && cro_target_Battle_panelanimationdone_0004d0(animation, 0, 0)) {
        cro_target_Battle_panelanimationstart_0004c8(animation, 0, 4, 1, enabled);
        if (view->animation_state == 2)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        view->animation_state = 2;
        animation = cro_target_Battle_panelanimation_000d90(view);
        if (view->animation_state == 1) {
            cro_target_Battle_panelvisible_001468(view, 1);
            cro_target_Battle_panelanimationframe_001470(animation, 0, 0, 1, frame, enabled);
            __nop();
            __nop();
        } else if (view->animation_state == 3) {
            // Start the hide transition below.
        } else if (view->animation_state == 4) {
            cro_target_Battle_panelvisible_001468(view, 0);
        } else {
            return;
        }
    }
    if (view->animation_state != 3)
        return;
    view->animation_state = 4;
    animation = cro_target_Battle_panelanimation_000d90(view);
    if (view->animation_state == 1) {
        cro_target_Battle_panelvisible_001468(view, 1);
        cro_target_Battle_panelanimationframe_001470(animation, 0, 0, 1, frame, enabled);
    } else if (view->animation_state == 4) {
        cro_target_Battle_panelvisible_001468(view, 0);
    }
}

// CRO file offset 0x656dc.
extern "C" void battle_update_stat_panel_page(BattleStatPanelPage *page, unsigned index)
{
    void *buttons = cro_target_Battle_panelbuttons_0010c8(page->view);
    page->page = index;
    if (index != 0)
        cro_target_Battle_panelbuttonshow_001478(buttons, page->previous_button, 0);
    else {
        __nop();
        cro_target_Battle_panelbuttonhide_001480(buttons, page->previous_button);
        __nop();
        __nop();
    }
    if (page->page_count > page->page)
        cro_target_Battle_panelbuttonshow_001478(buttons, page->next_button, 0);
    else {
        cro_target_Battle_panelbuttonhide_001480(buttons, page->next_button);
        __nop();
        __nop();
    }
    void *animation = cro_target_Battle_panelanimation_000d90(page->view);
    cro_target_Battle_panelanimationframe_001470(animation, 0, 5, 0, static_cast<float>(index), 1);
    const unsigned first = page->page * 4;
    for (unsigned i = 0; i < 4; ++i) {
        BattleStatPanelEntry &entry = page->entries[i];
        const unsigned slot = first + i;
        if (slot < page->data->entries->count) {
            cro_target_Battle_panelpanevisible_0004c0(entry.animation, entry.pane, 1);
            cro_target_Battle_panelpanevisible_0004c0(entry.animation, entry.second_pane, 1);
            cro_target_Battle_panelupdateentry_0a3e68(&entry, page->values[slot], page->data->resource);
            __nop();
            __nop();
        } else {
            cro_target_Battle_panelpanevisible_0004c0(entry.animation, entry.pane, 0);
            cro_target_Battle_panelpanevisible_0004c0(entry.animation, entry.second_pane, 0);
        }
    }
}

struct BattlePanelButtonInfo {
    unsigned id;
    void *pane;
    void *bounds;
    unsigned reserved[5];
    void *source;
};
struct BattlePanelButtonEntry {
    unsigned reserved_000[8];
    void *pane;
    unsigned reserved_024[24];
};
struct BattlePanelButtonOwner {
    unsigned char reserved_000[220];
    BattlePanelButtonEntry entries[6];
};
struct BattlePanelButtonSelection {
    unsigned id;
    void *pane;
    void *bounds;
    float frames[6];
};
extern "C" float cro_address_Battle_066208;
extern "C" void *cro_target_Battle_panellayout_000650(void *, unsigned);
extern "C" void *cro_target_Battle_panellayoutwork_001498(void *, unsigned);
extern "C" void *cro_target_Battle_panelmultires_0004d8(void *, unsigned);
extern "C" void *cro_target_Battle_panelbounding_001490(void *, void *, unsigned, void *);

// CRO file offset 0x66118.
extern "C" void battle_prepare_stat_panel_button(BattlePanelButtonSelection *output, BattlePanelButtonOwner *owner, unsigned index, unsigned id)
{
    if (index >= 6)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattlePanelButtonEntry *entry = &owner->entries[index];
    void *animation = cro_target_Battle_panelanimation_000d90(reinterpret_cast<void *>(entry->reserved_000[4]));
    void *work = cro_target_Battle_panellayoutwork_001498(animation, 0);
    void *resource = cro_target_Battle_panelmultires_0004d8(animation, 0);
    const float frame = cro_address_Battle_066208;
    void *pane = entry->pane;
    if (!pane)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *bounds = cro_target_Battle_panelbounding_001490(work, entry->pane, 186, resource);
    const bool missing = bounds == 0;
    __schedule_barrier();
    __nop();
    if (missing)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    output->bounds = bounds;
    output->id = id;
    output->pane = pane;
    for (unsigned i = 0; i < 6; ++i)
        output->frames[i] = frame;
}

struct BattlePanelResourceOwner {
    unsigned reserved_000[2];
    BattleStatPanel *view;
    unsigned parameter;
    int layout_index;
    void *layout;
    void *first_resource;
    void *second_resource;
    void *animation;
    unsigned char reserved_024[10];
    unsigned char mode;
};

// CRO file offset 0x6620c.
extern "C" void battle_initialize_panel_resource(BattlePanelResourceOwner *owner, BattleStatPanel *view, unsigned parameter, int layout_index, void *first, void *second)
{
    if (!view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!second)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!first)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (layout_index == -1)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    owner->layout_index = layout_index;
    owner->view = view;
    owner->parameter = parameter;
    owner->first_resource = first;
    owner->second_resource = second;
    owner->layout = cro_target_Battle_panellayout_000650(view, layout_index);
    if (!owner->layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    owner->animation = cro_target_Battle_panelanimation_000d90(owner->view);
    if (!owner->animation)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    owner->mode = owner->view->mode;
}

struct BattlePanelAnimationPair {
    int id;
    unsigned animation;
};
struct BattlePanelAnimationSet {
    unsigned reserved;
    void *animation;
    unsigned layout;
    unsigned reserved_00c[3];
    unsigned first;
    unsigned third;
    unsigned second;
    unsigned fourth;
};
extern "C" const BattlePanelAnimationPair cro_address_Battle_0663c4[5];

// CRO file offset 0x66314.
extern "C" void battle_play_panel_animation(BattlePanelAnimationSet *set, int id)
{
    BattlePanelAnimationPair pairs[5];
    pairs[0].id = cro_address_Battle_0663c4[0].id;
    pairs[1].id = cro_address_Battle_0663c4[1].id;
    pairs[2].id = cro_address_Battle_0663c4[2].id;
    pairs[3].id = cro_address_Battle_0663c4[3].id;
    pairs[4] = cro_address_Battle_0663c4[4];
    pairs[0].animation = set->first;
    pairs[1].animation = set->second;
    pairs[2].animation = set->third;
    pairs[3].animation = set->fourth;
    for (unsigned i = 0; pairs[i].id != -1; ++i) {
        if (pairs[i].id == id) {
            cro_target_Battle_panelanimationstart_0004c8(set->animation, set->layout, pairs[i].animation, 1, 1);
            return;
        }
    }
}

struct BattlePanelConfigRecord {
    void *owner;
    unsigned layout;
    void *resource;
    unsigned reserved[6];
};
struct BattlePanelConfigOwner {
    const void *methods;
    BattlePanelConfigRecord config;
};
extern "C" const unsigned char cro_address_Battle_066450[];

// CRO file offset 0x663e0.
extern "C" BattlePanelConfigOwner *battle_construct_panel_config(BattlePanelConfigOwner *owner, const BattlePanelConfigRecord *config)
{
    owner->methods = cro_address_Battle_066450;
    if (!config->owner)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!config->resource)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    owner->config = *config;
    return owner;
}

struct BattlePanelNavigationEntry {
    int choices[2];
};
struct BattlePanelNavigationButton {
    unsigned char reserved[12];
    unsigned char active;
    unsigned char tail[35];
};
struct BattlePanelNavigation {
    unsigned char reserved_000[164];
    signed char selected;
    unsigned char reserved_0a5[27];
    BattlePanelNavigationButton buttons[4];
};
extern "C" unsigned cro_target_Battle_panelnavigationupdate_0664f0(BattlePanelNavigation *, int);

// CRO file offset 0x66454.
extern "C" unsigned battle_navigate_panel_buttons(BattlePanelNavigation *view, const BattlePanelNavigationEntry *navigation, int direction, int count)
{
    if (direction >= count)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    const int selected = view->selected;
    if (navigation[selected].choices[0] != -1) {
        const BattlePanelNavigationEntry &entry = navigation[direction];
        for (int i = 0; i < 2; ++i) {
            const int choice = entry.choices[i];
            if (choice != -1 && view->buttons[choice].active) {
                const signed char next = entry.choices[i];
                view->selected = next;
                if (next != selected)
                    return cro_target_Battle_panelnavigationupdate_0664f0(view, next);
                return 0;
            }
        }
    }
    return 0;
}

struct BattlePanelCursorDescription {
    unsigned id;
    void *pane;
    void *bounds;
    unsigned frames[6];
};
struct BattlePanelCursorOwner {
    unsigned char reserved_000[96];
    unsigned frames[6];
    unsigned char reserved_078[44];
    void *view;
    unsigned layout;
    BattlePanelCursorDescription cursor;
    void *pane;
};

// CRO file offset 0x6672c.
extern "C" void battle_prepare_panel_cursor(BattlePanelCursorDescription *output, BattlePanelCursorOwner *owner, unsigned id)
{
    if (!owner->view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *animation = cro_target_Battle_panelanimation_000d90(owner->view);
    void *work = cro_target_Battle_panellayout_000650(owner->view, owner->layout);
    void *resource = cro_target_Battle_panelmultires_0004d8(animation, 0);
    void *pane = owner->pane;
    if (!pane)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *bounds = cro_target_Battle_panelbounding_001490(work, owner->pane, 11, resource);
    const bool missing = bounds == 0;
    __schedule_barrier();
    __nop();
    if (missing)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    owner->cursor.id = id;
    owner->cursor.pane = pane;
    owner->cursor.bounds = bounds;
    for (unsigned i = 0; i < 6; ++i)
        owner->cursor.frames[i] = owner->frames[i];
    *output = owner->cursor;
}

struct BattleStatPanelHeap {
    unsigned reserved[2];
    void *heap;
};
struct BattleStatPanelStatDescription {
    unsigned words[8];
};
struct BattleStatPanelStat {
    BattleStatPanel *view;
    unsigned layout_index;
    void *layout;
    void *pane;
    void *multi_resource;
    BattleStatPanelStatDescription description;
};
struct BattleStatPanelDetails {
    const void *methods;
    unsigned words[5];
    unsigned char flags[4];
    unsigned field_01c;
    unsigned char types[2];
    unsigned char reserved_022[2];
    unsigned colors[3];
    unsigned reserved_030[3];
};
struct BattleStatPanelDetailConfig {
    BattleStatPanel *view;
    void *heap;
    unsigned reserved_008[2];
    int index;
    unsigned char flags[4];
    void *participant;
    union {
        unsigned short value;
        unsigned char types[2];
    };
};
extern "C" const unsigned cro_address_Battle_0660f4[];
extern "C" const BattlePanelButtonInfo cro_address_Battle_0660f8[9];
extern "C" const unsigned cro_address_Battle_0660fc;
extern "C" const unsigned cro_address_Battle_066100;
extern "C" const BattleStatPanelStatDescription cro_address_Battle_066104[7];
extern "C" const unsigned char cro_address_Battle_066108[];
extern "C" const unsigned char cro_address_Battle_06610c[];
extern "C" const unsigned cro_address_Battle_066114[38];
extern "C" void cro_target_Battle_panelcreate_001488(BattleStatPanel *, void *, void *, unsigned, const unsigned *, unsigned, const unsigned *, unsigned, void *, void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_panelcopy_000490(void *, const void *, unsigned);
extern "C" void *cro_target_Battle_panelparts_000658(void *, unsigned);
extern "C" void cro_target_Battle_panelpageinit_0a396c(BattleStatPanelPage *, BattleStatPanel *, unsigned, unsigned, void **);
extern "C" void cro_target_Battle_panelcreatebuttons_0014a0(BattleStatPanel *, void *, void *, const BattlePanelButtonInfo *, unsigned);
extern "C" void cro_target_Battle_panelbuttonenable_0014a8(BattleStatPanel *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_panelsetlistener_0014b0(BattleStatPanel *, void *);
extern "C" void cro_target_Battle_panelsound_0014b8(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_panelreadstat_0903c4(void *, unsigned);
extern "C" void *cro_target_Battle_panelallocatearray_000798(unsigned, void *);
extern "C" void *cro_target_Battle_panelallocate_000210(unsigned, void *);
extern "C" void *cro_target_Battle_panelarrayctor_000238(void *, const void *, unsigned, unsigned);
extern "C" void cro_target_Battle_paneltextmessage_0014c0(BattleStatPanel *, unsigned, unsigned, int);
extern "C" void cro_target_Battle_panelstatupdate_0a4288(BattleStatPanelStat *, unsigned);
extern "C" void *cro_target_Battle_paneltextbox_0004e8(void *, void *, unsigned, void *);
extern "C" void *cro_target_Battle_panelpartspane_000500(void *, void *, unsigned, void *);
extern "C" void *cro_target_Battle_panelpicture_000530(void *, void *, unsigned, void *);
extern "C" void *cro_target_Battle_panelpane_001358(void *, void *, unsigned, void *);
extern "C" void cro_target_Battle_paneldetailsinit_0a4460(void *, const BattleStatPanelDetailConfig *, const unsigned *, void *);
extern "C" void cro_target_Battle_panelsetpage_0656dc(BattleStatPanelPage *, unsigned);

// CRO file offset 0x65828.
extern "C" void battle_initialize_stat_panel(BattleStatPanel *view, unsigned option)
{
    const unsigned *table = cro_address_Battle_0660f4;
    unsigned resource_info[3] = {reinterpret_cast<unsigned>(view->layout), table[233], table[234]};
    unsigned work_info[5] = {table[235], table[236], table[237], reinterpret_cast<unsigned>(view->layout), table[239]};
    cro_target_Battle_panelcreate_001488(view, view->heap, 0, 32, resource_info, 1, work_info, 1, view->message_data, view->words, 0, 0, 8);
    void *animation = cro_target_Battle_panelanimation_000d90(view);
    if (!animation)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panellayout_000650(view, 0);
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *multi = cro_target_Battle_panelmultires_0004d8(animation, 0);
    cro_target_Battle_panelpageinit_0a396c(&view->pages, view, 0, 0, &view->heap);
    void *first = cro_target_Battle_panelparts_000658(layout, 74);
    __schedule_barrier();
    __nop();
    if (!first)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *second = cro_target_Battle_panelparts_000658(layout, 122);
    __schedule_barrier();
    __nop();
    if (!second)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *third = cro_target_Battle_panelparts_000658(layout, 125);
    __schedule_barrier();
    __nop();
    if (!third)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattlePanelButtonInfo buttons[9];
    cro_target_Battle_panelcopy_000490(buttons, cro_address_Battle_0660f8, sizeof(buttons));
    buttons[0].pane = first;
    buttons[0].bounds = cro_target_Battle_panelbounding_001490(layout, first, 170, multi);
    reinterpret_cast<unsigned *>(&buttons[0])[7] = cro_address_Battle_0660fc;
    reinterpret_cast<unsigned *>(&buttons[0])[8] = cro_address_Battle_0660fc;
    buttons[1].pane = second;
    buttons[1].bounds = cro_target_Battle_panelbounding_001490(layout, second, 192, multi);
    buttons[2].pane = third;
    buttons[2].bounds = cro_target_Battle_panelbounding_001490(layout, third, 192, multi);
    BattlePanelButtonInfo *previous = reinterpret_cast<BattlePanelButtonInfo *>(&view->pages.previous_button);
    BattlePanelButtonInfo *next = reinterpret_cast<BattlePanelButtonInfo *>(&view->pages.next_button);
    previous->id = 3;
    buttons[3] = *previous;
    next->id = 4;
    buttons[4] = *next;
    for (unsigned index = 0; index < 4; ++index) {
        BattlePanelButtonInfo *entry = reinterpret_cast<BattlePanelButtonInfo *>(
            reinterpret_cast<unsigned char *>(&view->pages.entries[index]) + 36);
        entry->id = index + 5;
        buttons[index + 5] = *entry;
    }
    void *work = cro_target_Battle_panellayoutwork_001498(animation, 0);
    cro_target_Battle_panelcreatebuttons_0014a0(view, view->heap, work, buttons, 9);
    cro_target_Battle_panelbuttonenable_0014a8(view, 1, 0, 0);
    cro_target_Battle_panelbuttonenable_0014a8(view, 2, 0, 0);
    cro_target_Battle_panelsetlistener_0014b0(view, &view->listener);
    if (view->sound_enabled) {
        unsigned sounds[9];
        sounds[0] = table[129];
        sounds[1] = cro_address_Battle_066100;
        sounds[2] = cro_address_Battle_066100;
        sounds[3] = table[132];
        sounds[4] = table[133];
        sounds[5] = cro_address_Battle_066100;
        sounds[6] = cro_address_Battle_066100;
        sounds[7] = cro_address_Battle_066100;
        sounds[8] = cro_address_Battle_066100;
        void *manager = cro_target_Battle_panelbuttons_0010c8(view);
        for (unsigned i = 0; i < 9; ++i)
            cro_target_Battle_panelsound_0014b8(manager, i, sounds[i]);
    }

    BattleStatPanelStatDescription descriptions[7];
    cro_target_Battle_panelcopy_000490(descriptions, cro_address_Battle_066104, sizeof(descriptions));
#pragma unroll(7)
    for (unsigned i = 0; i < 7; ++i)
        descriptions[i].words[3] = cro_target_Battle_panelreadstat_0903c4(view->participant, i + 1);
    void *heap = static_cast<BattleStatPanelHeap *>(view->heap)->heap;
    void *storage = cro_target_Battle_panelallocatearray_000798(364, heap);
    __schedule_barrier();
    __nop();
    if (storage)
        storage = cro_target_Battle_panelarrayctor_000238(storage, cro_address_Battle_066108, 52, 7);
    BattleStatPanelStat *stats = static_cast<BattleStatPanelStat *>(storage);
    view->stats = stats;
    for (unsigned i = 0; i < 7; ++i) {
        BattleStatPanelStat &stat = stats[i];
        stat.view = view;
        stat.layout_index = 0;
        stat.description = descriptions[i];
        void *utility = cro_target_Battle_panelanimation_000d90(view);
        __schedule_barrier();
        __nop();
        if (!utility)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        stat.layout = cro_target_Battle_panellayout_000650(view, 0);
        if (!stat.layout)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        stat.pane = cro_target_Battle_panelparts_000658(stat.layout, stat.description.words[2]);
        if (!stat.pane)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        stat.multi_resource = cro_target_Battle_panelmultires_0004d8(utility, 0);
        if (!stat.multi_resource)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        cro_target_Battle_paneltextmessage_0014c0(stat.view, stat.layout_index, stat.description.words[0], stat.description.words[1]);
        cro_target_Battle_panelstatupdate_0a4288(&stat, stat.description.words[3]);
    }
    void *parts = cro_target_Battle_panelparts_000658(layout, 132);
    __schedule_barrier();
    __nop();
    if (!parts)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleStatPanelDetails *details = static_cast<BattleStatPanelDetails *>(
        cro_target_Battle_panelallocate_000210(60, static_cast<BattleStatPanelHeap *>(view->heap)->heap));
    if (details) {
        details->methods = cro_address_Battle_06610c;
        details->words[0] = 0;
        details->words[1] = 0;
        details->words[2] = 0;
        details->words[3] = 0;
        details->words[4] = ~0u;
        details->flags[0] = 0;
        details->flags[1] = 1;
        details->flags[2] = 0;
        details->flags[3] = 1;
        details->field_01c = 0;
        for (unsigned i = 0; i < 2; ++i)
            details->types[i] = 18;
        details->reserved_030[0] = 0;
        details->reserved_030[1] = 0;
        details->reserved_030[2] = 0;
        details->colors[0] = 65535;
        details->colors[1] = 65535;
        details->colors[2] = 65535;
    }
    view->details = details;
    if (!details)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleStatPanelDetailConfig config;
    config.view = 0;
    config.heap = 0;
    config.reserved_008[0] = 0;
    config.reserved_008[1] = 0;
    config.index = -1;
    config.flags[0] = 0;
    config.flags[1] = 1;
    config.flags[2] = 0;
    config.flags[3] = 1;
    config.participant = 0;
    config.types[0] = 18;
    config.types[1] = 18;
    config.heap = view->heap;
    config.view = view;
    config.index = 0;
    config.participant = view->participant;
    config.flags[0] = view->mode;
    config.flags[1] = view->flag;
    config.flags[2] = view->flag_0b8;
    config.flags[3] = option;
    config.value = static_cast<unsigned short>(view->halfword_low | (view->halfword_high << 8));
    void *left = cro_target_Battle_panelpartspane_000500(layout, parts, 70, multi);
    __schedule_barrier();
    __nop();
    if (!left)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *right = cro_target_Battle_panelpartspane_000500(layout, parts, 69, multi);
    __schedule_barrier();
    __nop();
    if (!right)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned panes[38];
    cro_target_Battle_panelcopy_000490(panes, cro_address_Battle_066114, sizeof(panes));
    panes[3] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, parts, 57, multi));
    panes[4] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, parts, 59, multi));
    panes[5] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, parts, 67, multi));
    panes[6] = reinterpret_cast<unsigned>(cro_target_Battle_panelpane_001358(layout, parts, 65, multi));
    panes[7] = reinterpret_cast<unsigned>(cro_target_Battle_panelpartspane_000500(layout, parts, 61, multi));
    void *image_parts = cro_target_Battle_panelpartspane_000500(layout, parts, 62, multi);
    panes[8] = reinterpret_cast<unsigned>(cro_target_Battle_panelpicture_000530(layout, image_parts, 209, multi));
    panes[21] = reinterpret_cast<unsigned>(animation);
    panes[25] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, left, 22, multi));
    panes[26] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, left, 20, multi));
    panes[27] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, left, 24, multi));
    panes[34] = reinterpret_cast<unsigned>(right);
    panes[32] = reinterpret_cast<unsigned>(animation);
    void *left_picture = cro_target_Battle_panelparts_000658(layout, 161);
    panes[36] = reinterpret_cast<unsigned>(cro_target_Battle_panelpicture_000530(layout, left_picture, 218, multi));
    void *right_picture = cro_target_Battle_panelparts_000658(layout, 162);
    panes[37] = reinterpret_cast<unsigned>(cro_target_Battle_panelpicture_000530(layout, right_picture, 218, multi));
    cro_target_Battle_paneldetailsinit_0a4460(view->details, &config, panes, view->resource);
    cro_target_Battle_panelsetpage_0656dc(&view->pages, 0);
    cro_target_Battle_panelvisible_001468(view, 0);
}

// CRO file offset 0x680cc.
extern "C" unsigned char *battle_construct_choice_view_complete(unsigned char *view,
    const ChoiceInitializationConfig *config)
{
    const ChoiceInitializationInfo *info = config->info;
    const unsigned parameter = info->initial_parameter;
    view = cro_target_Battle_initialize_000758(view, info, parameter, parameter);
    const unsigned char *methods = cro_address_Battle_06831c;
    const unsigned zero = 0;
    const unsigned invalid = ~0u;
    initialize_choice_word(view, 128, reinterpret_cast<unsigned>(methods + 128));
    initialize_choice_word(view, 0, reinterpret_cast<unsigned>(methods));
    initialize_choice_word(view, 136, zero);
    initialize_choice_word(view, 140, zero);
    initialize_choice_word(view, 152, zero);
    initialize_choice_word(view, 144, zero);
    initialize_choice_word(view, 148, invalid);
    initialize_choice_word(view, 132, zero);
    initialize_choice_word(view, 156, invalid);
    initialize_choice_word(view, 576, zero);
    initialize_choice_word(view, 580, zero);
    initialize_choice_word(view, 556, zero);
    initialize_choice_word(view, 560, zero);
    initialize_choice_word(view, 572, zero);
    initialize_choice_word(view, 564, zero);
    initialize_choice_word(view, 568, zero);
    initialize_choice_word(view, 640, zero);
    initialize_choice_word(view, 632, zero);
    initialize_choice_byte(view, 636, zero);
    initialize_choice_byte(view, 637, zero);
    initialize_choice_byte(view, 645, zero);
    initialize_choice_byte(view, 638, zero);
    initialize_choice_byte(view, 644, zero);
    initialize_choice_word(view, 584, zero);
    initialize_choice_word(view, 588, zero);
    for (unsigned i = 0; i < 10; ++i)
        initialize_choice_word(view, 592 + i * 4, zero);
    const unsigned empty_frame = invalid >> 16;
    unsigned char *first = cro_target_Battle_initialize_000238(view + 660, cro_address_Battle_068320, 8, 4);
    unsigned char *end = cro_target_Battle_initialize_000238(first + 32, cro_address_Battle_068324, 96, 4);
    view = end - 692;
    if (!config->info)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!config->source)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!config->resources[0])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!config->resources[1])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!config->resources[2])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!config->resources[3])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    initialize_choice_word(view, 1096, zero);
    initialize_choice_word(view, 1100, zero);
    initialize_choice_word(view, 1104, zero);
    initialize_choice_word(view, 1108, zero);
    initialize_choice_word(view, 1112, zero);
    initialize_choice_word(view, 1116, zero);
    initialize_choice_word(view, 1120, zero);
    initialize_choice_word(view, 1124, zero);
    initialize_choice_word(view, 1128, zero);
    initialize_choice_word(view, 1132, zero);
    initialize_choice_word(view, 1136, zero);
    initialize_choice_word(view, 1084, zero);
    initialize_choice_word(view, 1088, zero);
    initialize_choice_word(view, 1092, zero);
    initialize_choice_byte(view, 648, zero);
    initialize_choice_word(view, 656, zero);
    initialize_choice_word(view, 1076, zero);
    initialize_choice_byte(view, 649, invalid);
    initialize_choice_byte(view, 1080, zero);
    initialize_choice_word(view, 652, zero);
    for (unsigned i = 0; i < 11; ++i) {
        unsigned char *record = view + i * 36;
        initialize_choice_word(record, 164, empty_frame);
        initialize_choice_word(record, 168, empty_frame);
        initialize_choice_word(record, 172, empty_frame);
        initialize_choice_word(record, 176, empty_frame);
        initialize_choice_word(record, 180, empty_frame);
        initialize_choice_word(record, 184, empty_frame);
        initialize_choice_word(record, 188, empty_frame);
        initialize_choice_word(record, 192, empty_frame);
        initialize_choice_word(record, 160, empty_frame);
    }
    cro_target_Battle_initialize_000490(view + 556, config, 90);
    return view;
}

struct BattleStatPageResource;
struct BattleStatPageResult {
    unsigned id;
    unsigned value;
    unsigned flags;
    unsigned short detail;
    unsigned short reserved_00e;
    float position[3];
};
struct BattleStatPageEvent {
    unsigned button;
    unsigned char type;
    unsigned char reserved_005[3];
    int index;
    unsigned fields[6];
    float position[3];
};
struct BattleStatPageResourceMethods {
    void (*reserved[8])();
    void (*release_child)(void *);
    void (*reserved_024[13])();
    void (*make_result)(BattleStatPageResource *, BattleStatPageResult *, int);
};
struct BattleStatPageResource {
    const BattleStatPageResourceMethods *methods;
    void *child;
    BattleStatPanel *view;
    BattleStatPanel *button_owner;
    int layout_index;
    void *archive;
    void *first_resource;
    void *second_resource;
    void *animation;
    unsigned reserved_024;
    int selection;
    unsigned char enabled;
    unsigned char visible;
    unsigned char mode;
    unsigned char reserved_02f;
};
struct BattleStatPageListener;
struct BattleStatPageListenerMethods {
    void (*reserved[2])();
    unsigned (*dispatch)(BattleStatPageListener *, BattleStatPanel *, const void *);
};
struct BattleStatPageListener {
    const BattleStatPageListenerMethods *methods;
};
struct BattleStatPageRow {
    const void *methods;
    void *animation;
    void *pane;
    void *label;
    void *number;
    void *text;
    float position[3];
    BattlePanelButtonInfo button;
};
struct BattleStatPageValue {
    unsigned char type;
    unsigned char reserved_001[7];
    unsigned message;
    unsigned reserved_00c;
    unsigned char first;
    unsigned char second;
    unsigned char reserved_012[14];
};
struct BattleStatPageRowTemplate {
    unsigned pane;
    unsigned label;
    unsigned number;
    unsigned entry;
    unsigned bounds;
    unsigned animations[6];
};
struct BattleStatPageValueList {
    unsigned reserved;
    unsigned count;
    BattleStatPageValue records[1];
};
typedef char StatPageRowSize[(sizeof(BattleStatPageRow) == 72) ? 1 : -1];
typedef char StatPageValueSize[(sizeof(BattleStatPageValue) == 32) ? 1 : -1];

extern "C" const BattlePanelButtonInfo cro_address_Battle_0a367c[7];
extern "C" const signed char cro_address_Battle_0a3684[8];
extern "C" const unsigned char cro_address_Battle_0a392c[];
extern "C" const BattleStatPageRowTemplate cro_address_Battle_0a3df0[4];
extern "C" const unsigned char cro_address_Battle_0a4088[];
extern "C" const unsigned cro_address_Battle_0a4284[];
extern "C" const unsigned cro_address_Battle_0a4418[];
extern "C" void cro_target_Battle_statpagebaseinit_06620c(BattleStatPageResource *, void *, void *, int, void *, void *);
extern "C" void cro_target_Battle_statpagebutton_066118(BattlePanelButtonInfo *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_statpagecleanup_001448(void *);
extern "C" void cro_target_Battle_statpagedrawsetup_0014a0(void *, void *, void *, BattlePanelButtonInfo *, unsigned);
extern "C" void cro_target_Battle_statpageattach_0014b0(void *, void *);
extern "C" void cro_target_Battle_statpagedelete_000208(void *);
extern "C" void *cro_target_Battle_statpagetextctor_000260(void *, unsigned, void *);
extern "C" void *cro_target_Battle_statpageentry_000550(void *, unsigned);
extern "C" void *cro_target_Battle_statpagelabel_001b30(void *, unsigned);
extern "C" void cro_target_Battle_statpageposition_001c38(float *, void *, void *);
extern "C" void cro_target_Battle_statpageformat_001520(void *, void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_statpagefraction_001c40(void *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_statpagereadtext_000ea8(void *, unsigned, void *);
extern "C" void cro_target_Battle_statpagebindtext_001c08(void *, unsigned, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_statpagebindlabel_001580(void *, void *, unsigned);
extern "C" void cro_target_Battle_statpagebuttonposition_001160(float *, void *, unsigned);

// CRO file offset 0xa3420. Initialize the stat-panel resource wrapper and its seven layout buttons.
extern "C" void battle_initialize_stat_resource_wrapper(BattleStatPageResource *wrapper, void *view, void *button_owner,
    int layout_index, void *first, void *second)
{
    wrapper->archive = 0;
    wrapper->child = 0;
    wrapper->view = 0;
    wrapper->button_owner = 0;
    wrapper->layout_index = 0;
    wrapper->first_resource = 0;
    wrapper->second_resource = 0;
    wrapper->animation = 0;
    wrapper->reserved_024 = 0;
    wrapper->selection = -1;
    wrapper->visible = 1;
    wrapper->enabled = 1;
    wrapper->mode = 0;
    cro_target_Battle_statpagebaseinit_06620c(wrapper, view, button_owner, layout_index, first, second);
    void *entry = cro_target_Battle_panelparts_000658(wrapper->archive, 0);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    struct Scratch {
        BattlePanelButtonInfo buttons[7];
        union {
            BattlePanelButtonInfo temporary;
            signed char sound_ids[8];
        };
    } scratch;
    BattlePanelButtonInfo *buttons = scratch.buttons;
    cro_target_Battle_panelcopy_000490(buttons, cro_address_Battle_0a367c, 252);
    buttons[0].pane = entry;
    buttons[0].bounds = cro_target_Battle_panelbounding_001490(wrapper->archive, entry, 174, first);
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 0, 4);
    buttons[1] = scratch.temporary;
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 1, 5);
    buttons[2] = scratch.temporary;
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 2, 6);
    buttons[3] = scratch.temporary;
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 3, 7);
    buttons[4] = scratch.temporary;
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 4, 8);
    buttons[5] = scratch.temporary;
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 5, 9);
    buttons[6] = scratch.temporary;
    cro_target_Battle_statpagecleanup_001448(button_owner);
    cro_target_Battle_statpagedrawsetup_0014a0(button_owner, second, wrapper->archive, buttons, 7);
    if (wrapper->mode) {
        void *render = cro_target_Battle_panelbuttons_0010c8(button_owner);
        cro_target_Battle_panelsound_0014b8(render, 0, 0x50007);
        struct SoundIds { signed char values[8]; };
        *reinterpret_cast<SoundIds *>(scratch.sound_ids) = *reinterpret_cast<const SoundIds *>(cro_address_Battle_0a3684);
        for (unsigned index = 0; index < 6; ++index)
            cro_target_Battle_panelsound_0014b8(render, scratch.sound_ids[index], 0x50006);
    }
    cro_target_Battle_statpageattach_0014b0(wrapper->button_owner, wrapper);
}

// CRO file offset 0xa377c. Dispatch the selected stat button's result to its listener.
extern "C" unsigned battle_dispatch_stat_resource_result(BattleStatPageResource *wrapper, unsigned selection)
{
    BattleStatPanel *view = wrapper->view;
    BattleStatPageListener **listener = reinterpret_cast<BattleStatPageListener **>(&view->reserved_088[1]);
    if (*listener) {
        BattleStatPageResult result;
        result.id = ~0u;
        result.value = 0;
        result.flags = 0;
        result.detail = 0;
        result.position[0] = 0.0f;
        result.position[1] = 0.0f;
        result.position[2] = 0.0f;
        wrapper->methods->make_result(wrapper, &result, static_cast<signed char>(selection));
        if ((*listener)->methods->dispatch(*listener, wrapper->view, &result))
            return 0;
    }
    return 1;
}

// CRO file offset 0xa38ec. Delete the resource wrapper and release its child.
extern "C" void battle_delete_stat_resource_wrapper(BattleStatPageResource *wrapper)
{
    const BattleStatPageResourceMethods *methods = reinterpret_cast<const BattleStatPageResourceMethods *>(cro_address_Battle_0a392c);
    void *child = wrapper->child;
    __schedule_barrier();
    wrapper->methods = methods;
    if (child) {
        const BattleStatPageResourceMethods *child_methods = *static_cast<const BattleStatPageResourceMethods **>(child);
        child_methods->release_child(child);
        wrapper->child = 0;
    }
    cro_target_Battle_statpagedelete_000208(wrapper);
}

// CRO file offset 0xa396c. Resolve four stat rows, reverse the value list and initialize page navigation.
extern "C" void battle_initialize_stat_page(BattleStatPanelPage *page, BattleStatPanel *view, unsigned archive_index,
    unsigned panel_index, BattleStatPanelData *data)
{
    if (!view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!data)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    page->data = data;
    page->view = view;
    for (unsigned index = 0; index < 4; ++index) {
        const BattleStatPageRowTemplate *definition = &cro_address_Battle_0a3df0[index];
        BattleStatPageRow *row = reinterpret_cast<BattleStatPageRow *>(&page->entries[index]);
        void *heap = static_cast<BattleStatPanelHeap *>(*reinterpret_cast<void **>(data))->heap;
        if (!view)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        if (!heap)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->animation = cro_target_Battle_panelanimation_000d90(view);
        if (!row->animation)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *archive = cro_target_Battle_panellayout_000650(view, archive_index);
        if (!archive)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *panel = cro_target_Battle_panelmultires_0004d8(row->animation, 0);
        void *text = cro_target_Battle_panelallocate_000210(16, heap);
        if (text)
            text = cro_target_Battle_statpagetextctor_000260(text, 24, heap);
        row->text = text;
        row->pane = cro_target_Battle_statpageentry_000550(archive, definition->pane);
        if (!row->pane)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->label = cro_target_Battle_statpagelabel_001b30(archive, definition->label);
        if (!row->label)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->number = cro_target_Battle_statpagelabel_001b30(archive, definition->number);
        if (!row->number)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *entry = cro_target_Battle_panelparts_000658(archive, definition->entry);
        if (!entry)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->button.pane = entry;
        row->button.bounds = cro_target_Battle_panelbounding_001490(archive, entry, definition->bounds, panel);
        row->button.reserved[0] = definition->animations[0];
        row->button.reserved[2] = definition->animations[2];
        row->button.reserved[4] = definition->animations[4];
        row->button.reserved[3] = definition->animations[3];
        row->button.source = reinterpret_cast<void *>(definition->animations[5]);
        row->button.reserved[1] = definition->animations[1];
        float position[3];
        cro_target_Battle_statpageposition_001c38(position, row->animation, entry);
        row->position[0] = position[0];
        row->position[1] = position[1];
        row->position[2] = position[2];
    }
    BattleStatPageValueList *list = reinterpret_cast<BattleStatPageValueList *>(data->entries);
    unsigned count = list->count;
    void *heap = static_cast<BattleStatPanelHeap *>(*reinterpret_cast<void **>(data))->heap;
    const BattleStatPageValue **values = static_cast<const BattleStatPageValue **>(cro_target_Battle_panelallocatearray_000798(count * 4, heap));
    page->values = reinterpret_cast<const unsigned *>(values);
    for (unsigned index = 0; index < count; ++index)
        values[index] = &reinterpret_cast<BattleStatPageValueList *>(data->entries)->records[count - index - 1];
    void *animation = cro_target_Battle_panelanimation_000d90(page->view);
    void *archive = cro_target_Battle_panellayout_000650(page->view, archive_index);
    void *panel = cro_target_Battle_panelmultires_0004d8(animation, panel_index);
    BattlePanelButtonInfo *previous = reinterpret_cast<BattlePanelButtonInfo *>(&page->previous_button);
    BattlePanelButtonInfo *next = reinterpret_cast<BattlePanelButtonInfo *>(&page->next_button);
    void *entry = cro_target_Battle_panelparts_000658(archive, 160);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    previous->pane = entry;
    previous->bounds = cro_target_Battle_panelbounding_001490(archive, entry, 201, panel);
    if (!previous->bounds)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    previous->reserved[0] = 136;
    previous->reserved[1] = 137;
    previous->reserved[2] = 138;
    previous->reserved[3] = 141;
    previous->reserved[4] = 140;
    previous->source = reinterpret_cast<void *>(139);
    entry = cro_target_Battle_panelparts_000658(archive, 159);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    next->pane = entry;
    next->bounds = cro_target_Battle_panelbounding_001490(archive, entry, 201, panel);
    if (!next->bounds)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    next->reserved[0] = 127;
    next->reserved[1] = 128;
    next->reserved[2] = 129;
    next->reserved[3] = 132;
    next->reserved[4] = 131;
    next->source = reinterpret_cast<void *>(130);
    page->page_count = 0;
    unsigned size = data->entries->count;
    if (size) {
        if (size != 1)
            page->page_count = (size - 1) >> 2;
        cro_target_Battle_panelanimationframe_001470(animation, 0, 3, 0, static_cast<float>(page->page_count + 1), 1);
    } else {
        cro_target_Battle_panelanimationframe_001470(animation, 0, 3, 0, 0.0f, 1);
    }
    page->page = 0;
}

// CRO file offset 0xa3e68. Populate a stat page row with a single value, pair, and label.
extern "C" void battle_update_stat_page_row(BattleStatPageRow *row, const BattleStatPageValue *value, void *messages)
{
    if (!messages)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 1);
    switch (value->type) {
    case 1:
        if (value->first < 10) {
            cro_target_Battle_statpageformat_001520(row->animation, row->number, 12, value->first, 1, 0, 0, 1);
            break;
        }
        cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 0);
        break;
    case 2:
        if (value->first < 10) {
            cro_target_Battle_statpageformat_001520(row->animation, row->number, 17, value->first, 1, 0, 0, 1);
            break;
        }
        cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 0);
        break;
    case 3:
        if (value->first < 10 && value->second < 10 && value->second != 0) {
            cro_target_Battle_statpagefraction_001c40(row->animation, 0, value->first, 1, 0, 1);
            cro_target_Battle_statpageformat_001520(row->animation, row->number, 18, value->second, 1, 1, 0, 1);
            break;
        }
        cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 0);
        break;
    case 0:
        cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 0);
        break;
    }
    cro_target_Battle_statpagereadtext_000ea8(messages, value->message, row->text);
    cro_target_Battle_statpagebindtext_001c08(row->animation, 0, row->text, 0, 0);
    cro_target_Battle_statpagebindlabel_001580(row->animation, row->label, 8);
}

// CRO file offset 0xa4048. Delete a stat row and release its text resource.
extern "C" void battle_delete_stat_page_row(BattleStatPageRow *row)
{
    const void *methods = cro_address_Battle_0a4088;
    void *text = row->text;
    __schedule_barrier();
    row->methods = methods;
    if (text) {
        typedef void (*Release)(void *);
        const Release *table = *static_cast<const Release **>(text);
        table[1](text);
        row->text = 0;
    }
    cro_target_Battle_statpagedelete_000208(row);
}

// CRO file offset 0xa40d0. Build a stat panel button event using its selected row and screen position.
extern "C" unsigned battle_dispatch_stat_page_button(BattleStatPanel *view, unsigned button)
{
    BattleStatPageListener **listener = reinterpret_cast<BattleStatPageListener **>(&view->reserved_088[1]);
    if (!*listener)
        return 1;
    BattleStatPageEvent event;
    event.type = 0;
    event.fields[0] = 0;
    event.index = -1;
    for (unsigned i = 1; i < 6; ++i)
        event.fields[i] = 0;
    event.position[0] = 0.0f;
    event.position[1] = 0.0f;
    event.position[2] = 0.0f;
    event.button = button;
    if (button == 1 || button == 2) {
        void *render = cro_target_Battle_panelbuttons_0010c8(view);
        float position[3];
        cro_target_Battle_statpagebuttonposition_001160(position, render, button);
        event.position[0] = position[0];
        event.position[1] = position[1];
        event.position[2] = position[2];
    } else {
        unsigned ids[4];
        ids[0] = cro_address_Battle_0a4284[44];
        ids[1] = cro_address_Battle_0a4284[45];
        ids[2] = cro_address_Battle_0a4284[46];
        ids[3] = cro_address_Battle_0a4284[47];
        for (unsigned index = 0; index < 4; ++index) {
            if (ids[index] == button) {
                BattleStatPanelPage *page = &view->pages;
                unsigned slot = page->page * 4 + index;
                if (page->data->entries->count <= slot)
                    cro_target_Battle_responder_000188(0, 0, 0, 0);
                const unsigned *record;
                if (page->data->entries->count > slot)
                    record = reinterpret_cast<const unsigned *>(page->values[slot]);
                else {
                    cro_target_Battle_responder_000188(0, 0, 0, 0);
                    record = reinterpret_cast<const unsigned *>(page->values[0]);
                }
                struct Payload { unsigned words[8]; };
                *reinterpret_cast<Payload *>(&event.type) = *reinterpret_cast<const Payload *>(record);
                void *render = cro_target_Battle_panelbuttons_0010c8(view);
                float position[3];
                cro_target_Battle_statpagebuttonposition_001160(position, render, button);
                event.position[0] = position[0];
                event.position[1] = position[1];
                event.position[2] = position[2];
                break;
            }
        }
    }
    return (*listener)->methods->dispatch(*listener, view, &event) ? 0 : 1;
}

// CRO file offset 0xa4288. Display the six stat modifiers for stages below, at, or above neutral.
extern "C" void battle_update_stat_page_modifier(BattleStatPanelStat *stat, int stage)
{
    if (!stat->view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *animation = cro_target_Battle_panelanimation_000d90(stat->view);
    if (!animation)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelpanevisible_0004c0(animation, reinterpret_cast<unsigned>(stat->pane), 1);
    int count = 0;
    if (stage < 6) {
        cro_target_Battle_panelanimationstart_0004c8(animation, stat->layout_index, stat->description.words[5], 1, 1);
        cro_target_Battle_panelanimationstart_0004c8(animation, stat->layout_index, stat->description.words[7], 1, 1);
        count = 6 - stage;
    } else if (stage > 6) {
        cro_target_Battle_panelanimationstart_0004c8(animation, stat->layout_index, stat->description.words[4], 1, 1);
        cro_target_Battle_panelanimationstart_0004c8(animation, stat->layout_index, stat->description.words[6], 1, 1);
        count = stage - 6;
    }
    struct ComponentIds { unsigned ids[6]; };
    ComponentIds components = *reinterpret_cast<const ComponentIds *>(cro_address_Battle_0a4418 + 240);
    const unsigned *component_ids = components.ids;
    for (int index = 0; index < 6; ++index) {
        void *component = cro_target_Battle_panelpane_001358(stat->layout, stat->pane, component_ids[index], stat->multi_resource);
        if (!component)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        if (count != 0 && count > index)
            cro_target_Battle_panelpanevisible_0004c0(animation, reinterpret_cast<unsigned>(component), 1);
        else
            cro_target_Battle_panelpanevisible_0004c0(animation, reinterpret_cast<unsigned>(component), 0);
    }
}

struct BattleStatDetailsRuntime {
    const void *methods;
    BattleStatPanelDetailConfig configuration;
    unsigned colors[3];
    void *portrait;
    void *health;
    void *status;
};
typedef char StatDetailsRuntimeSize[(sizeof(BattleStatDetailsRuntime) == 60) ? 1 : -1];
extern "C" void *cro_target_Battle_statdetailcore_07b618(void *);
extern "C" void *cro_target_Battle_statdetailportraitctor_001b68(void *, BattleStatPanel *, void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_statdetailportraitsetup_001b70(void *, unsigned, void *, unsigned, void *, int);
extern "C" void cro_target_Battle_statdetailmodel_0015f0(void *, unsigned, void *);
extern "C" void cro_target_Battle_statdetailtext_001530(void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_statdetaillevel_000428(void *);
extern "C" unsigned cro_target_Battle_statdetailgender_000508(void *);
extern "C" unsigned cro_target_Battle_statdetailvariant_0797d0(void *);
extern "C" unsigned cro_target_Battle_statdetailregional_06569c(void *);
extern "C" unsigned cro_target_Battle_statdetailstatus_07ff34(void *);
extern "C" unsigned cro_target_Battle_statdetailready_091660(void *);
extern "C" unsigned cro_target_Battle_statdetailfainted_07b488(void *);
extern "C" unsigned cro_target_Battle_statdetailspecial_07ab1c(void *);
extern "C" void cro_target_Battle_statdetailicon_001600(void *, void *);
extern "C" void cro_target_Battle_statdetailfainticon_000538(void *, void *);
extern "C" void cro_target_Battle_statdetailstatusicon_000540(void *, unsigned, void *);
extern "C" void cro_target_Battle_statdetailspecialicon_001608(void *, void *);
extern "C" void *cro_target_Battle_statdetailhealthctor_001c48(void *, const unsigned *, void *);
extern "C" void cro_target_Battle_statdetailhealth_001c50(void *, unsigned, unsigned);
extern "C" void *cro_target_Battle_statdetailstatusctor_001c58(void *, const unsigned *, void *);
extern "C" void cro_target_Battle_statdetailstatusmode_001c60(void *, unsigned);
extern "C" unsigned cro_target_Battle_statdetailstatusupper_001c68(void *);
extern "C" unsigned cro_target_Battle_statdetailstatuslower_001c70(void *);
extern "C" void cro_target_Battle_statdetailstatusvalue_001c78(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_statdetailportraitanimate_001b78(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_statdetailtypeicon_001618(void *, unsigned, void *);

// CRO file offset 0xa4460. Resolve the displayed participant and initialize its portrait, health, status, and type icons.
extern "C" void battle_initialize_stat_details(BattleStatDetailsRuntime *details, const BattleStatPanelDetailConfig *configuration,
    const unsigned *panes, void *icons)
{
    if (!configuration->view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!configuration->heap)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (configuration->index < 0)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!configuration->participant)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!icons)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelcopy_000490(&details->configuration, configuration, 30);
    details->colors[0] = panes[0];
    details->colors[1] = panes[1];
    details->colors[2] = panes[2];
    void *participant = *static_cast<void **>(details->configuration.participant);
    if (!participant)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panelanimation_000d90(details->configuration.view);
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *actor = participant;
    if (configuration->flags[3] != 1)
        actor = cro_target_Battle_statdetailcore_07b618(details->configuration.participant);
    void *archive = cro_target_Battle_panellayout_000650(details->configuration.view, details->configuration.index);
    if (!archive)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    // The original initializes the low flag bytes without establishing the upper word.
    const unsigned flags = 0;
    unsigned index = details->configuration.index;
    void *heap_context = details->configuration.heap;
    BattleStatPanel *view = details->configuration.view;
    void *portrait = cro_target_Battle_panelallocate_000210(56, static_cast<BattleStatPanelHeap *>(heap_context)->heap);
    if (portrait)
        portrait = cro_target_Battle_statdetailportraitctor_001b68(portrait, view, heap_context, index, 0, 1, flags);
    details->portrait = portrait;
    if (!portrait)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *portrait_entry = cro_target_Battle_panelparts_000658(archive, panes[20]);
    cro_target_Battle_statdetailportraitsetup_001b70(details->portrait, 0, actor, panes[19], portrait_entry, static_cast<signed char>(details->configuration.flags[2]));
    if (!panes[3])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statdetailmodel_0015f0(layout, 0, actor);
    cro_target_Battle_statpagebindlabel_001580(layout, reinterpret_cast<void *>(panes[3]), 1);
    cro_target_Battle_statdetailtext_001530(layout, reinterpret_cast<void *>(panes[5]), 11);
    unsigned level = cro_target_Battle_statdetaillevel_000428(participant);
    cro_target_Battle_statpageformat_001520(layout, reinterpret_cast<void *>(panes[4]), 13, level, 3, 0, 0, 1);
    cro_target_Battle_panelpanevisible_0004c0(layout, panes[7], 1);
    unsigned gender = cro_target_Battle_statdetailgender_000508(actor);
    if (gender == 0)
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[9], 1, 1);
    else if (gender == 1)
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[10], 1, 1);
    else
        cro_target_Battle_panelpanevisible_0004c0(layout, panes[7], 0);
    if (cro_target_Battle_statdetailvariant_0797d0(details->configuration.participant)) {
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[16], 1, 1);
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[13], 1, 1);
    } else if (cro_target_Battle_statdetailregional_06569c(details->configuration.participant)) {
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[16], 1, 1);
        unsigned species = *reinterpret_cast<const unsigned short *>(static_cast<const unsigned char *>(details->configuration.participant) + 12);
        if (species == 383)
            cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[15], 1, 1);
        else if (species == 382)
            cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[14], 1, 1);
    } else {
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[17], 1, 1);
    }
    cro_target_Battle_panelpanevisible_0004c0(layout, panes[6], 0);
    unsigned status = cro_target_Battle_statdetailstatus_07ff34(details->configuration.participant);
    bool show_status = true;
    if (cro_target_Battle_statdetailready_091660(details->configuration.participant))
        cro_target_Battle_statdetailicon_001600(icons, reinterpret_cast<void *>(panes[8]));
    else if (cro_target_Battle_statdetailfainted_07b488(details->configuration.participant))
        cro_target_Battle_statdetailfainticon_000538(icons, reinterpret_cast<void *>(panes[8]));
    else if (status)
        cro_target_Battle_statdetailstatusicon_000540(icons, status, reinterpret_cast<void *>(panes[8]));
    else if (cro_target_Battle_statdetailspecial_07ab1c(details->configuration.participant))
        cro_target_Battle_statdetailspecialicon_001608(icons, reinterpret_cast<void *>(panes[8]));
    else
        show_status = false;
    if (show_status) {
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[2], 1, 1);
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[11], 1, 1);
    } else {
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[12], 1, 1);
    }
    void *health = cro_target_Battle_panelallocate_000210(56, static_cast<BattleStatPanelHeap *>(details->configuration.heap)->heap);
    if (health)
        health = cro_target_Battle_statdetailhealthctor_001c48(health, panes + 21, static_cast<BattleStatPanelHeap *>(details->configuration.heap)->heap);
    details->health = health;
    if (!health)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned maximum = cro_target_Battle_panelreadstat_0903c4(details->configuration.participant, 14);
    unsigned current = cro_target_Battle_panelreadstat_0903c4(details->configuration.participant, 13);
    cro_target_Battle_statdetailhealth_001c50(details->health, current, maximum);
    void *indicator = cro_target_Battle_panelallocate_000210(28, static_cast<BattleStatPanelHeap *>(details->configuration.heap)->heap);
    if (indicator)
        indicator = cro_target_Battle_statdetailstatusctor_001c58(indicator, panes + 32, static_cast<BattleStatPanelHeap *>(details->configuration.heap)->heap);
    details->status = indicator;
    if (!indicator)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statdetailstatusmode_001c60(details->status, 0);
    unsigned upper = cro_target_Battle_statdetailstatusupper_001c68(participant);
    unsigned lower = cro_target_Battle_statdetailstatuslower_001c70(participant);
    cro_target_Battle_statdetailstatusvalue_001c78(details->status, lower, upper);
    if (cro_target_Battle_statdetailready_091660(details->configuration.participant))
        cro_target_Battle_statdetailportraitanimate_001b78(details->portrait, panes[18], 1, 1);
    if (details->configuration.flags[1] == 1) {
        if (details->configuration.types[0] != 18) {
            cro_target_Battle_statdetailtypeicon_001618(icons, details->configuration.types[0], reinterpret_cast<void *>(panes[36]));
            cro_target_Battle_panelpanevisible_0004c0(layout, panes[36], 1);
        } else {
            cro_target_Battle_panelpanevisible_0004c0(layout, panes[36], 0);
        }
        if (details->configuration.types[1] != 18) {
            cro_target_Battle_statdetailtypeicon_001618(icons, details->configuration.types[1], reinterpret_cast<void *>(panes[37]));
            return cro_target_Battle_panelpanevisible_0004c0(layout, panes[37], 1);
        }
    } else {
        cro_target_Battle_panelpanevisible_0004c0(layout, panes[36], 0);
    }
    cro_target_Battle_panelpanevisible_0004c0(layout, panes[37], 0);
}

struct BattleStatExtraButton {
    BattleStatPanel *view;
    unsigned group;
    void *reserved_008;
    void *layout;
    signed char visible;
    unsigned char reserved_011[3];
    unsigned animation;
    unsigned id;
};
struct BattleStatExtraView {
    BattleStatPanel base;
    BattleStatExtraButton *buttons[2];
};
struct BattleStatExtraButtonConfig {
    unsigned animation;
    unsigned id;
};
struct BattleStatHelperView {
    const void *methods;
    unsigned char reserved[124];
    BattleStatPanel *owner;
    unsigned reserved_084[2];
    void *helper;
};
extern "C" const BattleStatExtraButtonConfig cro_address_Battle_0a5084[2];
extern "C" const unsigned char cro_address_Battle_0a5164[];
extern "C" const unsigned cro_address_Battle_0a55ec[];
extern "C" unsigned cro_target_Battle_statpending_001ad0(BattleStatPanel *);
extern "C" unsigned cro_target_Battle_statportraitfinished_001bb0(void *);
extern "C" void cro_target_Battle_statinitialize_065828(BattleStatPanel *, unsigned);
extern "C" void cro_target_Battle_statanimation_065508(BattleStatPanel *);
extern "C" void cro_target_Battle_stathealthupdate_001c80(void *);
extern "C" void cro_target_Battle_statstatusupdate_001c88(void *);
extern "C" void cro_target_Battle_statportraitupdate_001b40(void *);
extern "C" void cro_target_Battle_statupdate_001998(BattleStatPanel *);
extern "C" void cro_target_Battle_stathealthvisible_001c90(void *, unsigned);
extern "C" void cro_target_Battle_statmove_001b98(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_statitem_001ba0(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_statbuttonlabel_0015f8(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_statbuttonvisibility_000690(void *, unsigned, unsigned, int);
extern "C" BattleStatExtraView *cro_target_Battle_statlistbase_06cb84(BattleStatExtraView *, const void *);
extern "C" unsigned cro_target_Battle_stathelperactive_0015c0(void *);
extern "C" void cro_target_Battle_stathelpertext_001ab8(void *, void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_statbuttonselect_001588(void *, unsigned);

// CRO file offset 0xa4cd0. Check the stat panel's pending input and portrait animation.
extern "C" unsigned battle_stat_panel_finished(BattleStatPanel *view)
{
    if (cro_target_Battle_statpending_001ad0(view))
        return 0;
    BattleStatDetailsRuntime *details = static_cast<BattleStatDetailsRuntime *>(view->details);
    void *portrait = details->portrait;
    __schedule_barrier();
    unsigned finished = 1;
    if (!cro_target_Battle_statportraitfinished_001bb0(portrait))
        finished = 0;
    return finished;
}

// CRO file offset 0xa4d1c. Initialize the extended stat panel with move and item detail buttons.
extern "C" void battle_initialize_stat_extra_view(BattleStatExtraView *view)
{
    cro_target_Battle_statinitialize_065828(&view->base, 1);
    void *layout = cro_target_Battle_panelanimation_000d90(&view->base);
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelanimationstart_0004c8(layout, 0, 1, 1, 1);
    cro_target_Battle_panelbuttonenable_0014a8(&view->base, 1, 1, 0);
    cro_target_Battle_panelbuttonenable_0014a8(&view->base, 2, 1, 0);
    struct ButtonConfigs { BattleStatExtraButtonConfig entries[2]; };
    ButtonConfigs config = *reinterpret_cast<const ButtonConfigs *>(cro_address_Battle_0a5084);
    for (int index = 0; index < 2; ++index) {
        void *heap = static_cast<BattleStatPanelHeap *>(view->base.heap)->heap;
        BattleStatExtraButton *button = static_cast<BattleStatExtraButton *>(cro_target_Battle_panelallocate_000210(28, heap));
        if (button) {
            button->view = 0;
            button->reserved_008 = 0;
            button->layout = 0;
            button->group = 0;
            button->visible = 0;
            button->animation = 65535;
            button->id = 9;
        }
        view->buttons[index] = button;
        if (!button)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        button = view->buttons[index];
        if (!static_cast<BattleStatPanelHeap *>(view->base.heap)->heap)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        button->view = &view->base;
        button->group = 0;
        button->animation = config.entries[index].animation;
        button->id = config.entries[index].id;
        button->layout = cro_target_Battle_panelanimation_000d90(&view->base);
        if (!button->layout)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
    }
    BattleStatExtraButton *button = view->buttons[0];
    if (!button)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned move = cro_target_Battle_panelreadstat_0903c4(view->base.participant, 16);
    unsigned show = 0;
    if (move) {
        cro_target_Battle_statmove_001b98(layout, 0, move);
        cro_target_Battle_statbuttonlabel_0015f8(layout, button->group, button->animation, 4);
        show = 1;
    }
    if (!button->layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statbuttonvisibility_000690(button->layout, button->group, button->animation, show);
    cro_target_Battle_panelbuttonenable_0014a8(button->view, button->id, show, 0);
    button->visible = show;
    button = view->buttons[1];
    if (!button)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned item = *reinterpret_cast<const unsigned short *>(static_cast<const unsigned char *>(view->base.participant) + 18);
    show = 0;
    if (item) {
        cro_target_Battle_statitem_001ba0(layout, 0, item, 1);
        cro_target_Battle_statbuttonlabel_0015f8(layout, button->group, button->animation, 5);
        show = 1;
    }
    if (!button->layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statbuttonvisibility_000690(button->layout, button->group, button->animation, show);
    cro_target_Battle_panelbuttonenable_0014a8(button->view, button->id, show, 0);
    button->visible = show;
    BattleStatDetailsRuntime *details = static_cast<BattleStatDetailsRuntime *>(view->base.details);
    void *details_layout = cro_target_Battle_panelanimation_000d90(details->configuration.view);
    if (!details_layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelanimationstart_0004c8(details_layout, details->configuration.index, details->colors[0], 1, 1);
    cro_target_Battle_stathealthvisible_001c90(details->health, 1);
    cro_target_Battle_statdetailstatusmode_001c60(details->status, 1);
}

// CRO file offset 0xa508c. Update the extended stat panel and its extra button visibility.
extern "C" void battle_update_stat_extra_view(BattleStatExtraView *view)
{
    cro_target_Battle_statanimation_065508(&view->base);
    BattleStatDetailsRuntime *details = static_cast<BattleStatDetailsRuntime *>(view->base.details);
    if (details->health)
        cro_target_Battle_stathealthupdate_001c80(details->health);
    if (details->status)
        cro_target_Battle_statstatusupdate_001c88(details->status);
    cro_target_Battle_statportraitupdate_001b40(details->portrait);
    cro_target_Battle_statupdate_001998(&view->base);
    for (int index = 0; index < 2; ++index) {
        BattleStatExtraButton *button = view->buttons[index];
        if (button)
            cro_target_Battle_statbuttonvisibility_000690(button->layout, button->group, button->animation, button->visible);
    }
}

// CRO file offset 0xa5134. Construct the extended stat view and its two auxiliary slots.
extern "C" BattleStatExtraView *battle_construct_stat_extra_view(BattleStatExtraView *view, const void *configuration)
{
    BattleStatExtraView *owner = cro_target_Battle_statlistbase_06cb84(view, configuration);
    const unsigned char *methods = cro_address_Battle_0a5164;
    volatile BattleStatExtraView *object = owner;
    object->buttons[0] = 0;
    object->buttons[1] = 0;
    *reinterpret_cast<const unsigned char *volatile *>(&owner->base.reserved_000[0]) = methods;
    object->base.listener = const_cast<unsigned char *>(methods + 112);
    object->base.flag_0b8 = 1;
    return owner;
}

// CRO file offset 0xa5178. Initialize the compact stat panel and start its portrait animation.
extern "C" void battle_initialize_stat_compact_view(BattleStatPanel *view)
{
    cro_target_Battle_statinitialize_065828(view, 0);
    void *layout = cro_target_Battle_panelanimation_000d90(view);
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelanimationstart_0004c8(layout, 0, 2, 1, 1);
    BattleStatDetailsRuntime *details = static_cast<BattleStatDetailsRuntime *>(view->details);
    void *details_layout = cro_target_Battle_panelanimation_000d90(details->configuration.view);
    if (!details_layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelanimationstart_0004c8(details_layout, details->configuration.index, details->colors[1], 1, 1);
    cro_target_Battle_stathealthvisible_001c90(details->health, 0);
    cro_target_Battle_statdetailstatusmode_001c60(details->status, 1);
}

// CRO file offset 0xa5244. Forward the parent's caption when both the parent and helper are active.
extern "C" void battle_update_stat_helper_caption(BattleStatHelperView *view, unsigned message)
{
    BattleStatPanel *owner = view->owner;
    if (!owner)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (cro_target_Battle_stathelperactive_0015c0(owner)) {
        BattleStatPanel *parent = view->owner;
        if (cro_target_Battle_stathelperactive_0015c0(view))
            cro_target_Battle_stathelpertext_001ab8(view->helper, reinterpret_cast<void *>(parent->reserved_088[0]), message, 1, 128, 0);
    }
}

// CRO file offset 0xa53c8. Dispatch the responder's next choice, with its alternate action first.
extern "C" unsigned battle_dispatch_responder_next(ResponderDispatch *dispatch)
{
    ResponderState *state = dispatch->state;
    if (state->mode == 3)
        return 0;
    if (state->mode == 1) {
        unsigned result = cro_target_Battle_responder_0676f0(state, 1, 2);
        if (result)
            return result;
        state = dispatch->state;
    }
    return cro_target_Battle_responder_0676f0(state, 1, 3);
}

// CRO file offset 0xa541c. Dispatch the responder's previous or saved choice.
extern "C" unsigned battle_dispatch_responder_previous(ResponderDispatch *dispatch)
{
    ResponderState *state = dispatch->state;
    unsigned mode = state->mode;
    if (mode == 1 || mode == 2)
        return 0;
    if (mode == 0) {
        unsigned choice = state->choice;
        if (choice != 2 && choice != 1)
            choice = 1;
        return cro_target_Battle_responder_0676f0(state, 1, choice);
    }
    if (mode == 3) {
        unsigned result = cro_target_Battle_responder_0676f0(state, 1, 2);
        if (result)
            return result;
        return cro_target_Battle_responder_0676f0(dispatch->state, 1, 1);
    }
    cro_target_Battle_responder_000188(0, 0, 0, 0);
    return 0;
}

// CRO file offset 0xa5504. Highlight the responder's enabled detail button for its display mode.
extern "C" void battle_highlight_responder_detail(ResponderDispatch *dispatch)
{
    ResponderState *state = dispatch->state;
    unsigned mode = reinterpret_cast<unsigned char *>(state)[637];
    if (mode == 0) {
        void *buttons = cro_target_Battle_choice_0010c8(reinterpret_cast<ChoiceView *>(state));
        if (!buttons)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        if (cro_target_Battle_choice_001540(buttons, 5))
            cro_target_Battle_statbuttonselect_001588(buttons, 5);
    } else if (mode == 1) {
        void *buttons = cro_target_Battle_choice_0010c8(reinterpret_cast<ChoiceView *>(state));
        if (!buttons)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        unsigned button = static_cast<unsigned char>(cro_address_Battle_0a55ec[0]);
        if (cro_target_Battle_choice_001540(buttons, button))
            cro_target_Battle_statbuttonselect_001588(buttons, button);
    } else if (mode != 2) {
        cro_target_Battle_view_0001b8(0, 0, 0);
    }
}

struct BattleCopyPanel;
struct BattleCopySlotConfiguration {
    void *resource;
    void *control;
    void *primary;
    void *detail;
    void *caption;
    void *preview;
    void *component;
    void *texture;
    void *image;
    unsigned animations[4];
};
struct BattleCopySlot {
    void *child;
    void *component;
    BattleCopySlotConfiguration configuration;
    unsigned animations[4];
    unsigned reserved_04c;
    BattleCopyPanel *owner;
    unsigned layout_index;
};
struct BattleCopyPanel {
    const void *methods;
    unsigned char base[124];
    void *context;
    void *message_context;
    void *resource;
    void *channel;
    unsigned layout_id;
    unsigned archive_id;
    void *archive_resource;
    signed char input_mode;
    unsigned char reserved_09d[3];
    unsigned char phase;
    unsigned char reserved_0a1[3];
    unsigned transition;
    ChoiceRefreshSpec refresh;
    signed char first_flag;
    signed char second_flag;
    unsigned char reserved_0e6[2];
    unsigned opening_animation;
    unsigned closing_animation;
    void *details_channel;
    void *primary_channel;
    void *secondary_channel;
    BattleCopySlot slots[6];
};
struct BattleCopySlotTemplate { unsigned words[12]; };
struct BattleCopyTextDefaults {
    void *resource;
    unsigned options[2];
};
struct BattleCopyLayoutDefaults {
    unsigned options[3];
    void *resource;
    unsigned tail;
};
typedef char BattleCopySlotSize[sizeof(BattleCopySlot) == 88 ? 1 : -1];
typedef char BattleCopySlotOffset[offsetof(BattleCopyPanel, slots) == 252 ? 1 : -1];
extern "C" const unsigned cro_address_Battle_0a5800[];
extern "C" const BattleCopySlotTemplate cro_address_Battle_0a5d08[6];
extern "C" void cro_target_Battle_copyinitialize_001488(BattleCopyPanel *, void *, unsigned, unsigned,
    const BattleCopyTextDefaults *, unsigned, const BattleCopyLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_copychannels_0a65fc(void *, BattleCopyPanel *, unsigned, void *, void *, int);
extern "C" void cro_target_Battle_copyslotinit_0a5d5c(BattleCopySlot *, BattleCopyPanel *, void *, unsigned, void *, const BattleCopySlotConfiguration *);
extern "C" BattleCopySlot *cro_target_Battle_copyslotprepare_0a5a04(BattleCopyPanel *, unsigned);
extern "C" void cro_target_Battle_copyrefresh_069a90(BattleCopyPanel *, const ChoiceRefreshSpec *, int, int);
extern "C" void cro_target_Battle_copyphase_069994(BattleCopyPanel *, unsigned);
extern "C" unsigned cro_target_Battle_copybusy_001bc0(BattleCopyPanel *);
extern "C" unsigned cro_target_Battle_copychildvisible_001550(void *, unsigned);
extern "C" void *cro_target_Battle_copychildctor_001b68(void *, BattleCopyPanel *, void *, unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0xa55f8. Initialize the copy panel's channel and six participant display slots.
extern "C" void battle_initialize_copy_panel(BattleCopyPanel *view)
{
    const unsigned *defaults = cro_address_Battle_0a5800;
    BattleCopyTextDefaults text;
    text.resource = view->archive_resource;
    text.options[0] = defaults[45];
    text.options[1] = defaults[46];
    BattleCopyLayoutDefaults layout;
    layout.options[0] = defaults[47];
    layout.options[1] = defaults[48];
    layout.options[2] = defaults[49];
    layout.resource = view->archive_resource;
    layout.tail = defaults[51];
    cro_target_Battle_copyinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1, view->layout_id, view->archive_id, 0, 8);
    void *handle = cro_target_Battle_panelanimation_000d90(view);
    void *panel = cro_target_Battle_panelmultires_0004d8(handle, 0);
    void *archive = cro_target_Battle_panellayoutwork_001498(handle, 0);
    if (!archive)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_copychannels_0a65fc(view->channel, view, 0, panel, view->context, view->input_mode);
    cro_target_Battle_statpageattach_0014b0(view, view->channel);
    void *entry = cro_target_Battle_panelparts_000658(archive, 3);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->details_channel = cro_target_Battle_paneltextbox_0004e8(archive, entry, 16, panel);
    if (!view->details_channel)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->primary_channel = cro_target_Battle_paneltextbox_0004e8(archive, entry, 12, panel);
    if (!view->primary_channel)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->secondary_channel = cro_target_Battle_paneltextbox_0004e8(archive, entry, 14, panel);
    if (!view->secondary_channel)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statdetailtext_001530(handle, view->secondary_channel, 87);
    const unsigned count = 6;
    unsigned index = 0;
    do {
        cro_target_Battle_copyslotprepare_0a5a04(view, index);
        ++index;
    } while (index < count);
    cro_target_Battle_panelvisible_001468(view, 0);
}

// CRO file offset 0xa5804. Advance the copy panel's transition and update each displayed participant.
extern "C" void battle_update_copy_panel(BattleCopyPanel *view)
{
    if (view->phase == 1 &&
        cro_target_Battle_panelanimationdone_0004d0(cro_target_Battle_panelanimation_000d90(view), 0, 0))
        cro_target_Battle_copyphase_069994(view, 2);
    if (view->phase == 3) {
        if (view->transition == 0) {
            cro_target_Battle_panelanimationstart_0004c8(cro_target_Battle_panelanimation_000d90(view), 0, view->closing_animation, 1, 1);
            ++view->transition;
        }
        if (view->transition == 1 &&
            cro_target_Battle_panelanimationdone_0004d0(cro_target_Battle_panelanimation_000d90(view), 0, view->closing_animation)) {
            cro_target_Battle_copyrefresh_069a90(view, &view->refresh, view->first_flag, view->second_flag);
            ++view->transition;
        }
        if (view->transition == 2) {
            cro_target_Battle_panelanimationstart_0004c8(cro_target_Battle_panelanimation_000d90(view), 0, view->opening_animation, 1, 1);
            ++view->transition;
        }
        if (view->transition == 3 &&
            cro_target_Battle_panelanimationdone_0004d0(cro_target_Battle_panelanimation_000d90(view), 0, view->opening_animation))
            ++view->transition;
        if (view->transition == 4)
            cro_target_Battle_copyphase_069994(view, 2);
    }
    if (view->phase == 4) {
        if (!cro_target_Battle_copybusy_001bc0(view) ||
            cro_target_Battle_panelanimationdone_0004d0(cro_target_Battle_panelanimation_000d90(view), 0, 1))
            cro_target_Battle_copyphase_069994(view, 5);
    }
    if (view->phase != 5) {
        const unsigned count = 6;
        unsigned index = 0;
        do {
            BattleCopySlot *slot = &view->slots[index];
            if (slot->child) {
                if (cro_target_Battle_copychildvisible_001550(slot->child, 0)) {
                    void *layout = cro_target_Battle_panelanimation_000d90(slot->owner);
                    cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.primary), 1);
                }
                cro_target_Battle_statportraitupdate_001b40(slot->child);
            }
            ++index;
        } while (index < count);
    }
}

// CRO file offset 0xa5a04. Resolve the resources for a selected copy-panel slot.
extern "C" BattleCopySlot *battle_prepare_copy_panel_slot(BattleCopyPanel *view, unsigned index)
{
    if (index >= 6)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleCopySlot *slot = &view->slots[index];
    void *archive = cro_target_Battle_panellayout_000650(view, 0);
    void *entry = cro_target_Battle_panelparts_000658(archive, 3);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *panel = cro_target_Battle_panelmultires_0004d8(cro_target_Battle_panelanimation_000d90(view), 0);
    BattleCopySlotTemplate definitions[6];
    cro_target_Battle_panelcopy_000490(definitions, cro_address_Battle_0a5d08, 288);
    if (index >= 6)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    const unsigned *ids = definitions[index].words;
    BattleCopySlotConfiguration configuration;
    configuration.resource = 0;
    configuration.control = 0;
    configuration.primary = 0;
    configuration.detail = 0;
    configuration.caption = 0;
    configuration.preview = 0;
    configuration.component = 0;
    configuration.texture = 0;
    configuration.image = 0;
    configuration.animations[0] = 65535;
    configuration.animations[1] = 65535;
    configuration.animations[2] = 65535;
    configuration.animations[3] = 65535;
    configuration.control = cro_target_Battle_panelpane_001358(archive, entry, ids[0], panel);
    if (!configuration.control)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    configuration.primary = cro_target_Battle_panelpartspane_000500(archive, entry, ids[1], panel);
    if (!configuration.primary)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    configuration.detail = cro_target_Battle_paneltextbox_0004e8(archive, entry, ids[3], panel);
    if (!configuration.detail)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    configuration.caption = cro_target_Battle_paneltextbox_0004e8(archive, entry, ids[2], panel);
    if (!configuration.caption)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    configuration.preview = cro_target_Battle_panelpartspane_000500(archive, entry, ids[4], panel);
    if (!configuration.preview)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    configuration.component = cro_target_Battle_panelpane_001358(archive, entry, ids[5], panel);
    if (!configuration.component)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    configuration.texture = cro_target_Battle_panelpartspane_000500(archive, entry, ids[6], panel);
    if (!configuration.texture)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    configuration.image = cro_target_Battle_panelpicture_000530(archive, configuration.texture, ids[7], panel);
    if (!configuration.image)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    configuration.animations[0] = ids[8];
    configuration.animations[1] = ids[9];
    configuration.animations[2] = ids[10];
    configuration.animations[3] = ids[11];
    configuration.resource = view->resource;
    if (!configuration.resource)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_copyslotinit_0a5d5c(slot, view, view->context, 0, panel, &configuration);
    return slot;
}

// CRO file offset 0xa5d5c. Create and bind a copy-panel slot's participant control.
extern "C" void battle_initialize_copy_slot(BattleCopySlot *slot, BattleCopyPanel *owner, void *context,
    unsigned index, void *panel, const BattleCopySlotConfiguration *configuration)
{
    if (!owner)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!context)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panelanimation_000d90(owner);
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned flags = reinterpret_cast<unsigned>(layout) & 0xffff0000u;
    void *child = cro_target_Battle_panelallocate_000210(56, static_cast<BattleStatPanelHeap *>(context)->heap);
    if (child)
        child = cro_target_Battle_copychildctor_001b68(child, owner, context, index, 0, 1, flags);
    if (!child)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    slot->animations[0] = configuration->animations[0];
    slot->animations[1] = configuration->animations[1];
    slot->animations[2] = configuration->animations[2];
    slot->animations[3] = configuration->animations[3];
    slot->configuration = *configuration;
    slot->child = child;
    slot->owner = owner;
    slot->layout_index = index;
    void *archive = cro_target_Battle_panellayout_000650(owner, index);
    if (!archive)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    slot->component = cro_target_Battle_panelpane_001358(archive, slot->configuration.primary, 99, panel);
    if (!slot->component)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
}

struct BattleCopySlotSelection {
    unsigned char show_component;
    unsigned char reserved[3];
    void *participant;
};
struct BattleCopyContext {
    unsigned reserved[2];
    void *heap;
    unsigned reserved_00c[2];
    unsigned parameter;
};
struct BattleCopyPanelConfiguration {
    BattleCopyContext *context;
    void *message_context;
    void *resource;
    void *channel;
    unsigned layout_id;
    unsigned archive_id;
    void *archive_resource;
    signed char input_mode;
};
struct BattleCopyChannel;
struct BattleCopyChannelListener;
struct BattleCopyChannelListenerMethods {
    void (*reserved[2])();
    unsigned (*select)(BattleCopyChannelListener *, BattleCopyPanel *, BattleCopyChannel *, unsigned);
    unsigned (*dispatch)(BattleCopyChannelListener *, BattleCopyPanel *, BattleCopyChannel *, unsigned, unsigned, unsigned);
};
struct BattleCopyChannelListener {
    const BattleCopyChannelListenerMethods *methods;
};
struct BattleCopyChannel {
    const void *methods;
    BattleCopyChannelListener *listener;
    BattleCopyPanel *view;
    unsigned layout_index;
};
struct BattleCopyChannelFlags {
    unsigned button;
    unsigned flag;
};
extern "C" const unsigned char cro_address_Battle_0a643c[];
extern "C" const unsigned char cro_address_Battle_0a6444[];
extern "C" const unsigned char cro_address_Battle_0a6488[];
extern "C" const unsigned char cro_address_Battle_0a648c[];
extern "C" const unsigned cro_address_Battle_0a67e0[];
extern "C" unsigned cro_target_Battle_copysavestate_001290(void *);
extern "C" void cro_target_Battle_copyrestorestate_0012d0(void *, unsigned);
extern "C" unsigned cro_target_Battle_copygender_001800(void *);
extern "C" unsigned cro_target_Battle_copyshiny_000400(void *);
extern "C" unsigned cro_target_Battle_copyitem_0012c8(void *);
extern "C" void cro_target_Battle_copyicon_000540(void *, unsigned, void *);
extern "C" unsigned cro_target_Battle_copyfinished_001bb0(void *);
extern "C" unsigned cro_target_Battle_copypending_001ad0(BattleCopyPanel *);
extern "C" BattleCopyPanel *cro_target_Battle_copybasector_000758(BattleCopyPanel *, BattleCopyContext *, unsigned, unsigned);
extern "C" unsigned char *cro_target_Battle_copyarrayctor_000238(void *, const unsigned char *, unsigned, unsigned);
extern "C" void cro_target_Battle_copyarraydtor_001458(void *, const unsigned char *, unsigned, unsigned);
extern "C" void cro_target_Battle_copycleanupdraw_001450(BattleCopyPanel *);
extern "C" BattleCopyPanel *cro_target_Battle_copybasedtor_001460(BattleCopyPanel *);

// CRO file offset 0xa5f08. Refresh the copy slot's participant, gender, detail and held-item icon.
extern "C" void battle_refresh_copy_panel_slot(BattleCopySlot *slot, const BattleCopySlotSelection *selection)
{
    if (!slot->child)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panelanimation_000d90(slot->owner);
    if (!selection || !selection->participant) {
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.control), 0);
        if (slot->configuration.component)
            cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.component), 0);
        return;
    }
    cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.control), 1);
    void *participant = selection->participant;
    unsigned saved = cro_target_Battle_copysavestate_001290(participant);
    if (slot->configuration.component) {
        cro_target_Battle_choice_001508(layout, slot->layout_index, slot->configuration.animations[0], 0);
        cro_target_Battle_choice_001508(layout, slot->layout_index, slot->configuration.animations[1], 0);
        if (selection->show_component) {
            cro_target_Battle_panelanimationstart_0004c8(layout, slot->layout_index, slot->configuration.animations[1], 1, 1);
            cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.component), 0);
        } else {
            cro_target_Battle_panelanimationstart_0004c8(layout, slot->layout_index, slot->configuration.animations[0], 1, 1);
            cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.component), 1);
        }
    }
    cro_target_Battle_statdetailportraitsetup_001b70(slot->child, 0, selection->participant, 95, slot->configuration.primary, 0);
    cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.primary), 0);
    unsigned level = cro_target_Battle_statdetaillevel_000428(participant);
    cro_target_Battle_statpageformat_001520(layout, slot->configuration.detail, 13, level, 3, 0, 0, 1);
    unsigned gender = cro_target_Battle_copygender_001800(participant);
    cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.preview), 1);
    cro_target_Battle_choice_001508(layout, slot->layout_index, slot->configuration.animations[2], 0);
    cro_target_Battle_choice_001508(layout, slot->layout_index, slot->configuration.animations[3], 0);
    if (gender == 0)
        cro_target_Battle_panelanimationstart_0004c8(layout, slot->layout_index, slot->configuration.animations[2], 1, 1);
    else if (gender == 1)
        cro_target_Battle_panelanimationstart_0004c8(layout, slot->layout_index, slot->configuration.animations[3], 1, 1);
    else
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.preview), 0);
    if (cro_target_Battle_copyshiny_000400(participant))
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->component), 1);
    else
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->component), 0);
    if (cro_target_Battle_copyitem_0012c8(participant)) {
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.texture), 1);
        unsigned item = cro_target_Battle_copyitem_0012c8(participant);
        cro_target_Battle_copyicon_000540(slot->configuration.resource, item, slot->configuration.image);
    } else {
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.texture), 0);
    }
    cro_target_Battle_copyrestorestate_0012d0(participant, saved);
}

// CRO file offset 0xa61fc. Reset a copy slot and its default animation identifiers.
extern "C" void battle_reset_copy_slot(BattleCopySlot *slot)
{
    slot->configuration.resource = 0;
    slot->configuration.control = 0;
    slot->configuration.primary = 0;
    slot->configuration.detail = 0;
    slot->configuration.caption = 0;
    slot->configuration.preview = 0;
    slot->configuration.component = 0;
    slot->configuration.texture = 0;
    slot->configuration.image = 0;
    slot->configuration.animations[0] = 65535;
    slot->configuration.animations[1] = 65535;
    slot->configuration.animations[2] = 65535;
    slot->child = 0;
    slot->configuration.animations[3] = 65535;
    slot->owner = 0;
    slot->reserved_04c = ~0u;
    slot->component = 0;
    slot->layout_index = 0;
    slot->animations[0] = 0;
    slot->animations[1] = 0;
    slot->animations[2] = 0;
    slot->animations[3] = 0;
}

// CRO file offset 0xa6294. Wait for all six child controls and pending panel actions.
extern "C" unsigned battle_copy_panel_finished(BattleCopyPanel *view)
{
    unsigned finished = 1;
    const unsigned count = 6;
    unsigned index = 0;
    __schedule_barrier();
    do {
        void *child = view->slots[index].child;
        if (child && !cro_target_Battle_copyfinished_001bb0(child)) {
            finished = 0;
            break;
        }
        ++index;
    } while (index < count);
    if (cro_target_Battle_copypending_001ad0(view))
        finished = 0;
    return finished;
}

// CRO file offset 0xa62fc. Construct the copy panel and its six initialized slots.
extern "C" BattleCopyPanel *battle_construct_copy_panel(BattleCopyPanel *view, const BattleCopyPanelConfiguration *configuration)
{
    BattleCopyContext *context = configuration->context;
    BattleCopyPanel *owner = cro_target_Battle_copybasector_000758(view, context, context->parameter, context->parameter);
    owner->methods = cro_address_Battle_0a643c;
    owner->context = 0;
    owner->message_context = 0;
    owner->archive_resource = 0;
    owner->channel = 0;
    owner->layout_id = 0;
    owner->archive_id = 0;
    owner->input_mode = 0;
    owner->resource = 0;
    unsigned *refresh = reinterpret_cast<unsigned *>(&owner->refresh);
#pragma unroll(15)
    for (unsigned i = 0; i < 15; ++i)
        refresh[i] = 0;
    owner->first_flag = 0;
    owner->second_flag = 0;
    owner->opening_animation = 65535;
    owner->closing_animation = 65535;
    unsigned char *slots = cro_target_Battle_copyarrayctor_000238(owner->slots, cro_address_Battle_0a6444, 88, 6);
    owner = reinterpret_cast<BattleCopyPanel *>(slots - 252);
    if (!configuration->context)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!configuration->message_context)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!configuration->archive_resource)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    owner->phase = 0;
    owner->details_channel = 0;
    owner->primary_channel = 0;
    owner->secondary_channel = 0;
    owner->transition = 0;
    cro_target_Battle_panelcopy_000490(&owner->context, configuration, 29);
    return owner;
}

// CRO file offset 0xa6448. Delete the copy panel and destroy its six display slots.
extern "C" void battle_delete_copy_panel(BattleCopyPanel *view)
{
    const void *methods = cro_address_Battle_0a6488;
    __schedule_barrier();
    view->methods = methods;
    cro_target_Battle_statpagecleanup_001448(view);
    cro_target_Battle_copycleanupdraw_001450(view);
    cro_target_Battle_copyarraydtor_001458(view->slots, cro_address_Battle_0a648c, 88, 6);
    cro_target_Battle_statpagedelete_000208(cro_target_Battle_copybasedtor_001460(view));
}

// CRO file offset 0xa64e0. Dispatch a copy-channel event to its listener.
extern "C" unsigned battle_dispatch_copy_channel_event(BattleCopyChannel *channel, unsigned code, unsigned first, unsigned second)
{
    if (!channel->listener)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    return channel->listener->methods->dispatch(channel->listener, channel->view, channel, code, first, second) ? 0 : 1;
}

// CRO file offset 0xa6548. Forward a copy-channel selection and update its animation or button highlight.
extern "C" unsigned battle_select_copy_channel(BattleCopyChannel *channel, unsigned selection)
{
    if (!channel->listener || !channel->listener->methods->select(channel->listener, channel->view, channel, selection))
        return 1;
    void *layout = cro_target_Battle_panelanimation_000d90(channel->view);
    if (selection == 2)
        cro_target_Battle_panelanimationstart_0004c8(layout, channel->layout_index, 126, 1, 1);
    else if (selection == 3)
        cro_target_Battle_panelanimationstart_0004c8(layout, channel->layout_index, 118, 1, 1);
    else if (selection == 1 || selection == 0)
        cro_target_Battle_statbuttonselect_001588(cro_target_Battle_panelbuttons_0010c8(channel->view), selection);
    return 0;
}

// CRO file offset 0xa65fc. Build the copy channel's four buttons and optional sound mappings.
extern "C" void battle_initialize_copy_channel(BattleCopyChannel *channel, BattleCopyPanel *view, unsigned index,
    void *panel, void *context, int sound)
{
    if (!view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!panel)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!context)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    channel->view = view;
    channel->layout_index = index;
    void *layout = cro_target_Battle_panelanimation_000d90(view);
    void *archive = cro_target_Battle_panellayoutwork_001498(layout, index);
    if (!archive)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *first = cro_target_Battle_panelparts_000658(archive, 7);
    void *second = cro_target_Battle_panelparts_000658(archive, 5);
    void *third = cro_target_Battle_panelparts_000658(archive, 4);
    union Scratch {
        BattlePanelButtonInfo buttons[4];
        BattleCopyChannelFlags flags[4];
    } scratch;
    cro_target_Battle_panelcopy_000490(scratch.buttons, cro_address_Battle_0a67e0, 144);
    scratch.buttons[0].pane = first;
    scratch.buttons[0].bounds = cro_target_Battle_panelbounding_001490(archive, first, 108, panel);
    scratch.buttons[1].pane = second;
    scratch.buttons[1].bounds = cro_target_Battle_panelbounding_001490(archive, second, 108, panel);
    scratch.buttons[2].pane = third;
    scratch.buttons[2].bounds = cro_target_Battle_panelbounding_001490(archive, third, 85, panel);
    scratch.buttons[3].pane = cro_target_Battle_statpageentry_000550(archive, 0);
    scratch.buttons[3].bounds = cro_target_Battle_statpageentry_000550(archive, 0);
    cro_target_Battle_statpagedrawsetup_0014a0(channel->view, context, archive, scratch.buttons, 4);
    if (sound) {
        void *render = cro_target_Battle_panelbuttons_0010c8(channel->view);
        const BattleCopyChannelFlags *flags = reinterpret_cast<const BattleCopyChannelFlags *>(cro_address_Battle_0a67e0 + 36);
        scratch.flags[0] = flags[0];
        scratch.flags[1] = flags[1];
        scratch.flags[2] = flags[2];
        scratch.flags[3] = flags[3];
        for (unsigned index = 0; index < 4; ++index)
            cro_target_Battle_panelsound_0014b8(render, scratch.flags[index].button, scratch.flags[index].flag);
    }
}

struct BattleCopyDetailPanel;
struct BattleCopyDetailParentResources {
    BattleCopyContext *context;
    void *message;
    void *listener;
    void *animation_context;
};
struct BattleCopyDetailParent {
    unsigned char reserved[132];
    BattleCopyDetailParentResources resources;
};
struct BattleCopyDetailPanel {
    const void *methods;
    unsigned char reserved[124];
    BattleCopyDetailParent *parent;
    unsigned layout_index;
    void *channel;
    void *helper;
    unsigned char phase;
    unsigned char count;
    unsigned short value;
    unsigned item;
    void *archive;
    void *health;
    void *status;
    void *name;
    void *description;
    void *name_entry;
    void *description_entry;
    void *actors[4];
};
struct BattleCopyDetailButtons { unsigned words[42]; };
struct BattleCopyDetailLayout {
    void *entry;
    void *component;
    void *secondary;
    void *resource;
    void *resource_secondary;
    void *detail;
    void *caption;
    void *number;
    void *icon_resource;
    void *icon;
    void *indicator;
};
struct BattleCopyDetailHealthConfiguration { unsigned words[11]; };
struct BattleCopyDetailStatusConfiguration { unsigned words[5]; };
extern "C" const unsigned cro_address_Battle_0a6d3c[4];
extern "C" const BattleCopyDetailButtons cro_address_Battle_0a6d40[4];
extern "C" const BattleCopyDetailHealthConfiguration cro_address_Battle_0a6d44;
extern "C" const unsigned cro_address_Battle_0a6d48[4];
extern "C" void *cro_target_Battle_copydetailactorctor_067368(void *, void *, unsigned);
extern "C" void cro_target_Battle_copydetailactorinit_067038(void *, const BattleCopyDetailButtons *, const BattleCopyDetailLayout *, void *, void *);
extern "C" void cro_target_Battle_copydetailbind_001c98(void *, unsigned, unsigned, unsigned);

// CRO file offset 0xa6824. Construct the four detail moves, gauge controls and caption resources.
extern "C" void battle_initialize_copy_detail_panel(BattleCopyDetailPanel *view)
{
    if (!view->parent)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panelanimation_000d90(view->parent);
    void *archive = cro_target_Battle_panellayoutwork_001498(layout, view->layout_index);
    view->archive = archive;
    BattleCopyDetailParentResources *resources = &view->parent->resources;
    void *panel = cro_target_Battle_panelmultires_0004d8(layout, 0);
    BattleCopyDetailButtons templates[4];
    BattleCopyDetailLayout config;
    config.entry = 0;
    config.component = 0;
    config.secondary = 0;
    config.resource = 0;
    config.resource_secondary = 0;
    config.detail = 0;
    config.caption = 0;
    config.number = 0;
    config.icon_resource = 0;
    config.icon = 0;
    config.indicator = 0;
    for (unsigned index = 0; index < 4; ++index) {
        void *actor = cro_target_Battle_panelallocate_000210(308, resources->context->heap);
        if (actor)
            actor = cro_target_Battle_copydetailactorctor_067368(actor, layout, view->layout_index);
        view->actors[index] = actor;
        if (index >= 4)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *actor_layout = cro_target_Battle_panelanimation_000d90(view->parent);
        void *actor_archive = cro_target_Battle_panellayoutwork_001498(actor_layout, view->layout_index);
        void *actor_panel = cro_target_Battle_panelmultires_0004d8(actor_layout, 0);
        cro_target_Battle_panelcopy_000490(templates, cro_address_Battle_0a6d40, 672);
        BattleCopyDetailButtons buttons;
        cro_target_Battle_panelcopy_000490(&buttons, &templates[index], 168);
        unsigned entries[4];
        entries[0] = cro_address_Battle_0a6d3c[0];
        entries[1] = cro_address_Battle_0a6d3c[1];
        entries[2] = cro_address_Battle_0a6d3c[2];
        entries[3] = cro_address_Battle_0a6d3c[3];
        config.entry = cro_target_Battle_panelparts_000658(actor_archive, entries[index]);
        if (!config.entry)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        config.component = cro_target_Battle_panelpane_001358(actor_archive, config.entry, 152, actor_panel);
        config.secondary = cro_target_Battle_panelbounding_001490(actor_archive, config.entry, 149, actor_panel);
        config.resource = cro_target_Battle_panelpartspane_000500(actor_archive, config.entry, 150, actor_panel);
        config.resource_secondary = cro_target_Battle_panelbounding_001490(actor_archive, config.resource, 196, actor_panel);
        config.detail = cro_target_Battle_paneltextbox_0004e8(actor_archive, config.entry, 155, actor_panel);
        config.caption = cro_target_Battle_paneltextbox_0004e8(actor_archive, config.entry, 143, actor_panel);
        config.number = cro_target_Battle_paneltextbox_0004e8(actor_archive, config.entry, 139, actor_panel);
        config.icon_resource = cro_target_Battle_panelpartspane_000500(actor_archive, config.entry, 151, actor_panel);
        config.indicator = cro_target_Battle_paneltextbox_0004e8(actor_archive, config.entry, 141, actor_panel);
        void *icon = cro_target_Battle_panelpartspane_000500(actor_archive, config.entry, 147, actor_panel);
        if (!icon)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        icon = cro_target_Battle_panelpicture_000530(actor_archive, icon, 243, actor_panel);
        if (!icon)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        config.icon = icon;
        cro_target_Battle_copydetailactorinit_067038(view->actors[index], &buttons, &config, resources->animation_context, resources->context->heap);
    }
    cro_target_Battle_copydetailbind_001c98(layout, view->layout_index, 52, 20);
    cro_target_Battle_copydetailbind_001c98(layout, view->layout_index, 57, 21);
    cro_target_Battle_copydetailbind_001c98(layout, view->layout_index, 59, 22);
    cro_target_Battle_copydetailbind_001c98(layout, view->layout_index, 61, 23);
    cro_target_Battle_copydetailbind_001c98(layout, view->layout_index, 63, 24);
    void *entry = cro_target_Battle_panelparts_000658(view->archive, 51);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleCopyDetailHealthConfiguration health = cro_address_Battle_0a6d44;
    health.words[0] = reinterpret_cast<unsigned>(layout);
    health.words[1] = view->layout_index;
    health.words[4] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 213, panel));
    health.words[5] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 215, panel));
    health.words[6] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 217, panel));
    void *memory = cro_target_Battle_panelallocate_000210(56, resources->context->heap);
    if (memory)
        memory = cro_target_Battle_statdetailhealthctor_001c48(memory, health.words, resources->context->heap);
    view->health = memory;
    BattleCopyDetailStatusConfiguration status;
    status.words[0] = reinterpret_cast<unsigned>(layout);
    status.words[1] = view->layout_index;
    status.words[2] = reinterpret_cast<unsigned>(cro_target_Battle_panelparts_000658(view->archive, 54));
    status.words[3] = cro_address_Battle_0a6d48[2];
    status.words[4] = cro_address_Battle_0a6d48[3];
    memory = cro_target_Battle_panelallocate_000210(28, resources->context->heap);
    if (memory)
        memory = cro_target_Battle_statdetailstatusctor_001c58(memory, status.words, resources->context->heap);
    view->status = memory;
    view->name = cro_target_Battle_statpagelabel_001b30(view->archive, 49);
    view->name_entry = cro_target_Battle_panelparts_000658(view->archive, 79);
    if (!view->name)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->description = cro_target_Battle_statpagelabel_001b30(view->archive, 47);
    view->description_entry = cro_target_Battle_panelparts_000658(view->archive, 82);
    if (!view->description)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
}

struct BattleCopyDetailMove {
    unsigned short id;
    unsigned char pp;
    unsigned char max_pp;
    void *resource;
};
struct BattleCopyDetailSelection {
    unsigned char reserved[24];
    void *participant;
    unsigned char reserved_01c[8];
    void *description;
    void *name;
    unsigned char reserved_02c[52];
    BattleCopyDetailMove moves[4];
    unsigned char move_count;
};
struct BattleCopyDetailChannelMethods {
    void (*reserved[21])();
    void (*visible)(void *, unsigned);
};
struct BattleCopyDetailListenerMethods {
    void (*reserved[4])();
    unsigned (*move_status)(void *, signed char *, unsigned, void *);
};
extern "C" const unsigned char cro_address_Battle_0a73e8[];
extern "C" const unsigned char cro_address_Battle_0a73ec[];
extern "C" const unsigned char cro_address_Battle_0a74a0[];
extern "C" const unsigned char cro_address_Battle_0a74a4[];
extern "C" unsigned cro_target_Battle_copydetailspecial_0015e0(void *, unsigned);
extern "C" unsigned cro_target_Battle_copydetailvalue_0012a8(void *);
extern "C" unsigned cro_target_Battle_copydetailstat_0012a0(void *, unsigned);
extern "C" void cro_target_Battle_copydetailnumber_001ca0(void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_copydetailbindtext_001bd0(void *, void *, void *);
extern "C" void cro_target_Battle_copydetailactorvisible_066df8(void *, unsigned);
extern "C" void cro_target_Battle_copydetailactordisabled_066f60(void *, int);
extern "C" void cro_target_Battle_copydetailactormove_0a9348(void *, unsigned, void *);
extern "C" void cro_target_Battle_copydetailactorpp_066f70(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_copydetailactorstatus_06630c(void *, unsigned);
extern "C" void cro_target_Battle_copydetailactordetail_0663c8(void *, int);
extern "C" void *cro_target_Battle_copydetailactordtor_066bc8(void *);
extern "C" void cro_target_Battle_copydetailcleanupdraw_001450(BattleCopyDetailPanel *);
extern "C" BattleCopyDetailPanel *cro_target_Battle_copydetailbasedtor_001460(BattleCopyDetailPanel *);

// CRO file offset 0xa6d4c. Populate the copy detail panel's participant statistics and move rows.
extern "C" void battle_update_copy_detail_selection(BattleCopyDetailPanel *view, const BattleCopyDetailSelection *selection)
{
    if (!selection)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *participant = selection->participant;
    if (!participant)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panelanimation_000d90(view->parent);
    void *actor = *static_cast<void **>(participant);
    if (cro_target_Battle_copydetailspecial_0015e0(actor, 2)) {
        cro_target_Battle_statbuttonvisibility_000690(layout, view->layout_index, 46, 0);
        const BattleCopyDetailChannelMethods *methods = *static_cast<const BattleCopyDetailChannelMethods **>(view->channel);
        return methods->visible(view->channel, 0);
    }
    cro_target_Battle_statbuttonvisibility_000690(layout, view->layout_index, 46, 1);
    const BattleCopyDetailChannelMethods *methods = *static_cast<const BattleCopyDetailChannelMethods **>(view->channel);
    methods->visible(view->channel, 1);
    if (!view->health)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned maximum = cro_target_Battle_panelreadstat_0903c4(participant, 14);
    unsigned current = cro_target_Battle_panelreadstat_0903c4(participant, 13);
    cro_target_Battle_statdetailhealth_001c50(view->health, current, maximum);
    unsigned upper = cro_target_Battle_statdetailstatusupper_001c68(*static_cast<void **>(participant));
    unsigned lower = cro_target_Battle_statdetailstatuslower_001c70(*static_cast<void **>(participant));
    if (!view->status)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statdetailstatusvalue_001c78(view->status, lower, upper);
    view->item = *reinterpret_cast<const unsigned short *>(static_cast<const unsigned char *>(participant) + 18);
    view->value = cro_target_Battle_copydetailvalue_0012a8(actor);
    cro_target_Battle_copydetailnumber_001ca0(layout, view->layout_index, 55, 84, lower, 5, 0, 0, 1);
    cro_target_Battle_copydetailbind_001c98(layout, view->layout_index, 75, 82);
    cro_target_Battle_copydetailnumber_001ca0(layout, view->layout_index, 77, 85, upper, 5, 0, 0, 1);
    if (selection->description) {
        cro_target_Battle_copydetailbindtext_001bd0(layout, view->description, selection->description);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->description), 1);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->description_entry), 1);
    } else {
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->description), 0);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->description_entry), 0);
    }
    if (selection->name) {
        cro_target_Battle_copydetailbindtext_001bd0(layout, view->name, selection->name);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->name), 1);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->name_entry), 1);
    } else {
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->name), 0);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->name_entry), 0);
    }
    unsigned item = *reinterpret_cast<const unsigned short *>(static_cast<const unsigned char *>(participant) + 18);
    if (item) {
        cro_target_Battle_statitem_001ba0(layout, 0, item, 1);
        cro_target_Battle_statpagebindlabel_001580(layout, view->name, 5);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->name), 1);
    } else {
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->name), 0);
    }
    unsigned stat = cro_target_Battle_copydetailstat_0012a0(actor, 1);
    cro_target_Battle_copydetailnumber_001ca0(layout, view->layout_index, 65, 13, stat, 3, 0, 0, 1);
    stat = cro_target_Battle_copydetailstat_0012a0(actor, 2);
    cro_target_Battle_copydetailnumber_001ca0(layout, view->layout_index, 67, 13, stat, 3, 0, 0, 1);
    stat = cro_target_Battle_copydetailstat_0012a0(actor, 3);
    cro_target_Battle_copydetailnumber_001ca0(layout, view->layout_index, 69, 13, stat, 3, 0, 0, 1);
    stat = cro_target_Battle_copydetailstat_0012a0(actor, 4);
    cro_target_Battle_copydetailnumber_001ca0(layout, view->layout_index, 71, 13, stat, 3, 0, 0, 1);
    stat = cro_target_Battle_copydetailstat_0012a0(actor, 5);
    cro_target_Battle_copydetailnumber_001ca0(layout, view->layout_index, 73, 13, stat, 3, 0, 0, 1);
    const unsigned count = 4;
    unsigned index = 0;
    do {
        cro_target_Battle_copydetailactorvisible_066df8(view->actors[index], 0);
        cro_target_Battle_copydetailactordisabled_066f60(view->actors[index], 0);
        ++index;
    } while (index < count);
    BattleCopyDetailParentResources *resources = &view->parent->resources;
    for (unsigned char index = 0; index < selection->move_count; ++index) {
        cro_target_Battle_copydetailactorvisible_066df8(view->actors[index], 1);
        const BattleCopyDetailMove *move = &selection->moves[index];
        unsigned id = move->id;
        cro_target_Battle_copydetailactormove_0a9348(view->actors[index], id, move->resource);
        cro_target_Battle_copydetailactorpp_066f70(view->actors[index], move->pp, move->max_pp);
        void *listener = resources->listener;
        if (listener) {
            signed char detail = 0;
            const BattleCopyDetailListenerMethods *methods = *static_cast<const BattleCopyDetailListenerMethods **>(listener);
            unsigned status = methods->move_status(listener, &detail, id, participant);
            cro_target_Battle_copydetailactorstatus_06630c(view->actors[index], status);
            cro_target_Battle_copydetailactordetail_0663c8(view->actors[index], detail);
        }
    }
    view->count = selection->move_count;
}

// CRO file offset 0xa7274. Activate the copy detail channel and start its opening animation.
extern "C" void battle_show_copy_detail_panel(BattleCopyDetailPanel *view, void *channel)
{
    if (!channel)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->channel = channel;
    cro_target_Battle_panelvisible_001468(view, 1);
    void *layout = cro_target_Battle_panelanimation_000d90(view->parent);
    view->phase = 1;
    cro_target_Battle_statbuttonvisibility_000690(layout, view->layout_index, 45, 0);
    cro_target_Battle_statbuttonvisibility_000690(layout, view->layout_index, 46, 1);
    cro_target_Battle_panelanimationstart_0004c8(layout, view->layout_index, 7, 1, 1);
}

static __forceinline void scene_copy_detail_release(BattleCopyDetailPanel *view, const void *methods, const void *base_methods)
{
    view->methods = methods;
    const unsigned count = 4;
    unsigned index = 0;
    do {
        if (view->actors[index]) {
            void *actor = cro_target_Battle_copydetailactordtor_066bc8(view->actors[index]);
            __nop();
            __nop();
            cro_target_Battle_statpagedelete_000208(actor);
            view->actors[index] = 0;
        }
        ++index;
    } while (index < count);
    typedef void (*Release)(void *);
    if (view->health) {
        const Release *table = *static_cast<const Release **>(view->health);
        table[1](view->health);
        view->health = 0;
    }
    if (view->status) {
        const Release *table = *static_cast<const Release **>(view->status);
        table[1](view->status);
        view->status = 0;
    }
    view->methods = base_methods;
    view->helper = 0;
    cro_target_Battle_statpagecleanup_001448(view);
    __nop();
    cro_target_Battle_copydetailcleanupdraw_001450(view);
}

// CRO file offset 0xa732c. Delete the detail panel and release its four actor displays.
extern "C" void battle_delete_copy_detail_panel(BattleCopyDetailPanel *view)
{
    scene_copy_detail_release(view, cro_address_Battle_0a73e8, cro_address_Battle_0a73ec);
    __nop();
    BattleCopyDetailPanel *owner = cro_target_Battle_copydetailbasedtor_001460(view);
    __nop();
    cro_target_Battle_statpagedelete_000208(owner);
}

// CRO file offset 0xa73f0. Destroy the detail panel's dependent controls.
extern "C" BattleCopyDetailPanel *battle_destroy_copy_detail_panel(BattleCopyDetailPanel *view)
{
    scene_copy_detail_release(view, cro_address_Battle_0a74a0, cro_address_Battle_0a74a4);
    return cro_target_Battle_copydetailbasedtor_001460(view);
}

struct BattleCopyMoveText {
    void *control;
    void *layout;
    void *icon_context;
    void *label;
    void *icon;
};
struct BattleCopyMoveDetailPanel {
    const void *methods;
    unsigned char reserved[124];
    BattleCopyDetailParent *parent;
    unsigned layout_index;
    void *channel;
    void *helper;
    unsigned char phase;
    void *archive;
    void *health;
    void *status;
    void *item_label;
    BattleCopyMoveText *moves[4];
};
struct BattleCopyMoveTextResources {
    unsigned label;
    unsigned picture;
};
struct BattleCopyMoveTextDefaults {
    unsigned style;
    unsigned flags;
    float spacing;
    float offset;
    float scale;
    float height;
};
struct BattleCopyMoveTextRequest {
    void *layout;
    unsigned layout_index;
    void *entry;
    unsigned style;
    unsigned flags;
    float scale;
    float offset;
    float spacing;
    float height;
};
struct BattleCopyMoveResourceTable { BattleCopyMoveTextResources entries[4]; };
struct BattleCopyMoveEntryTable { unsigned entries[4]; };
extern "C" const BattleCopyMoveResourceTable cro_address_Battle_0a78d4;
extern "C" const BattleCopyMoveEntryTable cro_address_Battle_0a78d8;
extern "C" const BattleCopyMoveTextDefaults cro_address_Battle_0a78dc[4];
extern "C" const BattleCopyDetailHealthConfiguration cro_address_Battle_0a78e0;
extern "C" const unsigned cro_address_Battle_0a78e4[3];
extern "C" void *cro_target_Battle_movetextallocate_000350(unsigned, void *, unsigned);
extern "C" void *cro_target_Battle_movetextctor_0663e0(void *, const BattleCopyMoveTextRequest *);
extern "C" void *cro_target_Battle_movetextarchive_001ca8(void *);
extern "C" unsigned cro_target_Battle_movetexttype_0001e0(unsigned);
extern "C" void cro_target_Battle_movetextcolor_001528(unsigned *, unsigned, unsigned, const unsigned *);
extern "C" void cro_target_Battle_movetextdetail_0663d0(void *, int);
extern "C" void cro_target_Battle_movetextstatus_066314(void *, unsigned);
extern "C" const unsigned char cro_address_Battle_0a7e40[];
extern "C" const unsigned char cro_address_Battle_0a7e44[];
extern "C" const unsigned char cro_address_Battle_0a7f0c[];
extern "C" const unsigned char cro_address_Battle_0a7f10[];

// CRO file offset 0xa74a8. Construct the move summary text controls and status gauges.
extern "C" void battle_initialize_copy_move_detail_panel(BattleCopyMoveDetailPanel *view)
{
    if (!view->parent)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panelanimation_000d90(view->parent);
    view->archive = cro_target_Battle_panellayoutwork_001498(layout, view->layout_index);
    BattleCopyDetailParentResources *resources = &view->parent->resources;
    void *panel = cro_target_Battle_panelmultires_0004d8(layout, 0);
    const unsigned count = 4;
    unsigned index = 0;
    do {
        if (index >= 4)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *move_layout = cro_target_Battle_panelanimation_000d90(view->parent);
        void *archive = cro_target_Battle_panellayoutwork_001498(move_layout, view->layout_index);
        void *move_panel = cro_target_Battle_panelmultires_0004d8(move_layout, 0);
        BattleCopyMoveResourceTable pairs = cro_address_Battle_0a78d4;
        void *label = cro_target_Battle_statpagelabel_001b30(archive, pairs.entries[index].label);
        void *icon_context = view->parent->resources.animation_context;
        void *entry = cro_target_Battle_panelparts_000658(archive, pairs.entries[index].picture);
        if (!entry)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *icon = cro_target_Battle_panelpicture_000530(archive, entry, 243, move_panel);
        if (!icon)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        BattleCopyMoveEntryTable entries = cro_address_Battle_0a78d8;
        BattleCopyMoveTextDefaults defaults[4];
        cro_target_Battle_panelcopy_000490(defaults, cro_address_Battle_0a78dc, sizeof(defaults));
        BattleCopyMoveTextRequest request;
        request.layout = cro_target_Battle_panelanimation_000d90(view->parent);
        request.entry = cro_target_Battle_panelparts_000658(archive, entries.entries[index]);
        request.layout_index = view->layout_index;
        request.style = defaults[index].style;
        request.flags = defaults[index].flags;
        request.spacing = defaults[index].spacing;
        request.offset = defaults[index].offset;
        request.scale = defaults[index].scale;
        request.height = defaults[index].height;
        BattleCopyMoveText *text = static_cast<BattleCopyMoveText *>(cro_target_Battle_panelallocate_000210(20, resources->context->heap));
        if (text) {
            void *heap = resources->context->heap;
            text->layout = move_layout;
            text->icon_context = icon_context;
            text->label = label;
            text->icon = icon;
            if (!heap)
                cro_target_Battle_responder_000188(0, 0, 0, 0);
            if (!text->layout)
                cro_target_Battle_responder_000188(0, 0, 0, 0);
            if (!text->label)
                cro_target_Battle_responder_000188(0, 0, 0, 0);
            if (!text->icon)
                cro_target_Battle_responder_000188(0, 0, 0, 0);
            void *control = cro_target_Battle_movetextallocate_000350(40, heap, 1);
            if (control)
                control = cro_target_Battle_movetextctor_0663e0(control, &request);
            text->control = control;
        }
        view->moves[index] = text;
        ++index;
    } while (index < count);
    void *entry = cro_target_Battle_panelparts_000658(view->archive, 4);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleCopyDetailHealthConfiguration health = cro_address_Battle_0a78e0;
    health.words[0] = reinterpret_cast<unsigned>(layout);
    health.words[1] = view->layout_index;
    health.words[4] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 213, panel));
    health.words[5] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 215, panel));
    health.words[6] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 217, panel));
    void *memory = cro_target_Battle_panelallocate_000210(56, resources->context->heap);
    if (memory)
        memory = cro_target_Battle_statdetailhealthctor_001c48(memory, health.words, resources->context->heap);
    view->health = memory;
    unsigned status[4];
    status[0] = reinterpret_cast<unsigned>(layout);
    status[1] = view->layout_index;
    status[2] = reinterpret_cast<unsigned>(cro_target_Battle_panelparts_000658(view->archive, 19));
    status[3] = cro_address_Battle_0a78e4[2];
    memory = cro_target_Battle_panelallocate_000210(28, resources->context->heap);
    if (memory)
        memory = cro_target_Battle_statdetailstatusctor_001c58(memory, status, resources->context->heap);
    view->status = memory;
    view->item_label = cro_target_Battle_statpagelabel_001b30(view->archive, 39);
    if (!view->item_label)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
}

// CRO file offset 0xa78e8. Update the move summary from the selected participant.
extern "C" void battle_update_copy_move_detail_panel(BattleCopyMoveDetailPanel *view, const BattleCopyDetailSelection *selection)
{
    if (!selection)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *participant = selection->participant;
    if (!participant)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *actor = *static_cast<void **>(participant);
    void *layout = cro_target_Battle_panelanimation_000d90(view->parent);
    if (cro_target_Battle_copydetailspecial_0015e0(actor, 2)) {
        cro_target_Battle_choice_001508(layout, view->layout_index, 6, 0);
        cro_target_Battle_statbuttonvisibility_000690(layout, view->layout_index, 45, 0);
        const BattleCopyDetailChannelMethods *methods = *static_cast<const BattleCopyDetailChannelMethods **>(view->channel);
        methods->visible(view->channel, 0);
        return;
    }
    cro_target_Battle_statbuttonvisibility_000690(layout, view->layout_index, 45, 1);
    const BattleCopyDetailChannelMethods *methods = *static_cast<const BattleCopyDetailChannelMethods **>(view->channel);
    methods->visible(view->channel, 1);
    if (!view->health)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned maximum = cro_target_Battle_panelreadstat_0903c4(participant, 14);
    unsigned current = cro_target_Battle_panelreadstat_0903c4(participant, 13);
    cro_target_Battle_statdetailhealth_001c50(view->health, current, maximum);
    if (!view->status)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    __nop();
    __nop();
    unsigned upper = cro_target_Battle_statdetailstatusupper_001c68(*static_cast<void **>(participant));
    __nop();
    __nop();
    unsigned lower = cro_target_Battle_statdetailstatuslower_001c70(*static_cast<void **>(participant));
    cro_target_Battle_statdetailstatusvalue_001c78(view->status, lower, upper);
    unsigned item = *reinterpret_cast<const unsigned short *>(static_cast<const unsigned char *>(participant) + 18);
    if (item) {
        cro_target_Battle_statitem_001ba0(layout, 0, item, 1);
        cro_target_Battle_statpagebindlabel_001580(layout, view->item_label, 5);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->item_label), 1);
    } else {
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->item_label), 0);
        __nop();
        __nop();
    }
    const unsigned count = 4;
    unsigned index = 0;
    do {
        BattleCopyMoveText *text = view->moves[index];
        cro_target_Battle_panelpanevisible_0004c0(text->layout, reinterpret_cast<unsigned>(text->label), 0);
        ++index;
    } while (index < count);
    BattleCopyDetailParentResources *resources = &view->parent->resources;
    if (selection->move_count > 4)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    for (unsigned char index = 0; index < selection->move_count; ++index) {
        BattleCopyMoveText *text = view->moves[index];
        cro_target_Battle_panelpanevisible_0004c0(text->layout, reinterpret_cast<unsigned>(text->label), 1);
        const BattleCopyDetailMove *move = &selection->moves[index];
        unsigned id = move->id;
        unsigned type = cro_target_Battle_movetexttype_0001e0(id);
        unsigned pp = move->pp;
        void *resource = move->resource;
        text = view->moves[index];
        unsigned max_pp = move->max_pp;
        if (!resource)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        cro_target_Battle_copydetailbindtext_001bd0(text->layout, text->label, resource);
        union { unsigned value; unsigned char rgba[4]; } base_color;
        base_color.rgba[0] = 0;
        base_color.rgba[1] = 0;
        base_color.rgba[2] = 0;
        base_color.rgba[3] = 255;
        unsigned color;
        cro_target_Battle_movetextcolor_001528(&color, pp, max_pp, &base_color.value);
        cro_target_Battle_textcolor_001510(text->layout, text->label, &color, &color);
        text = view->moves[index];
        if (!text->icon_context)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        cro_target_Battle_statdetailtypeicon_001618(text->icon_context, type, text->icon);
        void *listener = resources->listener;
        if (listener) {
            signed char detail = 0;
            const BattleCopyDetailListenerMethods *methods = *static_cast<const BattleCopyDetailListenerMethods **>(listener);
            unsigned status = methods->move_status(listener, &detail, id, participant);
            text = view->moves[index];
            cro_target_Battle_movetextdetail_0663d0(text->control, detail);
            cro_target_Battle_movetextstatus_066314(text->control, status);
        }
    }
}

typedef void (*BattleMoveArchiveMethod)(void *);
// CRO file offset 0xa7c98. Open the move detail page and activate its archive.
extern "C" void battle_show_copy_move_detail_panel(BattleCopyMoveDetailPanel *view, void *channel)
{
    if (!channel)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->channel = channel;
    cro_target_Battle_panelvisible_001468(view, 1);
    void *layout = cro_target_Battle_panelanimation_000d90(view->parent);
    view->phase = 1;
    cro_target_Battle_panelanimationstart_0004c8(layout, view->layout_index, 6, 1, 1);
    cro_target_Battle_statbuttonvisibility_000690(layout, view->layout_index, 45, 1);
    cro_target_Battle_statbuttonvisibility_000690(layout, view->layout_index, 46, 0);
    __nop();
    void *archive = cro_target_Battle_movetextarchive_001ca8(view->archive);
    const BattleMoveArchiveMethod *methods = *static_cast<const BattleMoveArchiveMethod **>(archive);
    methods[9](archive);
}

static __forceinline void scene_copy_move_detail_release(BattleCopyMoveDetailPanel *view, const void *methods)
{
    view->methods = methods;
    const unsigned count = 4;
    unsigned index = 0;
    do {
        BattleCopyMoveText *text = view->moves[index];
        if (text) {
            if (text->control) {
                const BattleMoveArchiveMethod *table = *static_cast<const BattleMoveArchiveMethod **>(text->control);
                table[1](text->control);
                text->control = 0;
            }
            cro_target_Battle_statpagedelete_000208(text);
            view->moves[index] = 0;
        }
        ++index;
    } while (index < count);
    if (view->health) {
        const BattleMoveArchiveMethod *table = *static_cast<const BattleMoveArchiveMethod **>(view->health);
        table[1](view->health);
        view->health = 0;
    }
    if (view->status) {
        const BattleMoveArchiveMethod *table = *static_cast<const BattleMoveArchiveMethod **>(view->status);
        table[1](view->status);
        view->status = 0;
    }
}

static __forceinline void scene_copy_move_detail_finish(BattleCopyMoveDetailPanel *view, const void *base_methods)
{
    view->methods = base_methods;
    view->helper = 0;
    cro_target_Battle_statpagecleanup_001448(view);
    __nop();
    cro_target_Battle_copydetailcleanupdraw_001450(reinterpret_cast<BattleCopyDetailPanel *>(view));
}

// CRO file offset 0xa7d70. Delete the move detail panel and all dependent controls.
extern "C" void battle_delete_copy_move_detail_panel(BattleCopyMoveDetailPanel *view)
{
    scene_copy_move_detail_release(view, cro_address_Battle_0a7e40);
    __schedule_barrier();
    scene_copy_move_detail_finish(view, cro_address_Battle_0a7e44);
    __nop();
    BattleCopyDetailPanel *owner = cro_target_Battle_copydetailbasedtor_001460(reinterpret_cast<BattleCopyDetailPanel *>(view));
    __nop();
    cro_target_Battle_statpagedelete_000208(owner);
}

// CRO file offset 0xa7e48. Destroy the move detail panel's controls.
extern "C" void *battle_destroy_copy_move_detail_panel(BattleCopyMoveDetailPanel *view)
{
    scene_copy_move_detail_release(view, cro_address_Battle_0a7f0c);
    __schedule_barrier();
    scene_copy_move_detail_finish(view, cro_address_Battle_0a7f10);
    return cro_target_Battle_copydetailbasedtor_001460(reinterpret_cast<BattleCopyDetailPanel *>(view));
}

struct BattleCopyButtonEntry {
    signed char id;
    unsigned char reserved[3];
    unsigned animation;
    void *button;
};
struct BattleCopyButtonSelector {
    const void *methods;
    void *listener;
    void *reserved;
    void *context;
    unsigned char reserved_010[4];
    unsigned layout_index;
    unsigned char reserved_018[12];
    int selected;
    int previous;
    unsigned char confirm;
    unsigned char reserved_02d[3];
    BattleCopyButtonEntry entries[2];
    void *animation;
};
extern "C" unsigned cro_target_Battle_copybuttonenabled_0015e8(void *, int);
extern "C" unsigned cro_target_Battle_copybuttonlistener_06eb4c(void *, int);

static __forceinline unsigned scene_copy_button_move(BattleCopyButtonSelector *view)
{
    int index = view->selected;
    void *buttons = cro_target_Battle_panelbuttons_0010c8(view->context);
    BattleCopyButtonSelector *entry = reinterpret_cast<BattleCopyButtonSelector *>(reinterpret_cast<unsigned char *>(view) + index * sizeof(BattleCopyButtonEntry));
    unsigned result = cro_target_Battle_choice_001540(buttons, entry->entries[0].id);
    if (result) {
        view->previous = view->selected;
        view->selected = index;
        cro_target_Battle_choice_0014d8(view->animation, view->layout_index, entry->entries[0].animation);
        return 1;
    }
    return result;
}

// CRO file offset 0xa8314. Select the previous available button.
extern "C" unsigned battle_copy_button_previous(BattleCopyButtonSelector *view, unsigned wrap)
{
    if (--view->selected < 0)
        view->selected = wrap ? 1 : 0;
    return scene_copy_button_move(view);
}

// CRO file offset 0xa8384. Select the next available button.
extern "C" unsigned battle_copy_button_next(BattleCopyButtonSelector *view, unsigned wrap)
{
    if (++view->selected > 1) {
        if (wrap)
            wrap = 0;
        else
            wrap = 1;
        view->selected = wrap;
    }
    return scene_copy_button_move(view);
}

// CRO file offset 0xa83fc. Confirm a selected button or delegate to its listener.
extern "C" unsigned battle_copy_button_confirm(BattleCopyButtonSelector *view)
{
    int id = view->entries[view->selected].id;
    void *buttons = cro_target_Battle_panelbuttons_0010c8(view->context);
    if (cro_target_Battle_copybuttonenabled_0015e8(buttons, id)) {
        if (view->confirm) {
            cro_target_Battle_statbuttonselect_001588(cro_target_Battle_panelbuttons_0010c8(view->context), id);
            return 1;
        }
    } else if (view->listener) {
        if (cro_target_Battle_copybuttonlistener_06eb4c(view->listener, id))
            return 1;
    }
    return 0;
}

// CRO file offset 0xa8478. Select an available button by its signed identifier.
extern "C" void battle_copy_button_select(BattleCopyButtonSelector *view, int id)
{
    for (int index = 0; index < 2; ++index) {
        BattleCopyButtonSelector *entry = reinterpret_cast<BattleCopyButtonSelector *>(reinterpret_cast<unsigned char *>(view) + index * sizeof(BattleCopyButtonEntry));
        if (entry->entries[0].id == id) {
            void *buttons = cro_target_Battle_panelbuttons_0010c8(view->context);
            unsigned result = cro_target_Battle_choice_001540(buttons, entry->entries[0].id);
            if (result) {
                view->previous = view->selected;
                view->selected = index;
                cro_target_Battle_choice_0014d8(view->animation, view->layout_index, entry->entries[0].animation);
            }
            return;
        }
    }
}

struct BattleSelectorBase;
struct BattleSelectorMethods {
    unsigned reserved[18];
    unsigned (*select)(BattleSelectorBase *, int);
    int (*limit)(BattleSelectorBase *);
    unsigned reserved_080;
    void (*visible)(BattleSelectorBase *, unsigned);
};
struct BattleSelectorBase {
    const BattleSelectorMethods *methods;
    void *listener;
    void *parent;
    void *button_owner;
    int layout_index;
    void *archive;
    void *panel;
    void *context;
    void *layout;
    int selected;
    int previous;
    unsigned char enabled;
    unsigned char pending;
    unsigned char sound_enabled;
    unsigned char reserved;
};
struct BattleSelectorBaseArguments {
    void *panel;
    void *context;
    void *cursor;
};
struct BattleSelectorPairEntry {
    signed char id;
    unsigned char reserved[3];
    void *component;
    unsigned sound;
};
struct BattleSelectorPair {
    BattleSelectorBase base;
    BattleSelectorPairEntry entries[2];
    void *cursor;
};
struct BattleSelectorTripletEntry {
    signed char id;
    unsigned char reserved[3];
    void *label;
    void *component;
    unsigned sound;
};
struct BattleSelectorTriplet {
    BattleSelectorBase base;
    BattleSelectorTripletEntry entries[3];
    void *cursor;
};
struct BattleSelectorListedActor {
    unsigned key;
    unsigned char reserved[244];
    unsigned cursor_animation;
    unsigned char reserved_0fc[52];
    unsigned short value;
    unsigned char flag;
    unsigned char mode;
};
struct BattleSelectorList {
    BattleSelectorBase base;
    void *cursor;
    BattleSelectorListedActor *actors[4];
    void *selection;
};
extern "C" void cro_target_Battle_selectorbaseinit_06620c(void *, void *, void *, int, void *, void *);
extern "C" void cro_target_Battle_selectorlistener_06e8bc(void *, int, unsigned);
extern "C" void cro_target_Battle_selectorcursor_001cb0(void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_selectorready_001cb8(void *, unsigned);
extern "C" unsigned cro_target_Battle_selectoractorvisible_06681c(BattleSelectorListedActor *);
extern "C" void cro_target_Battle_selectordrawlistener_0014b0(void *, void *);
extern "C" const BattlePanelButtonInfo cro_address_Battle_0a82bc[2];
extern "C" const BattlePanelButtonInfo cro_address_Battle_0a8e6c[3];

// CRO file offset 0xa7f14. Build the two-button selection panel.
extern "C" void battle_initialize_copy_button_selector(BattleSelectorPair *view, void *parent, void *button_owner, int layout_index, BattleSelectorBaseArguments arguments)
{
    void *panel = arguments.panel;
    void *context = arguments.context;
    void *cursor = arguments.cursor;
    cro_target_Battle_selectorbaseinit_06620c(view, parent, button_owner, layout_index, panel, context);
    if (!cursor)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->cursor = cursor;
    cro_target_Battle_choice_0014e0(cursor);
    void *layout = cro_target_Battle_panelanimation_000d90(parent);
    cro_target_Battle_panelanimationframe_001470(layout, 0, 1, 1, 0.0f, 1);
    void *archive_resource = cro_target_Battle_movetextarchive_001ca8(view->base.archive);
    (*static_cast<const BattleMoveArchiveMethod **>(archive_resource))[9](archive_resource);
    void *first = cro_target_Battle_panelparts_000658(view->base.archive, 10);
    if (!first)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->entries[0].id = 16;
    view->entries[0].sound = 0x50006;
    view->entries[0].component = cro_target_Battle_panelpane_001358(view->base.archive, first, 296, panel);
    if (!view->entries[0].component)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *second = cro_target_Battle_panelparts_000658(view->base.archive, 11);
    if (!second)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->entries[1].id = 17;
    view->entries[1].sound = 0x50006;
    view->entries[1].component = cro_target_Battle_panelpane_001358(view->base.archive, second, 296, panel);
    if (!view->entries[1].component)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattlePanelButtonInfo buttons[2];
    cro_target_Battle_panelcopy_000490(buttons, cro_address_Battle_0a82bc, sizeof(buttons));
    buttons[0].id = view->entries[0].id;
    buttons[0].pane = first;
    buttons[0].bounds = cro_target_Battle_panelbounding_001490(view->base.archive, first, 290, panel);
    buttons[1].id = view->entries[1].id;
    buttons[1].pane = second;
    buttons[1].bounds = cro_target_Battle_panelbounding_001490(view->base.archive, second, 290, panel);
    cro_target_Battle_statpagecleanup_001448(button_owner);
    cro_target_Battle_statpagedrawsetup_0014a0(button_owner, context, view->base.archive, buttons, 2);
    view->base.methods->visible(&view->base, 1);
    const unsigned count = 2;
    unsigned index = 0;
    do {
        int id = view->entries[index].id;
        cro_target_Battle_panelbuttonshow_001478(cro_target_Battle_panelbuttons_0010c8(view->base.button_owner), id, 0);
        if (view->base.listener)
            cro_target_Battle_selectorlistener_06e8bc(view->base.listener, id, 1);
        ++index;
    } while (index < count);
    void *label = cro_target_Battle_paneltextbox_0004e8(view->base.archive, first, 288, panel);
    if (!label)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statdetailtext_001530(layout, label, 79);
    label = cro_target_Battle_paneltextbox_0004e8(view->base.archive, second, 288, panel);
    if (!label)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statdetailtext_001530(layout, label, 78);
    if (view->base.sound_enabled) {
        void *manager = cro_target_Battle_panelbuttons_0010c8(button_owner);
        for (unsigned index = 0; index < count; ++index)
            cro_target_Battle_panelsound_0014b8(manager, view->entries[index].id, view->entries[index].sound);
    }
    cro_target_Battle_selectordrawlistener_0014b0(view->base.button_owner, view);
    cro_target_Battle_choice_0014d0(view->cursor, 1, 3);
    int selected = view->base.selected;
    if (selected != -1) {
        void *manager = cro_target_Battle_panelbuttons_0010c8(view->base.button_owner);
        BattleSelectorPairEntry *entry = &view->entries[selected];
        if (cro_target_Battle_choice_001540(manager, entry->id)) {
            view->base.previous = view->base.selected;
            view->base.selected = selected;
            cro_target_Battle_choice_0014d8(view->cursor, reinterpret_cast<unsigned>(view->base.archive), reinterpret_cast<unsigned>(entry->component));
        }
    } else {
        void *manager = cro_target_Battle_panelbuttons_0010c8(view->base.button_owner);
        if (cro_target_Battle_choice_001540(manager, view->entries[0].id)) {
            view->base.previous = view->base.selected;
            view->base.selected = 0;
            cro_target_Battle_choice_0014d8(view->cursor, reinterpret_cast<unsigned>(view->base.archive), reinterpret_cast<unsigned>(view->entries[0].component));
        }
    }
}

// CRO file offset 0xa8570. Initialize the common list selector and its cursor.
extern "C" void battle_initialize_copy_list_selector_base(BattleSelectorList *view, void *parent, void *button_owner, int layout_index, BattleSelectorBaseArguments arguments)
{
    cro_target_Battle_selectorbaseinit_06620c(view, parent, button_owner, layout_index, arguments.panel, arguments.context);
    if (!arguments.cursor)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->cursor = arguments.cursor;
    cro_target_Battle_choice_0014e0(arguments.cursor);
}

// CRO file offset 0xa85d0. Move to the preceding list entry, wrapping when enabled.
extern "C" bool battle_copy_list_previous(BattleSelectorBase *view, unsigned wrap)
{
    if (!view->enabled)
        return false;
    int selected = view->selected;
    int limit = view->methods->limit(view);
    int next = static_cast<int>(static_cast<unsigned>(selected) - 1);
    if (next < 0) {
        if (wrap)
            next = limit;
        else
            next = 0;
    }
    return view->methods->select(view, next) != 0;
}

// CRO file offset 0xa868c. Select the requested enabled actor and reposition the cursor.
extern "C" unsigned battle_copy_list_select(BattleSelectorList *view, unsigned index)
{
    if (view->base.methods->limit(&view->base) < static_cast<int>(index))
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (index >= 4)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleSelectorListedActor *actor = view->actors[index];
    if (!actor)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *manager = cro_target_Battle_panelbuttons_0010c8(view->base.button_owner);
    unsigned available = cro_target_Battle_choice_001540(manager, actor->key);
    if (available) {
        view->base.previous = view->base.selected;
        view->base.selected = index;
        cro_target_Battle_selectorcursor_001cb0(view->cursor, view->base.archive, actor->cursor_animation);
        return 1;
    }
    return available;
}

// CRO file offset 0xa8798. Return the last visible contiguous entry index.
extern "C" int battle_copy_list_last_visible(BattleSelectorList *view)
{
    int limit = -1;
    for (unsigned index = 0; index < 4; ++index) {
        BattleSelectorListedActor *actor = view->actors[index];
        if (!actor)
            return limit;
        if (cro_target_Battle_selectoractorvisible_06681c(actor))
            ++limit;
    }
    return limit;
}

// CRO file offset 0xa87d8. Confirm the current actor or dispatch to the panel listener.
extern "C" unsigned battle_copy_list_confirm(BattleSelectorList *view)
{
    if (!view->base.enabled)
        return 0;
    int limit = view->base.methods->limit(&view->base);
    if (view->base.selected > limit)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleSelectorListedActor *actor = view->actors[view->base.selected];
    if (!actor)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    int id = static_cast<signed char>(actor->key);
    void *manager = cro_target_Battle_panelbuttons_0010c8(view->base.button_owner);
    if (cro_target_Battle_copybuttonenabled_0015e8(manager, id)) {
        if (view->base.enabled) {
            cro_target_Battle_statbuttonselect_001588(cro_target_Battle_panelbuttons_0010c8(view->base.button_owner), id);
            return 1;
        }
    } else if (view->base.listener) {
        if (cro_target_Battle_copybuttonlistener_06eb4c(view->base.listener, id))
            return 1;
    }
    return 0;
}

struct BattleSelectorDetail {
    unsigned key;
    union {
        unsigned cleared;
        struct { unsigned short value; unsigned char flag; unsigned char mode; } actor;
    } detail;
    unsigned amount;
    unsigned short count;
    unsigned short reserved;
    unsigned position[3];
};
struct BattleSelectorListData {
    unsigned char reserved[146];
    unsigned short amount;
    unsigned count;
};
struct BattleSelectorKeyTable { unsigned keys[4]; };
extern "C" const BattleSelectorKeyTable cro_address_Battle_0a8a54;
union BattleSelectorDetailScratch {
    BattleSelectorKeyTable key_table;
    unsigned position[3];
};
extern "C" void cro_target_Battle_selectordetailposition_001160(unsigned *, void *, unsigned);

// CRO file offset 0xa88bc. Fill a selected actor or special button's detail values.
extern "C" void battle_copy_list_details(BattleSelectorList *view, BattleSelectorDetail *detail, unsigned key)
{
    if (!view->selection)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!detail)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    detail->amount = 0;
    detail->count = 0;
    detail->detail.cleared = 0;
    detail->key = key;
    BattleSelectorDetailScratch scratch;
    scratch.key_table = cro_address_Battle_0a8a54;
    const unsigned count = 4;
    for (unsigned index = 0; index < count; ++index) {
        if (scratch.key_table.keys[index] == key) {
            if (index >= 4)
                cro_target_Battle_responder_000188(0, 0, 0, 0);
            BattleSelectorListedActor *actor = view->actors[index];
            if (!actor)
                cro_target_Battle_responder_000188(0, 0, 0, 0);
            detail->detail.actor.value = actor->value;
            detail->detail.actor.flag = actor->flag;
            detail->detail.actor.mode = actor->mode;
            return;
        }
    }
    if (key == 15) {
        detail->amount = static_cast<BattleSelectorListData *>(view->selection)->amount;
        cro_target_Battle_selectordetailposition_001160(scratch.position, cro_target_Battle_panelbuttons_0010c8(view->base.button_owner), 15);
        detail->position[0] = scratch.position[0];
        detail->position[1] = scratch.position[1];
        detail->position[2] = scratch.position[2];
    } else if (key == 14) {
        detail->count = static_cast<BattleSelectorListData *>(view->selection)->count;
        cro_target_Battle_selectordetailposition_001160(scratch.position, cro_target_Battle_panelbuttons_0010c8(view->base.button_owner), 14);
        detail->position[0] = scratch.position[0];
        detail->position[1] = scratch.position[1];
        detail->position[2] = scratch.position[2];
    }
}

// CRO file offset 0xa8b0c. Build a three-button selector and initialize its labels.
extern "C" void battle_initialize_copy_triplet_selector(BattleSelectorTriplet *view, void *parent, void *button_owner, int layout_index, BattleSelectorBaseArguments arguments)
{
    cro_target_Battle_selectorbaseinit_06620c(view, parent, button_owner, layout_index, arguments.panel, arguments.context);
    if (!arguments.cursor)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->cursor = arguments.cursor;
    cro_target_Battle_choice_0014e0(arguments.cursor);
    void *layout = cro_target_Battle_panelanimation_000d90(parent);
    cro_target_Battle_panelanimationstart_0004c8(layout, 0, 0, 1, 1);
    void *first = cro_target_Battle_panelparts_000658(view->base.archive, 9);
    if (!first)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->entries[0].id = 1;
    view->entries[0].sound = 0x50006;
    view->entries[0].component = cro_target_Battle_panelpane_001358(view->base.archive, first, 296, arguments.panel);
    if (!view->entries[0].component)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *second = cro_target_Battle_panelparts_000658(view->base.archive, 10);
    if (!second)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->entries[1].id = 2;
    view->entries[1].sound = 0x50006;
    view->entries[1].component = cro_target_Battle_panelpane_001358(view->base.archive, second, 296, arguments.panel);
    if (!view->entries[1].component)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *third = cro_target_Battle_panelparts_000658(view->base.archive, 11);
    if (!third)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->entries[2].id = 3;
    view->entries[2].sound = 0x50006;
    view->entries[2].component = cro_target_Battle_panelpane_001358(view->base.archive, third, 296, arguments.panel);
    if (!view->entries[2].component)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattlePanelButtonInfo buttons[3];
    cro_target_Battle_panelcopy_000490(buttons, cro_address_Battle_0a8e6c, sizeof(buttons));
    buttons[0].id = view->entries[0].id;
    buttons[0].pane = first;
    buttons[0].bounds = cro_target_Battle_panelbounding_001490(view->base.archive, first, 290, arguments.panel);
    buttons[1].id = view->entries[1].id;
    buttons[1].pane = second;
    buttons[1].bounds = cro_target_Battle_panelbounding_001490(view->base.archive, second, 290, arguments.panel);
    buttons[2].id = view->entries[2].id;
    buttons[2].pane = third;
    buttons[2].bounds = cro_target_Battle_panelbounding_001490(view->base.archive, third, 290, arguments.panel);
    cro_target_Battle_statpagecleanup_001448(button_owner);
    cro_target_Battle_statpagedrawsetup_0014a0(button_owner, arguments.context, view->base.archive, buttons, 3);
    view->entries[0].label = cro_target_Battle_paneltextbox_0004e8(view->base.archive, first, 288, arguments.panel);
    if (!view->entries[0].label)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->entries[1].label = cro_target_Battle_paneltextbox_0004e8(view->base.archive, second, 288, arguments.panel);
    if (!view->entries[1].label)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->entries[2].label = cro_target_Battle_paneltextbox_0004e8(view->base.archive, third, 288, arguments.panel);
    if (!view->entries[2].label)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (view->base.sound_enabled) {
        void *manager = cro_target_Battle_panelbuttons_0010c8(button_owner);
        for (unsigned index = 0; index < 3; ++index)
            cro_target_Battle_panelsound_0014b8(manager, view->entries[index].id, view->entries[index].sound);
    }
    cro_target_Battle_choice_0014d0(view->cursor, 0, 3);
}

// CRO file offset 0xa8e7c. Return to the first button from another enabled selection.
extern "C" unsigned battle_copy_triplet_first(BattleSelectorBase *view)
{
    if (!view->enabled || view->selected == 0)
        return 0;
    view->methods->select(view, 0);
    return 1;
}

// CRO file offset 0xa8eb0. Change the text associated with the specified button.
extern "C" void battle_copy_triplet_text(BattleSelectorTriplet *view, int id, unsigned text)
{
    const int count = 3;
    for (int index = 0; index < count; ++index) {
        if (view->entries[index].id == id) {
            if (index >= 0 && index < count) {
                cro_target_Battle_statdetailtext_001530(view->base.layout, view->entries[index].label, text);
                return;
            }
            break;
        }
    }
    cro_target_Battle_responder_000188(0, 0, 0, 0);
}

// CRO file offset 0xa90c0. Confirm the current three-button selection.
extern "C" unsigned battle_copy_triplet_confirm(BattleSelectorTriplet *view)
{
    int id = view->entries[view->base.selected].id;
    void *buttons = cro_target_Battle_panelbuttons_0010c8(view->base.button_owner);
    if (cro_target_Battle_copybuttonenabled_0015e8(buttons, id)) {
        if (view->base.enabled) {
            cro_target_Battle_statbuttonselect_001588(cro_target_Battle_panelbuttons_0010c8(view->base.button_owner), id);
            return 1;
        }
    } else if (view->base.listener) {
        if (cro_target_Battle_copybuttonlistener_06eb4c(view->base.listener, id))
            return 1;
    }
    return 0;
}

// CRO file offset 0xa916c. Restore the selector once the archive becomes ready.
extern "C" void battle_copy_triplet_resume(BattleSelectorTriplet *view)
{
    if (view->base.pending && cro_target_Battle_selectorready_001cb8(view->base.archive, 0)) {
        cro_target_Battle_selectordrawlistener_0014b0(view->base.button_owner, view);
        cro_target_Battle_choice_0014d0(view->cursor, static_cast<signed char>(view->base.enabled), 3);
        const BattleSelectorMethods *methods = view->base.methods;
        int selected = view->base.selected;
        if (selected != -1)
            methods->select(&view->base, selected);
        else
            methods->select(&view->base, 0);
        view->base.pending = 0;
    }
}

struct BattleSelectorMoveActor {
    unsigned char reserved[72];
    void *icon_context;
    unsigned reserved_04c[2];
    unsigned animation_ids[47];
    void *label;
    unsigned reserved_114;
    void *type_icon;
    unsigned reserved_11c[3];
    void *layout;
    unsigned layout_index;
    unsigned short move;
};
extern "C" const unsigned cro_address_Battle_0a9344[18];
extern "C" const unsigned cro_address_Battle_0a940c[18];
extern "C" void cro_target_Battle_selectorbindmove_001b88(void *, unsigned, unsigned);

static __forceinline void scene_selector_move_animation(BattleSelectorMoveActor *actor, unsigned type, const unsigned *mapping)
{
    unsigned animations[18];
    cro_target_Battle_panelcopy_000490(animations, mapping, sizeof(animations));
    cro_target_Battle_panelanimationstart_0004c8(actor->layout, actor->layout_index, actor->animation_ids[animations[type]], 1, 1);
}

static __forceinline void scene_selector_move_icon(BattleSelectorMoveActor *actor, unsigned type)
{
    if (!actor->type_icon)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    return cro_target_Battle_statdetailtypeicon_001618(actor->icon_context, type, actor->type_icon);
}

// CRO file offset 0xa9290. Set the move identifier, localized label and type animation.
extern "C" void battle_copy_actor_set_move(BattleSelectorMoveActor *actor, unsigned id)
{
    actor->move = id;
    cro_target_Battle_selectorbindmove_001b88(actor->layout, 0, id);
    cro_target_Battle_statpagebindlabel_001580(actor->layout, actor->label, 2);
    unsigned type = cro_target_Battle_movetexttype_0001e0(id);
    scene_selector_move_animation(actor, type, cro_address_Battle_0a9344);
    return scene_selector_move_icon(actor, type);
}

// CRO file offset 0xa9348. Set the move identifier with a caller-supplied label resource.
extern "C" void battle_copy_actor_set_move_resource(BattleSelectorMoveActor *actor, unsigned id, void *resource)
{
    if (!resource)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    actor->move = id;
    cro_target_Battle_copydetailbindtext_001bd0(actor->layout, actor->label, resource);
    unsigned type = cro_target_Battle_movetexttype_0001e0(id);
    scene_selector_move_animation(actor, type, cro_address_Battle_0a940c);
    return scene_selector_move_icon(actor, type);
}

struct BattleSelectorStatActor {
    unsigned char reserved[72];
    void *icon_context;
    unsigned char reserved_04c[116];
    void *type_icon;
};

// CRO file offset 0xa96d4. Update the stat display's type icon.
extern "C" void battle_copy_stat_actor_type(BattleSelectorStatActor *actor, unsigned type)
{
    if (!actor->type_icon)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statdetailtypeicon_001618(actor->icon_context, type, actor->type_icon);
}

struct BattleSelectorStatColors {
    unsigned current_primary;
    unsigned current_secondary;
    unsigned default_secondary;
    unsigned default_primary;
} __attribute__((packed));
struct BattleSelectorStatData {
    unsigned options[18];
    void *icon_context;
    int icon_index;
    int icon_state;
    unsigned char reserved[80];
    void *resources[8];
    void *control;
    unsigned char visible;
    unsigned char selected;
    unsigned char enabled;
    unsigned char alternate_color;
    void *layout;
    int layout_index;
    unsigned short value;
    BattleSelectorStatColors colors;
};
extern "C" void cro_target_Battle_selectorstattext_001c08(void *, unsigned, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_selectorstatcolor_001510(void *, void *, const void *, const void *);

// CRO file offset 0xa9740. Bind the stat label and select its current foreground colors.
extern "C" void battle_copy_stat_actor_label(BattleSelectorStatData *actor, unsigned value, void *resource, unsigned alternate)
{
    if (!resource)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    actor->value = value;
    actor->colors.current_secondary = actor->colors.default_secondary;
    actor->colors.current_primary = actor->colors.default_primary;
    if (alternate) {
        const unsigned color = 0xff0000ff;
        actor->colors.current_secondary = color;
        actor->colors.current_primary = color;
    }
    actor->alternate_color = alternate;
    cro_target_Battle_selectorstattext_001c08(actor->layout, 0, resource, 0, 0);
    cro_target_Battle_statpagebindlabel_001580(actor->layout, actor->resources[5], 2);
    return cro_target_Battle_selectorstatcolor_001510(actor->layout, actor->resources[5], &actor->colors.current_primary, &actor->colors.current_secondary);
}

// CRO file offset 0xa9810. Initialize the stat actor's resource and display fields.
extern "C" BattleSelectorStatData *battle_initialize_copy_stat_actor(BattleSelectorStatData *actor, void *layout, int layout_index)
{
    actor->resources[0] = 0;
    actor->resources[1] = 0;
    actor->resources[2] = 0;
    actor->resources[3] = 0;
    actor->resources[4] = 0;
    actor->resources[5] = 0;
    actor->resources[6] = 0;
    actor->resources[7] = 0;
    actor->colors.current_primary = ~0u;
    actor->colors.current_secondary = ~0u;
    actor->colors.default_secondary = ~0u;
    actor->colors.default_primary = ~0u;
    actor->control = 0;
    actor->layout = 0;
    actor->icon_context = 0;
    actor->layout_index = -1;
    actor->visible = 1;
    actor->enabled = 0;
    actor->selected = 0;
    actor->alternate_color = 0;
    actor->value = 0;
    actor->icon_index = -1;
    actor->options[0] = 0;
    actor->icon_state = -1;
    actor->options[1] = 0;
    actor->options[2] = 0;
    actor->options[3] = 0;
    actor->options[4] = 0xffff;
    actor->options[5] = 0xffff;
    actor->options[6] = 0xffff;
    actor->options[7] = 0xffff;
    actor->options[9] = 0;
    actor->options[8] = 0xffff;
    actor->options[10] = 0;
    actor->options[11] = 0;
    actor->options[12] = 0;
    actor->options[13] = 0xffff;
    actor->options[14] = 0xffff;
    actor->options[15] = 0xffff;
    actor->options[16] = 0xffff;
    actor->options[17] = 0xffff;
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (layout_index < 0)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    actor->layout = layout;
    actor->layout_index = layout_index;
    return actor;
}

struct BattleStatActorResourceDefinition {
    unsigned words[22];
};
struct BattleStatActorResourceHandles {
    void *panes[5];
    void *label;
    void *extra[2];
};
extern "C" void *cro_target_Battle_statactorcontrol_0663e0(void *, const unsigned *);
extern "C" void cro_target_Battle_statactorcolors_001b38(void *, void *, void *, void *);

// CRO file offset 0xa9410. Bind the actor's resource configuration and construct its text control.
extern "C" void battle_copy_stat_actor_resources(BattleSelectorStatData *actor, const BattleStatActorResourceDefinition *definition, const BattleStatActorResourceHandles *resources, void *icon_context, void *heap)
{
    if (!heap)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!actor->layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!icon_context)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelcopy_000490(&actor->icon_index, definition, sizeof(*definition));
    __builtin_memcpy(actor->resources, resources->panes, sizeof(resources->panes));
    void *label = resources->label;
    actor->resources[5] = label;
    __builtin_memcpy(actor->resources + 6, resources->extra, sizeof(resources->extra));
    actor->icon_context = icon_context;
    if (!label)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!actor->resources[6])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!actor->resources[1])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!actor->resources[0])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    actor->options[0] = definition->words[0];
    actor->options[1] = reinterpret_cast<unsigned>(actor->resources[0]);
    if (!actor->options[1])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    actor->options[2] = reinterpret_cast<unsigned>(actor->resources[2]);
    if (!actor->options[2])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    actor->options[3] = definition->words[2];
    actor->options[4] = definition->words[3];
    actor->options[5] = definition->words[4];
    actor->options[6] = definition->words[7];
    actor->options[7] = definition->words[6];
    actor->options[8] = definition->words[5];
    actor->options[9] = definition->words[1];
    actor->options[10] = reinterpret_cast<unsigned>(actor->resources[3]);
    if (!actor->options[10])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    actor->options[11] = reinterpret_cast<unsigned>(actor->resources[4]);
    if (!actor->options[11])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    actor->options[12] = definition->words[8];
    actor->options[13] = definition->words[9];
    actor->options[14] = definition->words[10];
    actor->options[15] = definition->words[13];
    actor->options[16] = definition->words[12];
    actor->options[17] = definition->words[11];
    const unsigned *saved = reinterpret_cast<const unsigned *>(&actor->icon_index);
    unsigned request[9];
    request[0] = reinterpret_cast<unsigned>(actor->layout);
    request[1] = actor->layout_index;
    request[2] = reinterpret_cast<unsigned>(actor->resources[6]);
    request[3] = saved[14];
    request[4] = saved[15];
    request[5] = saved[18];
    request[6] = saved[17];
    request[7] = saved[16];
    request[8] = saved[19];
    void *control = cro_target_Battle_panelallocate_000210(40, heap);
    if (control)
        control = cro_target_Battle_statactorcontrol_0663e0(control, request);
    actor->control = control;
    if (!control)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    return cro_target_Battle_statactorcolors_001b38(actor->layout, actor->resources[5], &actor->colors.default_secondary, &actor->colors.default_primary);
}

struct BattleResponderModeEntry {
    unsigned mode;
    unsigned char reserved[92];
};
struct BattleResponderModeOwner {
    unsigned char reserved[632];
    unsigned mode;
    unsigned char field_27c[64];
    BattleResponderModeEntry entries[4];
};
extern "C" void cro_target_Battle_respondermode_0676f0(BattleResponderModeOwner *, unsigned, unsigned);

// CRO file offset 0xe0d34. Set a standard responder mode or search its registered alternate modes.
extern "C" void battle_set_responder_mode_from_attachment(void *attachment, unsigned mode)
{
    BattleResponderModeOwner *owner = reinterpret_cast<BattleResponderModeOwner *>(static_cast<unsigned char *>(attachment) - 128);
    unsigned selected;
    if (mode == 0)
        selected = 0;
    else if (mode == 1 || mode == 2 || mode == 3)
        selected = mode;
    else {
        const unsigned count = 4;
        unsigned index = 0;
        do {
            const volatile BattleResponderModeOwner *row = reinterpret_cast<const volatile BattleResponderModeOwner *>(reinterpret_cast<const unsigned char *>(owner) + index * sizeof(BattleResponderModeEntry));
            if (row->entries[0].mode == mode || row->entries[1].mode == mode)
                return;
            index += 2;
        } while (index < count);
        return;
    }
    owner->mode = selected;
    cro_target_Battle_respondermode_0676f0(owner, 1, selected);
}

struct BattleStatPanelWordPair { unsigned words[2]; };
struct BattleStatPanelWordTriple { unsigned words[3]; };
struct BattleStatPanelFloatDescription { float values[8]; };
union BattleStatPanelScratchStorage {
    struct { unsigned reserved[10]; unsigned work_info[5]; unsigned resource_info[3]; } initial;
    struct { unsigned reserved; BattlePanelButtonInfo buttons[9]; } button;
    unsigned sounds[9];
    BattleStatPanelStatDescription descriptions[7];
    struct { unsigned reserved[2]; BattleStatPanelDetailConfig configuration; unsigned padding[2]; unsigned panes[38]; } final_config;
};
struct BattleStatPanelScratch {
    BattleStatPanelScratchStorage storage;
    void *volatile layout;
    unsigned padding[2];
    void *volatile multi;
};

// CRO file offset 0x65828. Initialize the panel using its overlapping construction scratch storage.
extern "C" void battle_initialize_stat_panel_scratch(BattleStatPanel *view, unsigned option)
{
    const unsigned *table = cro_address_Battle_0660f4;
    BattleStatPanelScratch scratch;
    unsigned *resource_info = scratch.storage.initial.resource_info;
    unsigned *work_info = scratch.storage.initial.work_info;
    const unsigned layout_id = reinterpret_cast<unsigned>(view->layout);
    resource_info[0] = layout_id;
    *reinterpret_cast<BattleStatPanelWordPair *>(resource_info + 1) = *reinterpret_cast<const BattleStatPanelWordPair *>(table + 233);
    *reinterpret_cast<BattleStatPanelWordTriple *>(work_info) = *reinterpret_cast<const BattleStatPanelWordTriple *>(table + 235);
    work_info[3] = layout_id;
    work_info[4] = table[239];
    cro_target_Battle_panelcreate_001488(view, view->heap, 0, 32, resource_info, 1, work_info, 1, view->message_data, view->words, 0, 0, 8);
    void *animation = cro_target_Battle_panelanimation_000d90(view);
    if (!animation)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    scratch.layout = cro_target_Battle_panellayout_000650(view, 0);
    if (!scratch.layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    scratch.multi = cro_target_Battle_panelmultires_0004d8(animation, 0);
    cro_target_Battle_panelpageinit_0a396c(&view->pages, view, 0, 0, &view->heap);
    void *first = cro_target_Battle_panelparts_000658(scratch.layout, 74);
    __schedule_barrier();
    __nop();
    if (!first)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *second = cro_target_Battle_panelparts_000658(scratch.layout, 122);
    __schedule_barrier();
    __nop();
    if (!second)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *third = cro_target_Battle_panelparts_000658(scratch.layout, 125);
    __schedule_barrier();
    __nop();
    if (!third)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattlePanelButtonInfo (&buttons)[9] = scratch.storage.button.buttons;
    cro_target_Battle_panelcopy_000490(buttons, cro_address_Battle_0660f8, sizeof(buttons));
    buttons[0].pane = first;
    buttons[0].bounds = cro_target_Battle_panelbounding_001490(scratch.layout, first, 170, scratch.multi);
    reinterpret_cast<unsigned *>(&buttons[0])[7] = *reinterpret_cast<const volatile unsigned *>(&cro_address_Battle_0660fc);
    reinterpret_cast<unsigned *>(&buttons[0])[8] = *reinterpret_cast<const volatile unsigned *>(&cro_address_Battle_0660fc);
    buttons[1].pane = second;
    buttons[1].bounds = cro_target_Battle_panelbounding_001490(scratch.layout, second, 192, scratch.multi);
    buttons[2].pane = third;
    buttons[2].bounds = cro_target_Battle_panelbounding_001490(scratch.layout, third, 192, scratch.multi);
    BattlePanelButtonInfo *previous = reinterpret_cast<BattlePanelButtonInfo *>(&view->pages.previous_button);
    BattlePanelButtonInfo *next = reinterpret_cast<BattlePanelButtonInfo *>(&view->pages.next_button);
    previous->id = 3;
    buttons[3] = *previous;
    next->id = 4;
    buttons[4] = *next;
    BattlePanelButtonInfo *first_entry = reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned char *>(&view->pages.entries[0]) + 36);
    first_entry->id = 5;
    buttons[5] = *first_entry;
    BattlePanelButtonInfo *second_entry = reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned char *>(&view->pages.entries[1]) + 36);
    second_entry->id = 6;
    buttons[6] = *second_entry;
    BattlePanelButtonInfo *third_entry = reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned char *>(&view->pages.entries[2]) + 36);
    third_entry->id = 7;
    buttons[7] = *third_entry;
    BattlePanelButtonInfo *fourth_entry = reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned char *>(&view->pages.entries[3]) + 36);
    fourth_entry->id = 8;
    buttons[8] = *fourth_entry;
    void *work = cro_target_Battle_panellayoutwork_001498(animation, 0);
    cro_target_Battle_panelcreatebuttons_0014a0(view, view->heap, work, buttons, 9);
    cro_target_Battle_panelbuttonenable_0014a8(view, 1, 0, 0);
    cro_target_Battle_panelbuttonenable_0014a8(view, 2, 0, 0);
    cro_target_Battle_panelsetlistener_0014b0(view, &view->listener);
    if (view->sound_enabled) {
        unsigned (&sounds)[9] = scratch.storage.sounds;
        sounds[0] = table[129];
        sounds[1] = *reinterpret_cast<const volatile unsigned *>(&cro_address_Battle_066100);
        sounds[2] = *reinterpret_cast<const volatile unsigned *>(&cro_address_Battle_066100);
        sounds[3] = table[132];
        sounds[4] = table[133];
        sounds[5] = *reinterpret_cast<const volatile unsigned *>(&cro_address_Battle_066100);
        sounds[6] = *reinterpret_cast<const volatile unsigned *>(&cro_address_Battle_066100);
        sounds[7] = *reinterpret_cast<const volatile unsigned *>(&cro_address_Battle_066100);
        sounds[8] = *reinterpret_cast<const volatile unsigned *>(&cro_address_Battle_066100);
        void *manager = cro_target_Battle_panelbuttons_0010c8(view);
        for (unsigned i = 0; i < 9; ++i)
            cro_target_Battle_panelsound_0014b8(manager, i, sounds[i]);
    }

    BattleStatPanelStatDescription (&descriptions)[7] = scratch.storage.descriptions;
    cro_target_Battle_panelcopy_000490(descriptions, cro_address_Battle_066104, sizeof(descriptions));
    descriptions[0].words[3] = cro_target_Battle_panelreadstat_0903c4(view->participant, 1);
    descriptions[1].words[3] = cro_target_Battle_panelreadstat_0903c4(view->participant, 2);
    descriptions[2].words[3] = cro_target_Battle_panelreadstat_0903c4(view->participant, 3);
    descriptions[3].words[3] = cro_target_Battle_panelreadstat_0903c4(view->participant, 4);
    descriptions[4].words[3] = cro_target_Battle_panelreadstat_0903c4(view->participant, 5);
    descriptions[5].words[3] = cro_target_Battle_panelreadstat_0903c4(view->participant, 6);
    descriptions[6].words[3] = cro_target_Battle_panelreadstat_0903c4(view->participant, 7);
    void *heap = static_cast<BattleStatPanelHeap *>(view->heap)->heap;
    void *storage = cro_target_Battle_panelallocatearray_000798(364, heap);
    __schedule_barrier();
    __nop();
    if (storage)
        storage = cro_target_Battle_panelarrayctor_000238(storage, cro_address_Battle_066108, 52, 7);
    BattleStatPanelStat *stats = static_cast<BattleStatPanelStat *>(storage);
    view->stats = stats;
    for (unsigned i = 0; i < 7; ++i) {
        BattleStatPanelStat &stat = static_cast<BattleStatPanelStat *>(view->stats)[i];
        stat.view = view;
        stat.layout_index = 0;
        *reinterpret_cast<BattleStatPanelFloatDescription *>(&stat.description) = *reinterpret_cast<const BattleStatPanelFloatDescription *>(&descriptions[i]);
        void *utility = cro_target_Battle_panelanimation_000d90(view);
        __schedule_barrier();
        __nop();
        if (!utility)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        stat.layout = cro_target_Battle_panellayout_000650(view, 0);
        if (!stat.layout)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        stat.pane = cro_target_Battle_panelparts_000658(stat.layout, stat.description.words[2]);
        if (!stat.pane)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        stat.multi_resource = cro_target_Battle_panelmultires_0004d8(utility, 0);
        if (!stat.multi_resource)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        cro_target_Battle_paneltextmessage_0014c0(stat.view, stat.layout_index, stat.description.words[0], stat.description.words[1]);
        cro_target_Battle_panelstatupdate_0a4288(&stat, stat.description.words[3]);
    }
    void *parts = cro_target_Battle_panelparts_000658(scratch.layout, 132);
    __schedule_barrier();
    __nop();
    if (!parts)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleStatPanelDetails *details = static_cast<BattleStatPanelDetails *>(
        cro_target_Battle_panelallocate_000210(60, static_cast<BattleStatPanelHeap *>(view->heap)->heap));
    if (details) {
        details->methods = cro_address_Battle_06610c;
        details->words[0] = 0;
        details->words[1] = 0;
        details->field_01c = 0;
        details->words[3] = 0;
        details->words[4] = ~0u;
        details->words[2] = 0;
        details->flags[0] = 0;
        details->flags[1] = 1;
        details->flags[2] = 0;
        details->flags[3] = 1;
        for (unsigned i = 0; i < 2; ++i)
            details->types[i] = 18;
        details->reserved_030[1] = 0;
        details->reserved_030[2] = 0;
        details->reserved_030[0] = 0;
        details->colors[0] = 65535;
        details->colors[1] = 65535;
        details->colors[2] = 65535;
    }
    view->details = details;
    if (!details)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleStatPanelDetailConfig &config = scratch.storage.final_config.configuration;
    config.view = 0;
    config.heap = 0;
    config.reserved_008[0] = 0;
    config.reserved_008[1] = 0;
    config.index = -1;
    config.flags[0] = 0;
    config.flags[1] = 1;
    config.flags[2] = 0;
    config.flags[3] = 1;
    config.participant = 0;
    for (unsigned i = 0; i < 2; ++i)
        config.types[i] = 18;
    config.heap = view->heap;
    config.view = view;
    config.index = 0;
    config.participant = view->participant;
    config.flags[0] = view->mode;
    config.flags[1] = view->flag;
    config.flags[2] = view->flag_0b8;
    config.flags[3] = option;
    config.value = *reinterpret_cast<const unsigned short *>(reinterpret_cast<const unsigned char *>(view) + 177);
    void *left = cro_target_Battle_panelpartspane_000500(scratch.layout, parts, 70, scratch.multi);
    __schedule_barrier();
    __nop();
    if (!left)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *right = cro_target_Battle_panelpartspane_000500(scratch.layout, parts, 69, scratch.multi);
    __schedule_barrier();
    __nop();
    if (!right)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned (&panes)[38] = scratch.storage.final_config.panes;
    cro_target_Battle_panelcopy_000490(panes, cro_address_Battle_066114, sizeof(panes));
    panes[3] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(scratch.layout, parts, 57, scratch.multi));
    panes[4] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(scratch.layout, parts, 59, scratch.multi));
    panes[5] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(scratch.layout, parts, 67, scratch.multi));
    panes[6] = reinterpret_cast<unsigned>(cro_target_Battle_panelpane_001358(scratch.layout, parts, 65, scratch.multi));
    panes[7] = reinterpret_cast<unsigned>(cro_target_Battle_panelpartspane_000500(scratch.layout, parts, 61, scratch.multi));
    void *image_parts = cro_target_Battle_panelpartspane_000500(scratch.layout, parts, 62, scratch.multi);
    panes[8] = reinterpret_cast<unsigned>(cro_target_Battle_panelpicture_000530(scratch.layout, image_parts, 209, scratch.multi));
    panes[21] = reinterpret_cast<unsigned>(animation);
    panes[25] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(scratch.layout, left, 22, scratch.multi));
    panes[26] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(scratch.layout, left, 20, scratch.multi));
    panes[27] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(scratch.layout, left, 24, scratch.multi));
    panes[34] = reinterpret_cast<unsigned>(right);
    panes[32] = reinterpret_cast<unsigned>(animation);
    void *left_picture = cro_target_Battle_panelparts_000658(scratch.layout, 161);
    panes[36] = reinterpret_cast<unsigned>(cro_target_Battle_panelpicture_000530(scratch.layout, left_picture, 218, scratch.multi));
    void *right_picture = cro_target_Battle_panelparts_000658(scratch.layout, 162);
    panes[37] = reinterpret_cast<unsigned>(cro_target_Battle_panelpicture_000530(scratch.layout, right_picture, 218, scratch.multi));
    cro_target_Battle_paneldetailsinit_0a4460(view->details, &config, panes, view->resource);
    cro_target_Battle_panelsetpage_0656dc(&view->pages, 0);
    cro_target_Battle_panelvisible_001468(view, 0);
}

// Panel navigation refinement.
// CRO file offset 0x66454. Follow the first valid enabled panel navigation neighbor.
extern "C" unsigned battle_navigate_panel_neighbor(BattlePanelNavigation *view, const BattlePanelNavigationEntry *navigation, int direction, int count)
{
    if (direction >= count)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    const int selected = view->selected;
    if (navigation[selected].choices[0] != -1) {
        const int *choices = navigation[direction].choices;
#pragma unroll(0)
        for (int i = 0; i < 2; ++i) {
            const int choice = choices[i];
            if (choice != -1 && view->buttons[choice].active) {
                const signed char next = choices[i];
                view->selected = next;
                if (next != selected)
                    return cro_target_Battle_panelnavigationupdate_0664f0(view, next);
                return 0;
            }
        }
    }
    return 0;
}

#ifdef NON_MATCHING
struct BattlePanelCursorFrameSet {
    float frames[5];
};
struct BattlePanelCursorIdentity {
    unsigned id;
    void *pane;
    void *bounds;
};
struct BattlePanelCursorFrameRecord {
    BattlePanelCursorIdentity identity;
    BattlePanelCursorFrameSet animation;
    unsigned last_frame;
};

struct BattlePanelCursorFramesOwner {
    unsigned char reserved_000[96];
    BattlePanelCursorFrameSet animation;
    unsigned last_frame;
    unsigned char reserved_078[44];
    void *view;
    unsigned layout;
    BattlePanelCursorFrameRecord cursor;
    void *pane;
};

// CRO file offset 0x6672c. Populate the stored and returned panel cursor descriptions.
extern "C" void battle_prepare_panel_cursor_frames(BattlePanelCursorFrameRecord *output, BattlePanelCursorFramesOwner *owner, unsigned id)
{
    if (!owner->view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *animation = cro_target_Battle_panelanimation_000d90(owner->view);
    void *work = cro_target_Battle_panellayout_000650(owner->view, owner->layout);
    void *resource = cro_target_Battle_panelmultires_0004d8(animation, 0);
    void *pane = owner->pane;
    if (!pane)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *bounds = cro_target_Battle_panelbounding_001490(work, owner->pane, 11, resource);
    const bool missing = bounds == 0;
    __schedule_barrier();
    __nop();
    if (missing)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattlePanelCursorFrameRecord *stored = &owner->cursor;
    BattlePanelCursorFrameRecord *result = output;
    const BattlePanelCursorFrameSet frames = owner->animation;
    const unsigned last = owner->last_frame;
    const BattlePanelCursorIdentity identity = {id, pane, bounds};
    stored->identity = identity;
    stored->animation = frames;
    stored->last_frame = last;
    result->identity = identity;
    result->animation = frames;
    result->last_frame = stored->last_frame;
}

#endif


extern "C" void battle_ordered_initialize_stat_panel(BattleStatPanel *incoming_view, unsigned incoming_option)
{
    unsigned option = incoming_option;
    __schedule_barrier();
    BattleStatPanel *view = incoming_view;
    __schedule_barrier();

    const unsigned *table = cro_address_Battle_0660f4;
    unsigned resource_info[3] = {reinterpret_cast<unsigned>(view->layout), table[233], table[234]};
    unsigned work_info[5] = {table[235], table[236], table[237], reinterpret_cast<unsigned>(view->layout), table[239]};
    cro_target_Battle_panelcreate_001488(view, view->heap, 0, 32, resource_info, 1, work_info, 1, view->message_data, view->words, 0, 0, 8);
    void *animation = cro_target_Battle_panelanimation_000d90(view);
    if (!animation)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panellayout_000650(view, 0);
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *multi = cro_target_Battle_panelmultires_0004d8(animation, 0);
    cro_target_Battle_panelpageinit_0a396c(&view->pages, view, 0, 0, &view->heap);
    void *first = cro_target_Battle_panelparts_000658(layout, 74);
    __schedule_barrier();
    __nop();
    if (!first)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *second = cro_target_Battle_panelparts_000658(layout, 122);
    __schedule_barrier();
    __nop();
    if (!second)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *third = cro_target_Battle_panelparts_000658(layout, 125);
    __schedule_barrier();
    __nop();
    if (!third)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattlePanelButtonInfo buttons[9];
    cro_target_Battle_panelcopy_000490(buttons, cro_address_Battle_0660f8, sizeof(buttons));
    buttons[0].pane = first;
    buttons[0].bounds = cro_target_Battle_panelbounding_001490(layout, first, 170, multi);
    reinterpret_cast<unsigned *>(&buttons[0])[7] = cro_address_Battle_0660fc;
    reinterpret_cast<unsigned *>(&buttons[0])[8] = cro_address_Battle_0660fc;
    buttons[1].pane = second;
    buttons[1].bounds = cro_target_Battle_panelbounding_001490(layout, second, 192, multi);
    buttons[2].pane = third;
    buttons[2].bounds = cro_target_Battle_panelbounding_001490(layout, third, 192, multi);
    BattlePanelButtonInfo *previous = reinterpret_cast<BattlePanelButtonInfo *>(&view->pages.previous_button);
    BattlePanelButtonInfo *next = reinterpret_cast<BattlePanelButtonInfo *>(&view->pages.next_button);
    previous->id = 3;
    buttons[3] = *previous;
    next->id = 4;
    buttons[4] = *next;
    for (unsigned index = 0; index < 4; ++index) {
        BattlePanelButtonInfo *entry = reinterpret_cast<BattlePanelButtonInfo *>(
            reinterpret_cast<unsigned char *>(&view->pages.entries[index]) + 36);
        entry->id = index + 5;
        buttons[index + 5] = *entry;
    }
    void *work = cro_target_Battle_panellayoutwork_001498(animation, 0);
    cro_target_Battle_panelcreatebuttons_0014a0(view, view->heap, work, buttons, 9);
    cro_target_Battle_panelbuttonenable_0014a8(view, 1, 0, 0);
    cro_target_Battle_panelbuttonenable_0014a8(view, 2, 0, 0);
    cro_target_Battle_panelsetlistener_0014b0(view, &view->listener);
    if (view->sound_enabled) {
        unsigned sounds[9];
        sounds[0] = table[129];
        sounds[1] = cro_address_Battle_066100;
        sounds[2] = cro_address_Battle_066100;
        sounds[3] = table[132];
        sounds[4] = table[133];
        sounds[5] = cro_address_Battle_066100;
        sounds[6] = cro_address_Battle_066100;
        sounds[7] = cro_address_Battle_066100;
        sounds[8] = cro_address_Battle_066100;
        void *manager = cro_target_Battle_panelbuttons_0010c8(view);
        for (unsigned i = 0; i < 9; ++i)
            cro_target_Battle_panelsound_0014b8(manager, i, sounds[i]);
    }

    BattleStatPanelStatDescription descriptions[7];
    cro_target_Battle_panelcopy_000490(descriptions, cro_address_Battle_066104, sizeof(descriptions));
#pragma unroll(7)
    for (unsigned i = 0; i < 7; ++i)
        descriptions[i].words[3] = cro_target_Battle_panelreadstat_0903c4(view->participant, i + 1);
    void *heap = static_cast<BattleStatPanelHeap *>(view->heap)->heap;
    void *storage = cro_target_Battle_panelallocatearray_000798(364, heap);
    __schedule_barrier();
    __nop();
    if (storage)
        storage = cro_target_Battle_panelarrayctor_000238(storage, cro_address_Battle_066108, 52, 7);
    BattleStatPanelStat *stats = static_cast<BattleStatPanelStat *>(storage);
    view->stats = stats;
    for (unsigned i = 0; i < 7; ++i) {
        BattleStatPanelStat &stat = stats[i];
        stat.view = view;
        stat.layout_index = 0;
        stat.description = descriptions[i];
        void *utility = cro_target_Battle_panelanimation_000d90(view);
        __schedule_barrier();
        __nop();
        if (!utility)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        stat.layout = cro_target_Battle_panellayout_000650(view, 0);
        if (!stat.layout)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        stat.pane = cro_target_Battle_panelparts_000658(stat.layout, stat.description.words[2]);
        if (!stat.pane)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        stat.multi_resource = cro_target_Battle_panelmultires_0004d8(utility, 0);
        if (!stat.multi_resource)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        cro_target_Battle_paneltextmessage_0014c0(stat.view, stat.layout_index, stat.description.words[0], stat.description.words[1]);
        cro_target_Battle_panelstatupdate_0a4288(&stat, stat.description.words[3]);
    }
    void *parts = cro_target_Battle_panelparts_000658(layout, 132);
    __schedule_barrier();
    __nop();
    if (!parts)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleStatPanelDetails *details = static_cast<BattleStatPanelDetails *>(
        cro_target_Battle_panelallocate_000210(60, static_cast<BattleStatPanelHeap *>(view->heap)->heap));
    if (details) {
        details->methods = cro_address_Battle_06610c;
        details->words[0] = 0;
        details->words[1] = 0;
        details->words[2] = 0;
        details->words[3] = 0;
        details->words[4] = ~0u;
        details->flags[0] = 0;
        details->flags[1] = 1;
        details->flags[2] = 0;
        details->flags[3] = 1;
        details->field_01c = 0;
        for (unsigned i = 0; i < 2; ++i)
            details->types[i] = 18;
        details->reserved_030[0] = 0;
        details->reserved_030[1] = 0;
        details->reserved_030[2] = 0;
        details->colors[0] = 65535;
        details->colors[1] = 65535;
        details->colors[2] = 65535;
    }
    view->details = details;
    if (!details)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleStatPanelDetailConfig config;
    config.view = 0;
    config.heap = 0;
    config.reserved_008[0] = 0;
    config.reserved_008[1] = 0;
    config.index = -1;
    config.flags[0] = 0;
    config.flags[1] = 1;
    config.flags[2] = 0;
    config.flags[3] = 1;
    config.participant = 0;
    config.types[0] = 18;
    config.types[1] = 18;
    config.heap = view->heap;
    config.view = view;
    config.index = 0;
    config.participant = view->participant;
    config.flags[0] = view->mode;
    config.flags[1] = view->flag;
    config.flags[2] = view->flag_0b8;
    config.flags[3] = option;
    config.value = static_cast<unsigned short>(view->halfword_low | (view->halfword_high << 8));
    void *left = cro_target_Battle_panelpartspane_000500(layout, parts, 70, multi);
    __schedule_barrier();
    __nop();
    if (!left)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *right = cro_target_Battle_panelpartspane_000500(layout, parts, 69, multi);
    __schedule_barrier();
    __nop();
    if (!right)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned panes[38];
    cro_target_Battle_panelcopy_000490(panes, cro_address_Battle_066114, sizeof(panes));
    panes[3] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, parts, 57, multi));
    panes[4] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, parts, 59, multi));
    panes[5] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, parts, 67, multi));
    panes[6] = reinterpret_cast<unsigned>(cro_target_Battle_panelpane_001358(layout, parts, 65, multi));
    panes[7] = reinterpret_cast<unsigned>(cro_target_Battle_panelpartspane_000500(layout, parts, 61, multi));
    void *image_parts = cro_target_Battle_panelpartspane_000500(layout, parts, 62, multi);
    panes[8] = reinterpret_cast<unsigned>(cro_target_Battle_panelpicture_000530(layout, image_parts, 209, multi));
    panes[21] = reinterpret_cast<unsigned>(animation);
    panes[25] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, left, 22, multi));
    panes[26] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, left, 20, multi));
    panes[27] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, left, 24, multi));
    panes[34] = reinterpret_cast<unsigned>(right);
    panes[32] = reinterpret_cast<unsigned>(animation);
    void *left_picture = cro_target_Battle_panelparts_000658(layout, 161);
    panes[36] = reinterpret_cast<unsigned>(cro_target_Battle_panelpicture_000530(layout, left_picture, 218, multi));
    void *right_picture = cro_target_Battle_panelparts_000658(layout, 162);
    panes[37] = reinterpret_cast<unsigned>(cro_target_Battle_panelpicture_000530(layout, right_picture, 218, multi));
    cro_target_Battle_paneldetailsinit_0a4460(view->details, &config, panes, view->resource);
    cro_target_Battle_panelsetpage_0656dc(&view->pages, 0);
    cro_target_Battle_panelvisible_001468(view, 0);
}

extern "C" void battle_ordered_update_copy_detail_selection(BattleCopyDetailPanel *incoming_view, const BattleCopyDetailSelection *incoming_selection)
{
    const BattleCopyDetailSelection *selection = incoming_selection;
    __schedule_barrier();
    BattleCopyDetailPanel *view = incoming_view;
    __schedule_barrier();

    if (!selection)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *participant = selection->participant;
    if (!participant)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panelanimation_000d90(view->parent);
    void *actor = *static_cast<void **>(participant);
    if (cro_target_Battle_copydetailspecial_0015e0(actor, 2)) {
        cro_target_Battle_statbuttonvisibility_000690(layout, view->layout_index, 46, 0);
        const BattleCopyDetailChannelMethods *methods = *static_cast<const BattleCopyDetailChannelMethods **>(view->channel);
        return methods->visible(view->channel, 0);
    }
    cro_target_Battle_statbuttonvisibility_000690(layout, view->layout_index, 46, 1);
    const BattleCopyDetailChannelMethods *methods = *static_cast<const BattleCopyDetailChannelMethods **>(view->channel);
    methods->visible(view->channel, 1);
    if (!view->health)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned maximum = cro_target_Battle_panelreadstat_0903c4(participant, 14);
    unsigned current = cro_target_Battle_panelreadstat_0903c4(participant, 13);
    cro_target_Battle_statdetailhealth_001c50(view->health, current, maximum);
    unsigned upper = cro_target_Battle_statdetailstatusupper_001c68(*static_cast<void **>(participant));
    unsigned lower = cro_target_Battle_statdetailstatuslower_001c70(*static_cast<void **>(participant));
    if (!view->status)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statdetailstatusvalue_001c78(view->status, lower, upper);
    view->item = *reinterpret_cast<const unsigned short *>(static_cast<const unsigned char *>(participant) + 18);
    view->value = cro_target_Battle_copydetailvalue_0012a8(actor);
    cro_target_Battle_copydetailnumber_001ca0(layout, view->layout_index, 55, 84, lower, 5, 0, 0, 1);
    cro_target_Battle_copydetailbind_001c98(layout, view->layout_index, 75, 82);
    cro_target_Battle_copydetailnumber_001ca0(layout, view->layout_index, 77, 85, upper, 5, 0, 0, 1);
    if (selection->description) {
        cro_target_Battle_copydetailbindtext_001bd0(layout, view->description, selection->description);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->description), 1);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->description_entry), 1);
    } else {
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->description), 0);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->description_entry), 0);
    }
    if (selection->name) {
        cro_target_Battle_copydetailbindtext_001bd0(layout, view->name, selection->name);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->name), 1);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->name_entry), 1);
    } else {
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->name), 0);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->name_entry), 0);
    }
    unsigned item = *reinterpret_cast<const unsigned short *>(static_cast<const unsigned char *>(participant) + 18);
    if (item) {
        cro_target_Battle_statitem_001ba0(layout, 0, item, 1);
        cro_target_Battle_statpagebindlabel_001580(layout, view->name, 5);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->name), 1);
    } else {
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->name), 0);
    }
    unsigned stat = cro_target_Battle_copydetailstat_0012a0(actor, 1);
    cro_target_Battle_copydetailnumber_001ca0(layout, view->layout_index, 65, 13, stat, 3, 0, 0, 1);
    stat = cro_target_Battle_copydetailstat_0012a0(actor, 2);
    cro_target_Battle_copydetailnumber_001ca0(layout, view->layout_index, 67, 13, stat, 3, 0, 0, 1);
    stat = cro_target_Battle_copydetailstat_0012a0(actor, 3);
    cro_target_Battle_copydetailnumber_001ca0(layout, view->layout_index, 69, 13, stat, 3, 0, 0, 1);
    stat = cro_target_Battle_copydetailstat_0012a0(actor, 4);
    cro_target_Battle_copydetailnumber_001ca0(layout, view->layout_index, 71, 13, stat, 3, 0, 0, 1);
    stat = cro_target_Battle_copydetailstat_0012a0(actor, 5);
    cro_target_Battle_copydetailnumber_001ca0(layout, view->layout_index, 73, 13, stat, 3, 0, 0, 1);
    const unsigned count = 4;
    unsigned index = 0;
    do {
        cro_target_Battle_copydetailactorvisible_066df8(view->actors[index], 0);
        cro_target_Battle_copydetailactordisabled_066f60(view->actors[index], 0);
        ++index;
    } while (index < count);
    BattleCopyDetailParentResources *resources = &view->parent->resources;
    for (unsigned char index = 0; index < selection->move_count; ++index) {
        cro_target_Battle_copydetailactorvisible_066df8(view->actors[index], 1);
        const BattleCopyDetailMove *move = &selection->moves[index];
        unsigned id = move->id;
        cro_target_Battle_copydetailactormove_0a9348(view->actors[index], id, move->resource);
        cro_target_Battle_copydetailactorpp_066f70(view->actors[index], move->pp, move->max_pp);
        void *listener = resources->listener;
        if (listener) {
            signed char detail = 0;
            const BattleCopyDetailListenerMethods *methods = *static_cast<const BattleCopyDetailListenerMethods **>(listener);
            unsigned status = methods->move_status(listener, &detail, id, participant);
            cro_target_Battle_copydetailactorstatus_06630c(view->actors[index], status);
            cro_target_Battle_copydetailactordetail_0663c8(view->actors[index], detail);
        }
    }
    view->count = selection->move_count;
}

extern "C" void battle_ordered_update_copy_move_detail_panel(BattleCopyMoveDetailPanel *incoming_view, const BattleCopyDetailSelection *incoming_selection)
{
    const BattleCopyDetailSelection *selection = incoming_selection;
    __schedule_barrier();
    BattleCopyMoveDetailPanel *view = incoming_view;
    __schedule_barrier();

    if (!selection)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *participant = selection->participant;
    if (!participant)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *actor = *static_cast<void **>(participant);
    void *layout = cro_target_Battle_panelanimation_000d90(view->parent);
    if (cro_target_Battle_copydetailspecial_0015e0(actor, 2)) {
        cro_target_Battle_choice_001508(layout, view->layout_index, 6, 0);
        cro_target_Battle_statbuttonvisibility_000690(layout, view->layout_index, 45, 0);
        const BattleCopyDetailChannelMethods *methods = *static_cast<const BattleCopyDetailChannelMethods **>(view->channel);
        methods->visible(view->channel, 0);
        return;
    }
    cro_target_Battle_statbuttonvisibility_000690(layout, view->layout_index, 45, 1);
    const BattleCopyDetailChannelMethods *methods = *static_cast<const BattleCopyDetailChannelMethods **>(view->channel);
    methods->visible(view->channel, 1);
    if (!view->health)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned maximum = cro_target_Battle_panelreadstat_0903c4(participant, 14);
    unsigned current = cro_target_Battle_panelreadstat_0903c4(participant, 13);
    cro_target_Battle_statdetailhealth_001c50(view->health, current, maximum);
    if (!view->status)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    __nop();
    __nop();
    unsigned upper = cro_target_Battle_statdetailstatusupper_001c68(*static_cast<void **>(participant));
    __nop();
    __nop();
    unsigned lower = cro_target_Battle_statdetailstatuslower_001c70(*static_cast<void **>(participant));
    cro_target_Battle_statdetailstatusvalue_001c78(view->status, lower, upper);
    unsigned item = *reinterpret_cast<const unsigned short *>(static_cast<const unsigned char *>(participant) + 18);
    if (item) {
        cro_target_Battle_statitem_001ba0(layout, 0, item, 1);
        cro_target_Battle_statpagebindlabel_001580(layout, view->item_label, 5);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->item_label), 1);
    } else {
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->item_label), 0);
        __nop();
        __nop();
    }
    const unsigned count = 4;
    unsigned index = 0;
    do {
        BattleCopyMoveText *text = view->moves[index];
        cro_target_Battle_panelpanevisible_0004c0(text->layout, reinterpret_cast<unsigned>(text->label), 0);
        ++index;
    } while (index < count);
    BattleCopyDetailParentResources *resources = &view->parent->resources;
    if (selection->move_count > 4)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    for (unsigned char index = 0; index < selection->move_count; ++index) {
        BattleCopyMoveText *text = view->moves[index];
        cro_target_Battle_panelpanevisible_0004c0(text->layout, reinterpret_cast<unsigned>(text->label), 1);
        const BattleCopyDetailMove *move = &selection->moves[index];
        unsigned id = move->id;
        unsigned type = cro_target_Battle_movetexttype_0001e0(id);
        unsigned pp = move->pp;
        void *resource = move->resource;
        text = view->moves[index];
        unsigned max_pp = move->max_pp;
        if (!resource)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        cro_target_Battle_copydetailbindtext_001bd0(text->layout, text->label, resource);
        union { unsigned value; unsigned char rgba[4]; } base_color;
        base_color.rgba[0] = 0;
        base_color.rgba[1] = 0;
        base_color.rgba[2] = 0;
        base_color.rgba[3] = 255;
        unsigned color;
        cro_target_Battle_movetextcolor_001528(&color, pp, max_pp, &base_color.value);
        cro_target_Battle_textcolor_001510(text->layout, text->label, &color, &color);
        text = view->moves[index];
        if (!text->icon_context)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        cro_target_Battle_statdetailtypeicon_001618(text->icon_context, type, text->icon);
        void *listener = resources->listener;
        if (listener) {
            signed char detail = 0;
            const BattleCopyDetailListenerMethods *methods = *static_cast<const BattleCopyDetailListenerMethods **>(listener);
            unsigned status = methods->move_status(listener, &detail, id, participant);
            text = view->moves[index];
            cro_target_Battle_movetextdetail_0663d0(text->control, detail);
            cro_target_Battle_movetextstatus_066314(text->control, status);
        }
    }
}

extern "C" void battle_ordered_initialize_stat_page(BattleStatPanelPage *incoming_page, BattleStatPanel *incoming_view, unsigned incoming_archive_index, unsigned incoming_panel_index, BattleStatPanelData *incoming_data)
{
    BattleStatPanelData *data = incoming_data;
    __schedule_barrier();
    unsigned panel_index = incoming_panel_index;
    __schedule_barrier();
    unsigned archive_index = incoming_archive_index;
    __schedule_barrier();
    BattleStatPanel *view = incoming_view;
    __schedule_barrier();
    BattleStatPanelPage *page = incoming_page;
    __schedule_barrier();

    if (!view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!data)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    page->data = data;
    page->view = view;
    for (unsigned index = 0; index < 4; ++index) {
        const BattleStatPageRowTemplate *definition = &cro_address_Battle_0a3df0[index];
        BattleStatPageRow *row = reinterpret_cast<BattleStatPageRow *>(&page->entries[index]);
        void *heap = static_cast<BattleStatPanelHeap *>(*reinterpret_cast<void **>(data))->heap;
        if (!view)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        if (!heap)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->animation = cro_target_Battle_panelanimation_000d90(view);
        if (!row->animation)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *archive = cro_target_Battle_panellayout_000650(view, archive_index);
        if (!archive)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *panel = cro_target_Battle_panelmultires_0004d8(row->animation, 0);
        void *text = cro_target_Battle_panelallocate_000210(16, heap);
        if (text)
            text = cro_target_Battle_statpagetextctor_000260(text, 24, heap);
        row->text = text;
        row->pane = cro_target_Battle_statpageentry_000550(archive, definition->pane);
        if (!row->pane)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->label = cro_target_Battle_statpagelabel_001b30(archive, definition->label);
        if (!row->label)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->number = cro_target_Battle_statpagelabel_001b30(archive, definition->number);
        if (!row->number)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *entry = cro_target_Battle_panelparts_000658(archive, definition->entry);
        if (!entry)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->button.pane = entry;
        row->button.bounds = cro_target_Battle_panelbounding_001490(archive, entry, definition->bounds, panel);
        row->button.reserved[0] = definition->animations[0];
        row->button.reserved[2] = definition->animations[2];
        row->button.reserved[4] = definition->animations[4];
        row->button.reserved[3] = definition->animations[3];
        row->button.source = reinterpret_cast<void *>(definition->animations[5]);
        row->button.reserved[1] = definition->animations[1];
        float position[3];
        cro_target_Battle_statpageposition_001c38(position, row->animation, entry);
        row->position[0] = position[0];
        row->position[1] = position[1];
        row->position[2] = position[2];
    }
    BattleStatPageValueList *list = reinterpret_cast<BattleStatPageValueList *>(data->entries);
    unsigned count = list->count;
    void *heap = static_cast<BattleStatPanelHeap *>(*reinterpret_cast<void **>(data))->heap;
    const BattleStatPageValue **values = static_cast<const BattleStatPageValue **>(cro_target_Battle_panelallocatearray_000798(count * 4, heap));
    page->values = reinterpret_cast<const unsigned *>(values);
    for (unsigned index = 0; index < count; ++index)
        values[index] = &reinterpret_cast<BattleStatPageValueList *>(data->entries)->records[count - index - 1];
    void *animation = cro_target_Battle_panelanimation_000d90(page->view);
    void *archive = cro_target_Battle_panellayout_000650(page->view, archive_index);
    void *panel = cro_target_Battle_panelmultires_0004d8(animation, panel_index);
    BattlePanelButtonInfo *previous = reinterpret_cast<BattlePanelButtonInfo *>(&page->previous_button);
    BattlePanelButtonInfo *next = reinterpret_cast<BattlePanelButtonInfo *>(&page->next_button);
    void *entry = cro_target_Battle_panelparts_000658(archive, 160);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    previous->pane = entry;
    previous->bounds = cro_target_Battle_panelbounding_001490(archive, entry, 201, panel);
    if (!previous->bounds)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    previous->reserved[0] = 136;
    previous->reserved[1] = 137;
    previous->reserved[2] = 138;
    previous->reserved[3] = 141;
    previous->reserved[4] = 140;
    previous->source = reinterpret_cast<void *>(139);
    entry = cro_target_Battle_panelparts_000658(archive, 159);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    next->pane = entry;
    next->bounds = cro_target_Battle_panelbounding_001490(archive, entry, 201, panel);
    if (!next->bounds)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    next->reserved[0] = 127;
    next->reserved[1] = 128;
    next->reserved[2] = 129;
    next->reserved[3] = 132;
    next->reserved[4] = 131;
    next->source = reinterpret_cast<void *>(130);
    page->page_count = 0;
    unsigned size = data->entries->count;
    if (size) {
        if (size != 1)
            page->page_count = (size - 1) >> 2;
        cro_target_Battle_panelanimationframe_001470(animation, 0, 3, 0, static_cast<float>(page->page_count + 1), 1);
    } else {
        cro_target_Battle_panelanimationframe_001470(animation, 0, 3, 0, 0.0f, 1);
    }
    page->page = 0;
}

extern "C" void battle_ordered_initialize_copy_button_selector(BattleSelectorPair *incoming_view, void *incoming_parent, void *incoming_button_owner, int incoming_layout_index, BattleSelectorBaseArguments incoming_arguments)
{
    BattleSelectorBaseArguments arguments = incoming_arguments;
    __schedule_barrier();
    int layout_index = incoming_layout_index;
    __schedule_barrier();
    void *button_owner = incoming_button_owner;
    __schedule_barrier();
    void *parent = incoming_parent;
    __schedule_barrier();
    BattleSelectorPair *view = incoming_view;
    __schedule_barrier();

    void *panel = arguments.panel;
    void *context = arguments.context;
    void *cursor = arguments.cursor;
    cro_target_Battle_selectorbaseinit_06620c(view, parent, button_owner, layout_index, panel, context);
    if (!cursor)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->cursor = cursor;
    cro_target_Battle_choice_0014e0(cursor);
    void *layout = cro_target_Battle_panelanimation_000d90(parent);
    cro_target_Battle_panelanimationframe_001470(layout, 0, 1, 1, 0.0f, 1);
    void *archive_resource = cro_target_Battle_movetextarchive_001ca8(view->base.archive);
    (*static_cast<const BattleMoveArchiveMethod **>(archive_resource))[9](archive_resource);
    void *first = cro_target_Battle_panelparts_000658(view->base.archive, 10);
    if (!first)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->entries[0].id = 16;
    view->entries[0].sound = 0x50006;
    view->entries[0].component = cro_target_Battle_panelpane_001358(view->base.archive, first, 296, panel);
    if (!view->entries[0].component)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *second = cro_target_Battle_panelparts_000658(view->base.archive, 11);
    if (!second)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->entries[1].id = 17;
    view->entries[1].sound = 0x50006;
    view->entries[1].component = cro_target_Battle_panelpane_001358(view->base.archive, second, 296, panel);
    if (!view->entries[1].component)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattlePanelButtonInfo buttons[2];
    cro_target_Battle_panelcopy_000490(buttons, cro_address_Battle_0a82bc, sizeof(buttons));
    buttons[0].id = view->entries[0].id;
    buttons[0].pane = first;
    buttons[0].bounds = cro_target_Battle_panelbounding_001490(view->base.archive, first, 290, panel);
    buttons[1].id = view->entries[1].id;
    buttons[1].pane = second;
    buttons[1].bounds = cro_target_Battle_panelbounding_001490(view->base.archive, second, 290, panel);
    cro_target_Battle_statpagecleanup_001448(button_owner);
    cro_target_Battle_statpagedrawsetup_0014a0(button_owner, context, view->base.archive, buttons, 2);
    view->base.methods->visible(&view->base, 1);
    const unsigned count = 2;
    unsigned index = 0;
    do {
        int id = view->entries[index].id;
        cro_target_Battle_panelbuttonshow_001478(cro_target_Battle_panelbuttons_0010c8(view->base.button_owner), id, 0);
        if (view->base.listener)
            cro_target_Battle_selectorlistener_06e8bc(view->base.listener, id, 1);
        ++index;
    } while (index < count);
    void *label = cro_target_Battle_paneltextbox_0004e8(view->base.archive, first, 288, panel);
    if (!label)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statdetailtext_001530(layout, label, 79);
    label = cro_target_Battle_paneltextbox_0004e8(view->base.archive, second, 288, panel);
    if (!label)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statdetailtext_001530(layout, label, 78);
    if (view->base.sound_enabled) {
        void *manager = cro_target_Battle_panelbuttons_0010c8(button_owner);
        for (unsigned index = 0; index < count; ++index)
            cro_target_Battle_panelsound_0014b8(manager, view->entries[index].id, view->entries[index].sound);
    }
    cro_target_Battle_selectordrawlistener_0014b0(view->base.button_owner, view);
    cro_target_Battle_choice_0014d0(view->cursor, 1, 3);
    int selected = view->base.selected;
    if (selected != -1) {
        void *manager = cro_target_Battle_panelbuttons_0010c8(view->base.button_owner);
        BattleSelectorPairEntry *entry = &view->entries[selected];
        if (cro_target_Battle_choice_001540(manager, entry->id)) {
            view->base.previous = view->base.selected;
            view->base.selected = selected;
            cro_target_Battle_choice_0014d8(view->cursor, reinterpret_cast<unsigned>(view->base.archive), reinterpret_cast<unsigned>(entry->component));
        }
    } else {
        void *manager = cro_target_Battle_panelbuttons_0010c8(view->base.button_owner);
        if (cro_target_Battle_choice_001540(manager, view->entries[0].id)) {
            view->base.previous = view->base.selected;
            view->base.selected = 0;
            cro_target_Battle_choice_0014d8(view->cursor, reinterpret_cast<unsigned>(view->base.archive), reinterpret_cast<unsigned>(view->entries[0].component));
        }
    }
}

extern "C" void battle_ordered_refresh_copy_panel_slot(BattleCopySlot *incoming_slot, const BattleCopySlotSelection *incoming_selection)
{
    const BattleCopySlotSelection *selection = incoming_selection;
    __schedule_barrier();
    BattleCopySlot *slot = incoming_slot;
    __schedule_barrier();

    if (!slot->child)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panelanimation_000d90(slot->owner);
    if (!selection || !selection->participant) {
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.control), 0);
        if (slot->configuration.component)
            cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.component), 0);
        return;
    }
    cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.control), 1);
    void *participant = selection->participant;
    unsigned saved = cro_target_Battle_copysavestate_001290(participant);
    if (slot->configuration.component) {
        cro_target_Battle_choice_001508(layout, slot->layout_index, slot->configuration.animations[0], 0);
        cro_target_Battle_choice_001508(layout, slot->layout_index, slot->configuration.animations[1], 0);
        if (selection->show_component) {
            cro_target_Battle_panelanimationstart_0004c8(layout, slot->layout_index, slot->configuration.animations[1], 1, 1);
            cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.component), 0);
        } else {
            cro_target_Battle_panelanimationstart_0004c8(layout, slot->layout_index, slot->configuration.animations[0], 1, 1);
            cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.component), 1);
        }
    }
    cro_target_Battle_statdetailportraitsetup_001b70(slot->child, 0, selection->participant, 95, slot->configuration.primary, 0);
    cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.primary), 0);
    unsigned level = cro_target_Battle_statdetaillevel_000428(participant);
    cro_target_Battle_statpageformat_001520(layout, slot->configuration.detail, 13, level, 3, 0, 0, 1);
    unsigned gender = cro_target_Battle_copygender_001800(participant);
    cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.preview), 1);
    cro_target_Battle_choice_001508(layout, slot->layout_index, slot->configuration.animations[2], 0);
    cro_target_Battle_choice_001508(layout, slot->layout_index, slot->configuration.animations[3], 0);
    if (gender == 0)
        cro_target_Battle_panelanimationstart_0004c8(layout, slot->layout_index, slot->configuration.animations[2], 1, 1);
    else if (gender == 1)
        cro_target_Battle_panelanimationstart_0004c8(layout, slot->layout_index, slot->configuration.animations[3], 1, 1);
    else
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.preview), 0);
    if (cro_target_Battle_copyshiny_000400(participant))
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->component), 1);
    else
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->component), 0);
    if (cro_target_Battle_copyitem_0012c8(participant)) {
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.texture), 1);
        unsigned item = cro_target_Battle_copyitem_0012c8(participant);
        cro_target_Battle_copyicon_000540(slot->configuration.resource, item, slot->configuration.image);
    } else {
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.texture), 0);
    }
    cro_target_Battle_copyrestorestate_0012d0(participant, saved);
}

extern "C" void battle_ordered_copy_list_details(BattleSelectorList *incoming_view, BattleSelectorDetail *incoming_detail, unsigned incoming_key)
{
    unsigned key = incoming_key;
    __schedule_barrier();
    BattleSelectorDetail *detail = incoming_detail;
    __schedule_barrier();
    BattleSelectorList *view = incoming_view;
    __schedule_barrier();

    if (!view->selection)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!detail)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    detail->amount = 0;
    detail->count = 0;
    detail->detail.cleared = 0;
    detail->key = key;
    BattleSelectorDetailScratch scratch;
    scratch.key_table = cro_address_Battle_0a8a54;
    const unsigned count = 4;
    for (unsigned index = 0; index < count; ++index) {
        if (scratch.key_table.keys[index] == key) {
            if (index >= 4)
                cro_target_Battle_responder_000188(0, 0, 0, 0);
            BattleSelectorListedActor *actor = view->actors[index];
            if (!actor)
                cro_target_Battle_responder_000188(0, 0, 0, 0);
            detail->detail.actor.value = actor->value;
            detail->detail.actor.flag = actor->flag;
            detail->detail.actor.mode = actor->mode;
            return;
        }
    }
    if (key == 15) {
        detail->amount = static_cast<BattleSelectorListData *>(view->selection)->amount;
        cro_target_Battle_selectordetailposition_001160(scratch.position, cro_target_Battle_panelbuttons_0010c8(view->base.button_owner), 15);
        detail->position[0] = scratch.position[0];
        detail->position[1] = scratch.position[1];
        detail->position[2] = scratch.position[2];
    } else if (key == 14) {
        detail->count = static_cast<BattleSelectorListData *>(view->selection)->count;
        cro_target_Battle_selectordetailposition_001160(scratch.position, cro_target_Battle_panelbuttons_0010c8(view->base.button_owner), 14);
        detail->position[0] = scratch.position[0];
        detail->position[1] = scratch.position[1];
        detail->position[2] = scratch.position[2];
    }
}

extern "C" void battle_ordered_refresh_scene_position(ScenePositionRefresh *incoming_state, unsigned incoming_slot, void *incoming_attachment)
{
    void *attachment = incoming_attachment;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    ScenePositionRefresh *state = incoming_state;
    __schedule_barrier();

    const unsigned char *base = reinterpret_cast<const unsigned char *>(state);
    const ScenePositionRefresh *slot_state = reinterpret_cast<const ScenePositionRefresh *>(
        base + slot * sizeof(ScenePositionRefreshEntry *));
    ScenePositionRefreshEntry *entry = slot_state->entry;

    const float one = 1.0f;
    __schedule_barrier();
    const float zero = 0.0f;
    __schedule_barrier();
    ScenePositionVector position;
    ScenePositionVector scale;
    volatile ScenePositionVector *position_fields = &position;
    volatile ScenePositionVector *scale_fields = &scale;
    position_fields->x = zero;
    position_fields->y = zero;
    position_fields->z = zero;
    scale_fields->x = one;
    scale_fields->y = one;
    scale_fields->z = one;
    int heading;
    cro_target_Battle_refreshposition_079be8(state, slot, &position, &heading);
    ScenePositionVector rotation;
    const volatile int *resolved_heading = &heading;
    const float angle = *resolved_heading;
    volatile ScenePositionVector *rotation_fields = &rotation;
    rotation_fields->x = zero;
    rotation_fields->y = angle;
    rotation_fields->z = zero;
    entry->methods->select_update_mode(entry, 5);
    if (attachment) {
        const unsigned position_handle = entry->methods->get_position_handle(entry);
        unsigned scene = state->methods->get_scene(state);
        cro_target_Battle_animateposition_000f78(
            state->scene, scene, entry, position_handle, &position, attachment, 0);
        const unsigned rotation_handle = entry->methods->get_rotation_handle(entry);
        scene = state->methods->get_scene(state);
        cro_target_Battle_animaterotation_000f28(
            state->scene, scene, entry, rotation_handle, &rotation, attachment, 0);
        const unsigned scale_handle = entry->methods->get_scale_handle(entry);
        scene = state->methods->get_scene(state);
        cro_target_Battle_animatescale_000ef0(
            state->scene, scene, entry, scale_handle, &scale, attachment, 0);
    } else {
        ScenePositionVector argument;
        scene_copy_position(&argument, &position);
        entry->methods->set_position(entry, &argument);
        entry->methods->set_rotation(entry, &rotation);
        scene_copy_position(&argument, &scale);
        entry->methods->set_scale(entry, &argument);
    }
}


extern "C" void battle_capture_initialize_stat_page(BattleStatPanelPage *incoming_page, BattleStatPanel *incoming_view, unsigned incoming_archive_index, unsigned incoming_panel_index, BattleStatPanelData *incoming_data)
{
    BattleStatPanelPage *page = incoming_page;
    __schedule_barrier();
    BattleStatPanel *view = incoming_view;
    __schedule_barrier();
    unsigned archive_index = incoming_archive_index;
    __schedule_barrier();
    unsigned panel_index = incoming_panel_index;
    __schedule_barrier();
    BattleStatPanelData *data = incoming_data;
    __schedule_barrier();

    if (!view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!data)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    page->data = data;
    page->view = view;
    for (unsigned index = 0; index < 4; ++index) {
        const BattleStatPageRowTemplate *definition = &cro_address_Battle_0a3df0[index];
        BattleStatPageRow *row = reinterpret_cast<BattleStatPageRow *>(&page->entries[index]);
        void *heap = static_cast<BattleStatPanelHeap *>(*reinterpret_cast<void **>(data))->heap;
        if (!view)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        if (!heap)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->animation = cro_target_Battle_panelanimation_000d90(view);
        if (!row->animation)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *archive = cro_target_Battle_panellayout_000650(view, archive_index);
        if (!archive)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *panel = cro_target_Battle_panelmultires_0004d8(row->animation, 0);
        void *text = cro_target_Battle_panelallocate_000210(16, heap);
        if (text)
            text = cro_target_Battle_statpagetextctor_000260(text, 24, heap);
        row->text = text;
        row->pane = cro_target_Battle_statpageentry_000550(archive, definition->pane);
        if (!row->pane)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->label = cro_target_Battle_statpagelabel_001b30(archive, definition->label);
        if (!row->label)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->number = cro_target_Battle_statpagelabel_001b30(archive, definition->number);
        if (!row->number)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *entry = cro_target_Battle_panelparts_000658(archive, definition->entry);
        if (!entry)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->button.pane = entry;
        row->button.bounds = cro_target_Battle_panelbounding_001490(archive, entry, definition->bounds, panel);
        row->button.reserved[0] = definition->animations[0];
        row->button.reserved[2] = definition->animations[2];
        row->button.reserved[4] = definition->animations[4];
        row->button.reserved[3] = definition->animations[3];
        row->button.source = reinterpret_cast<void *>(definition->animations[5]);
        row->button.reserved[1] = definition->animations[1];
        float position[3];
        cro_target_Battle_statpageposition_001c38(position, row->animation, entry);
        row->position[0] = position[0];
        row->position[1] = position[1];
        row->position[2] = position[2];
    }
    BattleStatPageValueList *list = reinterpret_cast<BattleStatPageValueList *>(data->entries);
    unsigned count = list->count;
    void *heap = static_cast<BattleStatPanelHeap *>(*reinterpret_cast<void **>(data))->heap;
    const BattleStatPageValue **values = static_cast<const BattleStatPageValue **>(cro_target_Battle_panelallocatearray_000798(count * 4, heap));
    page->values = reinterpret_cast<const unsigned *>(values);
    for (unsigned index = 0; index < count; ++index)
        values[index] = &reinterpret_cast<BattleStatPageValueList *>(data->entries)->records[count - index - 1];
    void *animation = cro_target_Battle_panelanimation_000d90(page->view);
    void *archive = cro_target_Battle_panellayout_000650(page->view, archive_index);
    void *panel = cro_target_Battle_panelmultires_0004d8(animation, panel_index);
    BattlePanelButtonInfo *previous = reinterpret_cast<BattlePanelButtonInfo *>(&page->previous_button);
    BattlePanelButtonInfo *next = reinterpret_cast<BattlePanelButtonInfo *>(&page->next_button);
    void *entry = cro_target_Battle_panelparts_000658(archive, 160);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    previous->pane = entry;
    previous->bounds = cro_target_Battle_panelbounding_001490(archive, entry, 201, panel);
    if (!previous->bounds)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    previous->reserved[0] = 136;
    previous->reserved[1] = 137;
    previous->reserved[2] = 138;
    previous->reserved[3] = 141;
    previous->reserved[4] = 140;
    previous->source = reinterpret_cast<void *>(139);
    entry = cro_target_Battle_panelparts_000658(archive, 159);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    next->pane = entry;
    next->bounds = cro_target_Battle_panelbounding_001490(archive, entry, 201, panel);
    if (!next->bounds)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    next->reserved[0] = 127;
    next->reserved[1] = 128;
    next->reserved[2] = 129;
    next->reserved[3] = 132;
    next->reserved[4] = 131;
    next->source = reinterpret_cast<void *>(130);
    page->page_count = 0;
    unsigned size = data->entries->count;
    if (size) {
        if (size != 1)
            page->page_count = (size - 1) >> 2;
        cro_target_Battle_panelanimationframe_001470(animation, 0, 3, 0, static_cast<float>(page->page_count + 1), 1);
    } else {
        cro_target_Battle_panelanimationframe_001470(animation, 0, 3, 0, 0.0f, 1);
    }
    page->page = 0;
}

extern "C" void battle_capture_initialize_stat_details(BattleStatDetailsRuntime *incoming_details, const BattleStatPanelDetailConfig *incoming_configuration, const unsigned *incoming_panes, void *incoming_icons)
{
    BattleStatDetailsRuntime *details = incoming_details;
    __schedule_barrier();
    const BattleStatPanelDetailConfig *configuration = incoming_configuration;
    __schedule_barrier();
    const unsigned *panes = incoming_panes;
    __schedule_barrier();
    void *icons = incoming_icons;
    __schedule_barrier();

    if (!configuration->view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!configuration->heap)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (configuration->index < 0)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!configuration->participant)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!icons)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelcopy_000490(&details->configuration, configuration, 30);
    details->colors[0] = panes[0];
    details->colors[1] = panes[1];
    details->colors[2] = panes[2];
    void *participant = *static_cast<void **>(details->configuration.participant);
    if (!participant)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panelanimation_000d90(details->configuration.view);
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *actor = participant;
    if (configuration->flags[3] != 1)
        actor = cro_target_Battle_statdetailcore_07b618(details->configuration.participant);
    void *archive = cro_target_Battle_panellayout_000650(details->configuration.view, details->configuration.index);
    if (!archive)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    // The original initializes the low flag bytes without establishing the upper word.
    const unsigned flags = 0;
    unsigned index = details->configuration.index;
    void *heap_context = details->configuration.heap;
    BattleStatPanel *view = details->configuration.view;
    void *portrait = cro_target_Battle_panelallocate_000210(56, static_cast<BattleStatPanelHeap *>(heap_context)->heap);
    if (portrait)
        portrait = cro_target_Battle_statdetailportraitctor_001b68(portrait, view, heap_context, index, 0, 1, flags);
    details->portrait = portrait;
    if (!portrait)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *portrait_entry = cro_target_Battle_panelparts_000658(archive, panes[20]);
    cro_target_Battle_statdetailportraitsetup_001b70(details->portrait, 0, actor, panes[19], portrait_entry, static_cast<signed char>(details->configuration.flags[2]));
    if (!panes[3])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statdetailmodel_0015f0(layout, 0, actor);
    cro_target_Battle_statpagebindlabel_001580(layout, reinterpret_cast<void *>(panes[3]), 1);
    cro_target_Battle_statdetailtext_001530(layout, reinterpret_cast<void *>(panes[5]), 11);
    unsigned level = cro_target_Battle_statdetaillevel_000428(participant);
    cro_target_Battle_statpageformat_001520(layout, reinterpret_cast<void *>(panes[4]), 13, level, 3, 0, 0, 1);
    cro_target_Battle_panelpanevisible_0004c0(layout, panes[7], 1);
    unsigned gender = cro_target_Battle_statdetailgender_000508(actor);
    if (gender == 0)
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[9], 1, 1);
    else if (gender == 1)
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[10], 1, 1);
    else
        cro_target_Battle_panelpanevisible_0004c0(layout, panes[7], 0);
    if (cro_target_Battle_statdetailvariant_0797d0(details->configuration.participant)) {
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[16], 1, 1);
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[13], 1, 1);
    } else if (cro_target_Battle_statdetailregional_06569c(details->configuration.participant)) {
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[16], 1, 1);
        unsigned species = *reinterpret_cast<const unsigned short *>(static_cast<const unsigned char *>(details->configuration.participant) + 12);
        if (species == 383)
            cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[15], 1, 1);
        else if (species == 382)
            cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[14], 1, 1);
    } else {
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[17], 1, 1);
    }
    cro_target_Battle_panelpanevisible_0004c0(layout, panes[6], 0);
    unsigned status = cro_target_Battle_statdetailstatus_07ff34(details->configuration.participant);
    bool show_status = true;
    if (cro_target_Battle_statdetailready_091660(details->configuration.participant))
        cro_target_Battle_statdetailicon_001600(icons, reinterpret_cast<void *>(panes[8]));
    else if (cro_target_Battle_statdetailfainted_07b488(details->configuration.participant))
        cro_target_Battle_statdetailfainticon_000538(icons, reinterpret_cast<void *>(panes[8]));
    else if (status)
        cro_target_Battle_statdetailstatusicon_000540(icons, status, reinterpret_cast<void *>(panes[8]));
    else if (cro_target_Battle_statdetailspecial_07ab1c(details->configuration.participant))
        cro_target_Battle_statdetailspecialicon_001608(icons, reinterpret_cast<void *>(panes[8]));
    else
        show_status = false;
    if (show_status) {
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[2], 1, 1);
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[11], 1, 1);
    } else {
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[12], 1, 1);
    }
    void *health = cro_target_Battle_panelallocate_000210(56, static_cast<BattleStatPanelHeap *>(details->configuration.heap)->heap);
    if (health)
        health = cro_target_Battle_statdetailhealthctor_001c48(health, panes + 21, static_cast<BattleStatPanelHeap *>(details->configuration.heap)->heap);
    details->health = health;
    if (!health)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned maximum = cro_target_Battle_panelreadstat_0903c4(details->configuration.participant, 14);
    unsigned current = cro_target_Battle_panelreadstat_0903c4(details->configuration.participant, 13);
    cro_target_Battle_statdetailhealth_001c50(details->health, current, maximum);
    void *indicator = cro_target_Battle_panelallocate_000210(28, static_cast<BattleStatPanelHeap *>(details->configuration.heap)->heap);
    if (indicator)
        indicator = cro_target_Battle_statdetailstatusctor_001c58(indicator, panes + 32, static_cast<BattleStatPanelHeap *>(details->configuration.heap)->heap);
    details->status = indicator;
    if (!indicator)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statdetailstatusmode_001c60(details->status, 0);
    unsigned upper = cro_target_Battle_statdetailstatusupper_001c68(participant);
    unsigned lower = cro_target_Battle_statdetailstatuslower_001c70(participant);
    cro_target_Battle_statdetailstatusvalue_001c78(details->status, lower, upper);
    if (cro_target_Battle_statdetailready_091660(details->configuration.participant))
        cro_target_Battle_statdetailportraitanimate_001b78(details->portrait, panes[18], 1, 1);
    if (details->configuration.flags[1] == 1) {
        if (details->configuration.types[0] != 18) {
            cro_target_Battle_statdetailtypeicon_001618(icons, details->configuration.types[0], reinterpret_cast<void *>(panes[36]));
            cro_target_Battle_panelpanevisible_0004c0(layout, panes[36], 1);
        } else {
            cro_target_Battle_panelpanevisible_0004c0(layout, panes[36], 0);
        }
        if (details->configuration.types[1] != 18) {
            cro_target_Battle_statdetailtypeicon_001618(icons, details->configuration.types[1], reinterpret_cast<void *>(panes[37]));
            return cro_target_Battle_panelpanevisible_0004c0(layout, panes[37], 1);
        }
    } else {
        cro_target_Battle_panelpanevisible_0004c0(layout, panes[36], 0);
    }
    cro_target_Battle_panelpanevisible_0004c0(layout, panes[37], 0);
}

extern "C" void battle_capture_update_stat_page_row(BattleStatPageRow *incoming_row, const BattleStatPageValue *incoming_value, void *incoming_messages)
{
    BattleStatPageRow *row = incoming_row;
    __schedule_barrier();
    const BattleStatPageValue *value = incoming_value;
    __schedule_barrier();
    void *messages = incoming_messages;
    __schedule_barrier();

    if (!messages)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 1);
    switch (value->type) {
    case 1:
        if (value->first < 10) {
            cro_target_Battle_statpageformat_001520(row->animation, row->number, 12, value->first, 1, 0, 0, 1);
            break;
        }
        cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 0);
        break;
    case 2:
        if (value->first < 10) {
            cro_target_Battle_statpageformat_001520(row->animation, row->number, 17, value->first, 1, 0, 0, 1);
            break;
        }
        cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 0);
        break;
    case 3:
        if (value->first < 10 && value->second < 10 && value->second != 0) {
            cro_target_Battle_statpagefraction_001c40(row->animation, 0, value->first, 1, 0, 1);
            cro_target_Battle_statpageformat_001520(row->animation, row->number, 18, value->second, 1, 1, 0, 1);
            break;
        }
        cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 0);
        break;
    case 0:
        cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 0);
        break;
    }
    cro_target_Battle_statpagereadtext_000ea8(messages, value->message, row->text);
    cro_target_Battle_statpagebindtext_001c08(row->animation, 0, row->text, 0, 0);
    cro_target_Battle_statpagebindlabel_001580(row->animation, row->label, 8);
}

extern "C" void battle_capture_reverse_initialize_copy_slot(BattleCopySlot *incoming_slot, BattleCopyPanel *incoming_owner, void *incoming_context, unsigned incoming_index, void *incoming_panel, const BattleCopySlotConfiguration *incoming_configuration)
{
    const BattleCopySlotConfiguration *configuration = incoming_configuration;
    __schedule_barrier();
    void *panel = incoming_panel;
    __schedule_barrier();
    unsigned index = incoming_index;
    __schedule_barrier();
    void *context = incoming_context;
    __schedule_barrier();
    BattleCopyPanel *owner = incoming_owner;
    __schedule_barrier();
    BattleCopySlot *slot = incoming_slot;
    __schedule_barrier();

    if (!owner)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!context)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panelanimation_000d90(owner);
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned flags = reinterpret_cast<unsigned>(layout) & 0xffff0000u;
    void *child = cro_target_Battle_panelallocate_000210(56, static_cast<BattleStatPanelHeap *>(context)->heap);
    if (child)
        child = cro_target_Battle_copychildctor_001b68(child, owner, context, index, 0, 1, flags);
    if (!child)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    slot->animations[0] = configuration->animations[0];
    slot->animations[1] = configuration->animations[1];
    slot->animations[2] = configuration->animations[2];
    slot->animations[3] = configuration->animations[3];
    slot->configuration = *configuration;
    slot->child = child;
    slot->owner = owner;
    slot->layout_index = index;
    void *archive = cro_target_Battle_panellayout_000650(owner, index);
    if (!archive)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    slot->component = cro_target_Battle_panelpane_001358(archive, slot->configuration.primary, 99, panel);
    if (!slot->component)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
}


extern "C" void battle_stage_update_copy_move_detail_panel(BattleCopyMoveDetailPanel *incoming_view, const BattleCopyDetailSelection *incoming_selection)
{
    const BattleCopyDetailSelection *selection = incoming_selection;
    BattleCopyMoveDetailPanel *view = incoming_view;
    __schedule_barrier();

    if (!selection)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *participant = selection->participant;
    if (!participant)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *actor = *static_cast<void **>(participant);
    void *layout = cro_target_Battle_panelanimation_000d90(view->parent);
    if (cro_target_Battle_copydetailspecial_0015e0(actor, 2)) {
        cro_target_Battle_choice_001508(layout, view->layout_index, 6, 0);
        cro_target_Battle_statbuttonvisibility_000690(layout, view->layout_index, 45, 0);
        const BattleCopyDetailChannelMethods *methods = *static_cast<const BattleCopyDetailChannelMethods **>(view->channel);
        methods->visible(view->channel, 0);
        return;
    }
    cro_target_Battle_statbuttonvisibility_000690(layout, view->layout_index, 45, 1);
    const BattleCopyDetailChannelMethods *methods = *static_cast<const BattleCopyDetailChannelMethods **>(view->channel);
    methods->visible(view->channel, 1);
    if (!view->health)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned maximum = cro_target_Battle_panelreadstat_0903c4(participant, 14);
    unsigned current = cro_target_Battle_panelreadstat_0903c4(participant, 13);
    cro_target_Battle_statdetailhealth_001c50(view->health, current, maximum);
    if (!view->status)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    __nop();
    __nop();
    unsigned upper = cro_target_Battle_statdetailstatusupper_001c68(*static_cast<void **>(participant));
    __nop();
    __nop();
    unsigned lower = cro_target_Battle_statdetailstatuslower_001c70(*static_cast<void **>(participant));
    cro_target_Battle_statdetailstatusvalue_001c78(view->status, lower, upper);
    unsigned item = *reinterpret_cast<const unsigned short *>(static_cast<const unsigned char *>(participant) + 18);
    if (item) {
        cro_target_Battle_statitem_001ba0(layout, 0, item, 1);
        cro_target_Battle_statpagebindlabel_001580(layout, view->item_label, 5);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->item_label), 1);
    } else {
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->item_label), 0);
        __nop();
        __nop();
    }
    const unsigned count = 4;
    unsigned index = 0;
    do {
        BattleCopyMoveText *text = view->moves[index];
        cro_target_Battle_panelpanevisible_0004c0(text->layout, reinterpret_cast<unsigned>(text->label), 0);
        ++index;
    } while (index < count);
    BattleCopyDetailParentResources *resources = &view->parent->resources;
    if (selection->move_count > 4)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    for (unsigned char index = 0; index < selection->move_count; ++index) {
        BattleCopyMoveText *text = view->moves[index];
        cro_target_Battle_panelpanevisible_0004c0(text->layout, reinterpret_cast<unsigned>(text->label), 1);
        const BattleCopyDetailMove *move = &selection->moves[index];
        unsigned id = move->id;
        unsigned type = cro_target_Battle_movetexttype_0001e0(id);
        unsigned pp = move->pp;
        void *resource = move->resource;
        text = view->moves[index];
        unsigned max_pp = move->max_pp;
        if (!resource)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        cro_target_Battle_copydetailbindtext_001bd0(text->layout, text->label, resource);
        union { unsigned value; unsigned char rgba[4]; } base_color;
        base_color.rgba[0] = 0;
        base_color.rgba[1] = 0;
        base_color.rgba[2] = 0;
        base_color.rgba[3] = 255;
        unsigned color;
        cro_target_Battle_movetextcolor_001528(&color, pp, max_pp, &base_color.value);
        cro_target_Battle_textcolor_001510(text->layout, text->label, &color, &color);
        text = view->moves[index];
        if (!text->icon_context)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        cro_target_Battle_statdetailtypeicon_001618(text->icon_context, type, text->icon);
        void *listener = resources->listener;
        if (listener) {
            signed char detail = 0;
            const BattleCopyDetailListenerMethods *methods = *static_cast<const BattleCopyDetailListenerMethods **>(listener);
            unsigned status = methods->move_status(listener, &detail, id, participant);
            text = view->moves[index];
            cro_target_Battle_movetextdetail_0663d0(text->control, detail);
            cro_target_Battle_movetextstatus_066314(text->control, status);
        }
    }
}

extern "C" void battle_stage_initialize_copy_move_detail_panel(BattleCopyMoveDetailPanel *incoming_view)
{
    BattleCopyMoveDetailPanel *view = incoming_view;
    __schedule_barrier();

    if (!view->parent)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panelanimation_000d90(view->parent);
    view->archive = cro_target_Battle_panellayoutwork_001498(layout, view->layout_index);
    BattleCopyDetailParentResources *resources = &view->parent->resources;
    void *panel = cro_target_Battle_panelmultires_0004d8(layout, 0);
    const unsigned count = 4;
    unsigned index = 0;
    do {
        if (index >= 4)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *move_layout = cro_target_Battle_panelanimation_000d90(view->parent);
        void *archive = cro_target_Battle_panellayoutwork_001498(move_layout, view->layout_index);
        void *move_panel = cro_target_Battle_panelmultires_0004d8(move_layout, 0);
        BattleCopyMoveResourceTable pairs = cro_address_Battle_0a78d4;
        void *label = cro_target_Battle_statpagelabel_001b30(archive, pairs.entries[index].label);
        void *icon_context = view->parent->resources.animation_context;
        void *entry = cro_target_Battle_panelparts_000658(archive, pairs.entries[index].picture);
        if (!entry)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *icon = cro_target_Battle_panelpicture_000530(archive, entry, 243, move_panel);
        if (!icon)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        BattleCopyMoveEntryTable entries = cro_address_Battle_0a78d8;
        BattleCopyMoveTextDefaults defaults[4];
        cro_target_Battle_panelcopy_000490(defaults, cro_address_Battle_0a78dc, sizeof(defaults));
        BattleCopyMoveTextRequest request;
        request.layout = cro_target_Battle_panelanimation_000d90(view->parent);
        request.entry = cro_target_Battle_panelparts_000658(archive, entries.entries[index]);
        request.layout_index = view->layout_index;
        request.style = defaults[index].style;
        request.flags = defaults[index].flags;
        request.spacing = defaults[index].spacing;
        request.offset = defaults[index].offset;
        request.scale = defaults[index].scale;
        request.height = defaults[index].height;
        BattleCopyMoveText *text = static_cast<BattleCopyMoveText *>(cro_target_Battle_panelallocate_000210(20, resources->context->heap));
        if (text) {
            void *heap = resources->context->heap;
            text->layout = move_layout;
            text->icon_context = icon_context;
            text->label = label;
            text->icon = icon;
            if (!heap)
                cro_target_Battle_responder_000188(0, 0, 0, 0);
            if (!text->layout)
                cro_target_Battle_responder_000188(0, 0, 0, 0);
            if (!text->label)
                cro_target_Battle_responder_000188(0, 0, 0, 0);
            if (!text->icon)
                cro_target_Battle_responder_000188(0, 0, 0, 0);
            void *control = cro_target_Battle_movetextallocate_000350(40, heap, 1);
            if (control)
                control = cro_target_Battle_movetextctor_0663e0(control, &request);
            text->control = control;
        }
        view->moves[index] = text;
        ++index;
    } while (index < count);
    void *entry = cro_target_Battle_panelparts_000658(view->archive, 4);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleCopyDetailHealthConfiguration health = cro_address_Battle_0a78e0;
    health.words[0] = reinterpret_cast<unsigned>(layout);
    health.words[1] = view->layout_index;
    health.words[4] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 213, panel));
    health.words[5] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 215, panel));
    health.words[6] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 217, panel));
    void *memory = cro_target_Battle_panelallocate_000210(56, resources->context->heap);
    if (memory)
        memory = cro_target_Battle_statdetailhealthctor_001c48(memory, health.words, resources->context->heap);
    view->health = memory;
    unsigned status[4];
    status[0] = reinterpret_cast<unsigned>(layout);
    status[1] = view->layout_index;
    status[2] = reinterpret_cast<unsigned>(cro_target_Battle_panelparts_000658(view->archive, 19));
    status[3] = cro_address_Battle_0a78e4[2];
    memory = cro_target_Battle_panelallocate_000210(28, resources->context->heap);
    if (memory)
        memory = cro_target_Battle_statdetailstatusctor_001c58(memory, status, resources->context->heap);
    view->status = memory;
    view->item_label = cro_target_Battle_statpagelabel_001b30(view->archive, 39);
    if (!view->item_label)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
}

extern "C" void battle_stage_initialize_stat_extra_view(BattleStatExtraView *incoming_view)
{
    BattleStatExtraView *view = incoming_view;
    __schedule_barrier();

    cro_target_Battle_statinitialize_065828(&view->base, 1);
    void *layout = cro_target_Battle_panelanimation_000d90(&view->base);
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelanimationstart_0004c8(layout, 0, 1, 1, 1);
    cro_target_Battle_panelbuttonenable_0014a8(&view->base, 1, 1, 0);
    cro_target_Battle_panelbuttonenable_0014a8(&view->base, 2, 1, 0);
    struct ButtonConfigs { BattleStatExtraButtonConfig entries[2]; };
    ButtonConfigs config = *reinterpret_cast<const ButtonConfigs *>(cro_address_Battle_0a5084);
    for (int index = 0; index < 2; ++index) {
        void *heap = static_cast<BattleStatPanelHeap *>(view->base.heap)->heap;
        BattleStatExtraButton *button = static_cast<BattleStatExtraButton *>(cro_target_Battle_panelallocate_000210(28, heap));
        if (button) {
            button->view = 0;
            button->reserved_008 = 0;
            button->layout = 0;
            button->group = 0;
            button->visible = 0;
            button->animation = 65535;
            button->id = 9;
        }
        view->buttons[index] = button;
        if (!button)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        button = view->buttons[index];
        if (!static_cast<BattleStatPanelHeap *>(view->base.heap)->heap)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        button->view = &view->base;
        button->group = 0;
        button->animation = config.entries[index].animation;
        button->id = config.entries[index].id;
        button->layout = cro_target_Battle_panelanimation_000d90(&view->base);
        if (!button->layout)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
    }
    BattleStatExtraButton *button = view->buttons[0];
    if (!button)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned move = cro_target_Battle_panelreadstat_0903c4(view->base.participant, 16);
    unsigned show = 0;
    if (move) {
        cro_target_Battle_statmove_001b98(layout, 0, move);
        cro_target_Battle_statbuttonlabel_0015f8(layout, button->group, button->animation, 4);
        show = 1;
    }
    if (!button->layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statbuttonvisibility_000690(button->layout, button->group, button->animation, show);
    cro_target_Battle_panelbuttonenable_0014a8(button->view, button->id, show, 0);
    button->visible = show;
    button = view->buttons[1];
    if (!button)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned item = *reinterpret_cast<const unsigned short *>(static_cast<const unsigned char *>(view->base.participant) + 18);
    show = 0;
    if (item) {
        cro_target_Battle_statitem_001ba0(layout, 0, item, 1);
        cro_target_Battle_statbuttonlabel_0015f8(layout, button->group, button->animation, 5);
        show = 1;
    }
    if (!button->layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statbuttonvisibility_000690(button->layout, button->group, button->animation, show);
    cro_target_Battle_panelbuttonenable_0014a8(button->view, button->id, show, 0);
    button->visible = show;
    BattleStatDetailsRuntime *details = static_cast<BattleStatDetailsRuntime *>(view->base.details);
    void *details_layout = cro_target_Battle_panelanimation_000d90(details->configuration.view);
    if (!details_layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelanimationstart_0004c8(details_layout, details->configuration.index, details->colors[0], 1, 1);
    cro_target_Battle_stathealthvisible_001c90(details->health, 1);
    cro_target_Battle_statdetailstatusmode_001c60(details->status, 1);
}

extern "C" void battle_stage_initialize_copy_detail_panel(BattleCopyDetailPanel *incoming_view)
{
    BattleCopyDetailPanel *view = incoming_view;
    __schedule_barrier();

    if (!view->parent)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panelanimation_000d90(view->parent);
    void *archive = cro_target_Battle_panellayoutwork_001498(layout, view->layout_index);
    view->archive = archive;
    BattleCopyDetailParentResources *resources = &view->parent->resources;
    void *panel = cro_target_Battle_panelmultires_0004d8(layout, 0);
    BattleCopyDetailButtons templates[4];
    BattleCopyDetailLayout config;
    config.entry = 0;
    config.component = 0;
    config.secondary = 0;
    config.resource = 0;
    config.resource_secondary = 0;
    config.detail = 0;
    config.caption = 0;
    config.number = 0;
    config.icon_resource = 0;
    config.icon = 0;
    config.indicator = 0;
    for (unsigned index = 0; index < 4; ++index) {
        void *actor = cro_target_Battle_panelallocate_000210(308, resources->context->heap);
        if (actor)
            actor = cro_target_Battle_copydetailactorctor_067368(actor, layout, view->layout_index);
        view->actors[index] = actor;
        if (index >= 4)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *actor_layout = cro_target_Battle_panelanimation_000d90(view->parent);
        void *actor_archive = cro_target_Battle_panellayoutwork_001498(actor_layout, view->layout_index);
        void *actor_panel = cro_target_Battle_panelmultires_0004d8(actor_layout, 0);
        cro_target_Battle_panelcopy_000490(templates, cro_address_Battle_0a6d40, 672);
        BattleCopyDetailButtons buttons;
        cro_target_Battle_panelcopy_000490(&buttons, &templates[index], 168);
        unsigned entries[4];
        entries[0] = cro_address_Battle_0a6d3c[0];
        entries[1] = cro_address_Battle_0a6d3c[1];
        entries[2] = cro_address_Battle_0a6d3c[2];
        entries[3] = cro_address_Battle_0a6d3c[3];
        config.entry = cro_target_Battle_panelparts_000658(actor_archive, entries[index]);
        if (!config.entry)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        config.component = cro_target_Battle_panelpane_001358(actor_archive, config.entry, 152, actor_panel);
        config.secondary = cro_target_Battle_panelbounding_001490(actor_archive, config.entry, 149, actor_panel);
        config.resource = cro_target_Battle_panelpartspane_000500(actor_archive, config.entry, 150, actor_panel);
        config.resource_secondary = cro_target_Battle_panelbounding_001490(actor_archive, config.resource, 196, actor_panel);
        config.detail = cro_target_Battle_paneltextbox_0004e8(actor_archive, config.entry, 155, actor_panel);
        config.caption = cro_target_Battle_paneltextbox_0004e8(actor_archive, config.entry, 143, actor_panel);
        config.number = cro_target_Battle_paneltextbox_0004e8(actor_archive, config.entry, 139, actor_panel);
        config.icon_resource = cro_target_Battle_panelpartspane_000500(actor_archive, config.entry, 151, actor_panel);
        config.indicator = cro_target_Battle_paneltextbox_0004e8(actor_archive, config.entry, 141, actor_panel);
        void *icon = cro_target_Battle_panelpartspane_000500(actor_archive, config.entry, 147, actor_panel);
        if (!icon)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        icon = cro_target_Battle_panelpicture_000530(actor_archive, icon, 243, actor_panel);
        if (!icon)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        config.icon = icon;
        cro_target_Battle_copydetailactorinit_067038(view->actors[index], &buttons, &config, resources->animation_context, resources->context->heap);
    }
    cro_target_Battle_copydetailbind_001c98(layout, view->layout_index, 52, 20);
    cro_target_Battle_copydetailbind_001c98(layout, view->layout_index, 57, 21);
    cro_target_Battle_copydetailbind_001c98(layout, view->layout_index, 59, 22);
    cro_target_Battle_copydetailbind_001c98(layout, view->layout_index, 61, 23);
    cro_target_Battle_copydetailbind_001c98(layout, view->layout_index, 63, 24);
    void *entry = cro_target_Battle_panelparts_000658(view->archive, 51);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleCopyDetailHealthConfiguration health = cro_address_Battle_0a6d44;
    health.words[0] = reinterpret_cast<unsigned>(layout);
    health.words[1] = view->layout_index;
    health.words[4] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 213, panel));
    health.words[5] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 215, panel));
    health.words[6] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 217, panel));
    void *memory = cro_target_Battle_panelallocate_000210(56, resources->context->heap);
    if (memory)
        memory = cro_target_Battle_statdetailhealthctor_001c48(memory, health.words, resources->context->heap);
    view->health = memory;
    BattleCopyDetailStatusConfiguration status;
    status.words[0] = reinterpret_cast<unsigned>(layout);
    status.words[1] = view->layout_index;
    status.words[2] = reinterpret_cast<unsigned>(cro_target_Battle_panelparts_000658(view->archive, 54));
    status.words[3] = cro_address_Battle_0a6d48[2];
    status.words[4] = cro_address_Battle_0a6d48[3];
    memory = cro_target_Battle_panelallocate_000210(28, resources->context->heap);
    if (memory)
        memory = cro_target_Battle_statdetailstatusctor_001c58(memory, status.words, resources->context->heap);
    view->status = memory;
    view->name = cro_target_Battle_statpagelabel_001b30(view->archive, 49);
    view->name_entry = cro_target_Battle_panelparts_000658(view->archive, 79);
    if (!view->name)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->description = cro_target_Battle_statpagelabel_001b30(view->archive, 47);
    view->description_entry = cro_target_Battle_panelparts_000658(view->archive, 82);
    if (!view->description)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
}

extern "C" void battle_stage_initialize_stat_page(BattleStatPanelPage *incoming_page, BattleStatPanel *incoming_view, unsigned incoming_archive_index, unsigned incoming_panel_index, BattleStatPanelData *incoming_data)
{
    BattleStatPanelPage *page = incoming_page;
    BattleStatPanel *view = incoming_view;
    unsigned archive_index = incoming_archive_index;
    unsigned panel_index = incoming_panel_index;
    BattleStatPanelData *data = incoming_data;
    __schedule_barrier();

    if (!view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!data)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    page->data = data;
    page->view = view;
    for (unsigned index = 0; index < 4; ++index) {
        const BattleStatPageRowTemplate *definition = &cro_address_Battle_0a3df0[index];
        BattleStatPageRow *row = reinterpret_cast<BattleStatPageRow *>(&page->entries[index]);
        void *heap = static_cast<BattleStatPanelHeap *>(*reinterpret_cast<void **>(data))->heap;
        if (!view)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        if (!heap)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->animation = cro_target_Battle_panelanimation_000d90(view);
        if (!row->animation)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *archive = cro_target_Battle_panellayout_000650(view, archive_index);
        if (!archive)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *panel = cro_target_Battle_panelmultires_0004d8(row->animation, 0);
        void *text = cro_target_Battle_panelallocate_000210(16, heap);
        if (text)
            text = cro_target_Battle_statpagetextctor_000260(text, 24, heap);
        row->text = text;
        row->pane = cro_target_Battle_statpageentry_000550(archive, definition->pane);
        if (!row->pane)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->label = cro_target_Battle_statpagelabel_001b30(archive, definition->label);
        if (!row->label)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->number = cro_target_Battle_statpagelabel_001b30(archive, definition->number);
        if (!row->number)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *entry = cro_target_Battle_panelparts_000658(archive, definition->entry);
        if (!entry)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->button.pane = entry;
        row->button.bounds = cro_target_Battle_panelbounding_001490(archive, entry, definition->bounds, panel);
        row->button.reserved[0] = definition->animations[0];
        row->button.reserved[2] = definition->animations[2];
        row->button.reserved[4] = definition->animations[4];
        row->button.reserved[3] = definition->animations[3];
        row->button.source = reinterpret_cast<void *>(definition->animations[5]);
        row->button.reserved[1] = definition->animations[1];
        float position[3];
        cro_target_Battle_statpageposition_001c38(position, row->animation, entry);
        row->position[0] = position[0];
        row->position[1] = position[1];
        row->position[2] = position[2];
    }
    BattleStatPageValueList *list = reinterpret_cast<BattleStatPageValueList *>(data->entries);
    unsigned count = list->count;
    void *heap = static_cast<BattleStatPanelHeap *>(*reinterpret_cast<void **>(data))->heap;
    const BattleStatPageValue **values = static_cast<const BattleStatPageValue **>(cro_target_Battle_panelallocatearray_000798(count * 4, heap));
    page->values = reinterpret_cast<const unsigned *>(values);
    for (unsigned index = 0; index < count; ++index)
        values[index] = &reinterpret_cast<BattleStatPageValueList *>(data->entries)->records[count - index - 1];
    void *animation = cro_target_Battle_panelanimation_000d90(page->view);
    void *archive = cro_target_Battle_panellayout_000650(page->view, archive_index);
    void *panel = cro_target_Battle_panelmultires_0004d8(animation, panel_index);
    BattlePanelButtonInfo *previous = reinterpret_cast<BattlePanelButtonInfo *>(&page->previous_button);
    BattlePanelButtonInfo *next = reinterpret_cast<BattlePanelButtonInfo *>(&page->next_button);
    void *entry = cro_target_Battle_panelparts_000658(archive, 160);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    previous->pane = entry;
    previous->bounds = cro_target_Battle_panelbounding_001490(archive, entry, 201, panel);
    if (!previous->bounds)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    previous->reserved[0] = 136;
    previous->reserved[1] = 137;
    previous->reserved[2] = 138;
    previous->reserved[3] = 141;
    previous->reserved[4] = 140;
    previous->source = reinterpret_cast<void *>(139);
    entry = cro_target_Battle_panelparts_000658(archive, 159);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    next->pane = entry;
    next->bounds = cro_target_Battle_panelbounding_001490(archive, entry, 201, panel);
    if (!next->bounds)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    next->reserved[0] = 127;
    next->reserved[1] = 128;
    next->reserved[2] = 129;
    next->reserved[3] = 132;
    next->reserved[4] = 131;
    next->source = reinterpret_cast<void *>(130);
    page->page_count = 0;
    unsigned size = data->entries->count;
    if (size) {
        if (size != 1)
            page->page_count = (size - 1) >> 2;
        cro_target_Battle_panelanimationframe_001470(animation, 0, 3, 0, static_cast<float>(page->page_count + 1), 1);
    } else {
        cro_target_Battle_panelanimationframe_001470(animation, 0, 3, 0, 0.0f, 1);
    }
    page->page = 0;
}

extern "C" void battle_stage_update_copy_panel(BattleCopyPanel *incoming_view)
{
    BattleCopyPanel *view = incoming_view;
    __schedule_barrier();

    if (view->phase == 1 &&
        cro_target_Battle_panelanimationdone_0004d0(cro_target_Battle_panelanimation_000d90(view), 0, 0))
        cro_target_Battle_copyphase_069994(view, 2);
    if (view->phase == 3) {
        if (view->transition == 0) {
            cro_target_Battle_panelanimationstart_0004c8(cro_target_Battle_panelanimation_000d90(view), 0, view->closing_animation, 1, 1);
            ++view->transition;
        }
        if (view->transition == 1 &&
            cro_target_Battle_panelanimationdone_0004d0(cro_target_Battle_panelanimation_000d90(view), 0, view->closing_animation)) {
            cro_target_Battle_copyrefresh_069a90(view, &view->refresh, view->first_flag, view->second_flag);
            ++view->transition;
        }
        if (view->transition == 2) {
            cro_target_Battle_panelanimationstart_0004c8(cro_target_Battle_panelanimation_000d90(view), 0, view->opening_animation, 1, 1);
            ++view->transition;
        }
        if (view->transition == 3 &&
            cro_target_Battle_panelanimationdone_0004d0(cro_target_Battle_panelanimation_000d90(view), 0, view->opening_animation))
            ++view->transition;
        if (view->transition == 4)
            cro_target_Battle_copyphase_069994(view, 2);
    }
    if (view->phase == 4) {
        if (!cro_target_Battle_copybusy_001bc0(view) ||
            cro_target_Battle_panelanimationdone_0004d0(cro_target_Battle_panelanimation_000d90(view), 0, 1))
            cro_target_Battle_copyphase_069994(view, 5);
    }
    if (view->phase != 5) {
        const unsigned count = 6;
        unsigned index = 0;
        do {
            BattleCopySlot *slot = &view->slots[index];
            if (slot->child) {
                if (cro_target_Battle_copychildvisible_001550(slot->child, 0)) {
                    void *layout = cro_target_Battle_panelanimation_000d90(slot->owner);
                    cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(slot->configuration.primary), 1);
                }
                cro_target_Battle_statportraitupdate_001b40(slot->child);
            }
            ++index;
        } while (index < count);
    }
}

extern "C" void battle_stage_initialize_copy_slot(BattleCopySlot *incoming_slot, BattleCopyPanel *incoming_owner, void *incoming_context, unsigned incoming_index, void *incoming_panel, const BattleCopySlotConfiguration *incoming_configuration)
{
    BattleCopyPanel *owner = incoming_owner;
    BattleCopySlot *slot = incoming_slot;
    void *context = incoming_context;
    unsigned index = incoming_index;
    void *panel = incoming_panel;
    const BattleCopySlotConfiguration *configuration = incoming_configuration;
    __schedule_barrier();

    if (!owner)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!context)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panelanimation_000d90(owner);
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned flags = reinterpret_cast<unsigned>(layout) & 0xffff0000u;
    void *child = cro_target_Battle_panelallocate_000210(56, static_cast<BattleStatPanelHeap *>(context)->heap);
    if (child)
        child = cro_target_Battle_copychildctor_001b68(child, owner, context, index, 0, 1, flags);
    if (!child)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    slot->animations[0] = configuration->animations[0];
    slot->animations[1] = configuration->animations[1];
    slot->animations[2] = configuration->animations[2];
    slot->animations[3] = configuration->animations[3];
    slot->configuration = *configuration;
    slot->child = child;
    slot->owner = owner;
    slot->layout_index = index;
    void *archive = cro_target_Battle_panellayout_000650(owner, index);
    if (!archive)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    slot->component = cro_target_Battle_panelpane_001358(archive, slot->configuration.primary, 99, panel);
    if (!slot->component)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
}

extern "C" void battle_stage_initialize_copy_channel(BattleCopyChannel *incoming_channel, BattleCopyPanel *incoming_view, unsigned incoming_index, void *incoming_panel, void *incoming_context, int incoming_sound)
{
    BattleCopyPanel *view = incoming_view;
    BattleCopyChannel *channel = incoming_channel;
    unsigned index = incoming_index;
    void *panel = incoming_panel;
    void *context = incoming_context;
    int sound = incoming_sound;
    __schedule_barrier();

    if (!view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!panel)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!context)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    channel->view = view;
    channel->layout_index = index;
    void *layout = cro_target_Battle_panelanimation_000d90(view);
    void *archive = cro_target_Battle_panellayoutwork_001498(layout, index);
    if (!archive)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *first = cro_target_Battle_panelparts_000658(archive, 7);
    void *second = cro_target_Battle_panelparts_000658(archive, 5);
    void *third = cro_target_Battle_panelparts_000658(archive, 4);
    union Scratch {
        BattlePanelButtonInfo buttons[4];
        BattleCopyChannelFlags flags[4];
    } scratch;
    cro_target_Battle_panelcopy_000490(scratch.buttons, cro_address_Battle_0a67e0, 144);
    scratch.buttons[0].pane = first;
    scratch.buttons[0].bounds = cro_target_Battle_panelbounding_001490(archive, first, 108, panel);
    scratch.buttons[1].pane = second;
    scratch.buttons[1].bounds = cro_target_Battle_panelbounding_001490(archive, second, 108, panel);
    scratch.buttons[2].pane = third;
    scratch.buttons[2].bounds = cro_target_Battle_panelbounding_001490(archive, third, 85, panel);
    scratch.buttons[3].pane = cro_target_Battle_statpageentry_000550(archive, 0);
    scratch.buttons[3].bounds = cro_target_Battle_statpageentry_000550(archive, 0);
    cro_target_Battle_statpagedrawsetup_0014a0(channel->view, context, archive, scratch.buttons, 4);
    if (sound) {
        void *render = cro_target_Battle_panelbuttons_0010c8(channel->view);
        const BattleCopyChannelFlags *flags = reinterpret_cast<const BattleCopyChannelFlags *>(cro_address_Battle_0a67e0 + 36);
        scratch.flags[0] = flags[0];
        scratch.flags[1] = flags[1];
        scratch.flags[2] = flags[2];
        scratch.flags[3] = flags[3];
        for (unsigned index = 0; index < 4; ++index)
            cro_target_Battle_panelsound_0014b8(render, scratch.flags[index].button, scratch.flags[index].flag);
    }
}

extern "C" BattleCopyDetailPanel *battle_stage_destroy_copy_detail_panel(BattleCopyDetailPanel *incoming_view)
{
    BattleCopyDetailPanel *view = incoming_view;
    __schedule_barrier();

    scene_copy_detail_release(view, cro_address_Battle_0a74a0, cro_address_Battle_0a74a4);
    return cro_target_Battle_copydetailbasedtor_001460(view);
}

extern "C" void battle_stage_update_stat_page_row(BattleStatPageRow *incoming_row, const BattleStatPageValue *incoming_value, void *incoming_messages)
{
    void *messages = incoming_messages;
    BattleStatPageRow *row = incoming_row;
    const BattleStatPageValue *value = incoming_value;
    __schedule_barrier();

    if (!messages)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 1);
    switch (value->type) {
    case 1:
        if (value->first < 10) {
            cro_target_Battle_statpageformat_001520(row->animation, row->number, 12, value->first, 1, 0, 0, 1);
            break;
        }
        cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 0);
        break;
    case 2:
        if (value->first < 10) {
            cro_target_Battle_statpageformat_001520(row->animation, row->number, 17, value->first, 1, 0, 0, 1);
            break;
        }
        cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 0);
        break;
    case 3:
        if (value->first < 10 && value->second < 10 && value->second != 0) {
            cro_target_Battle_statpagefraction_001c40(row->animation, 0, value->first, 1, 0, 1);
            cro_target_Battle_statpageformat_001520(row->animation, row->number, 18, value->second, 1, 1, 0, 1);
            break;
        }
        cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 0);
        break;
    case 0:
        cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 0);
        break;
    }
    cro_target_Battle_statpagereadtext_000ea8(messages, value->message, row->text);
    cro_target_Battle_statpagebindtext_001c08(row->animation, 0, row->text, 0, 0);
    cro_target_Battle_statpagebindlabel_001580(row->animation, row->label, 8);
}

extern "C" void battle_stage_read_scene_position(ScenePositionSelection *incoming_state, unsigned incoming_mode, ScenePositionVector *incoming_position, ScenePositionVector *incoming_rotation)
{
    ScenePositionSelection *state = incoming_state;
    unsigned mode = incoming_mode;
    ScenePositionVector *position = incoming_position;
    ScenePositionVector *rotation = incoming_rotation;
    __schedule_barrier();

    const ScenePositionSelection *selection = state;
    if (mode != 2) {
        if (mode == 0 || mode == 1)
            cro_target_Battle_selectedposition_03a5cc(state, position, rotation, selection->selected, mode == 0);
        return;
    }

    float zero = 0.0f;
    __schedule_barrier();
    volatile ScenePositionVector *output_position = position;
    volatile ScenePositionVector *output_rotation = rotation;
    __schedule_barrier();
    output_position->x = zero;
    output_position->y = zero;
    output_position->z = zero;
    output_rotation->x = zero;
    output_rotation->y = zero;
    output_rotation->z = zero;

    ScenePositionScratch sample;
    int count = 0;
    for (int index = 0; index < 6; ++index) {
        const volatile ScenePositionSelection *entry = reinterpret_cast<const volatile ScenePositionSelection *>(
            reinterpret_cast<const unsigned char *>(selection) + index);
        if (entry->members[0] == 255)
            continue;
        ScenePositionVector &current = sample.member.position;
        volatile ScenePositionVector *scratch = &current;
        scratch->x = zero;
        scratch->y = zero;
        scratch->z = zero;
        cro_target_Battle_memberposition_079be8(state, entry->members[0], &current, &sample.member.heading);
        ++count;
        output_position->x += current.x;
        output_position->y += current.y;
        output_position->z += current.z;
    }
    if (count > 1) {
        position->x /= count;
        position->y /= count;
        position->z /= count;
    }

    ScenePositionVector &current = sample.selected.position;
    volatile ScenePositionVector *scratch = &current;
    scratch->x = zero;
    scratch->y = zero;
    scratch->z = zero;
    cro_target_Battle_memberposition_079be8(state, selection->selected, &current, &sample.selected.heading);
    output_rotation->y = static_cast<float>((sample.selected.heading + 180) % 360);
}

extern "C" void battle_stage_prepare_stat_panel_button(BattlePanelButtonSelection *incoming_output, BattlePanelButtonOwner *incoming_owner, unsigned incoming_index, unsigned incoming_id)
{
    BattlePanelButtonSelection *output = incoming_output;
    BattlePanelButtonOwner *owner = incoming_owner;
    unsigned index = incoming_index;
    unsigned id = incoming_id;
    __schedule_barrier();

    if (index >= 6)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattlePanelButtonEntry *entry = &owner->entries[index];
    void *animation = cro_target_Battle_panelanimation_000d90(reinterpret_cast<void *>(entry->reserved_000[4]));
    void *work = cro_target_Battle_panellayoutwork_001498(animation, 0);
    void *resource = cro_target_Battle_panelmultires_0004d8(animation, 0);
    const float frame = cro_address_Battle_066208;
    void *pane = entry->pane;
    if (!pane)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *bounds = cro_target_Battle_panelbounding_001490(work, entry->pane, 186, resource);
    const bool missing = bounds == 0;
    __schedule_barrier();
    __nop();
    if (missing)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    output->bounds = bounds;
    output->id = id;
    output->pane = pane;
    for (unsigned i = 0; i < 6; ++i)
        output->frames[i] = frame;
}


extern "C" void battle_sequence_position_choice_model(ChoicePositionView *incoming_view, ChoicePositionedModel *incoming_model, void *incoming_attachment, unsigned incoming_mode, ChoicePosition *incoming_position, bool incoming_rotate, bool incoming_mirror)
{
    ChoicePositionView *view = incoming_view;
    __schedule_barrier();
    ChoicePositionedModel *model = incoming_model;
    __schedule_barrier();
    void *attachment = incoming_attachment;
    __schedule_barrier();
    unsigned mode = incoming_mode;
    __schedule_barrier();
    ChoicePosition *position = incoming_position;
    __schedule_barrier();
    bool rotate = incoming_rotate;
    __schedule_barrier();
    bool mirror = incoming_mirror;
    __schedule_barrier();

    float zero = 0.0f;
    __schedule_barrier();
    ChoicePosition rotation;
    ChoicePosition offset;
    offset.x = zero;
    offset.y = zero;
    offset.z = zero;
    __schedule_barrier();
    rotation.x = zero;
    rotation.y = zero;
    rotation.z = zero;
    cro_target_Battle_position_073f90(view, mode, &offset, &rotation);

    unsigned slot = mode;
    if (mode == 0)
        slot = view->normal_slot;
    else if (mode == 1 || mode == 2)
        slot = view->alternate_slot;
    if (mirror && cro_target_Battle_position_076348(view, slot, slot)) {
        model->methods->set_mirrored(model, true);
        position->x = -position->x;
    }

    if (!model)
        return;
    float x = position->x;
    float z = position->z;
    float y = position->y;
    if (rotate) {
        float sine;
        float cosine;
        const float old_x = x;
        const float old_z = z;
        __schedule_barrier();
        float rotation_scale = 0.71111113f;
        __schedule_barrier();
        cro_target_Battle_position_000868(&sine, &cosine, -(rotation_scale * rotation.y));
        x = old_x * cosine - old_z * sine;
        z = old_x * sine + old_z * cosine;
        model->methods->set_rotation(model, &rotation);
    }
    offset.x += x;
    offset.y += y;
    offset.z += z;
    if (attachment) {
        const unsigned handle = model->methods->get_handle(model);
        const unsigned scene = view->methods->get_scene(view);
        cro_target_Battle_position_000f78(view->scene, scene, model, handle, &offset, attachment, 0);
    } else {
        const ChoicePosition final_position = {offset.x, offset.y, offset.z};
        model->methods->set_position(model, &final_position);
    }
}

extern "C" void battle_schedule_position_choice_model(ChoicePositionView *incoming_view, ChoicePositionedModel *incoming_model, void *incoming_attachment, unsigned incoming_mode, ChoicePosition *incoming_position, bool incoming_rotate, bool incoming_mirror)
{
    bool mirror = incoming_mirror;
    bool rotate = incoming_rotate;
    ChoicePosition *position = incoming_position;
    unsigned mode = incoming_mode;
    void *attachment = incoming_attachment;
    ChoicePositionedModel *model = incoming_model;
    ChoicePositionView *view = incoming_view;
    __schedule_barrier();

    float zero = 0.0f;
    __schedule_barrier();
    ChoicePosition rotation;
    ChoicePosition offset;
    offset.x = zero;
    offset.y = zero;
    offset.z = zero;
    __schedule_barrier();
    rotation.x = zero;
    rotation.y = zero;
    rotation.z = zero;
    cro_target_Battle_position_073f90(view, mode, &offset, &rotation);

    unsigned slot = mode;
    if (mode == 0)
        slot = view->normal_slot;
    else if (mode == 1 || mode == 2)
        slot = view->alternate_slot;
    if (mirror && cro_target_Battle_position_076348(view, slot, slot)) {
        model->methods->set_mirrored(model, true);
        position->x = -position->x;
    }

    if (!model)
        return;
    float x = position->x;
    float z = position->z;
    float y = position->y;
    if (rotate) {
        float sine;
        float cosine;
        const float old_x = x;
        const float old_z = z;
        __schedule_barrier();
        float rotation_scale = 0.71111113f;
        __schedule_barrier();
        cro_target_Battle_position_000868(&sine, &cosine, -(rotation_scale * rotation.y));
        x = old_x * cosine - old_z * sine;
        z = old_x * sine + old_z * cosine;
        model->methods->set_rotation(model, &rotation);
    }
    offset.x += x;
    offset.y += y;
    offset.z += z;
    if (attachment) {
        const unsigned handle = model->methods->get_handle(model);
        const unsigned scene = view->methods->get_scene(view);
        cro_target_Battle_position_000f78(view->scene, scene, model, handle, &offset, attachment, 0);
    } else {
        const ChoicePosition final_position = {offset.x, offset.y, offset.z};
        model->methods->set_position(model, &final_position);
    }
}

extern "C" void battle_schedule_read_scene_position(ScenePositionSelection *incoming_state, unsigned incoming_mode, ScenePositionVector *incoming_position, ScenePositionVector *incoming_rotation)
{
    ScenePositionVector *rotation = incoming_rotation;
    ScenePositionVector *position = incoming_position;
    unsigned mode = incoming_mode;
    ScenePositionSelection *state = incoming_state;
    __schedule_barrier();

    const ScenePositionSelection *selection = state;
    if (mode != 2) {
        if (mode == 0 || mode == 1)
            cro_target_Battle_selectedposition_03a5cc(state, position, rotation, selection->selected, mode == 0);
        return;
    }

    float zero = 0.0f;
    __schedule_barrier();
    volatile ScenePositionVector *output_position = position;
    volatile ScenePositionVector *output_rotation = rotation;
    __schedule_barrier();
    output_position->x = zero;
    output_position->y = zero;
    output_position->z = zero;
    output_rotation->x = zero;
    output_rotation->y = zero;
    output_rotation->z = zero;

    ScenePositionScratch sample;
    int count = 0;
    for (int index = 0; index < 6; ++index) {
        const volatile ScenePositionSelection *entry = reinterpret_cast<const volatile ScenePositionSelection *>(
            reinterpret_cast<const unsigned char *>(selection) + index);
        if (entry->members[0] == 255)
            continue;
        ScenePositionVector &current = sample.member.position;
        volatile ScenePositionVector *scratch = &current;
        scratch->x = zero;
        scratch->y = zero;
        scratch->z = zero;
        cro_target_Battle_memberposition_079be8(state, entry->members[0], &current, &sample.member.heading);
        ++count;
        output_position->x += current.x;
        output_position->y += current.y;
        output_position->z += current.z;
    }
    if (count > 1) {
        position->x /= count;
        position->y /= count;
        position->z /= count;
    }

    ScenePositionVector &current = sample.selected.position;
    volatile ScenePositionVector *scratch = &current;
    scratch->x = zero;
    scratch->y = zero;
    scratch->z = zero;
    cro_target_Battle_memberposition_079be8(state, selection->selected, &current, &sample.selected.heading);
    output_rotation->y = static_cast<float>((sample.selected.heading + 180) % 360);
}

extern "C" void battle_schedule_initialize_copy_channel(BattleCopyChannel *incoming_channel, BattleCopyPanel *incoming_view, unsigned incoming_index, void *incoming_panel, void *incoming_context, int incoming_sound)
{
    int sound = incoming_sound;
    void *context = incoming_context;
    void *panel = incoming_panel;
    unsigned index = incoming_index;
    BattleCopyChannel *channel = incoming_channel;
    BattleCopyPanel *view = incoming_view;
    __schedule_barrier();

    if (!view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!panel)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!context)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    channel->view = view;
    channel->layout_index = index;
    void *layout = cro_target_Battle_panelanimation_000d90(view);
    void *archive = cro_target_Battle_panellayoutwork_001498(layout, index);
    if (!archive)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *first = cro_target_Battle_panelparts_000658(archive, 7);
    void *second = cro_target_Battle_panelparts_000658(archive, 5);
    void *third = cro_target_Battle_panelparts_000658(archive, 4);
    union Scratch {
        BattlePanelButtonInfo buttons[4];
        BattleCopyChannelFlags flags[4];
    } scratch;
    cro_target_Battle_panelcopy_000490(scratch.buttons, cro_address_Battle_0a67e0, 144);
    scratch.buttons[0].pane = first;
    scratch.buttons[0].bounds = cro_target_Battle_panelbounding_001490(archive, first, 108, panel);
    scratch.buttons[1].pane = second;
    scratch.buttons[1].bounds = cro_target_Battle_panelbounding_001490(archive, second, 108, panel);
    scratch.buttons[2].pane = third;
    scratch.buttons[2].bounds = cro_target_Battle_panelbounding_001490(archive, third, 85, panel);
    scratch.buttons[3].pane = cro_target_Battle_statpageentry_000550(archive, 0);
    scratch.buttons[3].bounds = cro_target_Battle_statpageentry_000550(archive, 0);
    cro_target_Battle_statpagedrawsetup_0014a0(channel->view, context, archive, scratch.buttons, 4);
    if (sound) {
        void *render = cro_target_Battle_panelbuttons_0010c8(channel->view);
        const BattleCopyChannelFlags *flags = reinterpret_cast<const BattleCopyChannelFlags *>(cro_address_Battle_0a67e0 + 36);
        scratch.flags[0] = flags[0];
        scratch.flags[1] = flags[1];
        scratch.flags[2] = flags[2];
        scratch.flags[3] = flags[3];
        for (unsigned index = 0; index < 4; ++index)
            cro_target_Battle_panelsound_0014b8(render, scratch.flags[index].button, scratch.flags[index].flag);
    }
}

extern "C" BattleSelectorStatData *battle_sequence_initialize_copy_stat_actor(BattleSelectorStatData *incoming_actor, void *incoming_layout, int incoming_layout_index)
{
    BattleSelectorStatData *actor = incoming_actor;
    __schedule_barrier();
    void *layout = incoming_layout;
    __schedule_barrier();
    int layout_index = incoming_layout_index;
    __schedule_barrier();

    actor->resources[0] = 0;
    actor->resources[1] = 0;
    actor->resources[2] = 0;
    actor->resources[3] = 0;
    actor->resources[4] = 0;
    actor->resources[5] = 0;
    actor->resources[6] = 0;
    actor->resources[7] = 0;
    actor->colors.current_primary = ~0u;
    actor->colors.current_secondary = ~0u;
    actor->colors.default_secondary = ~0u;
    actor->colors.default_primary = ~0u;
    actor->control = 0;
    actor->layout = 0;
    actor->icon_context = 0;
    actor->layout_index = -1;
    actor->visible = 1;
    actor->enabled = 0;
    actor->selected = 0;
    actor->alternate_color = 0;
    actor->value = 0;
    actor->icon_index = -1;
    actor->options[0] = 0;
    actor->icon_state = -1;
    actor->options[1] = 0;
    actor->options[2] = 0;
    actor->options[3] = 0;
    actor->options[4] = 0xffff;
    actor->options[5] = 0xffff;
    actor->options[6] = 0xffff;
    actor->options[7] = 0xffff;
    actor->options[9] = 0;
    actor->options[8] = 0xffff;
    actor->options[10] = 0;
    actor->options[11] = 0;
    actor->options[12] = 0;
    actor->options[13] = 0xffff;
    actor->options[14] = 0xffff;
    actor->options[15] = 0xffff;
    actor->options[16] = 0xffff;
    actor->options[17] = 0xffff;
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (layout_index < 0)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    actor->layout = layout;
    actor->layout_index = layout_index;
    return actor;
}

extern "C" BattleSelectorStatData *battle_schedule_initialize_copy_stat_actor(BattleSelectorStatData *incoming_actor, void *incoming_layout, int incoming_layout_index)
{
    int layout_index = incoming_layout_index;
    void *layout = incoming_layout;
    BattleSelectorStatData *actor = incoming_actor;
    __schedule_barrier();

    actor->resources[0] = 0;
    actor->resources[1] = 0;
    actor->resources[2] = 0;
    actor->resources[3] = 0;
    actor->resources[4] = 0;
    actor->resources[5] = 0;
    actor->resources[6] = 0;
    actor->resources[7] = 0;
    actor->colors.current_primary = ~0u;
    actor->colors.current_secondary = ~0u;
    actor->colors.default_secondary = ~0u;
    actor->colors.default_primary = ~0u;
    actor->control = 0;
    actor->layout = 0;
    actor->icon_context = 0;
    actor->layout_index = -1;
    actor->visible = 1;
    actor->enabled = 0;
    actor->selected = 0;
    actor->alternate_color = 0;
    actor->value = 0;
    actor->icon_index = -1;
    actor->options[0] = 0;
    actor->icon_state = -1;
    actor->options[1] = 0;
    actor->options[2] = 0;
    actor->options[3] = 0;
    actor->options[4] = 0xffff;
    actor->options[5] = 0xffff;
    actor->options[6] = 0xffff;
    actor->options[7] = 0xffff;
    actor->options[9] = 0;
    actor->options[8] = 0xffff;
    actor->options[10] = 0;
    actor->options[11] = 0;
    actor->options[12] = 0;
    actor->options[13] = 0xffff;
    actor->options[14] = 0xffff;
    actor->options[15] = 0xffff;
    actor->options[16] = 0xffff;
    actor->options[17] = 0xffff;
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (layout_index < 0)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    actor->layout = layout;
    actor->layout_index = layout_index;
    return actor;
}

extern "C" void battle_sequence_continue_choice_refresh(ChoiceRefreshView *incoming_view, const ChoiceRefreshSpec *incoming_spec, unsigned incoming_flags, unsigned incoming_detail)
{
    ChoiceRefreshView *view = incoming_view;
    __schedule_barrier();
    const ChoiceRefreshSpec *spec = incoming_spec;
    __schedule_barrier();
    unsigned flags = incoming_flags;
    __schedule_barrier();
    unsigned detail = incoming_detail;
    __schedule_barrier();

    void *volatile animation = cro_target_Battle_refresh_000d90(view);
    bool any_entry = false;
    unsigned limit = 6;
    __schedule_barrier();
    for (unsigned index = 0; index < limit; ++index) {
        unsigned char *base = reinterpret_cast<unsigned char *>(view) + index * sizeof(ChoiceRefreshEntry);
        ChoiceRefreshEntry &entry = *reinterpret_cast<ChoiceRefreshEntry *>(base + 252);
        cro_target_Battle_refresh_0a5f08(&entry, spec->entry_keys[index]);
        void *entry_animation = cro_target_Battle_refresh_000d90(*reinterpret_cast<void **>(base + 332));
        if (cro_target_Battle_refresh_0014e8(entry_animation, *reinterpret_cast<unsigned *>(base + 288)))
            any_entry = true;
    }
    cro_target_Battle_choice_001508(animation, 0, 8, false);
    if (any_entry)
        cro_target_Battle_view_0004c8(animation, 0, 8, true, true);
    if (spec->initial_channel == 1)
        cro_target_Battle_view_0004c8(animation, 0, 7, true, true);
    else
        cro_target_Battle_view_0004c8(animation, 0, 6, true, true);
    ChoiceRefreshTailView *state = reinterpret_cast<ChoiceRefreshTailView *>(view);
    const ChoiceRefreshTailSpec *setup = reinterpret_cast<const ChoiceRefreshTailSpec *>(spec);
    if (setup->resource) {
        void *details = cro_target_Battle_refresh_001578(animation);
        cro_target_Battle_refresh_001410(details, 0, setup->resource, setup->resource_flag, 0);
        cro_target_Battle_refresh_001580(animation, state->details_channel, 6);
    } else {
        cro_target_Battle_refresh_001580(animation, state->details_channel, 7);
    }
    if (setup->show_primary != 1) {
        cro_target_Battle_refresh_0004c0(animation, state->secondary_channel, 0);
        cro_target_Battle_refresh_0004c0(animation, state->primary_channel, 0);
    } else {
        cro_target_Battle_refresh_0004c0(animation, state->secondary_channel, 1);
        cro_target_Battle_refresh_0004c0(animation, state->primary_channel, 1);
        cro_target_Battle_refresh_001520(animation, state->primary_channel, 14, setup->key, 4, 0, 2, 1);
    }
    void *first_channel = static_cast<void **>(state->channels)[2];
    if (flags)
        cro_target_Battle_refresh_001478(cro_target_Battle_refresh_0010c8(first_channel), 2, 1);
    else
        cro_target_Battle_refresh_001480(cro_target_Battle_refresh_0010c8(first_channel), 2);
    void *second_channel = static_cast<void **>(state->channels)[2];
    if (detail)
        return cro_target_Battle_refresh_001478(cro_target_Battle_refresh_0010c8(second_channel), 3, 1);
    return cro_target_Battle_refresh_001480(cro_target_Battle_refresh_0010c8(second_channel), 3);
}

extern "C" unsigned battle_sequence_navigate_panel_buttons(BattlePanelNavigation *incoming_view, const BattlePanelNavigationEntry *incoming_navigation, int incoming_direction, int incoming_count)
{
    BattlePanelNavigation *view = incoming_view;
    __schedule_barrier();
    const BattlePanelNavigationEntry *navigation = incoming_navigation;
    __schedule_barrier();
    int direction = incoming_direction;
    __schedule_barrier();
    int count = incoming_count;
    __schedule_barrier();

    if (direction >= count)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    const int selected = view->selected;
    if (navigation[selected].choices[0] != -1) {
        const BattlePanelNavigationEntry &entry = navigation[direction];
        for (int i = 0; i < 2; ++i) {
            const int choice = entry.choices[i];
            if (choice != -1 && view->buttons[choice].active) {
                const signed char next = entry.choices[i];
                view->selected = next;
                if (next != selected)
                    return cro_target_Battle_panelnavigationupdate_0664f0(view, next);
                return 0;
            }
        }
    }
    return 0;
}

extern "C" unsigned battle_sequence_body_dispatch_responder_previous(ResponderDispatch *incoming_dispatch)
{
    ResponderDispatch *dispatch = incoming_dispatch;
    __schedule_barrier();

    ResponderState *state = dispatch->state;
    __schedule_barrier();
    unsigned mode = state->mode;
    if (mode == 1 || mode == 2)
        return 0;
    if (mode == 0) {
        unsigned choice = state->choice;
        if (choice != 2 && choice != 1)
            choice = 1;
        return cro_target_Battle_responder_0676f0(state, 1, choice);
    }
    if (mode == 3) {
        unsigned result = cro_target_Battle_responder_0676f0(state, 1, 2);
        if (result)
            return result;
        return cro_target_Battle_responder_0676f0(dispatch->state, 1, 1);
    }
    cro_target_Battle_responder_000188(0, 0, 0, 0);
    return 0;
}

extern "C" void battle_evaluate_switch_update_stat_page_row(BattleStatPageRow *row, const BattleStatPageValue *value, void *messages)
{
    if (!messages)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 1);
    const unsigned selection = (value->type);
    __schedule_barrier();
    switch (selection) {
    case 1:
        if (value->first < 10) {
            cro_target_Battle_statpageformat_001520(row->animation, row->number, 12, value->first, 1, 0, 0, 1);
            break;
        }
        cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 0);
        break;
    case 2:
        if (value->first < 10) {
            cro_target_Battle_statpageformat_001520(row->animation, row->number, 17, value->first, 1, 0, 0, 1);
            break;
        }
        cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 0);
        break;
    case 3:
        if (value->first < 10 && value->second < 10 && value->second != 0) {
            cro_target_Battle_statpagefraction_001c40(row->animation, 0, value->first, 1, 0, 1);
            cro_target_Battle_statpageformat_001520(row->animation, row->number, 18, value->second, 1, 1, 0, 1);
            break;
        }
        cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 0);
        break;
    case 0:
        cro_target_Battle_panelpanevisible_0004c0(row->animation, reinterpret_cast<unsigned>(row->number), 0);
        break;
    }
    cro_target_Battle_statpagereadtext_000ea8(messages, value->message, row->text);
    cro_target_Battle_statpagebindtext_001c08(row->animation, 0, row->text, 0, 0);
    cro_target_Battle_statpagebindlabel_001580(row->animation, row->label, 8);
}


extern "C" void battle_branch_order_update_copy_move_detail_panel(BattleCopyMoveDetailPanel *view, const BattleCopyDetailSelection *selection)
{
    if (!selection)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *participant = selection->participant;
    if (!participant)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *actor = *static_cast<void **>(participant);
    void *layout = cro_target_Battle_panelanimation_000d90(view->parent);
    if (cro_target_Battle_copydetailspecial_0015e0(actor, 2)) {
        cro_target_Battle_choice_001508(layout, view->layout_index, 6, 0);
        cro_target_Battle_statbuttonvisibility_000690(layout, view->layout_index, 45, 0);
        const BattleCopyDetailChannelMethods *methods = *static_cast<const BattleCopyDetailChannelMethods **>(view->channel);
        methods->visible(view->channel, 0);
        return;
    }
    cro_target_Battle_statbuttonvisibility_000690(layout, view->layout_index, 45, 1);
    const BattleCopyDetailChannelMethods *methods = *static_cast<const BattleCopyDetailChannelMethods **>(view->channel);
    methods->visible(view->channel, 1);
    if (!view->health)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned maximum = cro_target_Battle_panelreadstat_0903c4(participant, 14);
    unsigned current = cro_target_Battle_panelreadstat_0903c4(participant, 13);
    cro_target_Battle_statdetailhealth_001c50(view->health, current, maximum);
    if (!view->status)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    __nop();
    __nop();
    unsigned upper = cro_target_Battle_statdetailstatusupper_001c68(*static_cast<void **>(participant));
    __nop();
    __nop();
    unsigned lower = cro_target_Battle_statdetailstatuslower_001c70(*static_cast<void **>(participant));
    cro_target_Battle_statdetailstatusvalue_001c78(view->status, lower, upper);
    unsigned item = *reinterpret_cast<const unsigned short *>(static_cast<const unsigned char *>(participant) + 18);
    if (!(item)) {
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->item_label), 0);
        __nop();
        __nop();
    } else {
        cro_target_Battle_statitem_001ba0(layout, 0, item, 1);
        cro_target_Battle_statpagebindlabel_001580(layout, view->item_label, 5);
        cro_target_Battle_panelpanevisible_0004c0(layout, reinterpret_cast<unsigned>(view->item_label), 1);
    }
    const unsigned count = 4;
    unsigned index = 0;
    do {
        BattleCopyMoveText *text = view->moves[index];
        cro_target_Battle_panelpanevisible_0004c0(text->layout, reinterpret_cast<unsigned>(text->label), 0);
        ++index;
    } while (index < count);
    BattleCopyDetailParentResources *resources = &view->parent->resources;
    if (selection->move_count > 4)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    for (unsigned char index = 0; index < selection->move_count; ++index) {
        BattleCopyMoveText *text = view->moves[index];
        cro_target_Battle_panelpanevisible_0004c0(text->layout, reinterpret_cast<unsigned>(text->label), 1);
        const BattleCopyDetailMove *move = &selection->moves[index];
        unsigned id = move->id;
        unsigned type = cro_target_Battle_movetexttype_0001e0(id);
        unsigned pp = move->pp;
        void *resource = move->resource;
        text = view->moves[index];
        unsigned max_pp = move->max_pp;
        if (!resource)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        cro_target_Battle_copydetailbindtext_001bd0(text->layout, text->label, resource);
        union { unsigned value; unsigned char rgba[4]; } base_color;
        base_color.rgba[0] = 0;
        base_color.rgba[1] = 0;
        base_color.rgba[2] = 0;
        base_color.rgba[3] = 255;
        unsigned color;
        cro_target_Battle_movetextcolor_001528(&color, pp, max_pp, &base_color.value);
        cro_target_Battle_textcolor_001510(text->layout, text->label, &color, &color);
        text = view->moves[index];
        if (!text->icon_context)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        cro_target_Battle_statdetailtypeicon_001618(text->icon_context, type, text->icon);
        void *listener = resources->listener;
        if (listener) {
            signed char detail = 0;
            const BattleCopyDetailListenerMethods *methods = *static_cast<const BattleCopyDetailListenerMethods **>(listener);
            unsigned status = methods->move_status(listener, &detail, id, participant);
            text = view->moves[index];
            cro_target_Battle_movetextdetail_0663d0(text->control, detail);
            cro_target_Battle_movetextstatus_066314(text->control, status);
        }
    }
}

extern "C" void battle_branch_order_initialize_stat_page(BattleStatPanelPage *page, BattleStatPanel *view, unsigned archive_index,
    unsigned panel_index, BattleStatPanelData *data)
{
    if (!view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!data)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    page->data = data;
    page->view = view;
    for (unsigned index = 0; index < 4; ++index) {
        const BattleStatPageRowTemplate *definition = &cro_address_Battle_0a3df0[index];
        BattleStatPageRow *row = reinterpret_cast<BattleStatPageRow *>(&page->entries[index]);
        void *heap = static_cast<BattleStatPanelHeap *>(*reinterpret_cast<void **>(data))->heap;
        if (!view)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        if (!heap)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->animation = cro_target_Battle_panelanimation_000d90(view);
        if (!row->animation)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *archive = cro_target_Battle_panellayout_000650(view, archive_index);
        if (!archive)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *panel = cro_target_Battle_panelmultires_0004d8(row->animation, 0);
        void *text = cro_target_Battle_panelallocate_000210(16, heap);
        if (text)
            text = cro_target_Battle_statpagetextctor_000260(text, 24, heap);
        row->text = text;
        row->pane = cro_target_Battle_statpageentry_000550(archive, definition->pane);
        if (!row->pane)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->label = cro_target_Battle_statpagelabel_001b30(archive, definition->label);
        if (!row->label)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->number = cro_target_Battle_statpagelabel_001b30(archive, definition->number);
        if (!row->number)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *entry = cro_target_Battle_panelparts_000658(archive, definition->entry);
        if (!entry)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->button.pane = entry;
        row->button.bounds = cro_target_Battle_panelbounding_001490(archive, entry, definition->bounds, panel);
        row->button.reserved[0] = definition->animations[0];
        row->button.reserved[2] = definition->animations[2];
        row->button.reserved[4] = definition->animations[4];
        row->button.reserved[3] = definition->animations[3];
        row->button.source = reinterpret_cast<void *>(definition->animations[5]);
        row->button.reserved[1] = definition->animations[1];
        float position[3];
        cro_target_Battle_statpageposition_001c38(position, row->animation, entry);
        row->position[0] = position[0];
        row->position[1] = position[1];
        row->position[2] = position[2];
    }
    BattleStatPageValueList *list = reinterpret_cast<BattleStatPageValueList *>(data->entries);
    unsigned count = list->count;
    void *heap = static_cast<BattleStatPanelHeap *>(*reinterpret_cast<void **>(data))->heap;
    const BattleStatPageValue **values = static_cast<const BattleStatPageValue **>(cro_target_Battle_panelallocatearray_000798(count * 4, heap));
    page->values = reinterpret_cast<const unsigned *>(values);
    for (unsigned index = 0; index < count; ++index)
        values[index] = &reinterpret_cast<BattleStatPageValueList *>(data->entries)->records[count - index - 1];
    void *animation = cro_target_Battle_panelanimation_000d90(page->view);
    void *archive = cro_target_Battle_panellayout_000650(page->view, archive_index);
    void *panel = cro_target_Battle_panelmultires_0004d8(animation, panel_index);
    BattlePanelButtonInfo *previous = reinterpret_cast<BattlePanelButtonInfo *>(&page->previous_button);
    BattlePanelButtonInfo *next = reinterpret_cast<BattlePanelButtonInfo *>(&page->next_button);
    void *entry = cro_target_Battle_panelparts_000658(archive, 160);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    previous->pane = entry;
    previous->bounds = cro_target_Battle_panelbounding_001490(archive, entry, 201, panel);
    if (!previous->bounds)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    previous->reserved[0] = 136;
    previous->reserved[1] = 137;
    previous->reserved[2] = 138;
    previous->reserved[3] = 141;
    previous->reserved[4] = 140;
    previous->source = reinterpret_cast<void *>(139);
    entry = cro_target_Battle_panelparts_000658(archive, 159);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    next->pane = entry;
    next->bounds = cro_target_Battle_panelbounding_001490(archive, entry, 201, panel);
    if (!next->bounds)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    next->reserved[0] = 127;
    next->reserved[1] = 128;
    next->reserved[2] = 129;
    next->reserved[3] = 132;
    next->reserved[4] = 131;
    next->source = reinterpret_cast<void *>(130);
    page->page_count = 0;
    unsigned size = data->entries->count;
    if (!(size)) {
        cro_target_Battle_panelanimationframe_001470(animation, 0, 3, 0, 0.0f, 1);
    } else {
        if (size != 1)
            page->page_count = (size - 1) >> 2;
        cro_target_Battle_panelanimationframe_001470(animation, 0, 3, 0, static_cast<float>(page->page_count + 1), 1);
    }
    page->page = 0;
}

extern "C" void battle_branch_order_initialize_stat_details(BattleStatDetailsRuntime *details, const BattleStatPanelDetailConfig *configuration,
    const unsigned *panes, void *icons)
{
    if (!configuration->view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!configuration->heap)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (configuration->index < 0)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!configuration->participant)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!icons)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelcopy_000490(&details->configuration, configuration, 30);
    details->colors[0] = panes[0];
    details->colors[1] = panes[1];
    details->colors[2] = panes[2];
    void *participant = *static_cast<void **>(details->configuration.participant);
    if (!participant)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panelanimation_000d90(details->configuration.view);
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *actor = participant;
    if (configuration->flags[3] != 1)
        actor = cro_target_Battle_statdetailcore_07b618(details->configuration.participant);
    void *archive = cro_target_Battle_panellayout_000650(details->configuration.view, details->configuration.index);
    if (!archive)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    // The original initializes the low flag bytes without establishing the upper word.
    const unsigned flags = 0;
    unsigned index = details->configuration.index;
    void *heap_context = details->configuration.heap;
    BattleStatPanel *view = details->configuration.view;
    void *portrait = cro_target_Battle_panelallocate_000210(56, static_cast<BattleStatPanelHeap *>(heap_context)->heap);
    if (portrait)
        portrait = cro_target_Battle_statdetailportraitctor_001b68(portrait, view, heap_context, index, 0, 1, flags);
    details->portrait = portrait;
    if (!portrait)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *portrait_entry = cro_target_Battle_panelparts_000658(archive, panes[20]);
    cro_target_Battle_statdetailportraitsetup_001b70(details->portrait, 0, actor, panes[19], portrait_entry, static_cast<signed char>(details->configuration.flags[2]));
    if (!panes[3])
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statdetailmodel_0015f0(layout, 0, actor);
    cro_target_Battle_statpagebindlabel_001580(layout, reinterpret_cast<void *>(panes[3]), 1);
    cro_target_Battle_statdetailtext_001530(layout, reinterpret_cast<void *>(panes[5]), 11);
    unsigned level = cro_target_Battle_statdetaillevel_000428(participant);
    cro_target_Battle_statpageformat_001520(layout, reinterpret_cast<void *>(panes[4]), 13, level, 3, 0, 0, 1);
    cro_target_Battle_panelpanevisible_0004c0(layout, panes[7], 1);
    unsigned gender = cro_target_Battle_statdetailgender_000508(actor);
    if (gender == 0)
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[9], 1, 1);
    else if (gender == 1)
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[10], 1, 1);
    else
        cro_target_Battle_panelpanevisible_0004c0(layout, panes[7], 0);
    if (cro_target_Battle_statdetailvariant_0797d0(details->configuration.participant)) {
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[16], 1, 1);
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[13], 1, 1);
    } else if (!(cro_target_Battle_statdetailregional_06569c(details->configuration.participant))) {
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[17], 1, 1);
    } else {
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[16], 1, 1);
        unsigned species = *reinterpret_cast<const unsigned short *>(static_cast<const unsigned char *>(details->configuration.participant) + 12);
        if (species == 383)
            cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[15], 1, 1);
        else if (species == 382)
            cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[14], 1, 1);
    }
    cro_target_Battle_panelpanevisible_0004c0(layout, panes[6], 0);
    unsigned status = cro_target_Battle_statdetailstatus_07ff34(details->configuration.participant);
    bool show_status = true;
    if (cro_target_Battle_statdetailready_091660(details->configuration.participant))
        cro_target_Battle_statdetailicon_001600(icons, reinterpret_cast<void *>(panes[8]));
    else if (cro_target_Battle_statdetailfainted_07b488(details->configuration.participant))
        cro_target_Battle_statdetailfainticon_000538(icons, reinterpret_cast<void *>(panes[8]));
    else if (status)
        cro_target_Battle_statdetailstatusicon_000540(icons, status, reinterpret_cast<void *>(panes[8]));
    else if (cro_target_Battle_statdetailspecial_07ab1c(details->configuration.participant))
        cro_target_Battle_statdetailspecialicon_001608(icons, reinterpret_cast<void *>(panes[8]));
    else
        show_status = false;
    if (show_status) {
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[2], 1, 1);
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[11], 1, 1);
    } else {
        cro_target_Battle_panelanimationstart_0004c8(layout, details->configuration.index, panes[12], 1, 1);
    }
    void *health = cro_target_Battle_panelallocate_000210(56, static_cast<BattleStatPanelHeap *>(details->configuration.heap)->heap);
    if (health)
        health = cro_target_Battle_statdetailhealthctor_001c48(health, panes + 21, static_cast<BattleStatPanelHeap *>(details->configuration.heap)->heap);
    details->health = health;
    if (!health)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned maximum = cro_target_Battle_panelreadstat_0903c4(details->configuration.participant, 14);
    unsigned current = cro_target_Battle_panelreadstat_0903c4(details->configuration.participant, 13);
    cro_target_Battle_statdetailhealth_001c50(details->health, current, maximum);
    void *indicator = cro_target_Battle_panelallocate_000210(28, static_cast<BattleStatPanelHeap *>(details->configuration.heap)->heap);
    if (indicator)
        indicator = cro_target_Battle_statdetailstatusctor_001c58(indicator, panes + 32, static_cast<BattleStatPanelHeap *>(details->configuration.heap)->heap);
    details->status = indicator;
    if (!indicator)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statdetailstatusmode_001c60(details->status, 0);
    unsigned upper = cro_target_Battle_statdetailstatusupper_001c68(participant);
    unsigned lower = cro_target_Battle_statdetailstatuslower_001c70(participant);
    cro_target_Battle_statdetailstatusvalue_001c78(details->status, lower, upper);
    if (cro_target_Battle_statdetailready_091660(details->configuration.participant))
        cro_target_Battle_statdetailportraitanimate_001b78(details->portrait, panes[18], 1, 1);
    if (details->configuration.flags[1] == 1) {
        if (details->configuration.types[0] != 18) {
            cro_target_Battle_statdetailtypeicon_001618(icons, details->configuration.types[0], reinterpret_cast<void *>(panes[36]));
            cro_target_Battle_panelpanevisible_0004c0(layout, panes[36], 1);
        } else {
            cro_target_Battle_panelpanevisible_0004c0(layout, panes[36], 0);
        }
        if (details->configuration.types[1] != 18) {
            cro_target_Battle_statdetailtypeicon_001618(icons, details->configuration.types[1], reinterpret_cast<void *>(panes[37]));
            return cro_target_Battle_panelpanevisible_0004c0(layout, panes[37], 1);
        }
    } else {
        cro_target_Battle_panelpanevisible_0004c0(layout, panes[36], 0);
    }
    cro_target_Battle_panelpanevisible_0004c0(layout, panes[37], 0);
}

extern "C" void battle_branch_order_refresh_scene_position(ScenePositionRefresh *state, unsigned slot, void *attachment)
{
    const unsigned char *base = reinterpret_cast<const unsigned char *>(state);
    const ScenePositionRefresh *slot_state = reinterpret_cast<const ScenePositionRefresh *>(
        base + slot * sizeof(ScenePositionRefreshEntry *));
    ScenePositionRefreshEntry *entry = slot_state->entry;

    const float one = 1.0f;
    __schedule_barrier();
    const float zero = 0.0f;
    __schedule_barrier();
    ScenePositionVector position;
    ScenePositionVector scale;
    volatile ScenePositionVector *position_fields = &position;
    volatile ScenePositionVector *scale_fields = &scale;
    position_fields->x = zero;
    position_fields->y = zero;
    position_fields->z = zero;
    scale_fields->x = one;
    scale_fields->y = one;
    scale_fields->z = one;
    int heading;
    cro_target_Battle_refreshposition_079be8(state, slot, &position, &heading);
    ScenePositionVector rotation;
    const volatile int *resolved_heading = &heading;
    const float angle = *resolved_heading;
    volatile ScenePositionVector *rotation_fields = &rotation;
    rotation_fields->x = zero;
    rotation_fields->y = angle;
    rotation_fields->z = zero;
    entry->methods->select_update_mode(entry, 5);
    if (!(attachment)) {
        ScenePositionVector argument;
        scene_copy_position(&argument, &position);
        entry->methods->set_position(entry, &argument);
        entry->methods->set_rotation(entry, &rotation);
        scene_copy_position(&argument, &scale);
        entry->methods->set_scale(entry, &argument);
    } else {
        const unsigned position_handle = entry->methods->get_position_handle(entry);
        unsigned scene = state->methods->get_scene(state);
        cro_target_Battle_animateposition_000f78(
            state->scene, scene, entry, position_handle, &position, attachment, 0);
        const unsigned rotation_handle = entry->methods->get_rotation_handle(entry);
        scene = state->methods->get_scene(state);
        cro_target_Battle_animaterotation_000f28(
            state->scene, scene, entry, rotation_handle, &rotation, attachment, 0);
        const unsigned scale_handle = entry->methods->get_scale_handle(entry);
        scene = state->methods->get_scene(state);
        cro_target_Battle_animatescale_000ef0(
            state->scene, scene, entry, scale_handle, &scale, attachment, 0);
    }
}

extern "C" unsigned battle_branch_order_dispatch_stat_page_button(BattleStatPanel *view, unsigned button)
{
    BattleStatPageListener **listener = reinterpret_cast<BattleStatPageListener **>(&view->reserved_088[1]);
    if (!*listener)
        return 1;
    BattleStatPageEvent event;
    event.type = 0;
    event.fields[0] = 0;
    event.index = -1;
    for (unsigned i = 1; i < 6; ++i)
        event.fields[i] = 0;
    event.position[0] = 0.0f;
    event.position[1] = 0.0f;
    event.position[2] = 0.0f;
    event.button = button;
    if (!(button == 1 || button == 2)) {
        unsigned ids[4];
        ids[0] = cro_address_Battle_0a4284[44];
        ids[1] = cro_address_Battle_0a4284[45];
        ids[2] = cro_address_Battle_0a4284[46];
        ids[3] = cro_address_Battle_0a4284[47];
        for (unsigned index = 0; index < 4; ++index) {
            if (ids[index] == button) {
                BattleStatPanelPage *page = &view->pages;
                unsigned slot = page->page * 4 + index;
                if (page->data->entries->count <= slot)
                    cro_target_Battle_responder_000188(0, 0, 0, 0);
                const unsigned *record;
                if (page->data->entries->count > slot)
                    record = reinterpret_cast<const unsigned *>(page->values[slot]);
                else {
                    cro_target_Battle_responder_000188(0, 0, 0, 0);
                    record = reinterpret_cast<const unsigned *>(page->values[0]);
                }
                struct Payload { unsigned words[8]; };
                *reinterpret_cast<Payload *>(&event.type) = *reinterpret_cast<const Payload *>(record);
                void *render = cro_target_Battle_panelbuttons_0010c8(view);
                float position[3];
                cro_target_Battle_statpagebuttonposition_001160(position, render, button);
                event.position[0] = position[0];
                event.position[1] = position[1];
                event.position[2] = position[2];
                break;
            }
        }
    } else {
        void *render = cro_target_Battle_panelbuttons_0010c8(view);
        float position[3];
        cro_target_Battle_statpagebuttonposition_001160(position, render, button);
        event.position[0] = position[0];
        event.position[1] = position[1];
        event.position[2] = position[2];
    }
    return (*listener)->methods->dispatch(*listener, view, &event) ? 0 : 1;
}


extern "C" void battle_volatile_view_initialize_copy_move_detail_panel(volatile BattleCopyMoveDetailPanel *view)
{
    if (!view->parent)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panelanimation_000d90(view->parent);
    view->archive = cro_target_Battle_panellayoutwork_001498(layout, view->layout_index);
    BattleCopyDetailParentResources *resources = &view->parent->resources;
    void *panel = cro_target_Battle_panelmultires_0004d8(layout, 0);
    const unsigned count = 4;
    unsigned index = 0;
    do {
        if (index >= 4)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *move_layout = cro_target_Battle_panelanimation_000d90(view->parent);
        void *archive = cro_target_Battle_panellayoutwork_001498(move_layout, view->layout_index);
        void *move_panel = cro_target_Battle_panelmultires_0004d8(move_layout, 0);
        BattleCopyMoveResourceTable pairs = cro_address_Battle_0a78d4;
        void *label = cro_target_Battle_statpagelabel_001b30(archive, pairs.entries[index].label);
        void *icon_context = view->parent->resources.animation_context;
        void *entry = cro_target_Battle_panelparts_000658(archive, pairs.entries[index].picture);
        if (!entry)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *icon = cro_target_Battle_panelpicture_000530(archive, entry, 243, move_panel);
        if (!icon)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        BattleCopyMoveEntryTable entries = cro_address_Battle_0a78d8;
        BattleCopyMoveTextDefaults defaults[4];
        cro_target_Battle_panelcopy_000490(defaults, cro_address_Battle_0a78dc, sizeof(defaults));
        BattleCopyMoveTextRequest request;
        request.layout = cro_target_Battle_panelanimation_000d90(view->parent);
        request.entry = cro_target_Battle_panelparts_000658(archive, entries.entries[index]);
        request.layout_index = view->layout_index;
        request.style = defaults[index].style;
        request.flags = defaults[index].flags;
        request.spacing = defaults[index].spacing;
        request.offset = defaults[index].offset;
        request.scale = defaults[index].scale;
        request.height = defaults[index].height;
        BattleCopyMoveText *text = static_cast<BattleCopyMoveText *>(cro_target_Battle_panelallocate_000210(20, resources->context->heap));
        if (text) {
            void *heap = resources->context->heap;
            text->layout = move_layout;
            text->icon_context = icon_context;
            text->label = label;
            text->icon = icon;
            if (!heap)
                cro_target_Battle_responder_000188(0, 0, 0, 0);
            if (!text->layout)
                cro_target_Battle_responder_000188(0, 0, 0, 0);
            if (!text->label)
                cro_target_Battle_responder_000188(0, 0, 0, 0);
            if (!text->icon)
                cro_target_Battle_responder_000188(0, 0, 0, 0);
            void *control = cro_target_Battle_movetextallocate_000350(40, heap, 1);
            if (control)
                control = cro_target_Battle_movetextctor_0663e0(control, &request);
            text->control = control;
        }
        view->moves[index] = text;
        ++index;
    } while (index < count);
    void *entry = cro_target_Battle_panelparts_000658(view->archive, 4);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleCopyDetailHealthConfiguration health = cro_address_Battle_0a78e0;
    health.words[0] = reinterpret_cast<unsigned>(layout);
    health.words[1] = view->layout_index;
    health.words[4] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 213, panel));
    health.words[5] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 215, panel));
    health.words[6] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 217, panel));
    void *memory = cro_target_Battle_panelallocate_000210(56, resources->context->heap);
    if (memory)
        memory = cro_target_Battle_statdetailhealthctor_001c48(memory, health.words, resources->context->heap);
    view->health = memory;
    unsigned status[4];
    status[0] = reinterpret_cast<unsigned>(layout);
    status[1] = view->layout_index;
    status[2] = reinterpret_cast<unsigned>(cro_target_Battle_panelparts_000658(view->archive, 19));
    status[3] = cro_address_Battle_0a78e4[2];
    memory = cro_target_Battle_panelallocate_000210(28, resources->context->heap);
    if (memory)
        memory = cro_target_Battle_statdetailstatusctor_001c58(memory, status, resources->context->heap);
    view->status = memory;
    view->item_label = cro_target_Battle_statpagelabel_001b30(view->archive, 39);
    if (!view->item_label)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
}

extern "C" void battle_volatile_view_initialize_copy_detail_panel(volatile BattleCopyDetailPanel *view)
{
    if (!view->parent)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panelanimation_000d90(view->parent);
    void *archive = cro_target_Battle_panellayoutwork_001498(layout, view->layout_index);
    view->archive = archive;
    BattleCopyDetailParentResources *resources = &view->parent->resources;
    void *panel = cro_target_Battle_panelmultires_0004d8(layout, 0);
    BattleCopyDetailButtons templates[4];
    BattleCopyDetailLayout config;
    config.entry = 0;
    config.component = 0;
    config.secondary = 0;
    config.resource = 0;
    config.resource_secondary = 0;
    config.detail = 0;
    config.caption = 0;
    config.number = 0;
    config.icon_resource = 0;
    config.icon = 0;
    config.indicator = 0;
    for (unsigned index = 0; index < 4; ++index) {
        void *actor = cro_target_Battle_panelallocate_000210(308, resources->context->heap);
        if (actor)
            actor = cro_target_Battle_copydetailactorctor_067368(actor, layout, view->layout_index);
        view->actors[index] = actor;
        if (index >= 4)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *actor_layout = cro_target_Battle_panelanimation_000d90(view->parent);
        void *actor_archive = cro_target_Battle_panellayoutwork_001498(actor_layout, view->layout_index);
        void *actor_panel = cro_target_Battle_panelmultires_0004d8(actor_layout, 0);
        cro_target_Battle_panelcopy_000490(templates, cro_address_Battle_0a6d40, 672);
        BattleCopyDetailButtons buttons;
        cro_target_Battle_panelcopy_000490(&buttons, &templates[index], 168);
        unsigned entries[4];
        entries[0] = cro_address_Battle_0a6d3c[0];
        entries[1] = cro_address_Battle_0a6d3c[1];
        entries[2] = cro_address_Battle_0a6d3c[2];
        entries[3] = cro_address_Battle_0a6d3c[3];
        config.entry = cro_target_Battle_panelparts_000658(actor_archive, entries[index]);
        if (!config.entry)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        config.component = cro_target_Battle_panelpane_001358(actor_archive, config.entry, 152, actor_panel);
        config.secondary = cro_target_Battle_panelbounding_001490(actor_archive, config.entry, 149, actor_panel);
        config.resource = cro_target_Battle_panelpartspane_000500(actor_archive, config.entry, 150, actor_panel);
        config.resource_secondary = cro_target_Battle_panelbounding_001490(actor_archive, config.resource, 196, actor_panel);
        config.detail = cro_target_Battle_paneltextbox_0004e8(actor_archive, config.entry, 155, actor_panel);
        config.caption = cro_target_Battle_paneltextbox_0004e8(actor_archive, config.entry, 143, actor_panel);
        config.number = cro_target_Battle_paneltextbox_0004e8(actor_archive, config.entry, 139, actor_panel);
        config.icon_resource = cro_target_Battle_panelpartspane_000500(actor_archive, config.entry, 151, actor_panel);
        config.indicator = cro_target_Battle_paneltextbox_0004e8(actor_archive, config.entry, 141, actor_panel);
        void *icon = cro_target_Battle_panelpartspane_000500(actor_archive, config.entry, 147, actor_panel);
        if (!icon)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        icon = cro_target_Battle_panelpicture_000530(actor_archive, icon, 243, actor_panel);
        if (!icon)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        config.icon = icon;
        cro_target_Battle_copydetailactorinit_067038(view->actors[index], &buttons, &config, resources->animation_context, resources->context->heap);
    }
    cro_target_Battle_copydetailbind_001c98(layout, view->layout_index, 52, 20);
    cro_target_Battle_copydetailbind_001c98(layout, view->layout_index, 57, 21);
    cro_target_Battle_copydetailbind_001c98(layout, view->layout_index, 59, 22);
    cro_target_Battle_copydetailbind_001c98(layout, view->layout_index, 61, 23);
    cro_target_Battle_copydetailbind_001c98(layout, view->layout_index, 63, 24);
    void *entry = cro_target_Battle_panelparts_000658(view->archive, 51);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleCopyDetailHealthConfiguration health = cro_address_Battle_0a6d44;
    health.words[0] = reinterpret_cast<unsigned>(layout);
    health.words[1] = view->layout_index;
    health.words[4] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 213, panel));
    health.words[5] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 215, panel));
    health.words[6] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(view->archive, entry, 217, panel));
    void *memory = cro_target_Battle_panelallocate_000210(56, resources->context->heap);
    if (memory)
        memory = cro_target_Battle_statdetailhealthctor_001c48(memory, health.words, resources->context->heap);
    view->health = memory;
    BattleCopyDetailStatusConfiguration status;
    status.words[0] = reinterpret_cast<unsigned>(layout);
    status.words[1] = view->layout_index;
    status.words[2] = reinterpret_cast<unsigned>(cro_target_Battle_panelparts_000658(view->archive, 54));
    status.words[3] = cro_address_Battle_0a6d48[2];
    status.words[4] = cro_address_Battle_0a6d48[3];
    memory = cro_target_Battle_panelallocate_000210(28, resources->context->heap);
    if (memory)
        memory = cro_target_Battle_statdetailstatusctor_001c58(memory, status.words, resources->context->heap);
    view->status = memory;
    view->name = cro_target_Battle_statpagelabel_001b30(view->archive, 49);
    view->name_entry = cro_target_Battle_panelparts_000658(view->archive, 79);
    if (!view->name)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->description = cro_target_Battle_statpagelabel_001b30(view->archive, 47);
    view->description_entry = cro_target_Battle_panelparts_000658(view->archive, 82);
    if (!view->description)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
}

extern "C" void battle_volatile_view_build_responder_pose(
    volatile ChoicePoseOutput *output, ChoicePoseView *view, unsigned slot)
{
    void *animation = cro_target_Battle_pose_000d90(view);
    void *context = cro_target_Battle_pose_000650(view, 0);
    void *animation_state = cro_target_Battle_pose_0004d8(animation, 0);
    const ChoicePoseSlot &entry = view->slots[slot];
    float component_0 = entry.pose.components[0];
    float component_1 = entry.pose.components[1];
    float component_2 = entry.pose.components[2];
    float component_3 = entry.pose.components[3];
    float component_4 = entry.pose.components[4];
    float component_5 = entry.pose.components[5];
    void *handle = cro_target_Battle_pose_001490(context, view->resources[slot], entry.key, animation_state);
    void *resource = view->resources[slot];
    if (!resource)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!handle)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    output->handle = handle;
    output->slot = slot;
    output->resource = resource;
    output->pose.components[0] = component_0;
    output->pose.components[1] = component_1;
    output->pose.components[2] = component_2;
    output->pose.components[3] = component_3;
    output->pose.components[4] = component_4;
    output->pose.components[5] = component_5;
}
