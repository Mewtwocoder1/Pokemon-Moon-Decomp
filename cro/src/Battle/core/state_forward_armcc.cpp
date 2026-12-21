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
    unsigned char reserved_004[176];
    void *distance_origin;
    unsigned char reserved_0b8[32];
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
    unsigned char reserved_258[66];
    unsigned char show_transition_prompt;
    unsigned char reserved_29b;
    unsigned char pending_reset;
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
extern "C" unsigned cro_address_Battle_035960;
extern "C" unsigned cro_address_Battle_0359a8;
extern "C" unsigned cro_address_Battle_035c5c;
extern "C" const unsigned cro_address_Battle_035c64[48];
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

extern "C" void cro_target_Battle_emptycallback_001ffc(SceneModeState *);
extern "C" bool cro_target_Battle_updatealternate_0771c0(SceneModeState *);
extern "C" void cro_target_Battle_retry_0785c4(SceneModeState *, unsigned);
extern "C" int cro_target_Battle_megaindex_000938(unsigned short, unsigned char);
extern "C" void cro_target_Battle_startsecondaryfade_0dbc0c(void *);
extern "C" void cro_target_Battle_resetsecondaryfade_0dbc40(void *);

// CRO file offset 0x3592c. Select the reset mode and clear the scene state.
extern "C" void battle_reset_scene_mode(SceneModeState *owner)
{
    SceneModeState *scene = set_scene_ready_mode<cro_address_Battle_035960, 82>(owner);
    __schedule_barrier();
    // Use the empty callback to retain the stores across the original no-op site.
    cro_target_Battle_emptycallback_001ffc(scene);
    scene->state = 0;
    scene->pending_reset = 0;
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

struct SceneTransitionParticipant {
    unsigned char reserved_000[12];
    unsigned short species;
    unsigned char reserved_00e[555];
    unsigned char form;
};

struct SceneTransitionActor;
struct SceneActorPosition {
    float x;
    float y;
    float z;
};
struct SceneActorRenderOrder {
    unsigned char reserved_000[312];
    unsigned char priority;
};
struct SceneActorRenderLink {
    unsigned reserved_000;
    SceneActorRenderOrder *order;
};
struct SceneTransitionActorMethods {
    unsigned reserved_000[3];
    const SceneActorPosition *(*get_position)(SceneTransitionActor *);
    unsigned reserved_010[30];
    void (*enable)(SceneTransitionActor *, unsigned);
    unsigned reserved_08c[5];
    bool (*can_set_render_order)(SceneTransitionActor *);
};
struct SceneTransitionActor {
    const SceneTransitionActorMethods *methods;
    unsigned char reserved_004[156];
    SceneActorRenderLink *render_link;
};

static __forceinline void *scene_transition_audio(SceneModeState *scene)
{
    return reinterpret_cast<void *(*)(SceneModeState *)>(scene->methods[16])(scene);
}

static __forceinline void start_scene_transition(SceneModeState *scene)
{
    cro_target_Battle_startsecondaryfade_0dbc0c(scene_transition_audio(scene));
    scene->state = 2;
}

// CRO file offset 0x35a84. Run the scene transition until it is ready to exit.
extern "C" bool battle_update_scene_transition(SceneModeState *owner)
{
    SceneModeState *scene = set_scene_ready_mode<cro_address_Battle_035c5c, 0x144c>(owner);
    __schedule_barrier();
    const int state = static_cast<int>(scene->state);
    if (state >= 100)
        return cro_target_Battle_updatealternate_0771c0(scene);

    const unsigned char *scene_flags = reinterpret_cast<const unsigned char *>(scene) + 512;
    const unsigned finished = 6;
    __schedule_barrier();
    switch (state) {
    case 0:
        if (scene_flags[154]) {
            cro_target_Battle_retry_0785c4(scene, 52);
            scene->state = 1;
        } else {
            start_scene_transition(scene);
        }
        break;
    case 1:
        if (!cro_target_Battle_ready_078044(scene, 0))
            return false;
        start_scene_transition(scene);
        return false;
    case 2: {
        SceneTransitionParticipant *participant =
            reinterpret_cast<SceneTransitionParticipant *(*)(SceneModeState *, unsigned char)>(
                scene->methods[11])(scene, scene->slot);
        const unsigned short species = participant->species;
        __schedule_barrier();
        const unsigned char form = participant->form;
        __schedule_barrier();
        int index = cro_target_Battle_megaindex_000938(species, form);
        if (index < 0) {
            index = 0;
        } else {
            __schedule_barrier();
            if (index >= 48)
                index = 0;
        }
        cro_target_Battle_change_0782a8(scene, cro_address_Battle_035c64[index]);
        scene->state = 3;
        break;
    }
    case 3:
        if (cro_target_Battle_ready_078044(scene, 0)) {
            SceneTransitionActor *actor = static_cast<SceneTransitionActor *>(scene->slots[scene->slot]);
            actor->methods->enable(actor, 1);
            cro_target_Battle_resetsecondaryfade_0dbc40(scene_transition_audio(scene));
            cro_target_Battle_clear_077198(scene->context);
            if (scene_flags[154]) {
                scene->state = 4;
                return false;
            }
            scene->state = finished;
            return false;
        }
        break;
    case 4:
        cro_target_Battle_retry_0785c4(scene, 53);
        scene->state = 5;
        break;
    case 5:
        if (cro_target_Battle_ready_078044(scene, 0))
            scene->state = finished;
        break;
    case 6:
        return true;
    }
    return false;
}

extern "C" const SceneActorPosition *cro_target_Battle_selectfield_07705c(void *);

// CRO file offset 0x35c78. Assign render priorities by descending squared distance.
extern "C" void battle_order_scene_actors(SceneModeState *scene)
{
    const SceneActorPosition *origin = cro_target_Battle_selectfield_07705c(scene->distance_origin);
    const float origin_x = origin->x;
    const float origin_y = origin->y;
    const float origin_z = origin->z;
    __schedule_barrier();

    SceneTransitionActor *actors[4];
    float distance[4];
    for (int slot = 0; slot < 4; ++slot) {
        SceneTransitionActor *actor =
            static_cast<SceneTransitionActor *>(scene->slots[static_cast<unsigned char>(slot)]);
        actors[slot] = actor;
        if (actor) {
            const SceneActorPosition *position = actor->methods->get_position(actor);
            const float x = position->x - origin_x;
            const float y = position->y - origin_y;
            const float z = position->z - origin_z;
            distance[slot] = x * x + y * y + z * z;
        }
    }

    // The original leaves distance entries for missing actors untouched.
    for (int first = 0; first < 3; ++first) {
        for (int second = first; second < 4; ++second) {
            if (actors[first] && actors[second] && distance[first] < distance[second]) {
                const float previous_distance = distance[first];
                distance[first] = distance[second];
                distance[second] = previous_distance;
                SceneTransitionActor *previous_actor = actors[first];
                actors[first] = actors[second];
                actors[second] = previous_actor;
            }
        }
    }

    for (int index = 0; index < 4; ++index) {
        SceneTransitionActor *actor = actors[index];
        if (actor && actor->methods->can_set_render_order(actor))
            actors[index]->render_link->order->priority = static_cast<unsigned char>(index + 129);
    }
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

struct SceneCleanupObject;

struct SceneCleanupMethods {
    void (*reserved)(SceneCleanupObject *);
    void (*release)(SceneCleanupObject *);
};

struct SceneCleanupObject {
    const SceneCleanupMethods *methods;
};

struct ScenePhaseState {
    unsigned char reserved_000[84];
    void *primary_heap;
    SceneCleanupObject *cleanup_object;
    void *secondary_heap;
    unsigned char reserved_060[84];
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

extern "C" unsigned cro_address_Battle_08d404;
extern "C" unsigned cro_target_Battle_pollcommandcontext_0af698(void *);
extern "C" unsigned cro_target_Battle_checkcommandcontext_0b074c(void *);
extern "C" unsigned cro_target_Battle_checkcommandresource_077338(void *);
extern "C" unsigned cro_target_Battle_checkcommandstate_077324(ScenePhaseState *);
extern "C" void cro_target_Battle_deletecommandheap_000268(void *);

// CRO file offset 0x8d2f0. Poll the command scene, then release the temporary resources.
extern "C" bool battle_poll_scene_command_cleanup(ScenePhaseState *owner)
{
    unsigned *mode = &cro_address_Battle_08d404;
    ScenePhaseState *scene = owner;
    __schedule_barrier();
    const unsigned requested = 1573;
    if (*mode != requested)
        *mode = requested;

    if (!scene->active)
        return true;
    switch (scene->phase) {
    case 0: {
        if (!cro_target_Battle_pollcommandcontext_0af698(scene->context) ||
            !cro_target_Battle_checkcommandcontext_0b074c(scene->context))
            return false;
        const bool resource_ready = cro_target_Battle_checkcommandresource_077338(scene->first) != 0;
        if (!resource_ready)
            return resource_ready;
        const bool scene_ready = cro_target_Battle_checkcommandstate_077324(scene) != 0;
        if (!scene_ready)
            return scene_ready;
        ++scene->phase;
    }
        // Fall through to resource cleanup.
    case 1:
        if (scene->primary_heap) {
            if (scene->cleanup_object) {
                scene->cleanup_object->methods->release(scene->cleanup_object);
                scene->cleanup_object = 0;
            }
            cro_target_Battle_deletecommandheap_000268(scene->primary_heap);
            scene->primary_heap = 0;
        }
        if (scene->secondary_heap) {
            cro_target_Battle_deletecommandheap_000268(scene->secondary_heap);
            scene->secondary_heap = 0;
        }
        cro_target_Battle_stop_076f58(scene->context);
        scene->active = 0;
        return true;
    }
    return false;
}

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
    unsigned char reserved_088[24];
    unsigned (*can_leave)(SceneSlotState *);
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
    unsigned char reserved_29b[57];
    unsigned char defer_leave;
};

} // namespace

extern "C" unsigned cro_address_Battle_035f20;
extern "C" unsigned cro_address_Battle_035e78;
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

struct SceneTransitionParty {
    unsigned char reserved_000[24];
    unsigned char count;
};

struct SceneTransitionEvent {
    unsigned char reserved_000[24];
    signed char finished;
};

struct BattleEventMessage {
    unsigned words[9];
};

struct SceneRecordCallbacks {
    unsigned long long reserved[4];
    unsigned long long skipped;
    unsigned long long queued;
    unsigned long long reserved_030;
    unsigned long long message_complete;
    unsigned long long reserved_040;
    unsigned long long message_cancelled;
    unsigned long long reserved_050[2];
    unsigned gate_callback;
    unsigned gate_adjustment;
};

struct SceneChoiceView;
struct SceneChoiceAction;
struct SceneSlotTransitionController;
struct SceneCommandBuffer;
typedef unsigned (SceneSlotTransitionController::*SceneCommandHandler)(unsigned *, unsigned *);

struct SceneQueuedCommand {
    SceneCommandHandler handler;
    unsigned char opcode;
    unsigned char reserved_009[3];
    unsigned arguments[16];
    unsigned progress;
    unsigned char complete;
    unsigned char reserved_051[3];
    unsigned variables[16];
    unsigned char variable_count;
    unsigned char reserved_095[3];
};

struct SceneQueuedCommands {
    unsigned count;
    SceneQueuedCommand commands[16];
};

struct SceneChoiceView {
    unsigned (*const *methods)(SceneChoiceView *);
};

struct SceneSlotTransitionController {
    void *battle;
    SceneChoiceView *choice_view;
    unsigned reserved_008;
    void *event_table;
    unsigned char reserved_010[22];
    unsigned char command_flags;
    unsigned char reserved_027[13];
    void (*callback)(SceneSlotTransitionController *);
    unsigned callback_state;
    unsigned char reserved_03c[52];
    void *command_source;
    unsigned char reserved_074[2544];
    void *choice_rules;
    SceneChoiceAction *choice_action;
    SceneTransitionEvent *transition_event;
    void *secondary_transition_event;
    unsigned char reserved_a74[8];
    unsigned short choice_stat;
    unsigned char reserved_a7e[20];
    unsigned char side;
    unsigned char scene_mode;
    unsigned char reserved_a94;
    unsigned char reset_command_scene;
    unsigned char reserved_a96[3];
    unsigned char pending_configuration;
    unsigned char reserved_a9a[5];
    unsigned char message_group;
    unsigned char message_slot;
    unsigned char record_flags;
    unsigned char reserved_aa2[78];
    SceneTransitionParty *party;
    unsigned char record_index;
    unsigned char reserved_af5[7];
    void *command_configuration;
    SceneSelectionState *scene;
    unsigned char reserved_b04[4];
    unsigned records[10];
    SceneCommandBuffer *command_buffer;
    unsigned roster_group;
    unsigned requested_slot;
    unsigned current_slot;
    unsigned char reserved_b40[152];
    unsigned *command_variables;
    unsigned char reserved_bdc[36];
    unsigned long long record_callback;
    unsigned record_callback_state;
    BattleEventMessage message;
    unsigned char reserved_c30[76];
    SceneCommandHandler command_handler;
    unsigned char command_opcode;
    unsigned char reserved_c85[3];
    unsigned command_progress;
    unsigned char reserved_c8c[8];
    SceneQueuedCommands queued_commands;
    unsigned char queued_scene_complete;
    unsigned char queued_commands_complete;
};

struct SceneSlotTransitionRequest {
    unsigned first;
    unsigned second;
    unsigned third;
    unsigned fourth;
};

extern "C" void *cro_target_Battle_readtransitionevent_09003c(void *, unsigned char);
extern "C" unsigned cro_target_Battle_findtransitionslot_08ff84(void *, void *, unsigned char);
extern "C" void cro_target_Battle_preparetransitionpair_08e834(void *, void *);
extern "C" void cro_target_Battle_begintransition_035e28(SceneSelectionState *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_polltransition_035a18(SceneSelectionState *);
extern "C" unsigned cro_target_Battle_checktransitionslot_08ff4c(SceneSelectionState *, unsigned);
extern "C" unsigned cro_target_Battle_participantbond_08e7cc(void *, void *);
extern "C" unsigned cro_target_Battle_participantfainted_091660(void *);
extern "C" unsigned cro_target_Battle_participantstatus_08e790(void *, unsigned);
extern "C" unsigned cro_target_Battle_participantrule_0907fc(void *, unsigned);
extern "C" void cro_target_Battle_settransitionmode_035f28(SceneSelectionState *, unsigned);
extern "C" unsigned cro_target_Battle_polltransitionmode_035a38(SceneSelectionState *, unsigned);
extern "C" void cro_address_Battle_0052ac(SceneSlotTransitionController *);
extern "C" unsigned cro_target_Battle_resolvetransitiongroup_090864(void *, void *, unsigned char);
extern "C" unsigned cro_target_Battle_resolvetransitionscene_08ec18(void *, unsigned);
extern "C" unsigned cro_target_Battle_checktransitionenabled_08e780(void *);
extern "C" void cro_target_Battle_beginoptiontransition_038704(SceneSelectionState *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_polloptiontransition_08e718(SceneSelectionState *, unsigned);
extern "C" void cro_target_Battle_startgroupscene_08e568(SceneSelectionState *, unsigned);
extern "C" unsigned cro_target_Battle_pollgroupscene_08e54c(SceneSelectionState *, unsigned);

// CRO file offset 0x4fec. Resolve both events and slots, then begin or poll the scene transition.
extern "C" bool battle_service_scene_slot_transition(
    SceneSlotTransitionController *controller, unsigned *phase, const SceneSlotTransitionRequest *request)
{
    switch (*phase) {
    case 0: {
        void *first_event =
            cro_target_Battle_readtransitionevent_09003c(controller->event_table, request->first);
        void *second_event =
            cro_target_Battle_readtransitionevent_09003c(controller->event_table, request->second);
        unsigned first_slot = cro_target_Battle_findtransitionslot_08ff84(
            controller->battle, controller->event_table, request->first);
        unsigned second_slot = cro_target_Battle_findtransitionslot_08ff84(
            controller->battle, controller->event_table, request->second);
        cro_target_Battle_preparetransitionpair_08e834(first_event, second_event);
        cro_target_Battle_begintransition_035e28(controller->scene, first_slot, second_slot);
        ++*phase;
        break;
    }
    case 1:
        if (cro_target_Battle_polltransition_035a18(controller->scene))
            return true;
        break;
    }
    return false;
}

// CRO file offset 0x50b4. Check the requested slot before starting or polling its transition.
extern "C" bool battle_service_checked_slot_transition(
    SceneSlotTransitionController *controller, unsigned *phase, const unsigned *request)
{
    const unsigned char key = static_cast<unsigned char>(*request);
    void *participant = cro_target_Battle_readtransitionevent_09003c(controller->event_table, key);
    const unsigned slot = cro_target_Battle_findtransitionslot_08ff84(
        controller->battle, controller->event_table, key);
    const bool allowed = slot != 255 && cro_target_Battle_checktransitionslot_08ff4c(controller->scene, slot);
    switch (*phase) {
    case 0:
        if (!allowed || cro_target_Battle_participantbond_08e7cc(controller->battle, participant) < 150 ||
            !participant || cro_target_Battle_participantfainted_091660(participant) ||
            cro_target_Battle_participantstatus_08e790(participant, 0) ||
            cro_target_Battle_participantrule_0907fc(participant, 3))
            return true;
        cro_target_Battle_settransitionmode_035f28(controller->scene, slot);
        ++*phase;
        break;
    case 1:
        if (cro_target_Battle_polltransitionmode_035a38(controller->scene, slot))
            ++*phase;
        break;
    default:
        return true;
    }
    return false;
}

// CRO file offset 0x51e0. Resolve the scene slot and advance the option transition.
extern "C" bool battle_service_option_transition(
    SceneSlotTransitionController *controller, unsigned *phase, const SceneSlotTransitionRequest *request)
{
    const unsigned group = cro_target_Battle_resolvetransitiongroup_090864(
        controller->battle, controller->event_table, request->first);
    const unsigned slot = cro_target_Battle_resolvetransitionscene_08ec18(controller->battle, group);
    const unsigned char option = static_cast<unsigned char>(request->third);
    switch (*phase) {
    case 0:
        if ((controller->callback == cro_address_Battle_0052ac && controller->callback_state == 0) ||
            !cro_target_Battle_checktransitionenabled_08e780(controller->battle))
            return true;
        cro_target_Battle_beginoptiontransition_038704(controller->scene, slot, option);
        ++*phase;
        break;
    case 1:
        if (cro_target_Battle_polloptiontransition_08e718(controller->scene, slot))
            return true;
        break;
    }
    return false;
}

extern "C" void cro_address_Battle_006390(SceneSlotTransitionController *);
extern "C" void cro_target_Battle_startreadinesscheck_03947c(SceneSelectionState *, unsigned, unsigned);

// CRO file offset 0x62c4. Start the guarded slot readiness check and wait for its result.
extern "C" bool battle_service_slot_readiness(
    SceneSlotTransitionController *controller, unsigned *phase, const SceneSlotTransitionRequest *request)
{
    const unsigned group = cro_target_Battle_resolvetransitiongroup_090864(
        controller->battle, controller->event_table, request->first);
    const unsigned slot = cro_target_Battle_resolvetransitionscene_08ec18(controller->battle, group);
    const unsigned char option = request->third;
    switch (*phase) {
    case 0:
        if ((controller->callback == cro_address_Battle_006390 && controller->callback_state == 0) ||
            !cro_target_Battle_checktransitionenabled_08e780(controller->battle))
            return true;
        cro_target_Battle_startreadinesscheck_03947c(controller->scene, slot, option);
        ++*phase;
        break;
    case 1:
        if (cro_target_Battle_polloptiontransition_08e718(controller->scene, slot))
            return true;
        break;
    }
    return false;
}

struct SceneParticipantUpdate {
    void *source;
    unsigned short value;
};

extern "C" void cro_target_Battle_updateparticipant_08d634(void *, void *, const SceneParticipantUpdate *);

// CRO file offset 0x64c0. Apply a participant update with an optional source and value.
extern "C" unsigned battle_apply_participant_update(
    SceneSlotTransitionController *controller, void *, const SceneSlotTransitionRequest *request)
{
    void *participant = cro_target_Battle_readtransitionevent_09003c(controller->event_table, request->first);
    const unsigned source_key = request->second;
    if (source_key != 31 && request->third != 0) {
        void *const source = cro_target_Battle_readtransitionevent_09003c(controller->event_table, source_key);
        const unsigned value = request->third;
        __schedule_barrier();
        SceneParticipantUpdate update;
        update.source = source;
        const SceneParticipantUpdate *const payload = &update;
        __schedule_barrier();
        update.value = value;
        cro_target_Battle_updateparticipant_08d634(controller->battle, participant, payload);
    } else {
        cro_target_Battle_updateparticipant_08d634(controller->battle, participant, 0);
    }
    return 1;
}

extern "C" const SceneRecordCallbacks cro_address_Battle_0066c0;
extern "C" void cro_target_Battle_startslotmessage_038784(SceneSelectionState *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_queueslotmessage_091544(SceneSlotTransitionController *, unsigned, unsigned);
extern "C" void cro_target_Battle_advanceslotmessage_0afc8c(SceneSelectionState *);
extern "C" unsigned cro_target_Battle_pollslotmessage_08d4a8(SceneSelectionState *);
extern "C" unsigned cro_target_Battle_finishslotmessage_08d484(SceneSelectionState *);

// CRO file offset 0x65f0. Start the slot message and publish its completion callback.
extern "C" bool battle_service_slot_message(SceneSlotTransitionController *controller, unsigned *phase)
{
    unsigned *const state = phase;
    __schedule_barrier();
    const SceneRecordCallbacks &callbacks = cro_address_Battle_0066c0;
    switch (*state) {
    case 0:
        cro_target_Battle_startslotmessage_038784(controller->scene, controller->message_group,
            controller->message_slot);
        ++*state;
        break;
    case 1:
        if (cro_target_Battle_queueslotmessage_091544(controller, callbacks.gate_callback,
                callbacks.gate_adjustment)) {
            cro_target_Battle_advanceslotmessage_0afc8c(controller->scene);
            *static_cast<volatile unsigned *>(state) = 2;
            return false;
        } else if (cro_target_Battle_pollslotmessage_08d4a8(controller->scene)) {
            controller->record_callback = callbacks.message_cancelled;
            controller->record_callback_state = 0;
        }
        break;
    case 2:
        if (cro_target_Battle_finishslotmessage_08d484(controller->scene)) {
            controller->record_callback = callbacks.message_complete;
            controller->record_callback_state = 0;
        }
        break;
    }
    return false;
}

struct TransitionEventFields {
    unsigned char reserved_000[18];
    unsigned short value;
    unsigned char reserved_014[444];
    unsigned char flag;
};

extern "C" void cro_target_Battle_decreasetransitionpp_08e67c(void *, unsigned char, unsigned char);
struct EventMoveCommandValue {
    unsigned low;
    unsigned high;
};
extern "C" void cro_target_Battle_writemovevalue_08e670(EventMoveCommandValue *, unsigned, unsigned);
extern "C" void cro_target_Battle_storeeventmovecommand_08e5d8(void *, unsigned short, const EventMoveCommandValue *);

// CRO file offset 0x5350. Apply a PP decrement to the specified move.
extern "C" unsigned battle_decrease_event_move_pp(
    SceneSlotTransitionController *controller, void *, const SceneSlotTransitionRequest *request)
{
    const unsigned char key = static_cast<unsigned char>(request->first);
    const unsigned char move_slot = static_cast<unsigned char>(request->second);
    const unsigned char amount = static_cast<unsigned char>(request->third);
    void *participant = cro_target_Battle_readtransitionevent_09003c(controller->event_table, key);
    cro_target_Battle_decreasetransitionpp_08e67c(participant, move_slot, amount);
    return 1;
}

// CRO file offset 0x5384. Update the participant's byte field.
extern "C" unsigned battle_set_event_participant_flag(
    SceneSlotTransitionController *controller, void *, const SceneSlotTransitionRequest *request)
{
    const unsigned char key = static_cast<unsigned char>(request->first);
    const unsigned char flag = static_cast<unsigned char>(request->second);
    TransitionEventFields *participant = static_cast<TransitionEventFields *>(
        cro_target_Battle_readtransitionevent_09003c(controller->event_table, key));
    participant->flag = flag;
    return 1;
}

// CRO file offset 0x53ac. Update the participant's halfword field.
extern "C" unsigned battle_set_event_participant_value(
    SceneSlotTransitionController *controller, void *, const SceneSlotTransitionRequest *request)
{
    TransitionEventFields *participant = static_cast<TransitionEventFields *>(
        cro_target_Battle_readtransitionevent_09003c(controller->event_table, request->first));
    participant->value = static_cast<unsigned short>(request->second);
    return 1;
}

// CRO file offset 0x53d8. Store a two-word move command for the requested participant.
extern "C" unsigned battle_store_event_move_command(
    SceneSlotTransitionController *controller, void *, const SceneSlotTransitionRequest *request)
{
    void *participant = cro_target_Battle_readtransitionevent_09003c(controller->event_table, request->first);
    EventMoveCommandValue value;
    cro_target_Battle_writemovevalue_08e670(&value, request->third, request->fourth);
    cro_target_Battle_storeeventmovecommand_08e5d8(participant, request->second, &value);
    return 1;
}

// CRO file offset 0x5428. Resolve the group, then start or poll its scene.
extern "C" bool battle_service_group_scene(
    SceneSlotTransitionController *controller, unsigned *phase, const unsigned *request)
{
    const unsigned group = cro_target_Battle_resolvetransitiongroup_090864(
        controller->battle, controller->event_table, *request);
    switch (*phase) {
    case 0:
        cro_target_Battle_startgroupscene_08e568(controller->scene, group);
        ++*phase;
        break;
    case 1:
        if (cro_target_Battle_pollgroupscene_08e54c(controller->scene, group))
            return true;
        break;
    }
    return false;
}

extern "C" unsigned cro_target_Battle_checkpartyscene_0dd160(SceneSlotTransitionController *);
extern "C" void cro_target_Battle_startpartyscene_03ab98(SceneSelectionState *, unsigned);
extern "C" unsigned cro_target_Battle_pollpartyscene_03a9c8(SceneSelectionState *);
extern "C" void cro_target_Battle_closepartyscene_091b60(SceneSelectionState *);
extern "C" unsigned cro_target_Battle_pollpartyclose_091744(SceneSelectionState *);
extern "C" void cro_target_Battle_markpartyscene_010dd0(void *);
extern "C" int cro_target_Battle_getpartycheck_08e448(void *);
extern "C" void *cro_target_Battle_getpartymember_091690(SceneTransitionParty *, unsigned);
extern "C" unsigned cro_target_Battle_checkpartymember_08e344(void *, void *);
extern "C" void cro_target_Battle_finishpartycheck_08e454(void *);

// CRO file offset 0x54a4. Advance the party scene and finish its participant checks.
extern "C" bool battle_service_party_scene(SceneSlotTransitionController *controller, unsigned *phase)
{
    unsigned *const state = phase;
    __schedule_barrier();
    switch (*state) {
    case 0:
        *state = cro_target_Battle_checkpartyscene_0dd160(controller) ? 1 : 3;
        break;
    case 1: {
        const unsigned char selection = static_cast<const unsigned char *>(controller->battle)[2695];
        const unsigned slot = cro_target_Battle_findtransitionslot_08ff84(
            controller->battle, controller->event_table, selection);
        cro_target_Battle_startpartyscene_03ab98(controller->scene, slot);
        ++*state;
        break;
    }
    case 2:
        if (cro_target_Battle_pollpartyscene_03a9c8(controller->scene))
            ++*state;
        break;
    case 3:
        cro_target_Battle_closepartyscene_091b60(controller->scene);
        ++*state;
        break;
    case 4:
        if (cro_target_Battle_pollpartyclose_091744(controller->scene))
            ++*state;
        break;
    case 5:
        cro_target_Battle_markpartyscene_010dd0(controller->battle);
        if (cro_target_Battle_getpartycheck_08e448(controller->battle)) {
            SceneTransitionParty *party = controller->party;
            const unsigned count = party->count;
            for (unsigned index = 0; index < count; ++index) {
                void *member = cro_target_Battle_getpartymember_091690(party, static_cast<unsigned char>(index));
                if (cro_target_Battle_checkpartymember_08e344(controller->battle, member))
                    return true;
            }
            cro_target_Battle_finishpartycheck_08e454(controller->battle);
        }
        return true;
    }
    return false;
}

struct SceneTransitionEventContext {
    void *battle;
    SceneSlotTransitionController *controller;
    void *event_table;
    SceneSelectionState *scene;
};

extern "C" void cro_target_Battle_bindtransitionevent_0435bc(
    SceneTransitionEvent *, const SceneTransitionEventContext *);
extern "C" void cro_target_Battle_resettransitionevent_0435e0(SceneTransitionEvent *);
extern "C" void cro_target_Battle_updatetransitionevent_0435f0(SceneTransitionEvent *);

// CRO file offset 0x55fc. Bind the event context and poll the scene event.
extern "C" unsigned battle_service_bound_scene_event(SceneSlotTransitionController *controller, unsigned *phase)
{
    unsigned *const step = phase;
    const unsigned current_phase = *phase;
    __schedule_barrier();
    SceneTransitionEvent *const &event = controller->transition_event;
    switch (current_phase) {
    case 0: {
        SceneTransitionEventContext context;
        context.controller = controller;
        context.event_table = controller->event_table;
        context.battle = controller->battle;
        context.scene = controller->scene;
        cro_target_Battle_bindtransitionevent_0435bc(controller->transition_event, &context);
        cro_target_Battle_resettransitionevent_0435e0(event);
        ++*step;
        return 0;
    }
    case 1: {
        cro_target_Battle_updatetransitionevent_0435f0(controller->transition_event);
        SceneTransitionEvent *current = event;
        __schedule_barrier();
        __nop();
        const signed char finished = current->finished;
        __schedule_barrier();
        const unsigned result = finished ? 1 : finished;
        __schedule_barrier();
        return result;
    }
    default:
        cro_target_Battle_error_000188(0, 0, 0, 0);
        return 1;
    }
}

extern "C" void cro_address_Battle_0057a8(SceneSlotTransitionController *);
extern "C" void cro_target_Battle_startfirstleave_08e318(SceneSelectionState *, unsigned);
extern "C" void cro_target_Battle_startsecondleave_08fb2c(SceneSelectionState *, unsigned);
extern "C" unsigned cro_target_Battle_pollfirstleave_08e270(SceneSelectionState *, unsigned);
extern "C" unsigned cro_target_Battle_pollsecondleave_035e80(SceneSelectionState *, unsigned);

// CRO file offset 0x56b4. Start either leave path and poll the selected path.
extern "C" bool battle_service_scene_leave_choice(
    SceneSlotTransitionController *controller, unsigned *phase, const SceneSlotTransitionRequest *request)
{
    const unsigned group = cro_target_Battle_resolvetransitiongroup_090864(
        controller->battle, controller->event_table, request->first);
    switch (*phase) {
    case 0:
        if ((controller->callback == cro_address_Battle_0057a8 && controller->callback_state == 0) ||
            !cro_target_Battle_checktransitionenabled_08e780(controller->battle))
            return true;
        if (request->second) {
            cro_target_Battle_startfirstleave_08e318(controller->scene, group);
            *phase += 1;
        } else {
            cro_target_Battle_startsecondleave_08fb2c(controller->scene, group);
            *phase += 2;
        }
        break;
    case 1:
        if (cro_target_Battle_pollfirstleave_08e270(controller->scene, group))
            return true;
        break;
    case 2:
        if (cro_target_Battle_pollsecondleave_035e80(controller->scene, group))
            return true;
        break;
    }
    return false;
}

extern "C" void cro_target_Battle_startsceneeffect_08e1c8(SceneSelectionState *, unsigned short,
    unsigned, unsigned char);
extern "C" unsigned cro_target_Battle_pollsceneeffect_08e1a8(SceneSelectionState *);

// CRO file offset 0x57ac. Start the requested scene effect and wait for completion.
extern "C" bool battle_service_scene_effect(
    SceneSlotTransitionController *controller, unsigned *phase, const SceneSlotTransitionRequest *request)
{
    switch (*phase) {
    case 0: {
        const unsigned group = cro_target_Battle_resolvetransitiongroup_090864(
            controller->battle, controller->event_table, request->first);
        cro_target_Battle_startsceneeffect_08e1c8(
            controller->scene, request->third, group, request->second);
        ++*phase;
        break;
    }
    case 1:
        if (cro_target_Battle_pollsceneeffect_08e1a8(controller->scene))
            return true;
        break;
    }
    return false;
}

struct SceneEventParticipant {
    void *entity;
    unsigned char reserved_004[21];
    unsigned char slot;
    unsigned char reserved_01a[543];
    unsigned char slot_value;
};

struct SceneEventRoster {
    SceneEventParticipant *slots[6];
    unsigned char count;
};

extern "C" SceneEventRoster *cro_target_Battle_getroster_08ebd8(void *, unsigned char);
extern "C" void cro_target_Battle_swaprosterslots_08eb50(void *, unsigned, unsigned);
extern "C" SceneEventParticipant *cro_target_Battle_getrosterslot_08e194(void *, unsigned);
extern "C" void cro_target_Battle_setparticipantvalue_08e114(SceneEventParticipant *, unsigned short);
extern "C" void cro_target_Battle_resetparticipantfields_08e05c(SceneEventParticipant *);
extern "C" void cro_target_Battle_resetparticipantstate_08dec4(SceneEventParticipant *);
extern "C" unsigned cro_target_Battle_findslotgroup_08926c(unsigned);
extern "C" void *cro_target_Battle_getslotgroup_08f260(void *, unsigned);
extern "C" void cro_target_Battle_setslotvalue_08f1f8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_setparticipantstage_08dd6c(void *, unsigned, unsigned char);
extern "C" void cro_target_Battle_setparticipantmode_08dd60(void *, unsigned char);

// CRO file offset 0x5834. Select the roster slot, update its participant and publish its slot value.
extern "C" unsigned battle_update_roster_slot(
    SceneSlotTransitionController *controller, void *, const SceneSlotTransitionRequest *request)
{
    const unsigned char group = controller->roster_group;
    const unsigned char requested = controller->requested_slot;
    const unsigned char current = controller->current_slot;
    void *roster = cro_target_Battle_getroster_08ebd8(controller->event_table, group);
    if (requested != current)
        cro_target_Battle_swaprosterslots_08eb50(roster, requested, current);

    SceneEventParticipant *participant = cro_target_Battle_getrosterslot_08e194(roster, requested);
    cro_target_Battle_setparticipantvalue_08e114(participant, request->fourth);
    cro_target_Battle_resetparticipantfields_08e05c(participant);
    const unsigned slot = participant->slot;
    const unsigned value = participant->slot_value;
    const unsigned slot_group = cro_target_Battle_findslotgroup_08926c(slot);
    cro_target_Battle_setslotvalue_08f1f8(
        cro_target_Battle_getslotgroup_08f260(controller->battle, slot_group), slot, value);
    return 1;
}

// CRO file offset 0x58e4. Reset the selected participant and publish its slot value.
extern "C" unsigned battle_reset_roster_participant(
    SceneSlotTransitionController *controller, void *, const SceneSlotTransitionRequest *request)
{
    SceneSlotTransitionController *owner = controller;
    __schedule_barrier();
    SceneEventParticipant *participant = static_cast<SceneEventParticipant *>(
        cro_target_Battle_readtransitionevent_09003c(owner->event_table, request->first));
    cro_target_Battle_resetparticipantstate_08dec4(participant);
    const unsigned slot = participant->slot;
    const unsigned value = participant->slot_value;
    const unsigned slot_group = cro_target_Battle_findslotgroup_08926c(slot);
    cro_target_Battle_setslotvalue_08f1f8(
        cro_target_Battle_getslotgroup_08f260(owner->battle, slot_group), slot, value);
    return 1;
}

struct SceneStageRequest {
    unsigned participant;
    unsigned stages[7];
    unsigned mode;
};

// CRO file offset 0x5970. Apply all seven stage values and the participant mode.
extern "C" unsigned battle_apply_roster_stages(
    SceneSlotTransitionController *controller, void *, const SceneStageRequest *request)
{
    void *participant = cro_target_Battle_readtransitionevent_09003c(
        controller->event_table, request->participant);
    cro_target_Battle_setparticipantstage_08dd6c(participant, 1, request->stages[0]);
    cro_target_Battle_setparticipantstage_08dd6c(participant, 2, request->stages[1]);
    cro_target_Battle_setparticipantstage_08dd6c(participant, 3, request->stages[2]);
    cro_target_Battle_setparticipantstage_08dd6c(participant, 4, request->stages[3]);
    cro_target_Battle_setparticipantstage_08dd6c(participant, 5, request->stages[4]);
    cro_target_Battle_setparticipantstage_08dd6c(participant, 6, request->stages[5]);
    cro_target_Battle_setparticipantstage_08dd6c(participant, 7, request->stages[6]);
    cro_target_Battle_setparticipantmode_08dd60(participant, request->mode);
    return 1;
}

extern "C" const SceneRecordCallbacks cro_address_Battle_005c00;
extern "C" void cro_target_Battle_startrecordscene_08dccc(SceneSelectionState *);
extern "C" unsigned cro_target_Battle_pollrecordscene_0912ac(SceneSelectionState *);
extern "C" unsigned cro_target_Battle_countformationslots_05d79c(void *, unsigned);
extern "C" void *cro_target_Battle_formationevent_08e180(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_buildscenerecord_091308(
    SceneSlotTransitionController *, void *, unsigned *);
extern "C" void cro_target_Battle_clearrecord_090744(unsigned *);
extern "C" void cro_target_Battle_queuerecords_08ed4c(
    SceneSlotTransitionController *, const unsigned *, unsigned);

// CRO file offset 0x5a58. Start the scene, then prepare and queue its participant records.
extern "C" bool battle_service_scene_records(SceneSlotTransitionController *controller, unsigned *phase)
{
    switch (*phase) {
    case 0:
        cro_target_Battle_startrecordscene_08dccc(controller->scene);
        ++*phase;
        break;
    case 1: {
        if (!cro_target_Battle_pollrecordscene_0912ac(controller->scene))
            break;
        const unsigned next_index = controller->record_index + 1;
        unsigned char *const cursor = &controller->record_index;
        __schedule_barrier();
        static_cast<volatile SceneSlotTransitionController *>(controller)->record_index = next_index;
        const unsigned char limit =
            cro_target_Battle_countformationslots_05d79c(controller->battle, controller->side);
        __schedule_barrier();
        const SceneRecordCallbacks &callbacks = cro_address_Battle_005c00;
        if (*cursor < limit) {
            if (!(controller->record_flags & 4)) {
                controller->record_callback = callbacks.skipped;
                controller->record_callback_state = 0;
                break;
            }
            do {
                void *participant = cro_target_Battle_formationevent_08e180(
                    controller->event_table, controller->side, controller->record_index);
                if (!cro_target_Battle_buildscenerecord_091308(
                        controller, participant, &controller->records[*cursor]))
                    cro_target_Battle_clearrecord_090744(&controller->records[controller->record_index]);
                *cursor = static_cast<unsigned char>(controller->record_index + 1);
            } while (*cursor < limit);
        }
        const unsigned char count =
            cro_target_Battle_countformationslots_05d79c(controller->battle, controller->side);
        const unsigned char *lengths = reinterpret_cast<const unsigned char *>(controller) + 2713;
        unsigned char total = 0;
        if (count) {
            if (count & 1)
                total = *++lengths;
            unsigned char second_sum = 0;
            for (unsigned pairs = count >> 1; pairs; --pairs) {
                const unsigned first_length = lengths[1];
                const unsigned second_length = lengths[2];
                lengths += 2;
                total += first_length;
                second_sum += second_length;
            }
            total += second_sum;
        }
        total += count;
        cro_target_Battle_queuerecords_08ed4c(controller, controller->records, total);
        controller->record_callback = callbacks.queued;
        controller->record_callback_state = 0;
        break;
    }
    }
    return false;
}

extern "C" unsigned cro_target_Battle_eventinput_090634(void *, unsigned);
extern "C" unsigned cro_target_Battle_resolvemessageargument_08dbd4(void *);
extern "C" void cro_target_Battle_initializeeventmessage_091260(BattleEventMessage *, unsigned, unsigned);
extern "C" void cro_target_Battle_appendeventmessage_091228(BattleEventMessage *, unsigned);
extern "C" void cro_target_Battle_showeventmessage_0911a8(void *, const BattleEventMessage *);
extern "C" unsigned cro_target_Battle_advanceeventmessage_0912d0(void *);

// CRO file offset 0x5c1c. Display the scene messages in order and wait for input between them.
extern "C" bool battle_service_scene_messages(SceneSlotTransitionController *controller, unsigned *phase)
{
    if (cro_target_Battle_eventinput_090634(controller->battle, 128))
        return true;
    BattleEventMessage *const message = &controller->message;
    switch (*phase) {
    case 0:
        cro_target_Battle_initializeeventmessage_091260(message, 1, 63);
        cro_target_Battle_appendeventmessage_091228(message, controller->side);
        cro_target_Battle_showeventmessage_0911a8(controller->scene, message);
        ++*phase;
        break;
    case 1:
        if (cro_target_Battle_advanceeventmessage_0912d0(controller->scene)) {
            const unsigned argument = cro_target_Battle_resolvemessageargument_08dbd4(controller->battle);
            if (argument) {
                cro_target_Battle_initializeeventmessage_091260(message, 1, 64);
                cro_target_Battle_appendeventmessage_091228(message, controller->side);
                cro_target_Battle_appendeventmessage_091228(message, argument);
                cro_target_Battle_showeventmessage_0911a8(controller->scene, message);
            }
            ++*phase;
        }
        break;
    case 2:
        if (cro_target_Battle_advanceeventmessage_0912d0(controller->scene)) {
            cro_target_Battle_initializeeventmessage_091260(message, 1, 66);
            cro_target_Battle_appendeventmessage_091228(message, controller->side);
            cro_target_Battle_showeventmessage_0911a8(controller->scene, message);
            ++*phase;
        }
        break;
    case 3:
        if (cro_target_Battle_advanceeventmessage_0912d0(controller->scene))
            ++*phase;
        break;
    default:
        return true;
    }
    return false;
}

struct SceneChoiceAction {
    unsigned reserved_000;
    void *battle;
    SceneSelectionState *scene;
    void *rules;
    unsigned phase;
    signed char complete;
    unsigned char group;
    unsigned char option;
};

struct SceneChoiceActionSetup {
    void *battle;
    SceneSelectionState *scene;
    void *rules;
};

extern "C" void cro_target_Battle_applychoiceaction_049ed0(void *, unsigned, unsigned);
extern "C" void *cro_target_Battle_readchoiceinput_0ddb90(void *, unsigned);
extern "C" void cro_target_Battle_bindchoiceinput_036ca4(SceneSelectionState *, void *);
extern "C" unsigned cro_target_Battle_getchoiceidentifier_08c934(void *, unsigned);
extern "C" unsigned cro_target_Battle_mapchoiceoption_02deac(unsigned);
extern "C" void cro_target_Battle_showchoiceaction_08c8c0(SceneSelectionState *, unsigned short, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_pollchoiceaction_08c958(SceneSelectionState *);

// CRO file offset 0x8d938. Start, poll, and complete the queued choice action.
extern "C" void battle_advance_scene_choice_action(SceneChoiceAction *action)
{
    if (action->complete)
        return;
    const unsigned char complete = 1;
    __schedule_barrier();
    switch (action->phase) {
    case 2:
        cro_target_Battle_applychoiceaction_049ed0(action->rules, action->group, action->option);
        action->complete = complete;
        return;
    case 0:
        if (action->scene) {
            void *input = cro_target_Battle_readchoiceinput_0ddb90(action->battle, action->group);
            cro_target_Battle_bindchoiceinput_036ca4(action->scene, input);
            const unsigned choice = cro_target_Battle_getchoiceidentifier_08c934(action->battle, action->group);
            const unsigned option = cro_target_Battle_mapchoiceoption_02deac(action->option);
            cro_target_Battle_showchoiceaction_08c8c0(action->scene, choice, option, 1);
        }
        ++action->phase;
        return;
    case 1:
        if (!action->scene) {
            ++action->phase;
        } else {
            const unsigned message_ready = cro_target_Battle_advanceeventmessage_0912d0(action->scene);
            if (cro_target_Battle_pollchoiceaction_08c958(action->scene) & message_ready)
                ++action->phase;
        }
        return;
    }
}

extern "C" unsigned cro_target_Battle_checkchoicegroup_08da54(void *, unsigned);
extern "C" void *cro_target_Battle_readchoicegroup_0916f0(void *, unsigned);
extern "C" unsigned cro_target_Battle_countchoicerecords_08f92c(void *);
extern "C" unsigned cro_target_Battle_checkchoiceaction_02defc(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_bindchoiceaction_08da30(SceneChoiceAction *, const SceneChoiceActionSetup *);
extern "C" void cro_target_Battle_setchoiceaction_08da18(SceneChoiceAction *, unsigned, unsigned);
extern "C" void cro_target_Battle_updatechoiceaction_08d938(SceneChoiceAction *);
extern "C" SceneEventParticipant *cro_target_Battle_readchoiceparticipant_09167c(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_comparechoicegroups_00ef54(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_checkotherchoice_08daa4(void *, unsigned);
extern "C" unsigned cro_target_Battle_resolvechoicegroup_08f0c4(void *, unsigned, unsigned);
extern "C" int cro_target_Battle_scalechoiceratio_08d8d0(SceneEventParticipant *);
extern "C" unsigned cro_target_Battle_resolvechoiceindex_08d86c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_beginchoiceupdate_039ed8(SceneSelectionState *, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_pollchoiceupdate_039544(SceneSelectionState *);
extern "C" unsigned cro_target_Battle_checkchoiceformat_0900dc(void *);
extern "C" unsigned cro_target_Battle_getchoiceproperty_0903c4(SceneEventParticipant *, unsigned);

// CRO file offset 0x5ef8. Validate a choice, run its action, and display the result.
extern "C" bool battle_service_scene_choice(
    SceneSlotTransitionController *controller, unsigned *phase, const SceneSlotTransitionRequest *request)
{
    const unsigned char group = request->first;
    const unsigned char slot = request->second;
    const unsigned char show_message = request->fourth;
    switch (*phase) {
    case 0: {
        const bool eligible = cro_target_Battle_checkchoicegroup_08da54(controller->battle, group) &&
            cro_target_Battle_countchoicerecords_08f92c(
                cro_target_Battle_readchoicegroup_0916f0(controller->event_table, group)) == 1 &&
            cro_target_Battle_checkchoiceaction_02defc(
                controller->choice_rules, controller->choice_view->methods[13](controller->choice_view),
                group, 1);
        *static_cast<volatile unsigned *>(phase) = eligible ? 1 : 3;
        break;
    }
    case 1: {
        const SceneChoiceActionSetup setup = {controller->battle, controller->scene, controller->choice_rules};
        cro_target_Battle_bindchoiceaction_08da30(controller->choice_action, &setup);
        cro_target_Battle_setchoiceaction_08da18(controller->choice_action, group, 1);
        ++*phase;
        break;
    }
    case 2: {
        cro_target_Battle_updatechoiceaction_08d938(controller->choice_action);
        const int complete = static_cast<volatile SceneChoiceAction *>(controller->choice_action)->complete;
        __schedule_barrier();
        if (complete)
            ++*phase;
        break;
    }
    case 3: {
        if (show_message) {
            SceneEventParticipant *participant =
                cro_target_Battle_readchoiceparticipant_09167c(controller->event_table, group, slot);
            __schedule_barrier();
            const unsigned target_slot = participant->slot;
            const bool other_group =
                cro_target_Battle_comparechoicegroups_00ef54(controller->battle, controller->side, group) != 0;
            BattleEventMessage *const message = &controller->message;
            if (other_group && cro_target_Battle_checkotherchoice_08daa4(controller->battle, group)) {
                cro_target_Battle_initializeeventmessage_091260(message, 1, 16);
                cro_target_Battle_appendeventmessage_091228(message, group);
                cro_target_Battle_appendeventmessage_091228(message, target_slot);
            } else if (!other_group && controller->side == group) {
                const unsigned char owner_group =
                    cro_target_Battle_resolvechoicegroup_08f0c4(controller->battle, controller->side, 0);
                SceneEventParticipant *owner =
                    cro_target_Battle_readchoiceparticipant_09167c(controller->event_table, owner_group, 0);
                unsigned message_id = 13;
                int ratio;
                if (static_cast<unsigned char *>(controller->battle)[2660] == 0 &&
                    !cro_target_Battle_participantfainted_091660(owner) &&
                    (ratio = cro_target_Battle_scalechoiceratio_08d8d0(owner)) < 317440) {
                    if (ratio >= 225280)
                        message_id = 23;
                    else if (ratio >= 133120)
                        message_id = 24;
                    else
                        message_id = ratio >= 40960 ? 25 : 26;
                } else if (cro_target_Battle_participantbond_08e7cc(controller->battle, participant) >= 100) {
                    message_id = 256;
                }
                cro_target_Battle_initializeeventmessage_091260(message, 1, message_id);
                cro_target_Battle_appendeventmessage_091228(message, target_slot);
            } else {
                cro_target_Battle_initializeeventmessage_091260(message, 1, 19);
                cro_target_Battle_appendeventmessage_091228(message, group);
                cro_target_Battle_appendeventmessage_091228(message, target_slot);
            }
            cro_target_Battle_showeventmessage_0911a8(controller->scene, message);
        }
        ++*phase;
        break;
    }
    case 4:
        if (cro_target_Battle_advanceeventmessage_0912d0(controller->scene)) {
            const unsigned index = cro_target_Battle_resolvechoiceindex_08d86c(controller->battle, group, slot);
            cro_target_Battle_beginchoiceupdate_039ed8(controller->scene, index, group, slot);
            ++*phase;
        }
        break;
    case 5:
        if (cro_target_Battle_pollchoiceupdate_039544(controller->scene)) {
            if (!cro_target_Battle_checkchoiceformat_0900dc(controller->battle)) {
                const unsigned format = static_cast<unsigned char *>(controller->battle)[2660];
                if (format == 0 || format == 3) {
                    const unsigned char owner_group =
                        cro_target_Battle_resolvechoicegroup_08f0c4(controller->battle, controller->side, 0);
                    SceneEventParticipant *owner =
                        cro_target_Battle_readchoiceparticipant_09167c(controller->event_table, owner_group, 0);
                    if (owner)
                        controller->choice_stat = cro_target_Battle_getchoiceproperty_0903c4(owner, 13);
                }
            }
            return true;
        }
        break;
    }
    return false;
}

struct SceneLeaveScan {
    void *battle;
    void *event_table;
    SceneSelectionState *scene;
    unsigned char side;
    unsigned char count;
    unsigned char cursor;
    unsigned char reserved_00f;
    unsigned phase;
};

extern "C" void cro_target_Battle_startsceneleave_08fb58(SceneSelectionState *, unsigned, unsigned short);
extern "C" unsigned cro_target_Battle_pollsceneleave_08fa84(SceneSelectionState *);

// CRO file offset 0x6700. Scan the side for an eligible participant, then poll the queued scene leave.
extern "C" bool battle_scan_scene_leave(SceneLeaveScan *scan)
{
    switch (scan->phase) {
    case 0: {
        if (scan->cursor >= scan->count)
            break;
        do {
            const unsigned char current = scan->cursor;
            __schedule_barrier();
            const unsigned side = scan->side;
            __schedule_barrier();
            void *const table = scan->event_table;
            __schedule_barrier();
            scan->cursor = current + 1;
            SceneEventParticipant *participant =
                cro_target_Battle_readchoiceparticipant_09167c(table, side, current);
            if (!participant || cro_target_Battle_participantfainted_091660(participant) ||
                cro_target_Battle_participantstatus_08e790(participant, 0) ||
                cro_target_Battle_participantrule_0907fc(participant, 3))
                continue;

            const unsigned bond = cro_target_Battle_participantbond_08e7cc(scan->battle, participant);
            unsigned short message;
            if (bond >= 150)
                message = 13;
            else if (bond >= 100)
                message = 12;
            else if (bond >= 50)
                message = 11;
            else
                continue;

            const unsigned char participant_slot = participant->slot;
            __schedule_barrier();
            const unsigned slot = cro_target_Battle_findtransitionslot_08ff84(
                scan->battle, scan->event_table, participant_slot);
            __schedule_barrier();
            cro_target_Battle_startsceneleave_08fb58(scan->scene, slot, message);
            ++scan->phase;
            break;
        } while (scan->cursor < scan->count);
        if (!scan->phase)
            break;
        return false;
    }
    case 1:
        if (cro_target_Battle_pollsceneleave_08fa84(scan->scene))
            scan->phase = 0;
        return false;
    }
    return true;
}

extern "C" unsigned cro_address_Battle_08fc6c;
extern "C" void cro_target_Battle_setleaveslotvisible_076d54(SceneSlotState *, unsigned);

// CRO file offset 0x8fb58. Initialize a scene leave and start or defer its transition.
extern "C" void battle_start_scene_leave(SceneSelectionState *scene, unsigned slot, unsigned message)
{
    unsigned *const mode = &cro_address_Battle_08fc6c;
    __schedule_barrier();
    SceneSelectionState *const owner = scene;
    const unsigned selected_slot = slot;
    const unsigned leave_message = message;
    __schedule_barrier();
    const unsigned requested = 2920;
    const unsigned previous = *mode;
    if (previous != requested)
        *mode = requested;

    if (selected_slot == 255) {
        cro_target_Battle_error_000188(0, 0, 0, 0);
        owner->state = 255;
        return;
    }
    cro_target_Battle_resetselection_078664(owner);
    owner->state = 0;
    owner->subject = selected_slot;
    owner->first = selected_slot;
    owner->second = selected_slot;
    if (leave_message == 16 || leave_message == 17 || leave_message == 18) {
        cro_target_Battle_retryslot_0785c4(owner, leave_message);
        return;
    }
    SceneSlotState *&entry = owner->slots[selected_slot];
    if (entry && entry->methods->can_leave(entry) && entry->methods->active(entry)) {
        if (leave_message == 100 && owner->defer_leave == 1) {
            owner->state = 50;
            cro_target_Battle_apply_0782a8(owner, 1183);
        } else {
            cro_target_Battle_retryslot_0785c4(owner, leave_message);
        }
        return;
    }
    if (leave_message == 63 && entry)
        cro_target_Battle_setleaveslotvisible_076d54(entry, 0);
    owner->state = 255;
}

struct SceneCommandBuffer {
    unsigned size;
    unsigned cursor;
    unsigned char data[6000];
};

extern "C" unsigned cro_target_Battle_getcommandstream_0e05c0(void *, const void **);
extern "C" unsigned cro_target_Battle_applycommandconfig_00c8a0(void *, unsigned, const void *, unsigned);
extern "C" void cro_target_Battle_commitcommandconfig_0aa0d0(void *);
extern "C" void cro_target_Battle_copycommandstream_0001b0(void *, const void *, unsigned);
extern "C" void cro_target_Battle_resetcommandscene_0386dc(SceneSelectionState *);
extern "C" void cro_target_Battle_startcommandscene_08d40c(SceneSelectionState *);
extern "C" unsigned cro_target_Battle_pollcommandscene_08d2f0(SceneSelectionState *);
extern "C" unsigned cro_target_Battle_readscenecommand_0acd24(SceneCommandBuffer *, unsigned *, unsigned);
extern "C" void cro_target_Battle_clearcommandevent_04358c(void *, unsigned);
extern "C" void cro_target_Battle_clearsecondarycommandevent_043430(void *, unsigned char);
extern "C" void cro_target_Battle_resolvecommandhandler_007c78(SceneCommandHandler *,
    SceneSlotTransitionController *, unsigned char);

// CRO file offset 0x6848. Copy in a scene command stream, then decode and run its handlers.
extern "C" bool battle_service_scene_commands(SceneSlotTransitionController *controller, unsigned *phase)
{
    unsigned *const arguments = &controller->roster_group;
    unsigned *const progress = &controller->command_progress;
    for (;;) {
        switch (*phase) {
        case 0: {
            const void *source;
            const unsigned length = cro_target_Battle_getcommandstream_0e05c0(controller->command_source, &source);
            void *configuration = controller->command_configuration;
            if (configuration && controller->pending_configuration && (controller->record_flags & 8)) {
                if (cro_target_Battle_applycommandconfig_00c8a0(
                        configuration, controller->pending_configuration, source, length)) {
                    cro_target_Battle_commitcommandconfig_0aa0d0(controller->battle);
                    controller->record_flags &= ~8;
                }
                controller->pending_configuration = 0;
            }
            const unsigned short size = length;
            const void *stream = source;
            SceneCommandBuffer *buffer = controller->command_buffer;
            if (size >= sizeof(buffer->data))
                cro_target_Battle_error_000188(0, 0, 0, 0);
            cro_target_Battle_copycommandstream_0001b0(buffer->data, stream, size);
            buffer->size = size;
            buffer->cursor = 0;
            if (controller->reset_command_scene) {
                controller->reset_command_scene = 0;
                cro_target_Battle_resetcommandscene_0386dc(controller->scene);
            }
            cro_target_Battle_startcommandscene_08d40c(controller->scene);
            ++*phase;
        }
        // Fall through to the scene poll in the same invocation.
        case 1:
            if (cro_target_Battle_pollcommandscene_08d2f0(controller->scene))
                ++*phase;
            break;
        case 2: {
            SceneCommandBuffer *buffer = controller->command_buffer;
            if (buffer->cursor == buffer->size) {
                *phase = 5;
                return true;
            }
            if (controller->command_flags & 4)
                return true;
            *phase = 3;
        }
        // Fall through to decoding when commands are ready.
        case 3: {
            const unsigned opcode =
                cro_target_Battle_readscenecommand_0acd24(controller->command_buffer, arguments, 16);
            controller->command_opcode = opcode;
            if (opcode == 129)
                return true;
            cro_target_Battle_clearcommandevent_04358c(controller->transition_event, opcode);
            cro_target_Battle_clearsecondarycommandevent_043430(
                controller->secondary_transition_event, controller->command_opcode);
            SceneCommandHandler handler;
            cro_target_Battle_resolvecommandhandler_007c78(&handler, controller, controller->command_opcode);
            __schedule_barrier();
            controller->command_handler = handler;
            controller->command_progress = 0;
            if (!handler) {
                *phase = 2;
                continue;
            }
            ++*phase;
        }
        // Fall through to the newly selected handler.
        case 4:
            if ((controller->*controller->command_handler)(progress, arguments)) {
                *phase = 2;
                continue;
            }
            break;
        default:
            return true;
        }
        return false;
    }
}

struct SceneQueuedCommandCursor {
    unsigned preceding_word;
    SceneQueuedCommand command;
};

// CRO file offset 0x6aa4. Run each pending callback with its saved command variables.
extern "C" unsigned battle_run_scene_command_callbacks(
    SceneSlotTransitionController *controller, SceneQueuedCommands *queue)
{
    unsigned complete = 1;
    for (unsigned index = 0; index < queue->count; ++index) {
        unsigned char *const bytes = reinterpret_cast<unsigned char *>(queue);
        SceneQueuedCommandCursor *const cursor =
            reinterpret_cast<SceneQueuedCommandCursor *>(bytes + index * sizeof(SceneQueuedCommand));
        if (cursor->command.complete)
            continue;
        unsigned *previous_variables = 0;
        if (cursor->command.variable_count) {
            previous_variables = controller->command_variables;
            controller->command_variables = cursor->command.variables;
        }
        const unsigned result = (controller->*cursor->command.handler)(
            &cursor->command.progress, cursor->command.arguments);
        const unsigned variable_count = cursor->command.variable_count;
        __schedule_barrier();
        cursor->command.complete = result;
        if (variable_count)
            controller->command_variables = previous_variables;
        if (!cursor->command.complete)
            complete = 0;
    }
    return complete;
}

extern "C" void cro_target_Battle_resetscenemode_03a4a4(SceneSelectionState *);
extern "C" unsigned cro_target_Battle_waitscenemode_03a2c8(SceneSelectionState *);

// CRO file offset 0x71bc. Reset the scene in mode two and wait for completion.
extern "C" bool battle_service_scene_mode_reset(SceneSlotTransitionController *controller, unsigned *phase)
{
    switch (*phase) {
    default:
        cro_target_Battle_error_000188(0, 0, 0, 0);
        return true;
    case 0:
        if (controller->scene_mode == 2) {
            cro_target_Battle_resetscenemode_03a4a4(controller->scene);
            ++*phase;
            return false;
        }
        return true;
    case 1:
        return cro_target_Battle_waitscenemode_03a2c8(controller->scene) != 0;
    }
}

extern "C" void cro_address_Battle_00825c(SceneSlotTransitionController *);
extern "C" unsigned cro_target_Battle_startqueuedscene_00a1b8(
    SceneSlotTransitionController *, const SceneSlotTransitionRequest *);
extern "C" void cro_target_Battle_extractqueuedcommands_00be6c(
    SceneSlotTransitionController *, SceneQueuedCommands *);
extern "C" unsigned cro_target_Battle_pollqueuedscene_08c69c(SceneSelectionState *);
extern "C" unsigned cro_target_Battle_runqueuedcallbacks_006aa4(
    SceneSlotTransitionController *, SceneQueuedCommands *);

// CRO file offset 0x814c. Advance the scene and wait for both it and its queued callbacks.
extern "C" bool battle_service_queued_scene_commands(SceneSlotTransitionController *controller,
    unsigned *phase, const SceneSlotTransitionRequest *request)
{
    unsigned *const state = phase;
    const SceneSlotTransitionRequest *const operands = request;
    __schedule_barrier();
    void (*const callback)(SceneSlotTransitionController *) = controller->callback;
    __schedule_barrier();
    if (callback == cro_address_Battle_00825c && controller->callback_state == 0)
        return true;
    switch (*state) {
    case 0: {
        const unsigned next_phase = cro_target_Battle_startqueuedscene_00a1b8(controller, operands);
        unsigned queued_phase;
        if (next_phase == 1) {
            queued_phase = 1;
        } else {
            if (next_phase != 2)
                return true;
            controller->queued_scene_complete = 0;
            controller->queued_commands_complete = 0;
            cro_target_Battle_extractqueuedcommands_00be6c(controller, &controller->queued_commands);
            queued_phase = 2;
        }
        *state = queued_phase;
        break;
    }
    case 1:
        if (cro_target_Battle_pollqueuedscene_08c69c(controller->scene))
            return true;
        break;
    case 2: {
        const unsigned char *const status = reinterpret_cast<const unsigned char *>(controller) + 5632;
        __schedule_barrier();
        if (!status[24])
            controller->queued_scene_complete = cro_target_Battle_pollqueuedscene_08c69c(controller->scene);
        if (!status[25])
            controller->queued_commands_complete =
                cro_target_Battle_runqueuedcallbacks_006aa4(controller, &controller->queued_commands);
        if (status[24] && status[25])
            return true;
        break;
    }
    }
    return false;
}

struct SceneStageIncreaseRequest {
    unsigned participant;
    unsigned increments[6];
};

extern "C" const unsigned char cro_address_Battle_007338[6];
extern "C" void cro_target_Battle_increasestage_08ceec(void *, unsigned, unsigned char);

// CRO file offset 0x72e0. Apply all requested nonzero stage increases.
extern "C" unsigned battle_apply_stage_increases(
    SceneSlotTransitionController *controller, void *, const SceneStageIncreaseRequest *request)
{
    void *participant = cro_target_Battle_readtransitionevent_09003c(
        controller->event_table, request->participant);
    const unsigned char *const stages = cro_address_Battle_007338;
    __schedule_barrier();
    unsigned index = 0;
    do {
        const unsigned increase = request->increments[index];
        if (increase) {
            const unsigned char amount = increase;
            __schedule_barrier();
            cro_target_Battle_increasestage_08ceec(participant, stages[index], amount);
        }
    } while (++index < 6);
    return 1;
}

struct SceneRosterBattle {
    unsigned reserved_000[3];
    const unsigned char *battle_format;
    unsigned char reserved_010[2608];
    void *active_entity;
    unsigned char reserved_a44[32];
    unsigned char formation;
};

extern "C" void cro_target_Battle_refreshrosterreferences_08ce08(void *, SceneEventRoster *, unsigned);

// CRO file offset 0x733c. Refresh the participant references for one roster.
extern "C" unsigned battle_refresh_roster_event(
    SceneSlotTransitionController *controller, void *, const SceneSlotTransitionRequest *request)
{
    const unsigned char group = request->first;
    SceneEventRoster *roster = cro_target_Battle_getroster_08ebd8(controller->event_table, group);
    cro_target_Battle_refreshrosterreferences_08ce08(controller->battle, roster, group);
    return 1;
}

extern "C" int cro_target_Battle_findlastrosterreference_060478(SceneEventRoster *);
extern "C" int cro_target_Battle_countformationslots_05d7b4(unsigned, unsigned, unsigned);
extern "C" SceneEventParticipant *cro_target_Battle_readrosterslot_091690(SceneEventRoster *, unsigned);
extern "C" void cro_target_Battle_setrosterreference_0604cc(SceneEventParticipant *, unsigned, void *);
extern "C" void *cro_target_Battle_getparticipantentity_07b618(SceneEventParticipant *);
extern "C" void cro_target_Battle_clearrosterreference_08c318(SceneEventParticipant *);

// CRO file offset 0x8ce08. Assign references from the last valid roster slot or clear stale ones.
extern "C" void battle_refresh_roster_references(SceneRosterBattle *battle, SceneEventRoster *roster,
    unsigned group)
{
    SceneEventRoster *const participants = roster;
    const unsigned formation_group = group;
    __schedule_barrier();
    const int last = cro_target_Battle_findlastrosterreference_060478(participants);
    const int first = cro_target_Battle_countformationslots_05d7b4(
        battle->formation, battle->battle_format[101], formation_group);
    int index = first;
    if (index >= participants->count)
        return;
    do {
        SceneEventParticipant *target = cro_target_Battle_getrosterslot_08e194(
            participants, static_cast<unsigned char>(index));
        if (cro_target_Battle_getchoiceproperty_0903c4(target, 17) != 149)
            continue;
        if (last > index) {
            SceneEventParticipant *source = cro_target_Battle_readrosterslot_091690(
                participants, static_cast<unsigned char>(last));
            __schedule_barrier();
            void *entity = source->entity;
            __schedule_barrier();
            const unsigned slot = source->slot;
            cro_target_Battle_setrosterreference_0604cc(target, slot, entity);
        } else if (cro_target_Battle_getparticipantentity_07b618(target) != battle->active_entity) {
            cro_target_Battle_clearrosterreference_08c318(target);
        }
    } while (++index < participants->count);
}

extern "C" unsigned cro_target_Battle_hasrosterreference_086dec(SceneEventParticipant *);

// CRO file offset 0x60478. Scan the roster in reverse for the last slot with a reference.
extern "C" unsigned battle_find_last_roster_reference(SceneEventRoster *roster)
{
    for (unsigned char index = roster->count - 1; index; --index) {
        SceneEventParticipant *participant = index < roster->count ? roster->slots[index] : 0;
        if (cro_target_Battle_hasrosterreference_086dec(participant))
            return index;
    }
    return 0;
}

// CRO file offset 0x35e28. Reset the selection and start the slot transition.
extern "C" void battle_begin_scene_slot_transition(SceneSelectionState *owner, unsigned slot, unsigned selection)
{
    unsigned saved_slot = slot;
    __schedule_barrier();
    unsigned *mode = &cro_address_Battle_035e78;
    SceneSelectionState *scene = owner;
    unsigned saved_selection = selection;
    __schedule_barrier();
    const unsigned requested = 3425;
    if (*mode != requested)
        *mode = requested;

    cro_target_Battle_resetselection_078664(scene);
    scene->subject = saved_slot;
    scene->first = saved_selection;
    scene->second = saved_selection;
    cro_target_Battle_notify_076fbc(scene, saved_slot, 8, 0);
}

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

struct SceneSlotDispatcher;
struct SceneDispatchEntry;

struct SceneDispatchEntryMethods {
    unsigned reserved[40];
    unsigned (*is_available)(SceneDispatchEntry *);
};
struct SceneSlotDispatcherMethods {
    unsigned reserved[16];
    void *(*get_selection)(SceneSlotDispatcher *);
    unsigned reserved_044[30];
    unsigned (*get_slot_parameter)(SceneSlotDispatcher *);
    unsigned reserved_0c0[42];
    unsigned (*map_slot)(SceneSlotDispatcher *, unsigned);
};

struct SceneDispatchModel {
    unsigned char reserved[16];
    unsigned char active;
};

struct SceneDispatchEntry {
    const SceneDispatchEntryMethods *methods;
    unsigned char reserved[214];
    unsigned char ready;
    unsigned char has_detail;
};

struct SceneDispatchMessage {
    unsigned command;
    unsigned message;
};

struct SceneSlotDispatcher {
    const SceneSlotDispatcherMethods *methods;
    unsigned char reserved_004[180];
    SceneDispatchModel *model;
    unsigned char reserved_0bc[28];
    void *context;
    unsigned char reserved_0dc[20];
    SceneDispatchEntry *entries[6];
    unsigned char reserved_108[228];
    SceneDispatchMessage queued;
    unsigned char message_pending;
    unsigned char reserved_1f5[33];
    unsigned char slot;
    unsigned char secondary_slot;
    unsigned char reserved_218[12];
    unsigned slot_parameter;
    unsigned char reserved_228[36];
    int transition_phase;
    int phase;
    unsigned char reserved_254[12];
    unsigned char detail_pending;
    unsigned char detail_slot;
    unsigned char reserved_262[2];
    unsigned char primary_key;
    unsigned char secondary_key;
    unsigned short move;
    unsigned char reserved_268;
    unsigned char suppress_detail;
    unsigned char reserved_26a;
    unsigned char flag_26b;
    unsigned char reserved_26c;
    unsigned char flag_26d;
    unsigned char reserved_26e[44];
    unsigned char has_detail;
    unsigned char reserved_29b[17];
    unsigned char message_slot;
    unsigned char reserved_2ad;
    unsigned short animation;
    unsigned char option_ready;
    unsigned char option_confirmed;
    unsigned char option_blocked;
};

extern "C" unsigned cro_target_Battle_slotready_078044(SceneSlotDispatcher *, unsigned);
extern "C" void cro_target_Battle_slotmessage_076c28(SceneDispatchModel *, unsigned);
extern "C" void cro_target_Battle_selectentry_076d54(SceneDispatchEntry *, unsigned);
extern "C" void cro_target_Battle_startswitch_03751c(SceneSlotDispatcher *);
extern "C" int cro_target_Battle_moveparameter_000388(unsigned short, unsigned);
extern "C" void cro_target_Battle_finishselection_0dbb58(void *);
extern "C" void cro_target_Battle_updateslot_077e28(SceneSlotDispatcher *, unsigned);
extern "C" void cro_target_Battle_resetcontextslot_076c0c(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_contextpending_076bd4(void *);

extern "C" unsigned cro_target_Battle_soundpending_076440(SceneSlotDispatcher *, unsigned, int);
extern "C" unsigned cro_target_Battle_pollanimationstart_03ec70(void *);
extern "C" unsigned cro_target_Battle_pollanimationfinish_03eca0(void *);
extern "C" void cro_target_Battle_updateviewposition_0763d8(void *, unsigned);
extern "C" void cro_target_Battle_playscenecue_07b6e0(SceneSlotDispatcher *, unsigned, unsigned, int);
extern "C" int cro_target_Battle_readsceneoption_077bd4(void *, unsigned);
extern "C" unsigned cro_target_Battle_readsceneposition_0af4c0(void *, unsigned);
extern "C" void cro_target_Battle_setsceneoption_077b90(void *, unsigned);
extern "C" void cro_target_Battle_markqueuedcommand_0755ac(SceneSlotDispatcher *);
extern "C" unsigned cro_address_Battle_08e770;

// CRO file offset 0x8e568. Start the scene option transition for a slot.
extern "C" void battle_start_scene_option_transition(SceneSlotDispatcher *scene, unsigned slot)
{
    scene->transition_phase = 0;
    const unsigned initial = scene->methods->map_slot(scene, slot);
    if (!cro_target_Battle_readsceneoption_077bd4(scene->context, initial)) {
        scene->transition_phase = 255;
        return;
    }

    const unsigned next = scene->methods->map_slot(scene, slot);
    cro_target_Battle_setsceneoption_077b90(scene->context, next);
}

// CRO file offset 0x8e718. Check whether the scene option transition can proceed.
extern "C" unsigned battle_check_scene_option_transition(SceneSlotDispatcher *scene)
{
    set_battle_state<cro_address_Battle_08e770>(0xcb2);
    const int phase = scene->transition_phase;
    if (phase != 0 ? (phase == 20 || phase == 100) : cro_target_Battle_slotready_078044(scene, 0) != 0)
        return 1;
    return 0;
}

// CRO file offset 0x8edc4. Poll the transition sound and view animation.
extern "C" unsigned battle_poll_scene_slot_transition(SceneSlotDispatcher *scene, unsigned slot)
{
    const int phase = scene->transition_phase;
    const unsigned selected_slot = slot;
    __schedule_barrier();
    if (phase == 255)
        return 1;
    const unsigned cue = 0xc025b;
    if (phase == 100) {
        if (!cro_target_Battle_pollanimationfinish_03eca0(scene->context))
            return 0;
        scene->transition_phase = 0;
        const unsigned target = scene->methods->map_slot(scene, selected_slot);
        cro_target_Battle_updateviewposition_0763d8(scene->context, target);
        cro_target_Battle_playscenecue_07b6e0(scene, cue, 0, -1);
    } else if (cro_target_Battle_soundpending_076440(scene, cue, -1)) {
        return cro_target_Battle_pollanimationstart_03ec70(scene->context);
    }
    return 0;
}

// CRO file offset 0x8ee70. Start or queue a scene slot transition.
extern "C" void battle_start_scene_slot_transition(SceneSlotDispatcher *scene, unsigned slot)
{
    scene->transition_phase = 0;
    const unsigned initial = scene->methods->map_slot(scene, slot);
    const int option = cro_target_Battle_readsceneoption_077bd4(scene->context, initial);
    __schedule_barrier();
    if (option) {
        const unsigned read_slot = scene->methods->map_slot(scene, slot);
        const unsigned current = cro_target_Battle_readsceneposition_0af4c0(scene->context, read_slot);
        const unsigned next = scene->methods->map_slot(scene, slot);
        __schedule_barrier();
        if (current == next) {
            scene->transition_phase = 255;
        } else {
            scene->transition_phase = 100;
            const unsigned next = scene->methods->map_slot(scene, slot);
            cro_target_Battle_setsceneoption_077b90(scene->context, next);
        }
    } else {
        const unsigned next = scene->methods->map_slot(scene, slot);
        cro_target_Battle_updateviewposition_0763d8(scene->context, next);
        cro_target_Battle_playscenecue_07b6e0(scene, 0xc025b, 0, -1);
    }
    cro_target_Battle_markqueuedcommand_0755ac(scene);
}

// CRO file offset 0x746ac. Advance the slot-selection scene by one phase.
extern "C" bool battle_dispatch_scene_slot(SceneSlotDispatcher *scene)
{
    const unsigned slot = scene->slot;
    SceneDispatchEntry *entry = scene->entries[slot];
    switch (scene->phase) {
    case 0:
        if (scene->option_ready == 1 && scene->option_confirmed == 1 && !scene->option_blocked)
            scene->phase = 1;
        else
            scene->phase = 3;
        break;
    case 1: {
        const SceneDispatchMessage message = {0, 923};
        scene->queued = message;
        cro_target_Battle_slotmessage_076c28(scene->model, 923);
        scene->model->active = 1;
        scene->message_pending = 1;
        scene->phase = 2;
    }
        // Fall through to the phase 2 readiness check.
    case 2:
        if (cro_target_Battle_slotready_078044(scene, 1))
            scene->phase = 3;
        break;
    case 3:
        if (scene->move == 144)
            scene->phase = 12;
        else if (scene->has_detail)
            scene->phase = 4;
        else
            scene->phase = 7;
        break;
    case 4:
        if (entry->ready) {
            scene->message_slot = slot;
            scene->animation = 52;
            const SceneDispatchMessage message = {0, 853};
            scene->queued = message;
            cro_target_Battle_slotmessage_076c28(scene->model, 853);
            scene->model->active = 1;
            scene->message_pending = 1;
            scene->phase = 6;
        } else {
            cro_target_Battle_selectentry_076d54(entry, 0);
            scene->phase = 7;
        }
        break;
    case 6:
        if (cro_target_Battle_slotready_078044(scene, 0))
            scene->phase = 7;
        break;
    case 7:
        cro_target_Battle_startswitch_03751c(scene);
        scene->phase = 8;
        // Fall through to the phase 8 readiness check.
    case 8:
        if (!cro_target_Battle_slotready_078044(scene, 0))
            break;
        if (!scene->has_detail) {
            scene->phase = 12;
        } else if (cro_target_Battle_moveparameter_000388(scene->move, 8) > 1) {
            const unsigned detail_slot = scene->slot;
            scene->detail_pending = 1;
            scene->phase = 12;
            scene->detail_slot = detail_slot;
        } else {
            scene->phase = 9;
        }
        break;
    case 9:
        if (entry->ready) {
            scene->message_slot = slot;
            scene->animation = 53;
            const SceneDispatchMessage message = {0, 854};
            scene->queued = message;
            cro_target_Battle_slotmessage_076c28(scene->model, 854);
            scene->model->active = 1;
            scene->message_pending = 1;
            scene->phase = 11;
        } else {
            cro_target_Battle_selectentry_076d54(entry, 1);
            scene->phase = 12;
        }
        break;
    case 11:
        if (cro_target_Battle_slotready_078044(scene, 0))
            scene->phase = 12;
        break;
    case 12:
        scene->flag_26d = 0;
        scene->flag_26b = 0;
        scene->move = 0;
        cro_target_Battle_finishselection_0dbb58(scene->methods->get_selection(scene));
        cro_target_Battle_updateslot_077e28(scene, 0);
        return true;
    case 200:
        for (int index = 0; index < 6; ++index)
            cro_target_Battle_resetcontextslot_076c0c(scene->context, index & 255, 40);
        // Fall through to the phase 201 pending check.
    case 201:
        return cro_target_Battle_contextpending_076bd4(scene->context) == 0;
    }
    return false;
}

// CRO file offset 0x749ac. Initialize the primary and optional secondary slot.
extern "C" void battle_initialize_scene_slot(SceneSlotDispatcher *scene)
{
    scene->phase = 0;
    const unsigned initial_slot = scene->methods->map_slot(scene, scene->primary_key);
    if (scene->move == 693) {
        SceneDispatchEntry *entry = scene->entries[initial_slot];
        if (!entry->methods->is_available(entry)) {
            scene->phase = 200;
            return;
        }
    }

    scene->slot = scene->methods->map_slot(scene, scene->primary_key);
    const unsigned secondary = scene->secondary_key;
    scene->secondary_slot = secondary == 4 ? 255 : scene->methods->map_slot(scene, secondary);
    const unsigned primary = scene->slot;
    __schedule_barrier();
    scene->has_detail = scene->entries[primary]->has_detail;
    const unsigned move = scene->move;
    if ((move == 120 || move == 153) && scene->suppress_detail == 1)
        scene->has_detail = 0;
    scene->slot_parameter = scene->methods->get_slot_parameter(scene);
}

struct SceneSlotPoint {
    float x, y, z;
};

union SceneSlotFloatBits {
    float value;
    int signed_bits;
    unsigned unsigned_bits;
};

struct SceneSlotAngles {
    float pitch, heading, roll;
};

extern "C" float cro_target_Battle_heading_000960(float, float);
extern "C" float sqrtf(float);

// CRO file offset 0x74a8c. Update the heading and, when requested, the pitch for two points.
extern "C" void battle_update_scene_slot_angles(void *, const SceneSlotPoint *origin,
    const SceneSlotPoint *target, SceneSlotAngles *angles, unsigned update_pitch)
{
    const volatile SceneSlotPoint *end = target;
    const float tx = end->x;
    const float tz = end->z;
    const float ty = end->y;
    __schedule_barrier();
    const float dx = tx - origin->x;
    const float dy = ty - origin->y;
    const float dz = tz - origin->z;
    const float angle_unit = 1.40625f;
    float heading = cro_target_Battle_heading_000960(dx, dz) * angle_unit;
    const float previous = angles->heading;
    SceneSlotFloatBits delta = {heading - previous};
    if (delta.signed_bits > 0x43340000)
        heading -= 360.0f;
    delta.value = heading - previous;
    if (delta.unsigned_bits > 0xc3340000u)
        heading += 360.0f;
    angles->heading = heading;
    if (update_pitch) {
        const float horizontal = sqrtf(dx * dx + dz * dz);
        const float pitch = cro_target_Battle_heading_000960(dy, horizontal);
        const float scaled_pitch = pitch * angle_unit;
        __schedule_barrier();
        angles->pitch = -scaled_pitch;
    }
}

struct SceneFadeState {
    unsigned char reserved_000[508];
    unsigned char fade_pending;
    unsigned char reserved_1fd[280];
    unsigned char fade_started;
};

struct SceneFadeColor {
    float red;
    float green;
    float blue;
    float alpha;
};

extern "C" unsigned cro_address_Battle_08e4f4;
extern "C" void cro_target_Battle_requestfadeout_001108(
    void *, unsigned, unsigned, const SceneFadeColor *, const SceneFadeColor *, unsigned, bool);

// CRO file offset 0x8e474. Request a fade to opaque black.
extern "C" void battle_start_scene_fade_out(SceneFadeState *scene)
{
    set_battle_state<cro_address_Battle_08e4f4>(0x1060);
    __schedule_barrier();
    scene->fade_started = 1;
    SceneFadeColor start;
    SceneFadeColor end;
    volatile SceneFadeColor &start_channels = start;
    volatile SceneFadeColor &end_channels = end;
    start_channels.red = 0.0f;
    start_channels.green = 0.0f;
    start_channels.blue = 0.0f;
    start_channels.alpha = 0.0f;
    end_channels.red = 0.0f;
    end_channels.green = 0.0f;
    end.blue = 0.0f;
    end.alpha = 255.0f;
    cro_target_Battle_requestfadeout_001108(cro_target_Battle_fademanager_000558(), 0, 1, &start, &end, 2, false);
    scene->fade_pending = 1;
}


extern "C" bool battle_stage_dispatch_scene_slot(SceneSlotDispatcher *incoming_scene)
{
    SceneSlotDispatcher *scene = incoming_scene;
    __schedule_barrier();

    const unsigned slot = scene->slot;
    SceneDispatchEntry *entry = scene->entries[slot];
    switch (scene->phase) {
    case 0:
        if (scene->option_ready == 1 && scene->option_confirmed == 1 && !scene->option_blocked)
            scene->phase = 1;
        else
            scene->phase = 3;
        break;
    case 1: {
        const SceneDispatchMessage message = {0, 923};
        scene->queued = message;
        cro_target_Battle_slotmessage_076c28(scene->model, 923);
        scene->model->active = 1;
        scene->message_pending = 1;
        scene->phase = 2;
    }
        // Fall through to the phase 2 readiness check.
    case 2:
        if (cro_target_Battle_slotready_078044(scene, 1))
            scene->phase = 3;
        break;
    case 3:
        if (scene->move == 144)
            scene->phase = 12;
        else if (scene->has_detail)
            scene->phase = 4;
        else
            scene->phase = 7;
        break;
    case 4:
        if (entry->ready) {
            scene->message_slot = slot;
            scene->animation = 52;
            const SceneDispatchMessage message = {0, 853};
            scene->queued = message;
            cro_target_Battle_slotmessage_076c28(scene->model, 853);
            scene->model->active = 1;
            scene->message_pending = 1;
            scene->phase = 6;
        } else {
            cro_target_Battle_selectentry_076d54(entry, 0);
            scene->phase = 7;
        }
        break;
    case 6:
        if (cro_target_Battle_slotready_078044(scene, 0))
            scene->phase = 7;
        break;
    case 7:
        cro_target_Battle_startswitch_03751c(scene);
        scene->phase = 8;
        // Fall through to the phase 8 readiness check.
    case 8:
        if (!cro_target_Battle_slotready_078044(scene, 0))
            break;
        if (!scene->has_detail) {
            scene->phase = 12;
        } else if (cro_target_Battle_moveparameter_000388(scene->move, 8) > 1) {
            const unsigned detail_slot = scene->slot;
            scene->detail_pending = 1;
            scene->phase = 12;
            scene->detail_slot = detail_slot;
        } else {
            scene->phase = 9;
        }
        break;
    case 9:
        if (entry->ready) {
            scene->message_slot = slot;
            scene->animation = 53;
            const SceneDispatchMessage message = {0, 854};
            scene->queued = message;
            cro_target_Battle_slotmessage_076c28(scene->model, 854);
            scene->model->active = 1;
            scene->message_pending = 1;
            scene->phase = 11;
        } else {
            cro_target_Battle_selectentry_076d54(entry, 1);
            scene->phase = 12;
        }
        break;
    case 11:
        if (cro_target_Battle_slotready_078044(scene, 0))
            scene->phase = 12;
        break;
    case 12:
        scene->flag_26d = 0;
        scene->flag_26b = 0;
        scene->move = 0;
        cro_target_Battle_finishselection_0dbb58(scene->methods->get_selection(scene));
        cro_target_Battle_updateslot_077e28(scene, 0);
        return true;
    case 200:
        for (int index = 0; index < 6; ++index)
            cro_target_Battle_resetcontextslot_076c0c(scene->context, index & 255, 40);
        // Fall through to the phase 201 pending check.
    case 201:
        return cro_target_Battle_contextpending_076bd4(scene->context) == 0;
    }
    return false;
}

extern "C" bool battle_stage_service_scene_choice(SceneSlotTransitionController *incoming_controller, unsigned *incoming_phase, const SceneSlotTransitionRequest *incoming_request)
{
    SceneSlotTransitionController *controller = incoming_controller;
    unsigned *phase = incoming_phase;
    const SceneSlotTransitionRequest *request = incoming_request;
    __schedule_barrier();

    const unsigned char group = request->first;
    const unsigned char slot = request->second;
    const unsigned char show_message = request->fourth;
    switch (*phase) {
    case 0: {
        const bool eligible = cro_target_Battle_checkchoicegroup_08da54(controller->battle, group) &&
            cro_target_Battle_countchoicerecords_08f92c(
                cro_target_Battle_readchoicegroup_0916f0(controller->event_table, group)) == 1 &&
            cro_target_Battle_checkchoiceaction_02defc(
                controller->choice_rules, controller->choice_view->methods[13](controller->choice_view),
                group, 1);
        *static_cast<volatile unsigned *>(phase) = eligible ? 1 : 3;
        break;
    }
    case 1: {
        const SceneChoiceActionSetup setup = {controller->battle, controller->scene, controller->choice_rules};
        cro_target_Battle_bindchoiceaction_08da30(controller->choice_action, &setup);
        cro_target_Battle_setchoiceaction_08da18(controller->choice_action, group, 1);
        ++*phase;
        break;
    }
    case 2: {
        cro_target_Battle_updatechoiceaction_08d938(controller->choice_action);
        const int complete = static_cast<volatile SceneChoiceAction *>(controller->choice_action)->complete;
        __schedule_barrier();
        if (complete)
            ++*phase;
        break;
    }
    case 3: {
        if (show_message) {
            SceneEventParticipant *participant =
                cro_target_Battle_readchoiceparticipant_09167c(controller->event_table, group, slot);
            __schedule_barrier();
            const unsigned target_slot = participant->slot;
            const bool other_group =
                cro_target_Battle_comparechoicegroups_00ef54(controller->battle, controller->side, group) != 0;
            BattleEventMessage *const message = &controller->message;
            if (other_group && cro_target_Battle_checkotherchoice_08daa4(controller->battle, group)) {
                cro_target_Battle_initializeeventmessage_091260(message, 1, 16);
                cro_target_Battle_appendeventmessage_091228(message, group);
                cro_target_Battle_appendeventmessage_091228(message, target_slot);
            } else if (!other_group && controller->side == group) {
                const unsigned char owner_group =
                    cro_target_Battle_resolvechoicegroup_08f0c4(controller->battle, controller->side, 0);
                SceneEventParticipant *owner =
                    cro_target_Battle_readchoiceparticipant_09167c(controller->event_table, owner_group, 0);
                unsigned message_id = 13;
                int ratio;
                if (static_cast<unsigned char *>(controller->battle)[2660] == 0 &&
                    !cro_target_Battle_participantfainted_091660(owner) &&
                    (ratio = cro_target_Battle_scalechoiceratio_08d8d0(owner)) < 317440) {
                    if (ratio >= 225280)
                        message_id = 23;
                    else if (ratio >= 133120)
                        message_id = 24;
                    else
                        message_id = ratio >= 40960 ? 25 : 26;
                } else if (cro_target_Battle_participantbond_08e7cc(controller->battle, participant) >= 100) {
                    message_id = 256;
                }
                cro_target_Battle_initializeeventmessage_091260(message, 1, message_id);
                cro_target_Battle_appendeventmessage_091228(message, target_slot);
            } else {
                cro_target_Battle_initializeeventmessage_091260(message, 1, 19);
                cro_target_Battle_appendeventmessage_091228(message, group);
                cro_target_Battle_appendeventmessage_091228(message, target_slot);
            }
            cro_target_Battle_showeventmessage_0911a8(controller->scene, message);
        }
        ++*phase;
        break;
    }
    case 4:
        if (cro_target_Battle_advanceeventmessage_0912d0(controller->scene)) {
            const unsigned index = cro_target_Battle_resolvechoiceindex_08d86c(controller->battle, group, slot);
            cro_target_Battle_beginchoiceupdate_039ed8(controller->scene, index, group, slot);
            ++*phase;
        }
        break;
    case 5:
        if (cro_target_Battle_pollchoiceupdate_039544(controller->scene)) {
            if (!cro_target_Battle_checkchoiceformat_0900dc(controller->battle)) {
                const unsigned format = static_cast<unsigned char *>(controller->battle)[2660];
                if (format == 0 || format == 3) {
                    const unsigned char owner_group =
                        cro_target_Battle_resolvechoicegroup_08f0c4(controller->battle, controller->side, 0);
                    SceneEventParticipant *owner =
                        cro_target_Battle_readchoiceparticipant_09167c(controller->event_table, owner_group, 0);
                    if (owner)
                        controller->choice_stat = cro_target_Battle_getchoiceproperty_0903c4(owner, 13);
                }
            }
            return true;
        }
        break;
    }
    return false;
}

extern "C" bool battle_stage_service_scene_records(SceneSlotTransitionController *incoming_controller, unsigned *incoming_phase)
{
    SceneSlotTransitionController *controller = incoming_controller;
    unsigned *phase = incoming_phase;
    __schedule_barrier();

    switch (*phase) {
    case 0:
        cro_target_Battle_startrecordscene_08dccc(controller->scene);
        ++*phase;
        break;
    case 1: {
        if (!cro_target_Battle_pollrecordscene_0912ac(controller->scene))
            break;
        const unsigned next_index = controller->record_index + 1;
        unsigned char *const cursor = &controller->record_index;
        __schedule_barrier();
        static_cast<volatile SceneSlotTransitionController *>(controller)->record_index = next_index;
        const unsigned char limit =
            cro_target_Battle_countformationslots_05d79c(controller->battle, controller->side);
        __schedule_barrier();
        const SceneRecordCallbacks &callbacks = cro_address_Battle_005c00;
        if (*cursor < limit) {
            if (!(controller->record_flags & 4)) {
                controller->record_callback = callbacks.skipped;
                controller->record_callback_state = 0;
                break;
            }
            do {
                void *participant = cro_target_Battle_formationevent_08e180(
                    controller->event_table, controller->side, controller->record_index);
                if (!cro_target_Battle_buildscenerecord_091308(
                        controller, participant, &controller->records[*cursor]))
                    cro_target_Battle_clearrecord_090744(&controller->records[controller->record_index]);
                *cursor = static_cast<unsigned char>(controller->record_index + 1);
            } while (*cursor < limit);
        }
        const unsigned char count =
            cro_target_Battle_countformationslots_05d79c(controller->battle, controller->side);
        const unsigned char *lengths = reinterpret_cast<const unsigned char *>(controller) + 2713;
        unsigned char total = 0;
        if (count) {
            if (count & 1)
                total = *++lengths;
            unsigned char second_sum = 0;
            for (unsigned pairs = count >> 1; pairs; --pairs) {
                const unsigned first_length = lengths[1];
                const unsigned second_length = lengths[2];
                lengths += 2;
                total += first_length;
                second_sum += second_length;
            }
            total += second_sum;
        }
        total += count;
        cro_target_Battle_queuerecords_08ed4c(controller, controller->records, total);
        controller->record_callback = callbacks.queued;
        controller->record_callback_state = 0;
        break;
    }
    }
    return false;
}

extern "C" bool battle_stage_service_scene_commands(SceneSlotTransitionController *incoming_controller, unsigned *incoming_phase)
{
    SceneSlotTransitionController *controller = incoming_controller;
    unsigned *phase = incoming_phase;
    __schedule_barrier();

    unsigned *const arguments = &controller->roster_group;
    unsigned *const progress = &controller->command_progress;
    for (;;) {
        switch (*phase) {
        case 0: {
            const void *source;
            const unsigned length = cro_target_Battle_getcommandstream_0e05c0(controller->command_source, &source);
            void *configuration = controller->command_configuration;
            if (configuration && controller->pending_configuration && (controller->record_flags & 8)) {
                if (cro_target_Battle_applycommandconfig_00c8a0(
                        configuration, controller->pending_configuration, source, length)) {
                    cro_target_Battle_commitcommandconfig_0aa0d0(controller->battle);
                    controller->record_flags &= ~8;
                }
                controller->pending_configuration = 0;
            }
            const unsigned short size = length;
            const void *stream = source;
            SceneCommandBuffer *buffer = controller->command_buffer;
            if (size >= sizeof(buffer->data))
                cro_target_Battle_error_000188(0, 0, 0, 0);
            cro_target_Battle_copycommandstream_0001b0(buffer->data, stream, size);
            buffer->size = size;
            buffer->cursor = 0;
            if (controller->reset_command_scene) {
                controller->reset_command_scene = 0;
                cro_target_Battle_resetcommandscene_0386dc(controller->scene);
            }
            cro_target_Battle_startcommandscene_08d40c(controller->scene);
            ++*phase;
        }
        // Fall through to the scene poll in the same invocation.
        case 1:
            if (cro_target_Battle_pollcommandscene_08d2f0(controller->scene))
                ++*phase;
            break;
        case 2: {
            SceneCommandBuffer *buffer = controller->command_buffer;
            if (buffer->cursor == buffer->size) {
                *phase = 5;
                return true;
            }
            if (controller->command_flags & 4)
                return true;
            *phase = 3;
        }
        // Fall through to decoding when commands are ready.
        case 3: {
            const unsigned opcode =
                cro_target_Battle_readscenecommand_0acd24(controller->command_buffer, arguments, 16);
            controller->command_opcode = opcode;
            if (opcode == 129)
                return true;
            cro_target_Battle_clearcommandevent_04358c(controller->transition_event, opcode);
            cro_target_Battle_clearsecondarycommandevent_043430(
                controller->secondary_transition_event, controller->command_opcode);
            SceneCommandHandler handler;
            cro_target_Battle_resolvecommandhandler_007c78(&handler, controller, controller->command_opcode);
            __schedule_barrier();
            controller->command_handler = handler;
            controller->command_progress = 0;
            if (!handler) {
                *phase = 2;
                continue;
            }
            ++*phase;
        }
        // Fall through to the newly selected handler.
        case 4:
            if ((controller->*controller->command_handler)(progress, arguments)) {
                *phase = 2;
                continue;
            }
            break;
        default:
            return true;
        }
        return false;
    }
}

extern "C" void battle_stage_refresh_roster_references(SceneRosterBattle *incoming_battle, SceneEventRoster *incoming_roster, unsigned incoming_group)
{
    SceneRosterBattle *battle = incoming_battle;
    unsigned group = incoming_group;
    SceneEventRoster *roster = incoming_roster;
    __schedule_barrier();

    SceneEventRoster *const participants = roster;
    const unsigned formation_group = group;
    __schedule_barrier();
    const int last = cro_target_Battle_findlastrosterreference_060478(participants);
    const int first = cro_target_Battle_countformationslots_05d7b4(
        battle->formation, battle->battle_format[101], formation_group);
    int index = first;
    if (index >= participants->count)
        return;
    do {
        SceneEventParticipant *target = cro_target_Battle_getrosterslot_08e194(
            participants, static_cast<unsigned char>(index));
        if (cro_target_Battle_getchoiceproperty_0903c4(target, 17) != 149)
            continue;
        if (last > index) {
            SceneEventParticipant *source = cro_target_Battle_readrosterslot_091690(
                participants, static_cast<unsigned char>(last));
            __schedule_barrier();
            void *entity = source->entity;
            __schedule_barrier();
            const unsigned slot = source->slot;
            cro_target_Battle_setrosterreference_0604cc(target, slot, entity);
        } else if (cro_target_Battle_getparticipantentity_07b618(target) != battle->active_entity) {
            cro_target_Battle_clearrosterreference_08c318(target);
        }
    } while (++index < participants->count);
}

extern "C" void battle_stage_start_scene_leave(SceneSelectionState *incoming_scene, unsigned incoming_slot, unsigned incoming_message)
{
    unsigned slot = incoming_slot;
    SceneSelectionState *scene = incoming_scene;
    unsigned message = incoming_message;
    __schedule_barrier();

    unsigned *const mode = &cro_address_Battle_08fc6c;
    __schedule_barrier();
    SceneSelectionState *const owner = scene;
    const unsigned selected_slot = slot;
    const unsigned leave_message = message;
    __schedule_barrier();
    const unsigned requested = 2920;
    const unsigned previous = *mode;
    if (previous != requested)
        *mode = requested;

    if (selected_slot == 255) {
        cro_target_Battle_error_000188(0, 0, 0, 0);
        owner->state = 255;
        return;
    }
    cro_target_Battle_resetselection_078664(owner);
    owner->state = 0;
    owner->subject = selected_slot;
    owner->first = selected_slot;
    owner->second = selected_slot;
    if (leave_message == 16 || leave_message == 17 || leave_message == 18) {
        cro_target_Battle_retryslot_0785c4(owner, leave_message);
        return;
    }
    SceneSlotState *&entry = owner->slots[selected_slot];
    if (entry && entry->methods->can_leave(entry) && entry->methods->active(entry)) {
        if (leave_message == 100 && owner->defer_leave == 1) {
            owner->state = 50;
            cro_target_Battle_apply_0782a8(owner, 1183);
        } else {
            cro_target_Battle_retryslot_0785c4(owner, leave_message);
        }
        return;
    }
    if (leave_message == 63 && entry)
        cro_target_Battle_setleaveslotvisible_076d54(entry, 0);
    owner->state = 255;
}

extern "C" unsigned battle_stage_run_scene_command_callbacks(SceneSlotTransitionController *incoming_controller, SceneQueuedCommands *incoming_queue)
{
    SceneQueuedCommands *queue = incoming_queue;
    SceneSlotTransitionController *controller = incoming_controller;
    __schedule_barrier();

    unsigned complete = 1;
    for (unsigned index = 0; index < queue->count; ++index) {
        unsigned char *const bytes = reinterpret_cast<unsigned char *>(queue);
        SceneQueuedCommandCursor *const cursor =
            reinterpret_cast<SceneQueuedCommandCursor *>(bytes + index * sizeof(SceneQueuedCommand));
        if (cursor->command.complete)
            continue;
        unsigned *previous_variables = 0;
        if (cursor->command.variable_count) {
            previous_variables = controller->command_variables;
            controller->command_variables = cursor->command.variables;
        }
        const unsigned result = (controller->*cursor->command.handler)(
            &cursor->command.progress, cursor->command.arguments);
        const unsigned variable_count = cursor->command.variable_count;
        __schedule_barrier();
        cursor->command.complete = result;
        if (variable_count)
            controller->command_variables = previous_variables;
        if (!cursor->command.complete)
            complete = 0;
    }
    return complete;
}

extern "C" bool battle_stage_update_scene_transition(SceneModeState *incoming_owner)
{
    SceneModeState *owner = incoming_owner;
    __schedule_barrier();

    SceneModeState *scene = set_scene_ready_mode<cro_address_Battle_035c5c, 0x144c>(owner);
    __schedule_barrier();
    const int state = static_cast<int>(scene->state);
    if (state >= 100)
        return cro_target_Battle_updatealternate_0771c0(scene);

    const unsigned char *scene_flags = reinterpret_cast<const unsigned char *>(scene) + 512;
    const unsigned finished = 6;
    __schedule_barrier();
    switch (state) {
    case 0:
        if (scene_flags[154]) {
            cro_target_Battle_retry_0785c4(scene, 52);
            scene->state = 1;
        } else {
            start_scene_transition(scene);
        }
        break;
    case 1:
        if (!cro_target_Battle_ready_078044(scene, 0))
            return false;
        start_scene_transition(scene);
        return false;
    case 2: {
        SceneTransitionParticipant *participant =
            reinterpret_cast<SceneTransitionParticipant *(*)(SceneModeState *, unsigned char)>(
                scene->methods[11])(scene, scene->slot);
        const unsigned short species = participant->species;
        __schedule_barrier();
        const unsigned char form = participant->form;
        __schedule_barrier();
        int index = cro_target_Battle_megaindex_000938(species, form);
        if (index < 0) {
            index = 0;
        } else {
            __schedule_barrier();
            if (index >= 48)
                index = 0;
        }
        cro_target_Battle_change_0782a8(scene, cro_address_Battle_035c64[index]);
        scene->state = 3;
        break;
    }
    case 3:
        if (cro_target_Battle_ready_078044(scene, 0)) {
            SceneTransitionActor *actor = static_cast<SceneTransitionActor *>(scene->slots[scene->slot]);
            actor->methods->enable(actor, 1);
            cro_target_Battle_resetsecondaryfade_0dbc40(scene_transition_audio(scene));
            cro_target_Battle_clear_077198(scene->context);
            if (scene_flags[154]) {
                scene->state = 4;
                return false;
            }
            scene->state = finished;
            return false;
        }
        break;
    case 4:
        cro_target_Battle_retry_0785c4(scene, 53);
        scene->state = 5;
        break;
    case 5:
        if (cro_target_Battle_ready_078044(scene, 0))
            scene->state = finished;
        break;
    case 6:
        return true;
    }
    return false;
}

extern "C" bool battle_stage_service_scene_effect(SceneSlotTransitionController *incoming_controller, unsigned *incoming_phase, const SceneSlotTransitionRequest *incoming_request)
{
    SceneSlotTransitionController *controller = incoming_controller;
    unsigned *phase = incoming_phase;
    const SceneSlotTransitionRequest *request = incoming_request;
    __schedule_barrier();

    switch (*phase) {
    case 0: {
        const unsigned group = cro_target_Battle_resolvetransitiongroup_090864(
            controller->battle, controller->event_table, request->first);
        cro_target_Battle_startsceneeffect_08e1c8(
            controller->scene, request->third, group, request->second);
        ++*phase;
        break;
    }
    case 1:
        if (cro_target_Battle_pollsceneeffect_08e1a8(controller->scene))
            return true;
        break;
    }
    return false;
}

extern "C" bool battle_schedule_dispatch_scene_slot(SceneSlotDispatcher *scene)
{
    const unsigned slot = scene->slot;
    __schedule_barrier();
    SceneDispatchEntry *entry = scene->entries[slot];
    switch (scene->phase) {
    case 0:
        if (scene->option_ready == 1 && scene->option_confirmed == 1 && !scene->option_blocked)
            scene->phase = 1;
        else
            scene->phase = 3;
        break;
    case 1: {
        const SceneDispatchMessage message = {0, 923};
        scene->queued = message;
        cro_target_Battle_slotmessage_076c28(scene->model, 923);
        scene->model->active = 1;
        scene->message_pending = 1;
        scene->phase = 2;
    }
        // Fall through to the phase 2 readiness check.
    case 2:
        if (cro_target_Battle_slotready_078044(scene, 1))
            scene->phase = 3;
        break;
    case 3:
        if (scene->move == 144)
            scene->phase = 12;
        else if (scene->has_detail)
            scene->phase = 4;
        else
            scene->phase = 7;
        break;
    case 4:
        if (entry->ready) {
            scene->message_slot = slot;
            scene->animation = 52;
            const SceneDispatchMessage message = {0, 853};
            scene->queued = message;
            cro_target_Battle_slotmessage_076c28(scene->model, 853);
            scene->model->active = 1;
            scene->message_pending = 1;
            scene->phase = 6;
        } else {
            cro_target_Battle_selectentry_076d54(entry, 0);
            scene->phase = 7;
        }
        break;
    case 6:
        if (cro_target_Battle_slotready_078044(scene, 0))
            scene->phase = 7;
        break;
    case 7:
        cro_target_Battle_startswitch_03751c(scene);
        scene->phase = 8;
        // Fall through to the phase 8 readiness check.
    case 8:
        if (!cro_target_Battle_slotready_078044(scene, 0))
            break;
        if (!scene->has_detail) {
            scene->phase = 12;
        } else if (cro_target_Battle_moveparameter_000388(scene->move, 8) > 1) {
            const unsigned detail_slot = scene->slot;
            scene->detail_pending = 1;
            scene->phase = 12;
            scene->detail_slot = detail_slot;
        } else {
            scene->phase = 9;
        }
        break;
    case 9:
        if (entry->ready) {
            scene->message_slot = slot;
            scene->animation = 53;
            const SceneDispatchMessage message = {0, 854};
            scene->queued = message;
            cro_target_Battle_slotmessage_076c28(scene->model, 854);
            scene->model->active = 1;
            scene->message_pending = 1;
            scene->phase = 11;
        } else {
            cro_target_Battle_selectentry_076d54(entry, 1);
            scene->phase = 12;
        }
        break;
    case 11:
        if (cro_target_Battle_slotready_078044(scene, 0))
            scene->phase = 12;
        break;
    case 12:
        scene->flag_26d = 0;
        scene->flag_26b = 0;
        scene->move = 0;
        cro_target_Battle_finishselection_0dbb58(scene->methods->get_selection(scene));
        cro_target_Battle_updateslot_077e28(scene, 0);
        return true;
    case 200:
        for (int index = 0; index < 6; ++index)
            cro_target_Battle_resetcontextslot_076c0c(scene->context, index & 255, 40);
        // Fall through to the phase 201 pending check.
    case 201:
        return cro_target_Battle_contextpending_076bd4(scene->context) == 0;
    }
    return false;
}
