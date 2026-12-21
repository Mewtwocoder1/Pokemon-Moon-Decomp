typedef unsigned char Byte;

struct BattleContext;

struct BattleRule {
    unsigned slot;
    int value;
};

struct ParticipantRecord {
    Byte reserved[18];
    unsigned short status;
};

struct DeviceTurnWatcher;

extern "C" unsigned cro_target_Battle_two_049ffc(BattleContext *, unsigned);
extern "C" unsigned cro_target_Battle_one_0789b4(void *);
extern "C" DeviceTurnWatcher *cro_target_Battle_one_0009c0(DeviceTurnWatcher *);
extern "C" void cro_target_Battle_one_000208(DeviceTurnWatcher *);
extern "C" void cro_target_Battle_two_070a00(void *, unsigned);
extern "C" const ParticipantRecord *cro_target_Battle_two_090034(BattleContext *, unsigned);
extern "C" unsigned cro_target_Battle_one_082d30(const void *);

// CRO file offset 0x2f4bc.
extern "C" bool battle_byte_matches_at_02f4bc(BattleContext *context, const BattleRule *rule)
{
    const Byte expected = rule->value;
    return cro_target_Battle_two_049ffc(context, rule->slot) == expected;
}

// CRO file offset 0x3350c.
extern "C" bool battle_gate_active_at_03350c(void *const *state)
{
    return !state[121] && cro_target_Battle_one_0789b4(state[44]) != 0;
}

// CRO file offset 0x3a31c.
extern "C" void battle_clear_turn_watcher_at_03a31c(DeviceTurnWatcher **state)
{
    DeviceTurnWatcher *watcher = state[193];
    if (watcher)
        cro_target_Battle_one_000208(cro_target_Battle_one_0009c0(watcher));
    state[193] = 0;
}

// CRO file offset 0x4460c.
extern "C" bool battle_submit_state_at_04460c(Byte *state, unsigned value)
{
    if (state[44] != 3)
        return false;
    *reinterpret_cast<unsigned *>(state + 60) = value;
    cro_target_Battle_two_070a00(state, 4);
    return true;
}

// CRO file offset 0x57394.
extern "C" bool battle_status_field_empty_at_057394(BattleContext *context, unsigned slot, const unsigned *field)
{
    return cro_target_Battle_two_090034(context, slot)->status == 0 && *field == 0;
}

// CRO file offset 0x7b488.
extern "C" bool battle_test_option_at_07b488(const unsigned *state)
{
    return (state[18] & 7) && cro_target_Battle_one_082d30(state + 18) != 0;
}

struct PokeIconToolEx;

extern "C" void cro_target_Battle_three_0001b8(unsigned, unsigned, unsigned);
extern "C" const Byte *cro_target_Battle_one_08d1f0(void *);
extern "C" unsigned cro_target_Battle_one_0de394(const Byte *);
extern "C" void cro_target_Battle_two_098b10(void *, Byte);
extern "C" void cro_target_Battle_two_079550(void *, Byte);
extern "C" unsigned cro_target_Battle_one_098068(const void *);
extern "C" void cro_target_Battle_one_0792bc(void *);
extern "C" PokeIconToolEx *cro_target_Battle_one_001b80(PokeIconToolEx *);
extern "C" void cro_target_Battle_icon_000208(PokeIconToolEx *);
extern "C" unsigned cro_target_Battle_two_05f2d4(void *, unsigned);

// CRO file offset 0x39e70.
extern "C" unsigned short battle_read_scene_status_at_039e70(const unsigned *const *state)
{
    if (!state[54])
        cro_target_Battle_three_0001b8(0, 0, 0);
    return state[54][304];
}

// CRO file offset 0x5ffec.
extern "C" unsigned battle_lookup_slot_at_05ffec(void *const *state)
{
    const Byte *slot = cro_target_Battle_one_08d1f0(state[2]);
    if (!slot)
        return 31;
    return cro_target_Battle_one_0de394(slot);
}

