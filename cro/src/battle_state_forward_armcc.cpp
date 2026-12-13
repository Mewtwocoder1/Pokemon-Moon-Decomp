extern "C" unsigned cro_address_Battle_035a54;
extern "C" unsigned cro_address_Battle_0369bc;
extern "C" unsigned cro_address_Battle_036b0c;
extern "C" unsigned cro_address_Battle_038384;
extern "C" unsigned cro_address_Battle_039250;
extern "C" unsigned cro_address_Battle_03a478;
extern "C" unsigned cro_address_Battle_08d4a0;
extern "C" unsigned cro_address_Battle_08ff68;
extern "C" unsigned cro_address_Battle_0900ac;
extern "C" unsigned cro_address_Battle_0912c8;
extern "C" unsigned cro_address_Battle_035a30;
extern "C" unsigned cro_target_Battle_one_077980(unsigned *);
extern "C" unsigned cro_address_Battle_035a7c;
extern "C" unsigned cro_address_Battle_0362c4;
extern "C" unsigned cro_target_Battle_one_0afc88(unsigned);
extern "C" unsigned cro_address_Battle_036c70;
extern "C" unsigned cro_address_Battle_036dd0;
extern "C" unsigned cro_target_Battle_one_061f7c(unsigned);
extern "C" unsigned cro_address_Battle_038358;
extern "C" unsigned cro_address_Battle_0386a8;
extern "C" unsigned cro_target_Battle_two_078044(unsigned *, unsigned);
extern "C" unsigned cro_address_Battle_0386fc;
extern "C" unsigned cro_target_Battle_two_076b84(unsigned, unsigned);
extern "C" unsigned cro_address_Battle_0387bc;
extern "C" unsigned cro_target_Battle_one_08f494(unsigned *);
extern "C" unsigned cro_address_Battle_03a0d8;
extern "C" unsigned cro_address_Battle_03a49c;
extern "C" unsigned cro_target_Battle_one_0aede4(unsigned);
extern "C" unsigned cro_address_Battle_03af7c;
extern "C" unsigned cro_target_Battle_one_0737e4(unsigned *);
extern "C" unsigned cro_address_Battle_03b1b4;
extern "C" unsigned cro_address_Battle_03b338;
extern "C" unsigned cro_address_Battle_08c984;
extern "C" unsigned cro_address_Battle_08e1c0;
extern "C" unsigned cro_address_Battle_08fc94;
extern "C" unsigned cro_target_Battle_one_073f48(unsigned);
extern "C" unsigned cro_address_Battle_0900d4;

template<unsigned &State>
static inline void set_battle_state(unsigned value)
{
    if (State != value)
        State = value;
}

extern "C" unsigned battle_set_state_at_035a38()
{
    set_battle_state<cro_address_Battle_035a54>(0x10c3);
    return 1;
}

extern "C" unsigned battle_set_state_at_0369a0()
{
    set_battle_state<cro_address_Battle_0369bc>(0xa95);
    return 1;
}

// CRO file offset 0x36af4.
extern "C" void battle_set_state_at_036af4()
{
    set_battle_state<cro_address_Battle_036b0c>(2704);
}

extern "C" unsigned battle_set_state_at_038368()
{
    set_battle_state<cro_address_Battle_038384>(0x1059);
    return 1;
}

extern "C" unsigned battle_set_state_at_039234()
{
    set_battle_state<cro_address_Battle_039250>(0x11c9);
    return 1;
}

extern "C" unsigned battle_set_state_at_03a45c()
{
    set_battle_state<cro_address_Battle_03a478>(0x7ca);
    return 1;
}

extern "C" unsigned battle_set_state_at_08d484()
{
    set_battle_state<cro_address_Battle_08d4a0>(0x806);
    return 1;
}

extern "C" unsigned battle_set_state_at_08ff4c()
{
    set_battle_state<cro_address_Battle_08ff68>(0x1293);
    return 1;
}

extern "C" unsigned battle_set_state_at_090090()
{
    set_battle_state<cro_address_Battle_0900ac>(0xccd);
    return 1;
}

extern "C" unsigned battle_set_state_at_0912ac()
{
    set_battle_state<cro_address_Battle_0912c8>(0x6f3);
    return 1;
}

extern "C" unsigned battle_set_state_and_forward_at_035a18(unsigned *state)
{
    set_battle_state<cro_address_Battle_035a30>(0xd6b);
    return cro_target_Battle_one_077980(state);
}

extern "C" void battle_set_state_and_forward_at_035a5c(unsigned *state)
{
    set_battle_state<cro_address_Battle_035a7c>(0x1388);
    state[147] = 0;
}

