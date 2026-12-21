#include "../../leaf_fields.hpp"

using cro::field;
typedef unsigned char Byte;

template <typename Method>
static inline Method animation_method(void *owner, unsigned offset)
{
    return field<Method>(field<void *>(owner, 0), offset);
}

struct AnimationArchiveRequest {
    unsigned name;
    unsigned archive_id;
    unsigned file_id;
    Byte language;
    Byte priority;
    void **destination;
    unsigned reserved_014[2];
    void *allocator;
    unsigned alignment;
    void *work_heap;
    unsigned work_reserved;
    Byte flag_02c;
    Byte reserved_02d[3];
    Byte flag_030;
    Byte reserved_031[3];
    Byte flag_034;
    Byte reserved_035[3];
    unsigned option_038;
};

struct AnimationResourceSlots {
    void *requests[3];
    Byte reserved[16];
};

struct AnimationScene {
    const void *methods;
    Byte reserved_004[8];
    void *file_manager;
    Byte reserved_010[348];
    unsigned current_slot;
    unsigned reserved_170;
    AnimationResourceSlots resources[1];
};

extern "C" void cro_target_Battle_releaseslot_076210(AnimationScene *, unsigned);
extern "C" unsigned cro_target_Battle_timezone_000620(unsigned);
extern "C" void cro_target_Battle_requestanimation_000738(void *, const AnimationArchiveRequest *);

// CRO file offset 0x7af34. Queue the scene animation resources for a selected slot.
extern "C" void battle_request_scene_animation(AnimationScene *scene, unsigned mode)
{
    const unsigned slot = scene->current_slot;
    cro_target_Battle_releaseslot_076210(scene, slot);
    AnimationArchiveRequest request;
    const unsigned zero = 0;
    request.language = 255;
    request.priority = 16;
    request.file_id = ~0u;
    request.name = zero;
    request.destination = 0;
    request.reserved_014[1] = zero;
    request.reserved_014[0] = zero;
    request.allocator = 0;
    request.work_heap = 0;
    reinterpret_cast<Byte *>(&request.work_reserved)[0] = zero;
    request.alignment = 128;
    request.flag_02c = zero;
    request.flag_030 = zero;
    request.flag_034 = zero;
    request.option_038 = zero;
    request.archive_id = 87;
    request.allocator = animation_method<void *(*)(AnimationScene *, unsigned)>(scene, 328)(scene, slot);
    void *heap = animation_method<void *(*)(AnimationScene *)>(scene, 324)(scene);
    request.work_heap = animation_method<void *(*)(void *)>(heap, 52)(heap);
    heap = animation_method<void *(*)(AnimationScene *)>(scene, 324)(scene);
    request.work_reserved = animation_method<unsigned (*)(void *)>(heap, 52)(heap);
    const unsigned first_special = 0x1029;
    const unsigned second_special = first_special + 1;
    AnimationScene *slot_scene = reinterpret_cast<AnimationScene *>(reinterpret_cast<Byte *>(scene) + slot * sizeof(AnimationResourceSlots));
    for (int index = 0; index < 3; ++index) {
        unsigned id = ~0u;
        switch (mode) {
        case 0: {
            if (animation_method<void *(*)(AnimationScene *)>(scene, 40)(scene)) {
                void *settings = animation_method<void *(*)(AnimationScene *)>(scene, 40)(scene);
                if (field<Byte>(settings, 3) == 1 &&
                    cro_target_Battle_timezone_000620(1) <= 4 && index == 0)
                    id = 24;
            }
            break;
        }
        case 1:
            if (index == 0)
                id = 14;
            break;
        case 2:
            if (index == 0)
                id = 12;
            break;
        case 3:
            if (index == 0)
                id = 13;
            break;
        case 4:
            if (index == 0)
                id = first_special;
            else if (index == 1)
                id = 0x102b;
            else
                id = 22;
            break;
        case 5:
            if (index == 0) {
                id = 15;
                break;
            }
            if (index != 1) {
                id = 22;
                break;
            }
            switch (animation_method<unsigned (*)(AnimationScene *)>(scene, 124)(scene)) {
            case 0:
            case 3: id = 18; break;
            case 1: id = 17; break;
            case 2: id = 16; break;
            default: break;
            }
            if (id != ~0u)
                break;
            // An unknown mode uses the same second lookup as case 6.
        case 6:
            if (index == 0)
                id = 23;
            else if (index == 1) {
                const unsigned formation = animation_method<unsigned (*)(AnimationScene *)>(scene, 124)(scene);
                if (formation == 0 || formation == 3)
                    id = 21;
                else if (formation == 1)
                    id = 20;
                else if (formation == 2)
                    id = 19;
                else
                    id = 0x102c;
            } else
                id = 22;
            break;
        case 7:
            if (index == 0)
                id = second_special;
            else if (index == 1)
                id = 0x102c;
            break;
        default:
            slot_scene->resources[0].requests[index] = 0;
            continue;
        }
        if (id == ~0u)
            slot_scene->resources[0].requests[index] = 0;
        else {
            request.file_id = id;
            request.destination = &slot_scene->resources[0].requests[index];
            cro_target_Battle_requestanimation_000738(scene->file_manager, &request);
            __nop();
            __nop();
        }
    }
}