// CRO file offset 0x613f4.
extern "C" void battle_update_children_at_0613f4(Byte *state, Byte value)
{
    void *first = *reinterpret_cast<void *volatile *>(state + 40);
    static_cast<volatile Byte *>(state)[77] = value;
    if (first)
        cro_target_Battle_two_098b10(first, value);

    void *second = *reinterpret_cast<void **>(state + 44);
    if (second)
        cro_target_Battle_two_079550(second, state[77]);
}

// CRO file offset 0x912d0.
extern "C" bool battle_try_scene_update_at_0912d0(void *const *state)
{
    if (!state[54] || cro_target_Battle_one_098068(state[54]))
        return false;
    cro_target_Battle_one_0792bc(state[54]);
    return true;
}

// CRO file offset 0x9ebcc.
extern "C" PokeIconToolEx **battle_clear_icon_tool_at_09ebcc(PokeIconToolEx **owner)
{
    if (owner[1]) {
        cro_target_Battle_icon_000208(cro_target_Battle_one_001b80(owner[1]));
        owner[1] = 0;
    }
    return owner;
}

// CRO file offset 0xce014.
extern "C" void battle_reset_result_at_0ce014(void *state, unsigned, unsigned, unsigned *result)
{
    if (cro_target_Battle_two_05f2d4(state, 2))
        result[6] = 0;
}

// CRO file offset 0xe13c0. The callback receives a pointer 24 bytes into the state.
extern "C" bool battle_submit_adjusted_state_at_0e13c0(Byte *state, unsigned value)
{
    state -= 24;
    if (state[44] != 3)
        return false;
    *reinterpret_cast<unsigned *>(state + 60) = value;
    cro_target_Battle_two_070a00(state, 4);
    return true;
}

extern "C" unsigned cro_target_Battle_three_0004d0(void *, unsigned, int);
extern "C" void cro_target_Battle_one_03e564(void *);
extern "C" unsigned cro_target_Battle_one_085a08(unsigned);

// CRO file offset 0x3e51c.
extern "C" unsigned battle_poll_pending_animation_at_03e51c(unsigned *state)
{
    const unsigned done = cro_target_Battle_three_0004d0(reinterpret_cast<void *>(state[2]), state[4], state[9]);
    if (done) {
        if (state[9] == 41)
            cro_target_Battle_one_03e564(state);
        if (state[9] != ~0u)
            state[9] = ~0u;
    }
    return done;
}

// CRO file offset 0x50170.
extern "C" void battle_write_matched_slot_at_050170(BattleContext *state, unsigned slot, unsigned *result)
{
    if (cro_target_Battle_one_085a08(3) == slot)
        *result = cro_target_Battle_two_090034(state, slot)->status != 0;
}

extern "C" void cro_target_Battle_five_0004c8(void *, unsigned, unsigned, bool, bool);
extern "C" void cro_target_Battle_three_0004c0(void *, unsigned, bool);
extern "C" void cro_target_Battle_two_070ab0(Byte *, unsigned);
extern "C" Byte *cro_target_Battle_three_0ab6d8(Byte *, unsigned *, unsigned);

// CRO file offset 0x3edcc.
extern "C" void battle_begin_slot_animation_at_03edcc(Byte *state, unsigned slot)
{
    unsigned *words = reinterpret_cast<unsigned *>(state);
    cro_target_Battle_five_0004c8(reinterpret_cast<void *>(words[2]), words[4], words[9 + slot * 2], true, true);
    cro_target_Battle_three_0004c0(reinterpret_cast<void *>(words[2]), words[6 + slot], true);
    state[48] = slot;
    state[49 + slot] = 0;
    state[51 + slot] = 255;
}

// CRO file offset 0x4411c.
extern "C" void battle_write_command_result_at_04411c(Byte **output, unsigned *size, Byte *owner, unsigned variant)
{
    cro_target_Battle_two_070ab0(owner, 1);
    *output = cro_target_Battle_three_0ab6d8(owner, size, variant);
}