extern "C" unsigned battle_set_state_and_forward_at_0362a8(unsigned *state)
{
    set_battle_state<cro_address_Battle_0362c4>(0x100a);
    return cro_target_Battle_one_0afc88(state[54]);
}

extern "C" unsigned battle_set_state_and_forward_at_036c58(unsigned *state)
{
    set_battle_state<cro_address_Battle_036c70>(0xd5c);
    return cro_target_Battle_one_077980(state);
}

extern "C" unsigned battle_set_state_and_forward_at_036db4(unsigned *state)
{
    set_battle_state<cro_address_Battle_036dd0>(0x1005);
    return cro_target_Battle_one_061f7c(state[54]);
}

extern "C" unsigned battle_set_state_and_forward_at_038340(unsigned *state)
{
    set_battle_state<cro_address_Battle_038358>(0xcfa);
    return cro_target_Battle_one_077980(state);
}

extern "C" unsigned battle_set_state_and_forward_at_03867c(unsigned *state)
{
    set_battle_state<cro_address_Battle_0386a8>(0x1137);
    return cro_target_Battle_two_078044(state, 1) != 0;
}

extern "C" unsigned battle_set_state_and_forward_at_0386dc(unsigned *state)
{
    set_battle_state<cro_address_Battle_0386fc>(0xcd2);
    return cro_target_Battle_two_076b84(state[54], 0);
}

extern "C" unsigned battle_set_state_and_forward_at_0387a4(unsigned *state)
{
    set_battle_state<cro_address_Battle_0387bc>(0xa89);
    return cro_target_Battle_one_08f494(state);
}

extern "C" unsigned battle_set_state_and_forward_at_03a0ac(unsigned *state)
{
    set_battle_state<cro_address_Battle_03a0d8>(0x1116);
    return cro_target_Battle_two_078044(state, 1) != 0;
}

extern "C" unsigned battle_set_state_and_forward_at_03a480(unsigned *state)
{
    set_battle_state<cro_address_Battle_03a49c>(0x10cf);
    return cro_target_Battle_one_0aede4(state[54]);
}

extern "C" unsigned battle_set_state_and_forward_at_03af64(unsigned *state)
{
    set_battle_state<cro_address_Battle_03af7c>(0x972);
    return cro_target_Battle_one_0737e4(state);
}

extern "C" unsigned battle_set_state_and_forward_at_03b188(unsigned *state)
{
    set_battle_state<cro_address_Battle_03b1b4>(0x137d);
    return cro_target_Battle_two_078044(state, 0) != 0;
}

extern "C" unsigned battle_set_state_and_forward_at_03b320(unsigned *state)
{
    set_battle_state<cro_address_Battle_03b338>(0x97e);
    return cro_target_Battle_one_0737e4(state);
}

extern "C" unsigned battle_set_state_and_forward_at_08c958(unsigned *state)
{
    set_battle_state<cro_address_Battle_08c984>(0x125d);
    return cro_target_Battle_two_078044(state, 1) != 0;
}

extern "C" unsigned battle_set_state_and_forward_at_08e1a8(unsigned *state)
{
    set_battle_state<cro_address_Battle_08e1c0>(0x93a);
    return cro_target_Battle_one_0737e4(state);
}

extern "C" unsigned battle_set_state_and_forward_at_08fc78(unsigned *state)
{
    set_battle_state<cro_address_Battle_08fc94>(0x1273);
    return cro_target_Battle_one_073f48(state[54]);
}

extern "C" unsigned battle_set_state_and_forward_at_0900b4(unsigned *state)
{
    set_battle_state<cro_address_Battle_0900d4>(0xcc8);
    return cro_target_Battle_two_076b84(state[54], 1);
}

namespace {

struct SceneModeState {
    unsigned (**methods)(SceneModeState *);
    unsigned char reserved[212];
    void *context;
    unsigned char reserved_before_slots[20];
    void *slots[4];
    unsigned char reserved_before_enable[252];
    unsigned char enabled;
    unsigned char active;
    unsigned char reserved_before_slot[24];
    unsigned char slot;
    unsigned char reserved_before_selection[13];
    unsigned selected;
    unsigned char reserved_before_state[36];
    unsigned state;
    unsigned unknown;
    int detail;
};

struct FadeEntry {
    unsigned reserved;
    volatile unsigned value;
};

} // namespace