// CRO file offset 0x7b420. Resolve the local animation-group number.
extern "C" unsigned battle_scene_animation_group(const void *scene)
{
    const unsigned group = field<unsigned>(scene, 188) - 785;
    if (group == 0 || group == 1)
        return group;
    if (group == 2 || group == 3)
        return group;
    return 0;
}

struct GaugeDisplay {
    Byte reserved_000[4];
    void *scene;
    Byte reserved_008[8];
    void *layout_manager;
    unsigned layout_id;
    void *layout;
    void *parts;
    Byte reserved_020[32];
    unsigned color_animations[3];
    unsigned gauge_animation;
    Byte reserved_050[48];
    unsigned parts_id;
    Byte reserved_084[8];
    unsigned max_text;
    unsigned value_text;
};

extern "C" void *cro_target_Battle_layoutresource_0004d8(void *, unsigned);
extern "C" void *cro_target_Battle_partspane_000500(void *, void *, unsigned, void *);
extern "C" float cro_target_Battle_gaugepercent_0017b8(float, unsigned, unsigned);
extern "C" void cro_target_Battle_gaugeframe_0017c0(void *, unsigned, unsigned, float);
extern "C" unsigned cro_target_Battle_gaugecolor_0003d8(unsigned, unsigned);
extern "C" void cro_target_Battle_startgaugeanimation_0004c8(void *, unsigned, unsigned, bool, bool);
extern "C" void *cro_target_Battle_gaugetextbox_0004e8(void *, void *, unsigned, void *);
extern "C" void cro_target_Battle_formatgauge_07b63c(GaugeDisplay *, void *, unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x7b4b4. Update the gauge fill, color and numeric text.
extern "C" void battle_update_scene_gauge(GaugeDisplay *display, unsigned value, unsigned maximum, float rate)
{
    void *resource = cro_target_Battle_layoutresource_0004d8(display->layout_manager, display->layout_id);
    void *parts = cro_target_Battle_partspane_000500(display->layout, display->parts, display->parts_id, resource);
    const float fill = cro_target_Battle_gaugepercent_0017b8(rate, value, 100);
    cro_target_Battle_gaugeframe_0017c0(display->layout_manager, display->layout_id, display->gauge_animation, 100.0f - fill);
    const unsigned color = cro_target_Battle_gaugecolor_0003d8(maximum, value);
    switch (color) {
    case 0:
        cro_target_Battle_startgaugeanimation_0004c8(display->layout_manager, display->layout_id, display->color_animations[0], true, true);
        __nop();
        __nop();
        break;
    case 1:
        cro_target_Battle_startgaugeanimation_0004c8(display->layout_manager, display->layout_id, display->color_animations[1], true, true);
        __nop();
        __nop();
        break;
    case 2:
    case 3:
        cro_target_Battle_startgaugeanimation_0004c8(display->layout_manager, display->layout_id, display->color_animations[2], true, true);
        break;
    }
    if (display->value_text != ~0u) {
        void *text = cro_target_Battle_gaugetextbox_0004e8(display->layout, parts, display->value_text, resource);
        cro_target_Battle_formatgauge_07b63c(display, text, 8, value, 3, 1);
        text = cro_target_Battle_gaugetextbox_0004e8(display->layout, parts, display->max_text, resource);
        cro_target_Battle_formatgauge_07b63c(display, text, 6, maximum, 3, 0);
    }
}

struct GaugeNumberResources {
    const void *format;
    void *message;
    void *words;
};
extern "C" void cro_target_Battle_registergauge_001400(void *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_expandgauge_000d88(void *, void *, const void *);
extern "C" void cro_target_Battle_setgaugetext_0004f0(void *, const void *, unsigned);

// CRO file offset 0x7b63c. Format one gauge number through the shared text resources.
extern "C" void battle_format_scene_gauge_number(GaugeDisplay *display, void *text, unsigned format_id,
    unsigned value, unsigned digits, unsigned compact)
{
    void *scene = display->scene;
    const GaugeNumberResources resources = field<GaugeNumberResources>(scene, 672);
    animation_method<void (*)(void *, const void *, unsigned)>(scene, 352)(scene, resources.format, format_id);
    if (compact)
        cro_target_Battle_registergauge_001400(resources.words, 0, value, digits, 0, 0);
    else
        cro_target_Battle_registergauge_001400(resources.words, 0, value, digits, 0, 1);
    cro_target_Battle_expandgauge_000d88(resources.words, resources.message, resources.format);
    cro_target_Battle_setgaugetext_0004f0(text, resources.message, 10);
}

struct MoveValues {
    unsigned short move;
    Byte pp;
    Byte max_pp;
    Byte pp_up;
    Byte changed;
};

struct MoveSlotEntry {
    MoveValues current;
    MoveValues previous;
    Byte initialized;
    Byte reserved;
};

struct ParticipantMoveState {
    Byte reserved_000[508];
    MoveSlotEntry moves[4];
    Byte reserved_234[4];
    Byte count;
};

extern "C" void cro_target_Battle_copymove_07b938(MoveValues *, const MoveValues *);

// CRO file offset 0x7b94c. Snapshot the four move slots and count nonempty entries.
extern "C" void battle_snapshot_scene_moves(ParticipantMoveState *state)
{
    state->count = 0;
    cro_target_Battle_copymove_07b938(&state->moves[0].previous, &state->moves[0].current);
    if (state->moves[0].previous.move)
        ++state->count;
    state->moves[0].initialized = 1;
    cro_target_Battle_copymove_07b938(&state->moves[1].previous, &state->moves[1].current);
    if (state->moves[1].previous.move)
        ++state->count;
    state->moves[1].initialized = 1;
    cro_target_Battle_copymove_07b938(&state->moves[2].previous, &state->moves[2].current);
    if (state->moves[2].previous.move)
        ++state->count;
    state->moves[2].initialized = 1;
    cro_target_Battle_copymove_07b938(&state->moves[3].previous, &state->moves[3].current);
    if (state->moves[3].previous.move)
        ++state->count;
    state->moves[3].initialized = 1;
}

struct EffortPowerUpdate {
    Byte reserved[2];
    Byte hp;
    Byte attack;
    Byte defense;
    Byte speed;
    Byte special_attack;
    Byte special_defense;
    Byte padding;
    Byte pending;
};

extern "C" unsigned cro_target_Battle_startfastmode_001290(void *);
extern "C" void cro_target_Battle_endfastmode_0012d0(void *, unsigned);
extern "C" void cro_target_Battle_changeeffort_0017c8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_animationassert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" const Byte cro_address_Battle_07baf4[6];

// CRO file offset 0x7ba18. Apply pending effort-power updates in the saved stat order.
extern "C" void battle_apply_scene_effort_updates(void *, EffortPowerUpdate *update, void *core)
{
    if (!update->pending)
        return;
    unsigned fast = cro_target_Battle_startfastmode_001290(core);
    const volatile Byte *order = cro_address_Battle_07baf4;
    for (unsigned index = 0; index < 6; ++index) {
        const Byte *value;
        switch (order[index]) {
        case 0: value = &update->hp; break;
        case 1: value = &update->attack; break;
        case 2: value = &update->defense; break;
        case 3: value = &update->speed; break;
        case 4: value = &update->special_defense; break;
        case 5: value = &update->special_attack; break;
        default:
            cro_target_Battle_animationassert_000188(0, 0, 0, 0);
            value = 0;
            break;
        }
        if (value)
            cro_target_Battle_changeeffort_0017c8(core, order[index], *value);
    }
    update->pending = 0;
    cro_target_Battle_endfastmode_0012d0(core, fast);
}

extern "C" unsigned cro_target_Battle_readmove_000198(void *, Byte);
extern "C" unsigned cro_target_Battle_readpp_0004a8(void *, Byte);
extern "C" unsigned cro_target_Battle_readmaxpp_0004b0(void *, Byte);
extern "C" unsigned cro_target_Battle_readppup_0004b8(void *, Byte);

// CRO file offset 0x7baf8. Refresh moves from the core record, optionally saving previous values.
extern "C" unsigned battle_refresh_scene_move_state(ParticipantMoveState *state, void *core, unsigned snapshot)
{
    ParticipantMoveState *owner = state;
    void *record = core;
    const unsigned save_previous = snapshot;
    __schedule_barrier();
    volatile unsigned fast = cro_target_Battle_startfastmode_001290(record);
    unsigned count = 0;
    if (save_previous) {
        const unsigned changed_0 = owner->moves[0].current.changed;
        const unsigned changed_1 = owner->moves[1].current.changed;
        const unsigned changed_2 = owner->moves[2].current.changed;
        const unsigned changed_3 = owner->moves[3].current.changed;
        __schedule_barrier();
        owner->moves[0].current.changed = changed_0 & ~255u;
        owner->moves[1].current.changed = changed_1 & ~255u;
        owner->moves[2].current.changed = changed_2 & ~255u;
        owner->moves[3].current.changed = changed_3 & ~255u;
    }
    for (unsigned i = 0; i < 4; ++i) {
        MoveValues &move = owner->moves[i].current;
        const unsigned id = cro_target_Battle_readmove_000198(record, static_cast<Byte>(i));
        if (move.move != id)
            move.changed = 0;
        move.move = id;
        if (id) {
            move.pp = cro_target_Battle_readpp_0004a8(record, static_cast<Byte>(i));
            move.max_pp = cro_target_Battle_readmaxpp_0004b0(record, static_cast<Byte>(i));
            move.pp_up = cro_target_Battle_readppup_0004b8(record, static_cast<Byte>(i));
            ++count;
        } else {
            move.pp = 0;
            move.max_pp = 0;
            move.pp_up = 0;
        }
    }
    if (save_previous) {
        cro_target_Battle_copymove_07b938(&owner->moves[0].previous, &owner->moves[0].current);
        owner->moves[0].initialized = 1;
        cro_target_Battle_copymove_07b938(&owner->moves[1].previous, &owner->moves[1].current);
        owner->moves[1].initialized = 1;
        cro_target_Battle_copymove_07b938(&owner->moves[2].previous, &owner->moves[2].current);
        owner->moves[2].initialized = 1;
        cro_target_Battle_copymove_07b938(&owner->moves[3].previous, &owner->moves[3].current);
        owner->moves[3].initialized = 1;
    }
    cro_target_Battle_endfastmode_0012d0(record, fast);
    return count;
}

struct ParticipantEffectState {
    Byte reserved[32];
    struct Effect { float first, second; } effects[42];
    Byte flags[42];
};

extern "C" void cro_target_Battle_cleareffects_000628(void *, unsigned);

// CRO file offset 0x7bc58. Clear temporary effects, optionally keeping the selected effect.
extern "C" void battle_clear_scene_participant_effects(ParticipantEffectState *state, unsigned flags)
{
    const unsigned first = flags & 2 ? 6 : 0;
    const ParticipantEffectState::Effect saved = state->effects[2];
    const Byte saved_flag = state->flags[2];
    for (unsigned i = first; i < 42; ++i) {
        state->effects[i].first = 0.0f;
        state->effects[i].second = 0.0f;
    }
    cro_target_Battle_cleareffects_000628(state->flags, 42);
    if (flags & 1) {
        state->effects[2] = saved;
        state->flags[2] = saved_flag;
    }
}

extern "C" void cro_target_Battle_commitcore_07bdb4(void *, unsigned);
extern "C" void cro_target_Battle_changeform_000320(void *, Byte);
extern "C" void cro_target_Battle_refreshcore_07bd18(void *, void *, unsigned, unsigned);

// CRO file offset 0x7bcdc. Commit the cached participant values and refresh after changing form.
extern "C" void battle_change_scene_participant_form(void *state, Byte form)
{
    cro_target_Battle_commitcore_07bdb4(state, 0);
    void *core = field<void *>(state, 0);
    cro_target_Battle_changeform_000320(core, form);
    return cro_target_Battle_refreshcore_07bd18(state, core, 1, 1);
}

extern "C" unsigned cro_target_Battle_readhp_001298(void *);
extern "C" unsigned cro_target_Battle_readpower_0012a0(void *, unsigned);
extern "C" unsigned cro_target_Battle_readexp_0017d0(void *);
extern "C" void cro_target_Battle_readcorestats_07bf08(void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_readability_0012a8(void *);
extern "C" Byte cro_target_Battle_readform_000510(void *);
extern "C" unsigned cro_target_Battle_readpersonal_07bee8(unsigned, unsigned, unsigned);

// CRO file offset 0x7bd18. Refresh participant HP, stats, ability, form and personal size.
extern "C" void battle_refresh_scene_participant_core(void *state, void *core, unsigned refresh_hp, unsigned refresh_stats)
{
    if (refresh_hp) {
        field<unsigned short>(state, 16) = cro_target_Battle_readhp_001298(core);
        field<unsigned short>(state, 14) = cro_target_Battle_readpower_0012a0(core, 0);
    }
    field<unsigned>(state, 8) = cro_target_Battle_readexp_0017d0(core);
    cro_target_Battle_readcorestats_07bf08(state, core, refresh_stats);
    if (refresh_stats)
        field<unsigned short>(state, 564) = cro_target_Battle_readability_0012a8(core);
    const Byte form = cro_target_Battle_readform_000510(core);
    field<Byte>(state, 569) = form;
    const unsigned short value = cro_target_Battle_readpersonal_07bee8(field<unsigned short>(state, 12), form, 35);
    field<unsigned short>(state, 566) = value;
    if (!value)
        field<unsigned short>(state, 566) = 1;
}

extern "C" void cro_target_Battle_commiteffort_07ba18(void *, EffortPowerUpdate *, void *);
extern "C" void cro_target_Battle_setexp_0017d8(void *, unsigned);
extern "C" void cro_target_Battle_sethp_0017e0(void *, unsigned);
extern "C" void cro_target_Battle_setsick_001218(void *, unsigned);
extern "C" void cro_target_Battle_setmove_0001a0(void *, Byte, unsigned);
extern "C" void cro_target_Battle_setppup_0017e8(void *, Byte, Byte);
extern "C" void cro_target_Battle_setpp_000498(void *, Byte, Byte);
extern "C" void cro_target_Battle_setitem_000408(void *, unsigned);

// CRO file offset 0x7bdb4. Commit cached battle state to the participant's core record.
extern "C" void battle_commit_scene_participant_core(void *state, unsigned force_form)
{
    void *core = field<void *>(state, 0);
    cro_target_Battle_commiteffort_07ba18(state, reinterpret_cast<EffortPowerUpdate *>(static_cast<Byte *>(state) + 498), core);
    cro_target_Battle_setexp_0017d8(core, field<unsigned>(state, 8));
    cro_target_Battle_sethp_0017e0(core, field<unsigned short>(state, 16));
    if (field<unsigned short>(state, 16)) {
        unsigned sick = 0;
        if (field<unsigned>(state, 40) & 7)
            sick = 1;
        else if (field<unsigned>(state, 48) & 7)
            sick = 2;
        else if (field<unsigned>(state, 56) & 7)
            sick = 3;
        else if (field<unsigned>(state, 64) & 7)
            sick = 4;
        else if (field<unsigned>(state, 72) & 7)
            sick = 5;
        cro_target_Battle_setsick_001218(core, sick);
        __nop();
        __nop();
    } else
        cro_target_Battle_setsick_001218(core, 0);
    void *move_core = field<void *>(state, 0);
    for (unsigned i = 0; i < 4; ++i) {
        const MoveValues &move = field<MoveSlotEntry>(state, 508 + i * 14).current;
        cro_target_Battle_setmove_0001a0(move_core, static_cast<Byte>(i), move.move);
        cro_target_Battle_setppup_0017e8(move_core, static_cast<Byte>(i), move.pp_up);
        cro_target_Battle_setpp_000498(move_core, static_cast<Byte>(i), move.pp);
    }
    const unsigned flags = field<unsigned short>(state, 28);
    const unsigned form = (force_form | ((flags >> 5) & 1)) ? flags & 31 : field<Byte>(state, 569);
    cro_target_Battle_changeform_000320(core, static_cast<Byte>(form));
    cro_target_Battle_setitem_000408(core, field<unsigned short>(state, 18));
}

extern "C" Byte cro_target_Battle_readtypeone_0017f0(void *);
extern "C" Byte cro_target_Battle_readtypetwo_0017f8(void *);
extern "C" Byte cro_target_Battle_readsex_001800(void *);
extern "C" unsigned cro_target_Battle_readspecies_0002a0(void *);

// CRO file offset 0x7bf08. Read cached species, types, sex and five battle stats.
extern "C" void battle_read_scene_participant_stats(void *state, void *core, unsigned initialize_types)
{
    if (initialize_types) {
        field<Byte>(state, 484) = cro_target_Battle_readtypeone_0017f0(core);
        field<Byte>(state, 485) = cro_target_Battle_readtypetwo_0017f8(core);
        field<Byte>(state, 486) = 18;
        field<Byte>(state, 488) = 0;
    }
    field<Byte>(state, 487) = cro_target_Battle_readsex_001800(core);
    unsigned first_power = cro_target_Battle_readpower_0012a0(core, 1);
    Byte *stats = static_cast<Byte *>(state) + 256;
    __schedule_barrier();
    field<unsigned short>(stats, 218) = first_power;
    field<unsigned short>(stats, 220) = cro_target_Battle_readpower_0012a0(core, 2);
    field<unsigned short>(stats, 222) = cro_target_Battle_readpower_0012a0(core, 3);
    field<unsigned short>(stats, 224) = cro_target_Battle_readpower_0012a0(core, 4);
    field<unsigned short>(stats, 226) = cro_target_Battle_readpower_0012a0(core, 5);
    field<unsigned short>(stats, 216) = cro_target_Battle_readspecies_0002a0(core);
}

struct AnimationSettings {
    unsigned first;
    unsigned second;
    unsigned third;
    Byte option;
    Byte mode;
};

// CRO file offset 0x7bfcc. Copy the animation settings or provide the default parameters.
extern "C" void battle_read_scene_animation_settings(void *scene, AnimationSettings *output)
{
    AnimationSettings *settings = output;
    __schedule_barrier();
    if (animation_method<void *(*)(void *)>(scene, 40)(scene)) {
        settings->first = field<Byte>(animation_method<void *(*)(void *)>(scene, 40)(scene), 0);
        settings->second = field<Byte>(animation_method<void *(*)(void *)>(scene, 40)(scene), 1);
        settings->third = field<Byte>(animation_method<void *(*)(void *)>(scene, 40)(scene), 2);
        settings->option = field<unsigned>(animation_method<void *(*)(void *)>(scene, 40)(scene), 28);
        settings->mode = field<Byte>(animation_method<void *(*)(void *)>(scene, 40)(scene), 3);
    } else {
        settings->first = 1;
        settings->second = 1;
        settings->third = 1;
        settings->option = 0;
        settings->mode = 1;
    }
}

#ifdef NON_MATCHING
struct SceneParticipantList {
    const void *participants[6];
    volatile Byte count;
};

// CRO file offset 0x7c0c8. Sum the participant byte field over the active group.
extern "C" unsigned battle_sum_scene_participant_field(const SceneParticipantList *group)
{
    unsigned short sum = 0;
    const Byte count = group->count;
    for (Byte i = 0; i < count; ++i) {
        const void *participant = group->count > i ? group->participants[i] : 0;
        sum = static_cast<unsigned short>(sum + field<Byte>(participant, 467));
    }
    return sum;
}

#endif

extern "C" unsigned cro_target_Battle_formationhasgroup_0894e8(unsigned, unsigned, unsigned);

// CRO file offset 0x7c118. Read the requested formation group pointer if available.
extern "C" void *battle_read_scene_formation_group(void *scene, unsigned slot)
{
    void *configuration = field<void *>(scene, 12);
    if (cro_target_Battle_formationhasgroup_0894e8(field<Byte>(scene, 2660), field<Byte>(configuration, 101), slot))
        return field<void *>(scene, 2704 + slot * 4);
    return 0;
}


extern "C" void battle_stage_request_scene_animation(AnimationScene *incoming_scene, unsigned incoming_mode)
{
    unsigned mode = incoming_mode;
    AnimationScene *scene = incoming_scene;
    __schedule_barrier();

    const unsigned slot = scene->current_slot;
    cro_target_Battle_releaseslot_076210(scene, slot);
    AnimationArchiveRequest request;
    const unsigned zero = 0;
    request.language = 255;
    request.priority = 16;
    request.file_id = ~0u;
    request.name = zero;
    request.destination = 0;
    request.reserved_014[1] = zero;
    request.reserved_014[0] = zero;
    request.allocator = 0;
    request.work_heap = 0;
    reinterpret_cast<Byte *>(&request.work_reserved)[0] = zero;
    request.alignment = 128;
    request.flag_02c = zero;
    request.flag_030 = zero;
    request.flag_034 = zero;
    request.option_038 = zero;
    request.archive_id = 87;
    request.allocator = animation_method<void *(*)(AnimationScene *, unsigned)>(scene, 328)(scene, slot);
    void *heap = animation_method<void *(*)(AnimationScene *)>(scene, 324)(scene);
    request.work_heap = animation_method<void *(*)(void *)>(heap, 52)(heap);
    heap = animation_method<void *(*)(AnimationScene *)>(scene, 324)(scene);
    request.work_reserved = animation_method<unsigned (*)(void *)>(heap, 52)(heap);
    const unsigned first_special = 0x1029;
    const unsigned second_special = first_special + 1;
    AnimationScene *slot_scene = reinterpret_cast<AnimationScene *>(reinterpret_cast<Byte *>(scene) + slot * sizeof(AnimationResourceSlots));
    for (int index = 0; index < 3; ++index) {
        unsigned id = ~0u;
        switch (mode) {
        case 0: {
            if (animation_method<void *(*)(AnimationScene *)>(scene, 40)(scene)) {
                void *settings = animation_method<void *(*)(AnimationScene *)>(scene, 40)(scene);
                if (field<Byte>(settings, 3) == 1 &&
                    cro_target_Battle_timezone_000620(1) <= 4 && index == 0)
                    id = 24;
            }
            break;
        }
        case 1:
            if (index == 0)
                id = 14;
            break;
        case 2:
            if (index == 0)
                id = 12;
            break;
        case 3:
            if (index == 0)
                id = 13;
            break;
        case 4:
            if (index == 0)
                id = first_special;
            else if (index == 1)
                id = 0x102b;
            else
                id = 22;
            break;
        case 5:
            if (index == 0) {
                id = 15;
                break;
            }
            if (index != 1) {
                id = 22;
                break;
            }
            switch (animation_method<unsigned (*)(AnimationScene *)>(scene, 124)(scene)) {
            case 0:
            case 3: id = 18; break;
            case 1: id = 17; break;
            case 2: id = 16; break;
            default: break;
            }
            if (id != ~0u)
                break;
            // An unknown mode uses the same second lookup as case 6.
        case 6:
            if (index == 0)
                id = 23;
            else if (index == 1) {
                const unsigned formation = animation_method<unsigned (*)(AnimationScene *)>(scene, 124)(scene);
                if (formation == 0 || formation == 3)
                    id = 21;
                else if (formation == 1)
                    id = 20;
                else if (formation == 2)
                    id = 19;
                else
                    id = 0x102c;
            } else
                id = 22;
            break;
        case 7:
            if (index == 0)
                id = second_special;
            else if (index == 1)
                id = 0x102c;
            break;
        default:
            slot_scene->resources[0].requests[index] = 0;
            continue;
        }
        if (id == ~0u)
            slot_scene->resources[0].requests[index] = 0;
        else {
            request.file_id = id;
            request.destination = &slot_scene->resources[0].requests[index];
            cro_target_Battle_requestanimation_000738(scene->file_manager, &request);
            __nop();
            __nop();
        }
    }
}

extern "C" void battle_stage_commit_scene_participant_core(void *incoming_state, unsigned incoming_force_form)
{
    void *state = incoming_state;
    unsigned force_form = incoming_force_form;
    __schedule_barrier();

    void *core = field<void *>(state, 0);
    cro_target_Battle_commiteffort_07ba18(state, reinterpret_cast<EffortPowerUpdate *>(static_cast<Byte *>(state) + 498), core);
    cro_target_Battle_setexp_0017d8(core, field<unsigned>(state, 8));
    cro_target_Battle_sethp_0017e0(core, field<unsigned short>(state, 16));
    if (field<unsigned short>(state, 16)) {
        unsigned sick = 0;
        if (field<unsigned>(state, 40) & 7)
            sick = 1;
        else if (field<unsigned>(state, 48) & 7)
            sick = 2;
        else if (field<unsigned>(state, 56) & 7)
            sick = 3;
        else if (field<unsigned>(state, 64) & 7)
            sick = 4;
        else if (field<unsigned>(state, 72) & 7)
            sick = 5;
        cro_target_Battle_setsick_001218(core, sick);
        __nop();
        __nop();
    } else
        cro_target_Battle_setsick_001218(core, 0);
    void *move_core = field<void *>(state, 0);
    for (unsigned i = 0; i < 4; ++i) {
        const MoveValues &move = field<MoveSlotEntry>(state, 508 + i * 14).current;
        cro_target_Battle_setmove_0001a0(move_core, static_cast<Byte>(i), move.move);
        cro_target_Battle_setppup_0017e8(move_core, static_cast<Byte>(i), move.pp_up);
        cro_target_Battle_setpp_000498(move_core, static_cast<Byte>(i), move.pp);
    }
    const unsigned flags = field<unsigned short>(state, 28);
    const unsigned form = (force_form | ((flags >> 5) & 1)) ? flags & 31 : field<Byte>(state, 569);
    cro_target_Battle_changeform_000320(core, static_cast<Byte>(form));
    cro_target_Battle_setitem_000408(core, field<unsigned short>(state, 18));
}

extern "C" void battle_stage_format_scene_gauge_number(GaugeDisplay *incoming_display, void *incoming_text, unsigned incoming_format_id, unsigned incoming_value, unsigned incoming_digits, unsigned incoming_compact)
{
    void *text = incoming_text;
    unsigned value = incoming_value;
    GaugeDisplay *display = incoming_display;
    unsigned format_id = incoming_format_id;
    unsigned digits = incoming_digits;
    unsigned compact = incoming_compact;
    __schedule_barrier();

    void *scene = display->scene;
    const GaugeNumberResources resources = field<GaugeNumberResources>(scene, 672);
    animation_method<void (*)(void *, const void *, unsigned)>(scene, 352)(scene, resources.format, format_id);
    if (compact)
        cro_target_Battle_registergauge_001400(resources.words, 0, value, digits, 0, 0);
    else
        cro_target_Battle_registergauge_001400(resources.words, 0, value, digits, 0, 1);
    cro_target_Battle_expandgauge_000d88(resources.words, resources.message, resources.format);
    cro_target_Battle_setgaugetext_0004f0(text, resources.message, 10);
}

extern "C" void battle_stage_update_scene_gauge(GaugeDisplay *incoming_display, unsigned incoming_value, unsigned incoming_maximum, float incoming_rate)
{
    GaugeDisplay *display = incoming_display;
    unsigned value = incoming_value;
    unsigned maximum = incoming_maximum;
    float rate = incoming_rate;
    __schedule_barrier();

    void *resource = cro_target_Battle_layoutresource_0004d8(display->layout_manager, display->layout_id);
    void *parts = cro_target_Battle_partspane_000500(display->layout, display->parts, display->parts_id, resource);
    const float fill = cro_target_Battle_gaugepercent_0017b8(rate, value, 100);
    cro_target_Battle_gaugeframe_0017c0(display->layout_manager, display->layout_id, display->gauge_animation, 100.0f - fill);
    const unsigned color = cro_target_Battle_gaugecolor_0003d8(maximum, value);
    switch (color) {
    case 0:
        cro_target_Battle_startgaugeanimation_0004c8(display->layout_manager, display->layout_id, display->color_animations[0], true, true);
        __nop();
        __nop();
        break;
    case 1:
        cro_target_Battle_startgaugeanimation_0004c8(display->layout_manager, display->layout_id, display->color_animations[1], true, true);
        __nop();
        __nop();
        break;
    case 2:
    case 3:
        cro_target_Battle_startgaugeanimation_0004c8(display->layout_manager, display->layout_id, display->color_animations[2], true, true);
        break;
    }
    if (display->value_text != ~0u) {
        void *text = cro_target_Battle_gaugetextbox_0004e8(display->layout, parts, display->value_text, resource);
        cro_target_Battle_formatgauge_07b63c(display, text, 8, value, 3, 1);
        text = cro_target_Battle_gaugetextbox_0004e8(display->layout, parts, display->max_text, resource);
        cro_target_Battle_formatgauge_07b63c(display, text, 6, maximum, 3, 0);
    }
}


extern "C" void battle_schedule_update_scene_gauge(GaugeDisplay *incoming_display, unsigned incoming_value, unsigned incoming_maximum, float incoming_rate)
{
    float rate = incoming_rate;
    unsigned maximum = incoming_maximum;
    unsigned value = incoming_value;
    GaugeDisplay *display = incoming_display;
    __schedule_barrier();

    void *resource = cro_target_Battle_layoutresource_0004d8(display->layout_manager, display->layout_id);
    void *parts = cro_target_Battle_partspane_000500(display->layout, display->parts, display->parts_id, resource);
    const float fill = cro_target_Battle_gaugepercent_0017b8(rate, value, 100);
    cro_target_Battle_gaugeframe_0017c0(display->layout_manager, display->layout_id, display->gauge_animation, 100.0f - fill);
    const unsigned color = cro_target_Battle_gaugecolor_0003d8(maximum, value);
    switch (color) {
    case 0:
        cro_target_Battle_startgaugeanimation_0004c8(display->layout_manager, display->layout_id, display->color_animations[0], true, true);
        __nop();
        __nop();
        break;
    case 1:
        cro_target_Battle_startgaugeanimation_0004c8(display->layout_manager, display->layout_id, display->color_animations[1], true, true);
        __nop();
        __nop();
        break;
    case 2:
    case 3:
        cro_target_Battle_startgaugeanimation_0004c8(display->layout_manager, display->layout_id, display->color_animations[2], true, true);
        break;
    }
    if (display->value_text != ~0u) {
        void *text = cro_target_Battle_gaugetextbox_0004e8(display->layout, parts, display->value_text, resource);
        cro_target_Battle_formatgauge_07b63c(display, text, 8, value, 3, 1);
        text = cro_target_Battle_gaugetextbox_0004e8(display->layout, parts, display->max_text, resource);
        cro_target_Battle_formatgauge_07b63c(display, text, 6, maximum, 3, 0);
    }
}

extern "C" void battle_evaluate_switch_update_scene_gauge(GaugeDisplay *display, unsigned value, unsigned maximum, float rate)
{
    void *resource = cro_target_Battle_layoutresource_0004d8(display->layout_manager, display->layout_id);
    void *parts = cro_target_Battle_partspane_000500(display->layout, display->parts, display->parts_id, resource);
    const float fill = cro_target_Battle_gaugepercent_0017b8(rate, value, 100);
    cro_target_Battle_gaugeframe_0017c0(display->layout_manager, display->layout_id, display->gauge_animation, 100.0f - fill);
    const unsigned color = cro_target_Battle_gaugecolor_0003d8(maximum, value);
    const unsigned selection = (color);
    __schedule_barrier();
    switch (selection) {
    case 0:
        cro_target_Battle_startgaugeanimation_0004c8(display->layout_manager, display->layout_id, display->color_animations[0], true, true);
        __nop();
        __nop();
        break;
    case 1:
        cro_target_Battle_startgaugeanimation_0004c8(display->layout_manager, display->layout_id, display->color_animations[1], true, true);
        __nop();
        __nop();
        break;
    case 2:
    case 3:
        cro_target_Battle_startgaugeanimation_0004c8(display->layout_manager, display->layout_id, display->color_animations[2], true, true);
        break;
    }
    if (display->value_text != ~0u) {
        void *text = cro_target_Battle_gaugetextbox_0004e8(display->layout, parts, display->value_text, resource);
        cro_target_Battle_formatgauge_07b63c(display, text, 8, value, 3, 1);
        text = cro_target_Battle_gaugetextbox_0004e8(display->layout, parts, display->max_text, resource);
        cro_target_Battle_formatgauge_07b63c(display, text, 6, maximum, 3, 0);
    }
}
