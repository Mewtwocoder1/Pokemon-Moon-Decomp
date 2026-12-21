#include "../../leaf_fields.hpp"

using cro::field;
typedef unsigned char Byte;

struct SceneUiOwner {
    const void *methods;
    void *scene;
};

struct SceneTimerState {
    unsigned long long remaining;
    volatile unsigned long long accumulated;
    signed char clock_paused;
    Byte display_paused;
    Byte padding[6];
    volatile unsigned long long started;
    volatile unsigned long long paused_at;
};

template <typename Method>
static inline Method ui_method(void *object, unsigned offset)
{
    return field<Method>(field<void *>(object, 0), offset);
}

extern "C" void *cro_target_Battle_gamemanager_000568();
extern "C" void *cro_target_Battle_devicemanager_000278(void *);
extern "C" void *cro_target_Battle_touchpanel_000630(void *, unsigned);
extern "C" void cro_target_Battle_enabledevice_000638(void *, bool);
extern "C" void *cro_target_Battle_getbutton_000640(void *, unsigned);
extern "C" void cro_target_Battle_assignbutton_001780(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_buttonmode_001788(void *);
extern "C" void cro_target_Battle_setbuttonmode_001790(void *, unsigned, void *, void *);

static __forceinline void assign_standard_buttons(void *button)
{
    cro_target_Battle_assignbutton_001780(button, 4, 4);
    cro_target_Battle_assignbutton_001780(button, 5, 5);
    cro_target_Battle_assignbutton_001780(button, 6, 6);
    cro_target_Battle_assignbutton_001780(button, 7, 7);
    cro_target_Battle_assignbutton_001780(button, 8, 8);
    cro_target_Battle_assignbutton_001780(button, 9, 9);
}

// CRO file offset 0x7a1f4. Enable touch input and configure both button devices.
extern "C" void battle_configure_scene_input(SceneUiOwner *owner)
{
    void *manager = cro_target_Battle_devicemanager_000278(cro_target_Battle_gamemanager_000568());
    if (!manager)
        return;
    cro_target_Battle_enabledevice_000638(cro_target_Battle_touchpanel_000630(manager, 0), true);
    void *button = cro_target_Battle_getbutton_000640(manager, 0);
    assign_standard_buttons(button);
    button = cro_target_Battle_getbutton_000640(manager, 1);
    assign_standard_buttons(button);
    void *scene = owner->scene;
    if (ui_method<void *(*)(void *)>(scene, 96)(scene)) {
        void *second = cro_target_Battle_getbutton_000640(manager, 1);
        button = cro_target_Battle_getbutton_000640(manager, 0);
        scene = owner->scene;
        unsigned mode = cro_target_Battle_buttonmode_001788(ui_method<void *(*)(void *)>(scene, 96)(scene));
        scene = owner->scene;
        cro_target_Battle_setbuttonmode_001790(ui_method<void *(*)(void *)>(scene, 96)(scene), mode, button, second);
    }
}

extern "C" unsigned long long cro_target_Battle_systemtick_000688();

// CRO file offset 0x7a36c. Resume a timer after the last pause flag is cleared.
extern "C" long long battle_resume_scene_timer(SceneTimerState *timer, unsigned pause_kind)
{
    const signed char clock_paused = timer->clock_paused;
    long long result = 0;
    unsigned changed = 0;
    unsigned cleared = 0;
    if (pause_kind) {
        if (timer->display_paused == 1) {
            changed = 1;
            timer->display_paused = cleared;
        }
    } else {
        if (clock_paused == 1) {
            changed = 1;
            timer->clock_paused = cleared;
        }
    }
    if ((clock_paused == 0 || (!pause_kind && changed)) && !timer->display_paused && changed) {
        const unsigned long long now = cro_target_Battle_systemtick_000688();
        const unsigned long long paused = timer->paused_at;
        timer->started = now;
        const long long delta = static_cast<long long>(paused - now);
        __schedule_barrier();
        result = delta >> 28;
        timer->paused_at = 0;
    }
    return result;
}

struct SceneTimeDisplay {
    const void *methods;
    void *scene;
    Byte reserved_008[16];
    void *primary;
    void *secondary;
    void *slot_text[4];
    Byte reserved_030[48];
    Byte selected;
    Byte reserved_061[3];
    int values[4];
    Byte active;
    Byte reserved_075[3];
    SceneTimerState primary_timer;
    SceneTimerState secondary_timer;
};

struct SceneNumberResources {
    const void *format;
    void *message;
    void *words;
};

extern "C" long long cro_target_Battle_remaining_07a778(SceneTimerState *);
extern "C" void cro_target_Battle_displaytime_07a59c(SceneTimeDisplay *, int, void *, unsigned);
extern "C" void cro_target_Battle_textcolor_07a500(SceneTimeDisplay *, void *, unsigned);
extern "C" void cro_target_Battle_registernumber_001400(void *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_expandnumber_000d88(void *, void *, const void *);
extern "C" void cro_target_Battle_settextbox_0004f0(void *, const void *, unsigned);

// CRO file offset 0x7a41c. Update both timer text boxes and the warning color.
extern "C" void battle_update_scene_time_display(SceneTimeDisplay *display)
{
    int primary = static_cast<int>(cro_target_Battle_remaining_07a778(&display->primary_timer));
    if (primary < 0)
        primary = 0;
    __schedule_barrier();
    cro_target_Battle_displaytime_07a59c(display, primary, display->primary, 0);
    int seconds = static_cast<int>(cro_target_Battle_remaining_07a778(&display->secondary_timer));
    if (seconds < 0)
        seconds = 0;
    __schedule_barrier();
    void *scene = display->scene;
    void *text = display->secondary;
    const SceneNumberResources resources = field<SceneNumberResources>(scene, 672);
    __schedule_barrier();
    ui_method<void (*)(void *, const void *, unsigned)>(scene, 352)(scene, resources.format, 15);
    cro_target_Battle_registernumber_001400(resources.words, 0, seconds, 3, 1, 0);
    cro_target_Battle_expandnumber_000d88(resources.words, resources.message, resources.format);
    cro_target_Battle_settextbox_0004f0(text, resources.message, 10);
    if (seconds <= 15)
        return cro_target_Battle_textcolor_07a500(display, text, 0xff0000ffu);
    return cro_target_Battle_textcolor_07a500(display, text, 0xffffffffu);
}

static inline unsigned reverse_color_bytes(unsigned color)
{
    return (color << 24) | (((color << 16) >> 24) << 16) |
        (((color << 8) >> 24) << 8) | (color >> 24);
}

struct SceneTextVertexPane {
    virtual void method_00() = 0;
    virtual void method_04() = 0;
    virtual void method_08() = 0;
    virtual void method_0c() = 0;
    virtual void set_vertex_color(unsigned, const unsigned &) = 0;
};

// CRO file offset 0x7a500. Set the four text vertices to one color.
extern "C" void battle_set_scene_timer_text_color(SceneTimeDisplay *, SceneTextVertexPane *text, unsigned packed_color)
{
    SceneTextVertexPane *pane = text;
    __schedule_barrier();
    const unsigned color = reverse_color_bytes(packed_color);
    unsigned value;
    value = color;
    pane->set_vertex_color(0, value);
    value = color;
    pane->set_vertex_color(2, value);
    value = color;
    pane->set_vertex_color(1, value);
    value = color;
    pane->set_vertex_color(3, value);
}

// CRO file offset 0x7a59c. Format minutes and seconds and set the time warning color.
extern "C" void battle_format_scene_time(SceneTimeDisplay *display, int seconds, void *text, unsigned code)
{
    const SceneNumberResources resources = field<SceneNumberResources>(display->scene, 672);
    if (seconds <= 300)
        cro_target_Battle_textcolor_07a500(display, text, 0xff0000ffu);
    else
        cro_target_Battle_textcolor_07a500(display, text, 0xffffffffu);
    const int minutes = seconds / 60;
    const int remainder = seconds % 60;
    void *scene = display->scene;
    ui_method<void (*)(void *, const void *, unsigned)>(scene, 352)(scene, resources.format, 14);
    cro_target_Battle_registernumber_001400(resources.words, 0, minutes, 2, 1, code);
    cro_target_Battle_registernumber_001400(resources.words, 1, remainder, 2, 2, code);
    cro_target_Battle_expandnumber_000d88(resources.words, resources.message, resources.format);
    cro_target_Battle_settextbox_0004f0(text, resources.message, 10);
}

// CRO file offset 0x7a6b0. Refresh each opposing slot's elapsed-time text.
extern "C" void battle_update_opposing_scene_timers(SceneTimeDisplay *display)
{
    if (display->active != 1)
        return;
    void *scene = display->scene;
    const unsigned mode = ui_method<unsigned (*)(void *)>(scene, 124)(scene);
    unsigned slot = display->selected;
    if (mode != 2) {
        const unsigned opponent = slot == 0 ? 1 : 0;
        return cro_target_Battle_displaytime_07a59c(display, display->values[opponent], display->slot_text[3], 0);
    }
    cro_target_Battle_displaytime_07a59c(display, display->values[(slot + 1) & 3], display->slot_text[0], 0);
    slot = display->selected;
    cro_target_Battle_displaytime_07a59c(display, display->values[(slot + 2) & 3], display->slot_text[1], 0);
    slot = display->selected;
    cro_target_Battle_displaytime_07a59c(display, display->values[(slot + 3) & 3], display->slot_text[2], 0);
}

struct SceneParticipantEventRecord {
    volatile unsigned header;
    volatile Byte rule;
    Byte reserved_005[7];
    volatile Byte target_slot;
    Byte reserved_00d[3];
    volatile Byte queued;
    volatile Byte pending;
    volatile Byte flags;
};

extern "C" void *cro_target_Battle_participantlist_090034(void *);
extern "C" unsigned cro_target_Battle_eventallowed_08f83c(void *, unsigned, unsigned);
extern "C" SceneParticipantEventRecord *cro_target_Battle_allocateevent_0855a8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_submitevent_07ac90(void *, SceneParticipantEventRecord *);
extern "C" void cro_target_Battle_initializeevent_07d70c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_eventslot_07d678(void *, unsigned);

// CRO file offset 0x7abd0. Queue a targeted rule event or its fallback message.
extern "C" void battle_queue_scene_rule_or_message(void *owner, unsigned target, unsigned rule, unsigned pending)
{
    const unsigned event_rule = rule;
    const unsigned event_pending = pending;
    __schedule_barrier();
    void *participants = cro_target_Battle_participantlist_090034(owner);
    if (cro_target_Battle_eventallowed_08f83c(participants, event_rule, event_pending)) {
        SceneParticipantEventRecord *event = cro_target_Battle_allocateevent_0855a8(owner, 13, target);
        const unsigned flags = event->flags;
        const unsigned header = event->header;
        event->queued = 1;
        event->target_slot = target;
        event->pending = event_pending;
        event->flags = flags | 2;
        event->header = header | 0x800000;
        event->rule = event_rule;
        return cro_target_Battle_submitevent_07ac90(owner, event);
    }
    SceneParticipantEventRecord *event = cro_target_Battle_allocateevent_0855a8(owner, 3, target);
    cro_target_Battle_initializeevent_07d70c(const_cast<Byte *>(&event->rule), 2, 280);
    cro_target_Battle_eventslot_07d678(const_cast<Byte *>(&event->rule), target);
    event->header |= 0x800000;
    return cro_target_Battle_submitevent_07ac90(owner, event);
}

extern "C" void cro_target_Battle_uiassert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" const Byte cro_address_Battle_07ad20[4];

// CRO file offset 0x7acbc. Map a formation slot and column to a display index.
extern "C" unsigned battle_scene_formation_display_index(unsigned mode, unsigned slot, unsigned column)
{
    if (slot >= 4)
        cro_target_Battle_uiassert_000188(0, 0, 0, 0);
    if (column >= 5)
        cro_target_Battle_uiassert_000188(0, 0, 0, 0);
    if (mode == 2)
        return cro_address_Battle_07ad20[slot];
    return static_cast<Byte>((slot & 1) + column * 2);
}

extern "C" unsigned cro_target_Battle_modegroup_05d8cc(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_modegroupmap_089af8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_groupdisplay_07ad60(unsigned, unsigned);

// CRO file offset 0x7ad24. Resolve the current group's display mode.
extern "C" unsigned battle_scene_group_display_mode(void *owner, unsigned group)
{
    void *state = owner;
    const unsigned selected_group = group;
    __schedule_barrier();
    void *configuration = field<void *>(state, 12);
    const unsigned mode = field<Byte>(state, 2660);
    const unsigned resolved = cro_target_Battle_modegroup_05d8cc(mode, field<Byte>(configuration, 101), selected_group, 0);
    __schedule_barrier();
    const unsigned mapped = cro_target_Battle_modegroupmap_089af8(field<Byte>(state, 2660), resolved);
    __schedule_barrier();
    return cro_target_Battle_groupdisplay_07ad60(field<Byte>(state, 2660), mapped);
}

extern "C" void *cro_target_Battle_selectedmodel_0769b0(void *, unsigned);

// CRO file offset 0x7addc. Select model-specific animation IDs when available.
extern "C" unsigned battle_resolve_scene_model_animation(void *scene, unsigned animation, unsigned slot)
{
    if (animation == 439) {
        void *model = cro_target_Battle_selectedmodel_0769b0(scene, slot);
        const void *animations = field<void *>(model, 1612);
        if (animations)
            return field<unsigned short>(animations, 4);
    }
    if (animation == 435) {
        void *model = cro_target_Battle_selectedmodel_0769b0(scene, slot);
        const void *animations = field<void *>(model, 1612);
        if (animations)
            return field<unsigned short>(animations, 12);
    }
    if (animation == 407) {
        void *model = cro_target_Battle_selectedmodel_0769b0(scene, slot);
        const void *animations = field<void *>(model, 1612);
        if (animations)
            return field<unsigned short>(animations, 8);
    }
    return animation;
}

extern "C" unsigned cro_target_Battle_animatedmodel_001168(void *, unsigned);
extern "C" void *cro_target_Battle_activecore_07b618(void *);
extern "C" Byte cro_target_Battle_formno_000510(const void *);
extern "C" unsigned cro_target_Battle_monsno_0002a0(const void *);
extern "C" void cro_target_Battle_loadpersonal_0017a8(unsigned, Byte);
extern "C" unsigned cro_target_Battle_personalparam_0017b0(unsigned);

// CRO file offset 0x7ae74. Classify model scale using the species' personal data.
extern "C" unsigned battle_classify_scene_model_scale(void *scene, unsigned slot)
{
    void *participant = ui_method<void *(*)(void *, unsigned)>(scene, 44)(scene, slot);
    if (field<unsigned short>(participant, 18) == 541)
        return 4;
    void *model = field<void *>(scene, 240 + slot * 4);
    if (!cro_target_Battle_animatedmodel_001168(field<void *>(model, 160), 3))
        return 4;
    participant = ui_method<void *(*)(void *, unsigned)>(scene, 44)(scene, slot);
    void *core = cro_target_Battle_activecore_07b618(participant);
    __schedule_barrier();
    const Byte form = cro_target_Battle_formno_000510(core);
    const unsigned species = cro_target_Battle_monsno_0002a0(core);
    cro_target_Battle_loadpersonal_0017a8(species, form);
    const unsigned value = cro_target_Battle_personalparam_0017b0(35);
    if (value >= 2000)
        return 0;
    if (value >= 1000)
        return 1;
    if (value >= 500)
        return 2;
    return 3;
}

// CRO file offset 0x7b1f8. Get the model's alternate animation ID.
extern "C" unsigned battle_scene_model_alternate_animation(void *scene, unsigned mode, unsigned slot)
{
    void *model = cro_target_Battle_selectedmodel_0769b0(scene, slot);
    const void *animations = field<void *>(model, 1612);
    if (!animations)
        return 438;
    if (mode != 1)
        return field<unsigned short>(animations, 2);
    return field<unsigned short>(animations, 10);
}

// CRO file offset 0x7b22c. Select a model's animation base and add the requested variant.
extern "C" unsigned battle_scene_model_animation_variant(void *scene, unsigned slot, unsigned variant)
{
    void *model = cro_target_Battle_selectedmodel_0769b0(scene, slot);
    const void *animations = model ? field<void *>(model, 1612) : 0;
    unsigned animation = animations ? field<unsigned short>(animations, 0) : 358;
    return animation + variant;
}

extern "C" unsigned cro_target_Battle_participantvalue_08e7cc(void *, void *);

// CRO file offset 0x7b254. Remap model animation IDs using slot and participant status.
extern "C" unsigned battle_remap_scene_animation(void *scene, unsigned animation, unsigned slot)
{
    if (animation == 1077) {
        unsigned level = field<unsigned>(scene, 556 + slot * 4);
        if (level - 1 <= 25)
            return level * 2 + 1075;
        return 1083;
    }
    if (animation == 1078) {
        unsigned level = field<unsigned>(scene, 556 + slot * 4);
        if (level - 1 <= 25)
            return level * 2 + 1076;
        return 1084;
    }
    if (animation - 1254 <= 5) {
        void *state = field<void *>(scene, 4);
        if (state) {
            const unsigned participant_slot = field<Byte>(scene, 534);
            void *participant = ui_method<void *(*)(void *, unsigned)>(scene, 44)(scene, participant_slot);
            unsigned value = cro_target_Battle_participantvalue_08e7cc(field<void *>(scene, 4), participant);
            if (!value)
                return 1254;
            if (value < 50)
                return 1255;
            if (value < 100)
                return 1256;
            if (value < 150)
                return 1257;
            if (value < 254)
                return 1258;
            return 1259;
        }
    }
    if (animation == 3808 && field<Byte>(scene, 724))
        return 3808 + field<unsigned>(scene, 732);
    return animation;
}

#ifdef NON_MATCHING
struct SceneLookupRecord {
    Byte reserved_000[14];
    unsigned short selector;
    Byte alternate;
    Byte reserved_011;
};

// CRO file offset 0x7b390. Resolve a byte in a scene lookup group, including its alternate selector.
extern "C" unsigned battle_scene_lookup_group_byte(void *scene, unsigned group, int index, unsigned selector, unsigned offset)
{
    const unsigned short *bounds = field<const unsigned short *>(scene, 716);
    const SceneLookupRecord *records = field<const SceneLookupRecord *>(scene, 720);
    unsigned record = bounds[group - 1];
    if (static_cast<int>(bounds[group] - record) > index)
        record += index;
    if (records[record].selector && records[record].selector == selector)
        return records[record].alternate;
    return field<Byte>(records + record, offset);
}
#endif


extern "C" long long battle_branch_order_resume_scene_timer(SceneTimerState *timer, unsigned pause_kind)
{
    const signed char clock_paused = timer->clock_paused;
    long long result = 0;
    unsigned changed = 0;
    unsigned cleared = 0;
    if (!(pause_kind)) {
        if (clock_paused == 1) {
            changed = 1;
            timer->clock_paused = cleared;
        }
    } else {
        if (timer->display_paused == 1) {
            changed = 1;
            timer->display_paused = cleared;
        }
    }
    if ((clock_paused == 0 || (!pause_kind && changed)) && !timer->display_paused && changed) {
        const unsigned long long now = cro_target_Battle_systemtick_000688();
        const unsigned long long paused = timer->paused_at;
        timer->started = now;
        const long long delta = static_cast<long long>(paused - now);
        __schedule_barrier();
        result = delta >> 28;
        timer->paused_at = 0;
    }
    return result;
}