extern "C" unsigned cro_address_Battle_03a504;
extern "C" unsigned cro_address_Battle_035e1c;
extern "C" const unsigned cro_address_Battle_035e24[];
extern "C" unsigned cro_address_Battle_03a26c;
extern "C" unsigned cro_address_Battle_03a400;
extern "C" unsigned cro_address_Battle_03a450;
extern "C" unsigned cro_address_Battle_03abf0;
extern "C" unsigned cro_address_Battle_03af50;
extern "C" unsigned cro_address_Battle_08b028;
extern "C" void cro_target_Battle_release_077c44(void *);
extern "C" void cro_target_Battle_reset_077c18(void *);
extern "C" void cro_target_Battle_clear_07548c(void *);
extern "C" void cro_target_Battle_send_074580(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_visit_0af8ec(void *, unsigned);
extern "C" void cro_target_Battle_reset_078664(SceneModeState *);
extern "C" void cro_target_Battle_change_0782a8(SceneModeState *, unsigned);
extern "C" void cro_target_Battle_close_076f2c(void *);
extern "C" void cro_target_Battle_stop_076f58(void *);
extern "C" void cro_target_Battle_clear_077198(void *);
extern "C" void cro_target_Battle_apply_0472d8(void *, unsigned);
extern "C" void cro_target_Battle_forward_0743c4(void *, unsigned);
extern "C" void *cro_target_Battle_fademanager_000558();
extern "C" FadeEntry *cro_target_Battle_fade_000560(void *, unsigned);
extern "C" void cro_target_Battle_choose_07704c(SceneModeState *, unsigned);
extern "C" void cro_target_Battle_select_08bd34(SceneModeState *, unsigned);
extern "C" unsigned cro_address_Battle_0359a8;
extern "C" unsigned cro_address_Battle_036dac;
extern "C" unsigned cro_address_Battle_039448;
extern "C" unsigned cro_address_Battle_03a314;
extern "C" bool cro_target_Battle_ready_078044(SceneModeState *, unsigned);
extern "C" void cro_target_Battle_apply_077e28(SceneModeState *, unsigned);
extern "C" bool cro_target_Battle_fadeend_0008e0(void *, unsigned);

template<unsigned &Mode, unsigned Value>
static __forceinline SceneModeState *set_scene_ready_mode(SceneModeState *owner)
{
    unsigned *mode = &Mode;
    SceneModeState *scene = owner;
    __schedule_barrier();
    unsigned requested = Value;
    if (*mode != requested)
        *mode = requested;
    return scene;
}

// CRO file offset 0x35964.
extern "C" bool battle_apply_ready_scene_mode_at_035964(SceneModeState *owner)
{
    SceneModeState *scene = set_scene_ready_mode<cro_address_Battle_0359a8, 2909>(owner);
    if (!cro_target_Battle_ready_078044(scene, 0))
        return false;
    cro_target_Battle_apply_077e28(scene, 0);
    return true;
}

// CRO file offset 0x36d58.
extern "C" bool battle_check_ready_scene_mode_at_036d58(SceneModeState *owner)
{
    SceneModeState *scene = set_scene_ready_mode<cro_address_Battle_036dac, 3036>(owner);
    if (scene->state == 255)
        return true;
    if (!cro_target_Battle_ready_078044(scene, 0))
        return false;
    cro_target_Battle_apply_077e28(scene, 0);
    return true;
}

// CRO file offset 0x39420.
extern "C" bool battle_check_scene_fade_end_at_039420()
{
    unsigned *mode = &cro_address_Battle_039448;
    unsigned requested = 4203;
    if (*mode != requested)
        *mode = requested;
    return cro_target_Battle_fadeend_0008e0(cro_target_Battle_fademanager_000558(), 0);
}

// CRO file offset 0x3a2c8.
extern "C" bool battle_wait_for_scene_mode_at_03a2c8(SceneModeState *owner)
{
    unsigned *mode = &cro_address_Battle_03a314;
    SceneModeState *scene = owner;
    __schedule_barrier();
    unsigned requested = 4271;
    if (*mode != requested)
        *mode = requested;

    if (++scene->detail <= 45)
        return false;
    cro_target_Battle_stop_076f58(scene->context);
    cro_target_Battle_close_076f2c(scene->context);
    return true;
}

// CRO file offset 0x35db0.
extern "C" void battle_select_scene_mode_at_035db0(SceneModeState *owner, unsigned slot)
{
    unsigned saved = slot;
    __schedule_barrier();
    unsigned *mode = &cro_address_Battle_035e1c;
    SceneModeState *scene = owner;
    __schedule_barrier();
    unsigned requested = 5369;
    if (*mode != requested)
        *mode = requested;

    unsigned state;
    if (scene->methods[72](scene)) {
        cro_target_Battle_choose_07704c(scene, saved);
        state = 100;
    } else {
        cro_target_Battle_select_08bd34(scene, static_cast<unsigned short>(cro_address_Battle_035e24[saved]));
        state = 0;
    }
    scene->state = state;
}

// CRO file offset 0x3a224.
extern "C" void battle_clear_and_update_scene_slot_at_03a224(
    SceneModeState *owner, unsigned value, unsigned slot)
{
    unsigned primary = value;
    __schedule_barrier();
    unsigned *mode = &cro_address_Battle_03a26c;
    SceneModeState *scene = owner;
    unsigned secondary = slot;
    __schedule_barrier();
    unsigned requested = 4712;
    if (*mode != requested)
        *mode = requested;

    cro_target_Battle_clear_077198(scene->context);
    cro_target_Battle_reset_077c18(scene->context);
    cro_target_Battle_apply_0472d8(scene->slots[secondary], primary);
}

// CRO file offset 0x3a3e4.
extern "C" void battle_forward_scene_mode_at_03a3e4(SceneModeState *owner, unsigned slot)
{
    SceneModeState *scene = owner;
    unsigned item = slot;
    unsigned *mode = &cro_address_Battle_03a400;
    unsigned requested = 1681;
    __schedule_barrier();
    if (*mode != requested)
        *mode = requested;

    cro_target_Battle_forward_0743c4(scene->context, item);
}

// CRO file offset 0x3a408.
extern "C" void battle_initialize_scene_mode_at_03a408(SceneModeState *owner)
{
    unsigned *mode = &cro_address_Battle_03a450;
    SceneModeState *scene = owner;
    __schedule_barrier();
    unsigned requested = 4356;
    if (*mode != requested)
        *mode = requested;

    cro_target_Battle_reset_078664(scene);
    scene->slot = 0;
    scene->state = 0;
    cro_target_Battle_change_0782a8(scene, 1133);
    scene->active = 1;
}

// CRO file offset 0x3a4a4.
extern "C" void battle_reset_scene_mode_at_03a4a4(SceneModeState *owner)
{
    unsigned *mode = &cro_address_Battle_03a504;
    SceneModeState *scene = owner;
    __schedule_barrier();
    unsigned requested = 4255;
    if (*mode != requested)
        *mode = requested;

    scene->state = 0;
    scene->detail = 0;
    cro_target_Battle_release_077c44(scene->context);
    cro_target_Battle_reset_077c18(scene->context);
    cro_target_Battle_clear_07548c(scene->context);
    if (scene->methods[72](scene))
        scene->detail = 45;
}

// CRO file offset 0x3ab98.
extern "C" void battle_enable_scene_slot_at_03ab98(SceneModeState *owner, unsigned slot)
{
    unsigned saved = slot;
    __schedule_barrier();
    SceneModeState *scene = owner;
    unsigned *mode = &cro_address_Battle_03abf0;
    __schedule_barrier();
    unsigned requested = 4313;
    __schedule_barrier();
    if (*mode != requested)
        *mode = requested;

    if (scene->active != 1) {
        cro_target_Battle_reset_078664(scene);
        unsigned zero = 0;
        __schedule_barrier();
        *static_cast<volatile unsigned char *>(&scene->slot) = saved;
        *static_cast<volatile unsigned *>(&scene->state) = zero;
        cro_target_Battle_change_0782a8(scene, 1132);
        scene->enabled = 1;
    }
}

// CRO file offset 0x3af10.
extern "C" void battle_visit_scene_slot_at_03af10(SceneModeState *owner, unsigned slot)
{
    unsigned *mode = &cro_address_Battle_03af50;
    SceneModeState *scene = owner;
    __schedule_barrier();
    unsigned requested = 4745;
    if (*mode != requested)
        *mode = requested;

    cro_target_Battle_send_074580(scene->context, slot & 255, 0);
    cro_target_Battle_visit_0af8ec(scene->context, slot & 255);
}

// CRO file offset 0x3b20c.
extern "C" unsigned battle_read_scene_fade_at_03b20c()
{
    FadeEntry *fade = cro_target_Battle_fade_000560(cro_target_Battle_fademanager_000558(), 2);
    if (fade) {
        unsigned value = fade->value;
        (void)value;
    }
    return 1;
}

// CRO file offset 0x8afdc.
extern "C" void battle_reset_scene_selection_at_08afdc(SceneModeState *owner, unsigned selected)
{
    unsigned saved = selected;
    __schedule_barrier();
    unsigned *mode = &cro_address_Battle_08b028;
    SceneModeState *scene = owner;
    __schedule_barrier();
    unsigned requested = 4643;
    if (*mode != requested)
        *mode = requested;

    cro_target_Battle_reset_078664(scene);
    scene->selected = saved;
    cro_target_Battle_change_0782a8(scene, 1134);
    cro_target_Battle_close_076f2c(scene->context);
    cro_target_Battle_stop_076f58(scene->context);
}

namespace {

struct SceneDispatchContext {
    void *context;
    unsigned char reserved[452];
    void *receiver;
};

struct SceneDispatchState {
    unsigned (**methods)(SceneDispatchState *);
    unsigned char reserved[212];
    SceneDispatchContext context;
};

} // namespace

extern "C" unsigned cro_address_Battle_08f9d4;
extern "C" unsigned cro_address_Battle_08fa40;
extern "C" void cro_target_Battle_send_0ac5d0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_send_077938(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_finish_07790c(void *, void *, unsigned);

template<unsigned &Mode, unsigned Value, void (*Send)(void *, unsigned, unsigned)>
static __forceinline void dispatch_scene_event(SceneDispatchState *owner, unsigned slot, unsigned event)
{
    unsigned item = slot;
    __schedule_barrier();
    unsigned *mode = &Mode;
    SceneDispatchState *scene = owner;
    unsigned data = event;
    __schedule_barrier();
    unsigned requested = Value;
    if (*mode != requested)
        *mode = requested;

    if (scene->methods[72](scene))
        return;

    Send(scene->context.receiver, item, data);
    SceneDispatchContext *context = &scene->context;
    cro_target_Battle_finish_07790c(context->context, context->receiver, 0);
}

// CRO file offset 0x8f970.
extern "C" void battle_dispatch_scene_event_at_08f970(SceneDispatchState *owner, unsigned slot, unsigned event)
{
    dispatch_scene_event<cro_address_Battle_08f9d4, 2174, cro_target_Battle_send_0ac5d0>(owner, slot, event);
}

// CRO file offset 0x8f9dc.
extern "C" void battle_dispatch_scene_event_at_08f9dc(SceneDispatchState *owner, unsigned slot, unsigned event)
{
    dispatch_scene_event<cro_address_Battle_08fa40, 2185, cro_target_Battle_send_077938>(owner, slot, event);
}

namespace {

struct ScenePhaseState {
    unsigned char reserved[180];
    void *first;
    unsigned char reserved_before_context[32];
    void *context;
    unsigned char reserved_before_phase[308];
    unsigned phase;
    unsigned char reserved_before_state[56];
    unsigned state;
    unsigned char reserved_before_ready[27];
    unsigned char ready;
    unsigned char reserved_before_active[81];
    unsigned char active;
};

} // namespace

extern "C" unsigned cro_address_Battle_08c718;
extern "C" unsigned cro_address_Battle_08d47c;
extern "C" unsigned cro_address_Battle_08f1c8;
extern "C" void cro_target_Battle_stop_077900(void *);
extern "C" void cro_target_Battle_reset_0b01bc(void *);
extern "C" void cro_target_Battle_reset_0778f4(ScenePhaseState *);
extern "C" void cro_target_Battle_reset_0755ac(ScenePhaseState *);
extern "C" bool cro_target_Battle_check_073ae8(ScenePhaseState *);
extern "C" void cro_target_Battle_finish_0b0390(void *);
extern "C" void cro_target_Battle_begin_0749ac(ScenePhaseState *);
extern "C" unsigned cro_target_Battle_check_0746ac(ScenePhaseState *);
extern "C" void cro_target_Battle_start_0af88c(void *);
extern "C" bool cro_target_Battle_check_073f48(void *);

// CRO file offset 0x8c69c.
extern "C" bool battle_poll_scene_transition_at_08c69c(ScenePhaseState *owner)
{
    unsigned *mode = &cro_address_Battle_08c718;
    ScenePhaseState *scene = owner;
    __schedule_barrier();
    unsigned requested = 2311;
    if (*mode != requested)
        *mode = requested;

    switch (scene->state) {
    case 0:
        if (scene->ready)
            return true;
        cro_target_Battle_begin_0749ac(scene);
        ++scene->state;
        break;
    case 1: {
        const bool finished = cro_target_Battle_check_0746ac(scene) != 0;
        __schedule_barrier();
        __nop();
        if (finished)
            return true;
        break;
    }
    }
    return false;
}

// CRO file offset 0x8d40c.
extern "C" void battle_reset_active_scene_phase_at_08d40c(ScenePhaseState *owner)
{
    unsigned *mode = &cro_address_Battle_08d47c;
    ScenePhaseState *scene = owner;
    __schedule_barrier();
    unsigned requested = 1548;
    if (*mode != requested)
        *mode = requested;

    if (!scene->active)
        return;
    scene->phase = 0;
    cro_target_Battle_stop_077900(scene->first);
    cro_target_Battle_reset_0b01bc(scene->context);
    cro_target_Battle_reset_0778f4(scene);
    cro_target_Battle_reset_0755ac(scene);
    if (cro_target_Battle_check_073ae8(scene))
        cro_target_Battle_finish_0b0390(scene->context);
}

// CRO file offset 0x8f164.
extern "C" bool battle_poll_scene_effect_at_08f164(ScenePhaseState *owner)
{
    unsigned *mode = &cro_address_Battle_08f1c8;
    ScenePhaseState *scene = owner;
    __schedule_barrier();
    unsigned requested = 2856;
    if (*mode != requested)
        *mode = requested;

    switch (scene->state) {
    case 0:
        cro_target_Battle_start_0af88c(scene->context);
        scene->state = 10;
        break;
    case 10:
        if (!cro_target_Battle_check_073f48(scene->context))
            return true;
        break;
    }
    return false;
}

namespace {

struct SceneSlotState;
struct SceneSlotMethods {
    unsigned char reserved[132];
    unsigned (*active)(SceneSlotState *);
};

struct SceneSlotState {
    const SceneSlotMethods *methods;
    unsigned char reserved[215];
    unsigned char ready;
};

struct SceneSelectionState;
struct SceneSelectionMethods {
    unsigned char reserved[44];
    void *(*resource)(SceneSelectionState *, unsigned);
    unsigned char reserved_before_selected[140];
    unsigned (*selected)(SceneSelectionState *, unsigned);
    unsigned char reserved_before_has[52];
    unsigned (*has)(SceneSelectionState *, unsigned);
    unsigned char reserved_before_ready[40];
    unsigned (*ready)(SceneSelectionState *);
    unsigned char reserved_before_map[68];
    unsigned (*map)(SceneSelectionState *, unsigned);
};

struct SceneSelectionState {
    const SceneSelectionMethods *methods;
    unsigned char reserved[212];
    void *context;
    unsigned char reserved_before_slots[20];
    SceneSlotState *slots[4];
    unsigned char reserved_before_subject[278];
    unsigned char subject;
    unsigned char first;
    unsigned char second;
    unsigned char reserved_before_selection[11];
    unsigned selected;
    unsigned unknown;
    unsigned ball;
    unsigned char reserved_before_state[28];
    unsigned state;
    unsigned char reserved_before_event[8];
    unsigned event;
    unsigned char reserved_before_effect_flag[16];
    unsigned char effect_flag;
    unsigned char reserved_before_item[35];
    unsigned item;
    unsigned char reserved_before_ready[6];
    unsigned char ready;
};

} // namespace

extern "C" unsigned cro_address_Battle_035f20;
extern "C" unsigned cro_address_Battle_035fcc;
extern "C" unsigned cro_address_Battle_0394f8;
extern "C" unsigned cro_target_Battle_query_078044(SceneModeState *, unsigned);
extern "C" void cro_target_Battle_retry_0785c4(SceneModeState *, unsigned);
extern "C" void cro_target_Battle_resetselection_078664(SceneSelectionState *);
extern "C" void cro_target_Battle_retryslot_0785c4(SceneSelectionState *, unsigned);
extern "C" unsigned cro_address_Battle_038674;
extern "C" unsigned cro_address_Battle_038ac0;
extern "C" unsigned cro_address_Battle_039034;
extern "C" void cro_target_Battle_notify_076fbc(SceneSelectionState *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_apply_0782a8(SceneSelectionState *, unsigned);
extern "C" void *cro_target_Battle_get_07b618(void *);
extern "C" unsigned cro_target_Battle_getball_0008d0(void *);
extern "C" unsigned cro_address_Battle_03a89c;
extern "C" unsigned cro_address_Battle_08e268;
extern "C" unsigned cro_target_Battle_itemball_000980(unsigned short);
extern "C" void cro_target_Battle_error_000188(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x35e80.
extern "C" bool battle_poll_scene_leave_at_035e80(SceneModeState *owner)
{
    unsigned *mode = &cro_address_Battle_035f20;
    SceneModeState *scene = owner;
    __schedule_barrier();
    unsigned requested = 2984;
    if (*mode != requested)
        *mode = requested;

    if (scene->state == 255)
        return true;
    switch (scene->state) {
    case 0: {
        bool ready = cro_target_Battle_query_078044(scene, 0) != 0;
        __schedule_barrier();
        __nop();
        if (!ready)
            break;
        cro_target_Battle_apply_077e28(scene, 0);
        return true;
    }
    case 50: {
        bool ready = cro_target_Battle_query_078044(scene, 0) != 0;
        __schedule_barrier();
        __nop();
        if (!ready)
            break;
        cro_target_Battle_retry_0785c4(scene, 100);
        scene->state = 0;
        break;
    }
    }
    return false;
}

// CRO file offset 0x35f48.
extern "C" void battle_initialize_scene_selection_at_035f48(SceneSelectionState *owner, unsigned slot)
{
    unsigned saved = slot;
    __schedule_barrier();
    unsigned *mode = &cro_address_Battle_035fcc;
    SceneSelectionState *scene = owner;
    __schedule_barrier();
    unsigned requested = 5178;
    if (*mode != requested)
        *mode = requested;

    cro_target_Battle_resetselection_078664(scene);
    scene->subject = saved;
    scene->first = saved;
    scene->second = saved;
    scene->selected = scene->methods->selected(scene, saved);
    unsigned zero = 0;
    SceneSlotState *slot_state = scene->slots[saved];
    scene->ready = slot_state->ready;
    scene->state = zero;
    if (scene->methods->ready(scene))
        scene->state = 100;
}

// CRO file offset 0x385ec.
extern "C" void battle_map_scene_selection_at_0385ec(SceneSelectionState *owner, unsigned key)
{
    unsigned item = key;
    __schedule_barrier();
    unsigned *mode = &cro_address_Battle_038674;
    SceneSelectionState *scene = owner;
    __schedule_barrier();
    unsigned requested = 3310;
    if (*mode != requested)
        *mode = requested;

    cro_target_Battle_resetselection_078664(scene);
    scene->subject = scene->methods->map(scene, item);
    scene->first = scene->methods->map(scene, item);
    scene->second = scene->methods->map(scene, item);
    cro_target_Battle_notify_076fbc(scene, scene->subject, 9, 0);
}

// CRO file offset 0x38a2c.
extern "C" void battle_select_scene_effect_at_038a2c(SceneSelectionState *owner, unsigned key)
{
    unsigned item = key;
    __schedule_barrier();
    unsigned *mode = &cro_address_Battle_038ac0;
    SceneSelectionState *scene = owner;
    __schedule_barrier();
    unsigned requested = 4389;
    if (*mode != requested)
        *mode = requested;

    cro_target_Battle_resetselection_078664(scene);
    scene->subject = scene->methods->map(scene, item);
    scene->state = 0;
    const unsigned command = (scene->methods->has(scene, 16384) || scene->methods->has(scene, 131072))
                                 ? 0x41e : 0x41b;
    cro_target_Battle_apply_0782a8(scene, command);
}

// CRO file offset 0x38f90.
extern "C" void battle_initialize_scene_resource_at_038f90(
    SceneSelectionState *owner, unsigned key, unsigned event)
{
    unsigned item = key;
    __schedule_barrier();
    unsigned *mode = &cro_address_Battle_039034;
    SceneSelectionState *scene = owner;
    unsigned saved = event;
    __schedule_barrier();
    unsigned requested = 2714;
    if (*mode != requested)
        *mode = requested;

    cro_target_Battle_stop_076f58(scene->context);
    cro_target_Battle_resetselection_078664(scene);
    scene->subject = item;
    scene->first = item;
    scene->second = item;
    scene->selected = scene->methods->selected(scene, item);
    scene->ball = cro_target_Battle_getball_0008d0(
        cro_target_Battle_get_07b618(scene->methods->resource(scene, item)));
    scene->state = 0;
    scene->event = saved;
    if (scene->methods->ready(scene))
        scene->state = 255;
}

// CRO file offset 0x3947c.
extern "C" void battle_check_scene_slot_readiness_at_03947c(SceneSelectionState *owner, unsigned index)
{
    unsigned saved = index;
    __schedule_barrier();
    unsigned *mode = &cro_address_Battle_0394f8;
    SceneSelectionState *scene = owner;
    __schedule_barrier();
    unsigned requested = 3209;
    if (*mode != requested)
        *mode = requested;

    cro_target_Battle_resetselection_078664(scene);
    SceneSlotState *&entry = scene->slots[saved];
    scene->subject = saved;
    SceneSlotState *slot = entry;
    const unsigned active = slot->methods->active(slot);

    unsigned state;
    if (!active && !scene->slots[scene->subject]->ready) {
        state = 100;
    } else {
        cro_target_Battle_retryslot_0785c4(scene, 50);
        state = 0;
    }
    scene->state = state;
}

// CRO file offset 0x3a7f8.
extern "C" void battle_initialize_scene_item_ball_at_03a7f8(
    SceneSelectionState *owner, unsigned slot, unsigned short item)
{
    unsigned saved = slot;
    __schedule_barrier();
    unsigned *mode = &cro_address_Battle_03a89c;
    SceneSelectionState *scene = owner;
    unsigned short item_id = item;
    __schedule_barrier();
    unsigned requested = 4968;
    if (*mode != requested)
        *mode = requested;

    cro_target_Battle_close_076f2c(scene->context);
    cro_target_Battle_resetselection_078664(scene);
    unsigned zero = 0;
    unsigned masked = saved & 255;
    scene->subject = zero;
    scene->first = masked;
    scene->second = masked;
    scene->selected = zero;
    scene->unknown = scene->methods->selected(scene, masked);

    unsigned ball = cro_target_Battle_itemball_000980(item_id);
    scene->ball = ball;
    if (!ball) {
        scene->ball = 4;
        cro_target_Battle_error_000188(0, 0, 0, 0);
    }
    scene->item = item_id;
    cro_target_Battle_retryslot_0785c4(scene, 39);
}

// CRO file offset 0x8e1c8.
extern "C" void battle_initialize_scene_effect_at_08e1c8(
    SceneSelectionState *owner, unsigned, unsigned slot, unsigned flag)
{
    unsigned *mode = &cro_address_Battle_08e268;
    SceneSelectionState *scene = owner;
    unsigned saved = slot;
    __schedule_barrier();
    unsigned requested = 2346;
    unsigned previous = *mode;
    unsigned data = flag;
    if (previous != requested)
        *mode = requested;

    cro_target_Battle_resetselection_078664(scene);
    scene->subject = scene->methods->map(scene, saved);
    scene->first = scene->methods->map(scene, saved);
    scene->second = scene->methods->map(scene, saved);
    unsigned zero = 0;
    scene->effect_flag = data;
    scene->state = zero;
    if (scene->methods->ready(scene))
        scene->state = 100;
}

extern "C" unsigned cro_address_Battle_039ae0;
extern "C" unsigned cro_address_Battle_03ab4c;

// CRO file offset 0x39aa0.
extern "C" void battle_reset_scene_slot_at_039aa0(
    SceneSelectionState *owner, unsigned, unsigned slot, unsigned kind)
{
    SceneSelectionState *scene = owner;
    unsigned index = slot;
    unsigned *mode = &cro_address_Battle_039ae0;
    __schedule_barrier();
    unsigned previous = *mode;
    unsigned requested = 3652;
    unsigned value = kind;
    if (previous != requested)
        *mode = requested;

    cro_target_Battle_resetselection_078664(scene);
    unsigned zero = 0;
    *static_cast<volatile unsigned char *>(&scene->subject) = index;
    *static_cast<volatile unsigned *>(&scene->state) = zero;
    scene->first = value;
}

// CRO file offset 0x3ab20.
extern "C" bool battle_reset_inactive_scene_phase_at_03ab20(ScenePhaseState *owner)
{
    unsigned *mode = &cro_address_Battle_03ab4c;
    unsigned requested = 1445;
    if (*mode != requested)
        *mode = requested;

    if (owner->active != 1)
        owner->phase = 0;
    return true;
}

extern "C" unsigned cro_address_Battle_08e310;

// CRO file offset 0x8e270.
extern "C" bool battle_poll_scene_leave_at_08e270(SceneModeState *owner)
{
    unsigned *mode = &cro_address_Battle_08e310;
    SceneModeState *scene = owner;
    __schedule_barrier();
    unsigned requested = 2984;
    if (*mode != requested)
        *mode = requested;

    if (scene->state == 255)
        return true;
    switch (scene->state) {
    case 0: {
        bool ready = cro_target_Battle_query_078044(scene, 0) != 0;
        __schedule_barrier();
        __nop();
        if (!ready)
            break;
        cro_target_Battle_apply_077e28(scene, 0);
        return true;
    }
    case 50: {
        bool ready = cro_target_Battle_query_078044(scene, 0) != 0;
        __schedule_barrier();
        __nop();
        if (!ready)
            break;
        cro_target_Battle_retry_0785c4(scene, 100);
        scene->state = 0;
        break;
    }
    }
    return false;
}


extern "C" unsigned cro_address_Battle_08fb24;

// CRO file offset 0x8fa84.
extern "C" bool battle_poll_scene_leave_at_08fa84(SceneModeState *owner)
{
    unsigned *mode = &cro_address_Battle_08fb24;
    SceneModeState *scene = owner;
    __schedule_barrier();
    unsigned requested = 2984;
    if (*mode != requested)
        *mode = requested;

    if (scene->state == 255)
        return true;
    switch (scene->state) {
    case 0: {
        bool ready = cro_target_Battle_query_078044(scene, 0) != 0;
        __schedule_barrier();
        __nop();
        if (!ready)
            break;
        cro_target_Battle_apply_077e28(scene, 0);
        return true;
    }
    case 50: {
        bool ready = cro_target_Battle_query_078044(scene, 0) != 0;
        __schedule_barrier();
        __nop();
        if (!ready)
            break;
        cro_target_Battle_retry_0785c4(scene, 100);
        scene->state = 0;
        break;
    }
    }
    return false;
}