struct InterestListener;

struct InterestListenerOps {
    unsigned reserved[40];
    unsigned (*is_ready)(InterestListener *);
};

struct InterestListener {
    const InterestListenerOps *ops;
    Byte reserved[156];
    void *model;
    Byte reserved_after_model[70];
    Byte enabled;
};

extern "C" void cro_target_Battle_two_001660(void *, unsigned);

// CRO file offset 0x704ec.
extern "C" void battle_forward_interest_position_at_0704ec(InterestListener *listener, unsigned position)
{
    const unsigned forwarded = position;
    position = listener->ops->is_ready(listener);
    if (position && listener->enabled)
        cro_target_Battle_two_001660(listener->model, forwarded);
}

struct InterestPosition {
    float x;
    float y;
    float z;
};

struct InterestJointModel {
    Byte reserved[0x12a8];
    const void *interest_joints;
};

struct InterestCallback {
    void *owner;
};

struct InterestCountdown {
    unsigned reserved_00;
    int remaining;
    InterestListener *volatile listener;
    InterestPosition position;
};

extern "C" void cro_target_Battle_interestrelease_000dd0(void *, InterestCallback *);
extern "C" void cro_target_Battle_interestforward_0704ec(InterestListener *, const InterestPosition *);
extern "C" void cro_target_Battle_interestenable_07052c(InterestListener *, unsigned);
extern "C" void cro_target_Battle_interestsetposition_001660(void *, const InterestPosition *);
extern "C" int cro_target_Battle_interestcount_001668(const void *);
extern "C" void cro_target_Battle_interestspeed_001670(void *, unsigned, float);

// CRO file offset 0x70490. Clear the interest position as the countdown expires.
extern "C" void battle_advance_interest_countdown(InterestCallback *callback, InterestCountdown *state)
{
    const int remaining = static_cast<int>(static_cast<unsigned>(state->remaining) - 1);
    state->remaining = remaining;
    if (remaining < -16) {
        cro_target_Battle_interestenable_07052c(state->listener, 0);
        return cro_target_Battle_interestrelease_000dd0(callback->owner, callback);
    }

    if (remaining <= 0)
        return cro_target_Battle_interestforward_0704ec(state->listener, 0);
    return cro_target_Battle_interestforward_0704ec(state->listener, &state->position);
}

// CRO file offset 0x7052c. Set the interest flag and initialize speed for each joint.
extern "C" void battle_set_interest_enabled(InterestListener *listener, unsigned enabled)
{
    if (!listener->ops->is_ready(listener))
        return;

    InterestJointModel *model = static_cast<InterestJointModel *>(listener->model);
    if (!model->interest_joints)
        return;

    listener->enabled = enabled;
    if (enabled != 1) {
        const InterestListenerOps *ops = listener->ops;
        __schedule_barrier();
        const InterestPosition *clear_position = 0;
        if (ops->is_ready(listener) && listener->enabled)
            return cro_target_Battle_interestsetposition_001660(listener->model, clear_position);
        return;
    }

    int count = cro_target_Battle_interestcount_001668(model);
    for (int joint = 0; joint < count; ++joint)
        cro_target_Battle_interestspeed_001670(listener->model, joint, 0.075f);
}

struct BattlePositionMessageOwner {
    unsigned reserved_000[168];
    void *message_buffer;
};

struct BattlePositionAnimationIds {
    unsigned enter;
    unsigned exit;
};

struct BattlePositionDisplay {
    unsigned reserved_000;
    BattlePositionMessageOwner *owner;
    void *layout;
    void *pane_layout;
    unsigned layout_index;
    void *text_pane;
    unsigned slot_panes[2];
    BattlePositionAnimationIds animations[2];
    Byte active_slot;
    Byte entering[2];
    Byte position[2];
};

struct BattlePositionParticipant {
    Byte reserved_000[25];
    Byte text_variant;
};

