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
