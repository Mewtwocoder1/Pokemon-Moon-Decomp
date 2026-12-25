typedef unsigned char Byte;

extern "C" void *cro_target_Battle_one_000d90(void *);
extern "C" void cro_target_Battle_six_001940(void *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_three_000350(unsigned, void *, unsigned);
extern "C" void *cro_target_Battle_four_001a88(void *, void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_one_001ad0(void *);
extern "C" unsigned cro_target_Battle_one_001ac8(void *);
extern "C" unsigned cro_target_Battle_one_05d79c(void *, unsigned);
extern "C" unsigned cro_target_Battle_one_08f92c(void *);

namespace {

struct SceneInputOwner;
struct SceneInputListener;

struct SceneInputMethods {
    void (*reserved[2])();
    unsigned (*query)(SceneInputListener *, SceneInputOwner *, unsigned);
};

struct SceneInputListener {
    const SceneInputMethods *methods;
};

struct SceneInputOwner {
    Byte reserved[140];
    SceneInputListener *listener;
    Byte padding[40];
    Byte sound;
};

static __forceinline SceneInputOwner *owner_from_input(Byte *input)
{
    return reinterpret_cast<SceneInputOwner *>(input - 128);
}

} // namespace

extern "C" unsigned cro_target_Battle_touch_001c00(const void *);
extern "C" unsigned cro_target_Battle_button_0006b0(const void *, unsigned, unsigned);
extern "C" void cro_target_Battle_sound_000dc0(unsigned, unsigned, int, unsigned);

static __forceinline void notify_scene_input(SceneInputOwner *owner)
{
    if (owner->sound)
        cro_target_Battle_sound_000dc0(0x50007, 0, -1, 0);
    owner->listener->methods->query(owner->listener, owner, 0);
}

// CRO file offset 0xa1778.
extern "C" bool battle_ui_skill_status_lower_draw_check_trigger_and_play_sound(
    SceneInputOwner *owner, const void *input)
{
    if (owner->listener &&
        (cro_target_Battle_button_0006b0(input, 32, 0) ||
         cro_target_Battle_button_0006b0(input, 16, 0))) {
        notify_scene_input(owner);
        return false;
    }
    return true;
}

// CRO file offset 0xe0eec. The incoming interface is 128 bytes into its owner.
extern "C" bool battle_ui_skill_status_lower_draw_check_trigger_and_play_sound_from_secondary_base(Byte *self, const void *input)
{
    SceneInputOwner *owner = owner_from_input(self);
    SceneInputListener *listener = owner->listener;
    const void *buttons = input;
    if (!listener)
        goto ignore;
    if (!cro_target_Battle_button_0006b0(buttons, 32, 0))
        goto secondary;
    goto handle;

ignore:
    return true;

secondary:
    {
        bool none = cro_target_Battle_button_0006b0(buttons, 16, 0) == 0;
        __schedule_barrier();
        __nop();
        if (none)
            goto ignore;
    }

handle:
    notify_scene_input(owner);
    return false;
}

// CRO file offset 0xe0f88. The incoming interface is 128 bytes into its owner.
extern "C" bool battle_check_scene_touch_input_at_0e0f88(Byte *self, const void *input)
{
    SceneInputListener *active = owner_from_input(self)->listener;
    SceneInputOwner *owner = owner_from_input(self);
    __schedule_barrier();
    const void *touch = input;
    if (active && cro_target_Battle_touch_001c00(touch)) {
        notify_scene_input(owner);
        return false;
    }
    return true;
}

// CRO file offset 0x982cc.
extern "C" void battle_btlv_ui_msg_win_queue_layout_for_one_frame(unsigned *state, unsigned display)
{
    void *layout = cro_target_Battle_one_000d90(state);
    if (layout)
        cro_target_Battle_six_001940(layout, state[38], display, 0, 128, 0);
}

// CRO file offset 0x9a39c.
extern "C" void battle_create_item_manager_at_09a39c(void **state)
{
    if (!state[25]) {
        void *manager = cro_target_Battle_three_000350(16, state[9], 1);
        if (manager)
            manager = cro_target_Battle_four_001a88(manager, state[9], 1, 1);
        state[25] = manager;
    }
}

// CRO file offset 0x9f91c.
extern "C" bool battle_release_cursor_when_idle_at_09f91c(void **state)
{
    bool ready = true;
    if (cro_target_Battle_one_001ad0(state))
        ready = false;
    if (!cro_target_Battle_one_001ac8(state[57]))
        ready = false;
    return ready;
}

// CRO file offset 0xa1418.
extern "C" bool battle_release_cursor_when_idle_at_0a1418(void **state)
{
    bool ready = true;
    if (!cro_target_Battle_one_001ac8(state[112]))
        ready = false;
    if (cro_target_Battle_one_001ad0(state))
        ready = false;
    return ready;
}

// CRO file offset 0xdcfe8.
extern "C" bool battle_check_slot_limit_at_0dcfe8(Byte *state)
{
    void **slots = reinterpret_cast<void **>(state);
    const Byte limit = cro_target_Battle_one_05d79c(slots[0], state[2706]);
    return cro_target_Battle_one_08f92c(slots[700]) > limit;
}

extern "C" void cro_target_Battle_two_06b13c(void *, unsigned);

// CRO file offset 0xe203c. The incoming pointer is 24 bytes into the state.
extern "C" bool battle_enable_callback_once_at_0e203c(Byte *state, unsigned, unsigned argument)
{
    Byte *base = state - 24;
    __schedule_barrier();
    if (state[16] != 3 || argument)
        return false;

    if (!base[48]) {
        cro_target_Battle_two_06b13c(base, 4);
        base[48] = 1;
    }
    return true;
}

extern "C" void *cro_target_Battle_five_001750(void *, void *, unsigned, unsigned, void *);
extern "C" void cro_target_Battle_six_061ad4(void *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_two_076c28(void *, unsigned);

// CRO file offset 0x76c28.
extern "C" void battle_open_scene_request_at_076c28(void **state, unsigned input)
{
    void **parent = static_cast<void **>(state[1]);
    __schedule_barrier();
    state[3] = cro_target_Battle_five_001750(state[2], parent[3], 88, input, state);
}

// CRO file offset 0x7790c.
extern "C" void battle_forward_scene_option_at_07790c(void *const *state, unsigned key, unsigned option)
{
    cro_target_Battle_six_061ad4(state[307], key, 0, option, 0, 0);
}

// CRO file offset 0x782a8.
extern "C" void battle_begin_scene_request_at_0782a8(Byte *state, unsigned input)
{
    unsigned *fields = reinterpret_cast<unsigned *>(state);
    fields[123] = 0;
    fields[124] = input;
    cro_target_Battle_two_076c28(reinterpret_cast<void *>(fields[46]), input);
    reinterpret_cast<Byte *>(fields[46])[16] = 1;
    state[500] = 1;
}