extern "C" void *cro_target_Battle_layout_000650(void *, unsigned);
extern "C" void *cro_target_Battle_pane_000658(void *, unsigned);
extern "C" void *cro_target_Battle_pose_0004d8(void *, unsigned);
extern "C" void *cro_target_Battle_selecttext_0004e8(void *, unsigned, unsigned, void *);
extern "C" void cro_target_Battle_formattext_0004f0(void *, void *, unsigned);
extern "C" void cro_target_Battle_settextparameter_072264(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_positionattribute_0903c4(const BattlePositionParticipant *, unsigned);

// CRO file offset 0x3eb64. Start the enter animation and mirror its ID to the paired exit slot.
extern "C" void battle_restore_position_animation(BattlePositionDisplay *display)
{
    const unsigned layout_index = display->layout_index;
    const unsigned animation = display->animations[0].enter;
    __schedule_barrier();
    cro_target_Battle_five_0004c8(display->layout, layout_index, animation, true, true);
    display->animations[0].exit = display->animations[0].enter;
    return cro_target_Battle_three_0004c0(display->layout, display->slot_panes[0], true);
}

// CRO file offset 0x3ec00. Resolve the text and slot panes and set their animation IDs.
extern "C" void battle_initialize_position_display(BattlePositionDisplay *display)
{
    display->layout_index = 0;
    display->text_pane = cro_target_Battle_layout_000650(display->pane_layout, display->layout_index);

    void *resource = cro_target_Battle_layout_000650(display->pane_layout, 0);
    void *pane = cro_target_Battle_pane_000658(resource, 52);
    const unsigned exit_animation = 44;
    __schedule_barrier();
    display->slot_panes[0] = reinterpret_cast<unsigned>(pane);
    display->animations[0].exit = exit_animation;
    __schedule_barrier();
    display->animations[0].enter = 42;
    __schedule_barrier();
    display->slot_panes[1] = reinterpret_cast<unsigned>(
        cro_target_Battle_pane_000658(cro_target_Battle_layout_000650(display->pane_layout, 0), 57));
    display->animations[1].enter = 47;
    display->animations[1].exit = 49;
}

// CRO file offset 0x3ecf0. Update the selected position's text, pane, and entry animation.
extern "C" void battle_enter_display_position(
    BattlePositionDisplay *display, unsigned slot, unsigned position, const BattlePositionParticipant *participant)
{
    void *pose = cro_target_Battle_pose_0004d8(display->layout, display->layout_index);
    const unsigned text_id = slot == 0 ? 289 : 300;
    unsigned &pane = display->slot_panes[slot];
    void *text = cro_target_Battle_selecttext_0004e8(display->text_pane, pane, text_id, pose);

    const unsigned variant = participant->text_variant;
    const unsigned attribute = cro_target_Battle_positionattribute_0903c4(participant, 16);
    BattlePositionMessageOwner *const owner = display->owner;
    __schedule_barrier();
    cro_target_Battle_settextparameter_072264(owner->message_buffer, 114, 2, variant, static_cast<unsigned short>(attribute));
    cro_target_Battle_formattext_0004f0(text, display->owner->message_buffer, 10);

    cro_target_Battle_five_0004c8(display->layout, display->layout_index, display->animations[slot].enter, true, true);
    cro_target_Battle_three_0004c0(display->layout, pane, true);
    display->active_slot = slot;
    display->entering[slot] = 1;
    display->position[slot] = position;
}


extern "C" void battle_volatile_view_restore_position_animation(volatile BattlePositionDisplay *display)
{
    const unsigned layout_index = display->layout_index;
    const unsigned animation = display->animations[0].enter;
    __schedule_barrier();
    cro_target_Battle_five_0004c8(display->layout, layout_index, animation, true, true);
    display->animations[0].exit = display->animations[0].enter;
    return cro_target_Battle_three_0004c0(display->layout, display->slot_panes[0], true);
}
