#include "../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;

extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_copy_0001b0(void *, const void *, unsigned);
extern "C" void cro_target_Battle_clear_000628(void *, unsigned);

struct BattleMoveSceneSlot {
    Byte reserved_000[2];
    Byte core_pp;
    Byte reserved_003[2];
    Byte saved_flags;
    Half move;
    volatile Byte remaining_pp;
    Byte maximum_pp;
    Byte reserved_00a;
    Byte flags;
    Byte sync_core;
    Byte reserved_00d;
};
struct BattleMoveSceneParticipant {
    void *core;
    Byte reserved_004[504];
    BattleMoveSceneSlot moves[4];
};

// CRO file offset 0x8f028. Restore move PP up to the move's recorded maximum.
extern "C" unsigned battle_restore_scene_move_pp(BattleMoveSceneParticipant *participant,
    unsigned index, unsigned amount)
{
    if (index >= 4)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    BattleMoveSceneSlot &slot = participant->moves[index];
    const unsigned remaining = static_cast<Byte>(slot.remaining_pp + amount);
    const unsigned maximum = slot.maximum_pp;
    slot.remaining_pp = remaining;
    if (remaining > maximum)
        slot.remaining_pp = maximum;
    if (slot.sync_core)
        slot.core_pp = slot.remaining_pp;
    return slot.move;
}

struct BattleSceneStream {
    Byte reserved_000[121];
    Byte active;
    Byte reserved_07a[854];
    void *buffer;
    unsigned length;
};
extern "C" BattleSceneStream *cro_address_Battle_08f13c;
extern "C" const void *cro_target_Battle_getscenestream_088b88(void *, unsigned *);
extern "C" void cro_target_Battle_flushscenestream_0018e8();

// CRO file offset 0x8f0ec. Save the scene stream when stream capture is enabled.
extern "C" void battle_capture_scene_stream(void *scene)
{
    if (cro_address_Battle_08f13c->active) {
        unsigned length;
        const void *stream = cro_target_Battle_getscenestream_088b88(scene, &length);
        if (stream) {
            cro_target_Battle_copy_0001b0(cro_address_Battle_08f13c->buffer, stream, length);
            cro_address_Battle_08f13c->length = length;
        }
        __nop();
        cro_target_Battle_flushscenestream_0018e8();
    }
}

struct SceneSlotEntry {
    Byte selector;
    Byte reserved_001[3];
    Byte state;
    Byte reserved_005[5];
};
struct SceneSlotTable {
    Byte reserved_000[8];
    SceneSlotEntry entries[6];
};

// CRO file offset 0x8f1f8. Update the first scene slot bearing the requested selector.
extern "C" void battle_set_scene_slot_state(SceneSlotTable *table, unsigned selector, Byte state)
{
    SceneSlotEntry *match = 0;
    unsigned index = 0;
    do {
        const Byte *pair = reinterpret_cast<const Byte *>(table) + index * 10;
        if (pair[8] == selector) {
            match = &table->entries[index];
            break;
        }
        if (pair[18] == selector) {
            match = &table->entries[index + 1];
            break;
        }
        index += 2;
    } while (index < 6);
    if (match)
        match->state = state;
}

struct SceneRosterConfig {
    Byte reserved_000[101];
    Byte formation;
};
struct SceneRosterBattle {
    Byte reserved_000[12];
    SceneRosterConfig *config;
    Byte reserved_010[2644];
    Byte mode;
    Byte reserved_a65[267];
    void *members[6];
};
extern "C" unsigned cro_target_Battle_validatescenemember_0894e8(unsigned, unsigned, unsigned);

// CRO file offset 0x8f260. Retrieve a validated scene roster member.
extern "C" void *battle_get_validated_scene_member(SceneRosterBattle *battle, unsigned index)
{
    const unsigned slot = index;
    __schedule_barrier();
    SceneRosterConfig *const config = battle->config;
    const unsigned mode = battle->mode;
    if (cro_target_Battle_validatescenemember_0894e8(mode, config->formation, slot))
        return battle->members[index];
    cro_target_Battle_assert_000188(0, 0, 0, 0);
    return 0;
}

struct ParticipantRestoreMove {
    Byte reserved;
    Byte saved_flags;
    Byte reserved_002[5];
    Byte flags;
    Byte reserved_008[2];
    Half form_property;
    Half form_limit;
};
struct ParticipantRestoreState {
    void *core;
    void *linked_core;
    unsigned reserved_008;
    Half species;
    Half maximum_hp;
    Half hp;
    Byte reserved_012[4];
    Half original_property;
    unsigned reserved_018;
    Half flags;
    Byte reserved_01e[408];
    Byte linked_slot;
    Byte reserved_1b7[51];
    Byte stages[7];
    Byte reserved_1f1[15];
    ParticipantRestoreMove moves[4];
    Byte move_count;
    Byte form;
    Byte reserved_23a[3];
    Byte default_slot;
    Byte dirty;
    Byte reserved_23f;
    Half counter;
    Half event;
    Half timer_value;
    Half reserved_246;
    Half timer;
    Byte timer_kind;
    Byte reserved_24b;
    Half pending_timer;
    Half reserved_24e;
    Half pending;
    Byte pending_kind;
    Byte stage_flags[2];
    Byte pending_stage;
    Byte reserved_256;
    Byte event_data[155];
    Half stage_counter;
    Half choice_value;
    Byte choice;
};
extern "C" void cro_target_Battle_readresetparticipant_07bd18(ParticipantRestoreState *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_clearparticipantmode_07b94c(ParticipantRestoreState *);
extern "C" void cro_target_Battle_resetparticipantevent_090684(void *);
extern "C" void cro_target_Battle_resetparticipantmoves_07bc58(ParticipantRestoreState *, unsigned);
extern "C" void cro_target_Battle_changeform_000320(void *, unsigned);
extern "C" unsigned cro_target_Battle_participantproperty_0903c4(ParticipantRestoreState *, unsigned);
extern "C" unsigned cro_target_Battle_readcoremaximum_000420(void *);
extern "C" void cro_target_Battle_resetcorehp_000410(void *);
extern "C" unsigned cro_target_Battle_formparameter_07bee8(unsigned, unsigned, unsigned);

// CRO file offset 0x8f2ac. Restore a participant's original form, stages and transient move state.
extern "C" void battle_restore_original_participant(ParticipantRestoreState *participant)
{
    const unsigned zero = 0;
    participant->pending = zero;
    participant->pending_kind = zero;
    *reinterpret_cast<__packed Half *>(participant->stage_flags) = zero;
    participant->pending_stage = zero;
    if (participant->flags & 32) {
        cro_target_Battle_readresetparticipant_07bd18(participant, participant->core, 0, 1);
        cro_target_Battle_clearparticipantmode_07b94c(participant);
        participant->flags &= ~32u;
    }
    cro_target_Battle_clearparticipantmode_07b94c(participant);
    for (unsigned index = 0; index < 4; ++index) {
        ParticipantRestoreMove &move = participant->moves[index];
        const unsigned flags = move.flags;
        const unsigned origin = move.saved_flags;
        move.flags = flags & ~15u;
        move.saved_flags = origin & ~15u;
    }
    participant->pending_timer = zero;
    participant->timer = zero;
    participant->timer_kind = zero;
    participant->default_slot = 18;
    participant->timer_value = zero;
    cro_target_Battle_resetparticipantevent_090684(participant->event_data);
    if (participant->choice != 31) {
        participant->choice = 31;
        participant->choice_value = zero;
    }
    participant->flags &= ~64u;
    participant->linked_core = zero;
    participant->linked_slot = 31;
    participant->dirty = 1;
    participant->stage_counter = zero;
    cro_target_Battle_resetparticipantmoves_07bc58(participant, 0);
    volatile Byte *const stages = participant->stages;
    stages[0] = 6;
    stages[1] = 6;
    stages[2] = 6;
    stages[3] = 6;
    stages[4] = 6;
    stages[5] = 6;
    stages[6] = 6;
    const unsigned form = participant->flags & 31;
    participant->form = form;
    participant->moves[3].form_property = participant->original_property;
    cro_target_Battle_changeform_000320(participant->core, form);
    const unsigned old_hp = cro_target_Battle_participantproperty_0903c4(participant, 13);
    const unsigned old_maximum = cro_target_Battle_participantproperty_0903c4(participant, 14);
    const unsigned maximum = cro_target_Battle_readcoremaximum_000420(participant->core);
    participant->maximum_hp = maximum;
    if (old_maximum < maximum) {
        const unsigned hp = static_cast<Half>(maximum - old_maximum + participant->hp);
        participant->hp = hp;
        if (static_cast<Half>(maximum) < hp)
            participant->hp = maximum;
    }
    if (maximum < old_maximum && maximum < old_hp) {
        const unsigned excess = static_cast<Half>(old_hp - maximum);
        const unsigned hp = participant->hp;
        if (excess < hp)
            participant->hp = hp - excess;
        else {
            participant->hp = zero;
            cro_target_Battle_resetcorehp_000410(participant->core);
        }
    }
    const unsigned limit = static_cast<Half>(cro_target_Battle_formparameter_07bee8(
        participant->species, participant->form, 35));
    participant->moves[3].form_limit = limit;
    if (!limit)
        participant->moves[3].form_limit = 1;
}

struct SceneAnimationActor;
struct SceneAnimationActorMethods {
    unsigned reserved_000[34];
    void (*begin)(SceneAnimationActor *, unsigned);
    unsigned reserved_08c[20];
    void (*finish)(SceneAnimationActor *);
    unsigned reserved_0e0;
    void (*start)(SceneAnimationActor *);
};
struct SceneAnimationActor {
    SceneAnimationActorMethods *methods;
    Byte reserved_004[156];
    void *animation;
    Byte reserved_0a4[36];
    void *effect;
};
struct SceneEffectInterface {
    unsigned reserved[3];
    unsigned (*ready)(void *);
};
struct SceneEffect {
    SceneEffectInterface *methods;
};
struct SceneAnimationView;
struct SceneAnimationViewMethods {
    unsigned reserved_000[11];
    void *(*get_participant)(SceneAnimationView *, unsigned);
    unsigned reserved_030[18];
    unsigned (*alternate)(SceneAnimationView *);
    unsigned reserved_07c[16];
    unsigned (*get_actor)(SceneAnimationView *, unsigned);
    unsigned reserved_0c0[24];
    unsigned (*ready)(SceneAnimationView *);
    unsigned reserved_124[17];
    unsigned (*get_slot)(SceneAnimationView *, unsigned);
    unsigned reserved_168[3];
    unsigned (*supports_slot)(SceneAnimationView *, unsigned);
};
struct SceneAnimationView {
    SceneAnimationViewMethods *methods;
    Byte reserved_004[172];
    void *scene_state;
    Byte reserved_0b4[36];
    void *context;
    Byte reserved_0dc[20];
    SceneAnimationActor *actors[4];
    Byte reserved_100[278];
    Byte selected;
    Byte selected_secondary;
    Byte selected_tertiary;
    Byte reserved_219[11];
    unsigned active_actor;
    unsigned reserved_228;
    unsigned actor_resource;
    Byte reserved_230[28];
    int phase;
    Byte reserved_250[8];
    unsigned message;
};
extern "C" unsigned cro_address_Battle_08f6a4;
extern "C" void cro_target_Battle_setviewmessage_0782a8(SceneAnimationView *, unsigned);
extern "C" unsigned cro_target_Battle_waitmessage_078044(SceneAnimationView *, unsigned);
extern "C" unsigned cro_target_Battle_animationready_000990(void *);
extern "C" SceneEffect *cro_target_Battle_getanimationeffect_000998(void *);
extern "C" void cro_target_Battle_finalizeview_077e28(SceneAnimationView *, unsigned);

// CRO file offset 0x8f494. Advance the scene animation and wait for its visual dependencies.
extern "C" unsigned battle_poll_scene_animation(SceneAnimationView *owner)
{
    unsigned *mode = &cro_address_Battle_08f6a4;
    SceneAnimationView *view = owner;
    __schedule_barrier();
    unsigned requested = 0xa2b;
    if (*mode != requested)
        *mode = requested;
    switch (view->phase) {
    case 0:
        cro_target_Battle_setviewmessage_0782a8(view, view->message);
        ++view->phase;
        // fall through
    case 1:
        if (!cro_target_Battle_waitmessage_078044(view, 0))
            return 0;
        {
            SceneAnimationActor *actor = view->actors[view->selected];
            actor->methods->begin(actor, 0);
            actor->methods->start(actor);
            ++view->phase;
        }
        break;
    case 2: {
        SceneAnimationActor *actor = view->actors[view->selected];
        if (!cro_target_Battle_animationready_000990(actor->animation))
            return 0;
        if (actor->effect) {
            SceneEffect *effect = cro_target_Battle_getanimationeffect_000998(actor->effect);
            if (!effect->methods->ready(effect))
                return 0;
        }
        if (field<unsigned>(field<void *>(view->scene_state, 1212), 720))
            return 0;
        actor->methods->finish(actor);
        cro_target_Battle_finalizeview_077e28(view, 0);
        ++view->phase;
        break;
    }
    case 3:
        return 1;
    case 255: {
        SceneAnimationActor *actor = view->actors[view->selected];
        actor->methods->begin(actor, 0);
        actor->methods->start(actor);
        ++view->phase;
        // fall through to the phase-256 poll
    }
    case 256: {
        SceneAnimationActor *actor = view->actors[view->selected];
        if (!cro_target_Battle_animationready_000990(actor->animation))
            return 0;
        if (actor->effect) {
            SceneEffect *effect = cro_target_Battle_getanimationeffect_000998(actor->effect);
            if (!effect->methods->ready(effect))
                return 0;
        }
        if (field<unsigned>(field<void *>(view->scene_state, 1212), 720))
            return 0;
        actor->methods->finish(actor);
        view->phase = 3;
        return 1;
    }
    default:
        break;
    }
    return 0;
}


extern "C" unsigned cro_address_Battle_08f7f4;
extern "C" void cro_target_Battle_resetview_078664(SceneAnimationView *);
extern "C" void *cro_target_Battle_getparticipantentity_07b618(void *);
extern "C" unsigned cro_target_Battle_getentityresource_0008d0(void *);
extern "C" void cro_target_Battle_updateview_076f58(void *);
extern "C" void cro_target_Battle_clearview_076f2c(void *);

// CRO file offset 0x8f6ac. Configure the selected animation actor and its introductory message.
extern "C" void battle_prepare_scene_animation(SceneAnimationView *owner, unsigned selection, unsigned alternate)
{
    unsigned *mode = &cro_address_Battle_08f7f4;
    SceneAnimationView *view = owner;
    __schedule_barrier();
    unsigned requested = 0xa01;
    if (*mode != requested)
        *mode = requested;
    cro_target_Battle_resetview_078664(view);
    view->selected = view->methods->get_slot(view, selection);
    view->selected_secondary = view->methods->get_slot(view, selection);
    view->selected_tertiary = view->methods->get_slot(view, selection);
    const unsigned slot = view->methods->get_slot(view, selection);
    void *participant = view->methods->get_participant(view, slot);
    view->actor_resource = cro_target_Battle_getentityresource_0008d0(
        cro_target_Battle_getparticipantentity_07b618(participant));
    view->active_actor = view->methods->get_actor(view, view->selected);
    view->phase = 0;
    cro_target_Battle_updateview_076f58(view->context);
    cro_target_Battle_clearview_076f2c(view->context);
    if (!view->methods->alternate(view) && !view->methods->supports_slot(view, view->selected))
        view->message = 0x3da;
    else
        view->message = alternate ? 0x3db : 0x3d9;
    if (view->methods->ready(view))
        view->phase = 255;
}

struct SceneMovePair {
    float first;
    float second;
};
struct SceneMoveRecordState {
    Byte reserved_000[32];
    SceneMovePair records[42];
    Byte counters[42];
};
extern "C" unsigned cro_target_Battle_ismoverecordgroup_07fe64(unsigned);
extern "C" void cro_target_Battle_initializemoverecord_07c408(SceneMovePair *);

// CRO file offset 0x8e5d8. Set a move record after clearing conflicting records.
extern "C" void battle_set_scene_move_record(SceneMoveRecordState *state, unsigned index,
    const SceneMovePair *command)
{
    const unsigned zero = 0;
    if (cro_target_Battle_ismoverecordgroup_07fe64(index)) {
        SceneMovePair empty;
        for (unsigned slot = 1; slot < 6; ++slot) {
            cro_target_Battle_initializemoverecord_07c408(&empty);
            state->records[slot] = empty;
            state->counters[slot] = zero;
            if (static_cast<Half>(slot) == 2) {
                cro_target_Battle_initializemoverecord_07c408(&empty);
                const unsigned *fields = reinterpret_cast<const unsigned *>(&empty);
                field<unsigned>(state, 104) = fields[0];
                field<unsigned>(state, 108) = fields[1];
                state->counters[9] = zero;
            }
        }
    }
    state->records[index] = *command;
    state->counters[index] = zero;
}

extern "C" unsigned cro_target_Battle_guardacquire_000948(unsigned *);
extern "C" void cro_target_Battle_guardrelease_000950(unsigned *);
extern "C" void cro_target_Battle_copyparticipantbase_028208(void *, const void *);
extern "C" void cro_target_Battle_copyparticipantstate_0283e4(void *, const void *);
extern "C" unsigned cro_target_Battle_getmovemaxpp_0004a0(unsigned, unsigned);
extern "C" unsigned cro_address_Battle_08eb34;
extern "C" Byte cro_address_Battle_08eb38[468];
extern "C" BattleMoveSceneSlot cro_address_Battle_08eb44[4];

static __forceinline void clear_scene_participant_backup(void *backup)
{
    field<unsigned>(backup, 4) = 0;
    field<unsigned>(backup, 8) = 0;
    field<Half>(backup, 12) = 0;
    field<Half>(backup, 14) = 0;
    field<Half>(backup, 16) = 0;
    field<Half>(backup, 18) = 0;
    field<Half>(backup, 20) = 0;
    field<Half>(backup, 22) = 0;
    field<Byte>(backup, 24) = 0;
    field<Byte>(backup, 25) = 0;
    field<Byte>(backup, 26) = 0;
    field<Byte>(backup, 27) = 0;
    field<Half>(backup, 28) = 0;
    Byte *bytes = static_cast<Byte *>(backup);
    cro_target_Battle_clear_000628(bytes + 32, 336);
    cro_target_Battle_clear_000628(bytes + 368, 42);
    field<Byte>(backup, 410) = 0;
    __packed unsigned *const words = reinterpret_cast<__packed unsigned *>(bytes + 411);
    words[0] = 0;
    words[1] = 0;
    words[2] = 0;
    words[3] = 0;
    words[4] = 0;
    words[5] = 0;
    field<Half>(backup, 436) = 0;
    field<Byte>(backup, 438) = 0;
    field<float>(backup, 448) = 0.0f;
    field<float>(backup, 452) = 0.0f;
    SceneMovePair &coordinates = field<SceneMovePair>(backup, 456);
    coordinates.first = 0.0f;
    coordinates.second = 1.0f;
    field<Byte>(backup, 464) = 0;
    field<Byte>(backup, 465) = 0;
    field<Byte>(backup, 466) = 0;
    field<Byte>(backup, 467) = 0;
}

// CRO file offset 0x8e834. Apply a protected participant-state copy while preserving the receiver's moves.
extern "C" unsigned battle_copy_transformed_participant(ParticipantRestoreState *receiver,
    const ParticipantRestoreState *donor)
{
    if ((receiver->flags & 32) || (donor->flags & 32) || donor->stage_counter)
        return 0;
    const unsigned zero = 0;
    if (!(cro_address_Battle_08eb34 & 1) &&
        cro_target_Battle_guardacquire_000948(&cro_address_Battle_08eb34)) {
        clear_scene_participant_backup(cro_address_Battle_08eb38);
        cro_target_Battle_guardrelease_000950(&cro_address_Battle_08eb34);
    }
    Byte *const receiver_bytes = reinterpret_cast<Byte *>(receiver);
    const Byte *const donor_bytes = reinterpret_cast<const Byte *>(donor);
    cro_target_Battle_copy_0001b0(cro_address_Battle_08eb44, receiver_bytes + 508, 56);
    cro_target_Battle_copyparticipantbase_028208(cro_address_Battle_08eb38, receiver);
    const bool preserve_flag = (donor->stage_flags[1] & 2) != 0;
    const Byte saved_slot = field<Byte>(receiver, 570);
    const Half saved_counter = receiver->stage_counter;
    const float last_first = field<volatile const float>(donor, 360);
    const float last_second = field<volatile const float>(donor, 364);
    __schedule_barrier();
    cro_target_Battle_copyparticipantstate_0283e4(receiver, donor);
    receiver->pending = zero;
    receiver->pending_kind = zero;
    *reinterpret_cast<__packed Half *>(receiver->stage_flags) = zero;
    receiver->pending_stage = zero;
    cro_target_Battle_copyparticipantbase_028208(receiver, cro_address_Battle_08eb38);
    receiver->stage_counter = saved_counter;
    cro_target_Battle_copy_0001b0(receiver_bytes + 508, cro_address_Battle_08eb44, 56);
    field<Byte>(receiver, 570) = saved_slot;
    if (preserve_flag)
        receiver->stage_flags[1] |= 2;
    const unsigned last_index = 41;
    SceneMoveRecordState *records = reinterpret_cast<SceneMoveRecordState *>(receiver);
    if (cro_target_Battle_ismoverecordgroup_07fe64(last_index)) {
        SceneMovePair empty;
        for (unsigned index = 1; index < 6; ++index) {
            cro_target_Battle_initializemoverecord_07c408(&empty);
            records->records[index] = empty;
            records->counters[index] = zero;
            if (static_cast<Half>(index) == 2) {
                cro_target_Battle_initializemoverecord_07c408(&empty);
                records->records[9].first = empty.first;
                records->records[9].second = empty.second;
                records->counters[9] = zero;
            }
        }
    }
    volatile SceneMovePair &last_record = records->records[last_index];
    last_record.first = last_first;
    last_record.second = last_second;
    records->counters[last_index] = zero;
    BattleMoveSceneSlot *moves = reinterpret_cast<BattleMoveSceneSlot *>(receiver_bytes + 508);
    const BattleMoveSceneSlot *donor_moves = reinterpret_cast<const BattleMoveSceneSlot *>(donor_bytes + 508);
    for (unsigned index = 0; index < 4; ++index) {
        BattleMoveSceneSlot &move = moves[index];
        const unsigned move_id = donor_moves[index].move;
        move.move = move_id;
        move.flags = zero;
        if (move_id == 0)
            move.maximum_pp = zero;
        else
            move.maximum_pp = cro_target_Battle_getmovemaxpp_0004a0(move_id, 0);
        if (move.maximum_pp > 5)
            move.maximum_pp = 5;
        move.remaining_pp = move.maximum_pp;
        move.sync_core = zero;
    }
    receiver->event = 10000;
    receiver->counter = zero;
    receiver->pending_timer = zero;
    receiver->timer = zero;
    receiver->timer_kind = zero;
    receiver->default_slot = 18;
    receiver->timer_value = zero;
    receiver->flags |= 32;
    return 1;
}



extern "C" unsigned battle_sequence_copy_transformed_participant(ParticipantRestoreState *incoming_receiver, const ParticipantRestoreState *incoming_donor)
{
    ParticipantRestoreState *receiver = incoming_receiver;
    __schedule_barrier();
    const ParticipantRestoreState *donor = incoming_donor;
    __schedule_barrier();

    if ((receiver->flags & 32) || (donor->flags & 32) || donor->stage_counter)
        return 0;
    const unsigned zero = 0;
    if (!(cro_address_Battle_08eb34 & 1) &&
        cro_target_Battle_guardacquire_000948(&cro_address_Battle_08eb34)) {
        clear_scene_participant_backup(cro_address_Battle_08eb38);
        cro_target_Battle_guardrelease_000950(&cro_address_Battle_08eb34);
    }
    Byte *const receiver_bytes = reinterpret_cast<Byte *>(receiver);
    const Byte *const donor_bytes = reinterpret_cast<const Byte *>(donor);
    cro_target_Battle_copy_0001b0(cro_address_Battle_08eb44, receiver_bytes + 508, 56);
    cro_target_Battle_copyparticipantbase_028208(cro_address_Battle_08eb38, receiver);
    const bool preserve_flag = (donor->stage_flags[1] & 2) != 0;
    const Byte saved_slot = field<Byte>(receiver, 570);
    const Half saved_counter = receiver->stage_counter;
    const float last_first = field<volatile const float>(donor, 360);
    const float last_second = field<volatile const float>(donor, 364);
    __schedule_barrier();
    cro_target_Battle_copyparticipantstate_0283e4(receiver, donor);
    receiver->pending = zero;
    receiver->pending_kind = zero;
    *reinterpret_cast<__packed Half *>(receiver->stage_flags) = zero;
    receiver->pending_stage = zero;
    cro_target_Battle_copyparticipantbase_028208(receiver, cro_address_Battle_08eb38);
    receiver->stage_counter = saved_counter;
    cro_target_Battle_copy_0001b0(receiver_bytes + 508, cro_address_Battle_08eb44, 56);
    field<Byte>(receiver, 570) = saved_slot;
    if (preserve_flag)
        receiver->stage_flags[1] |= 2;
    const unsigned last_index = 41;
    SceneMoveRecordState *records = reinterpret_cast<SceneMoveRecordState *>(receiver);
    if (cro_target_Battle_ismoverecordgroup_07fe64(last_index)) {
        SceneMovePair empty;
        for (unsigned index = 1; index < 6; ++index) {
            cro_target_Battle_initializemoverecord_07c408(&empty);
            records->records[index] = empty;
            records->counters[index] = zero;
            if (static_cast<Half>(index) == 2) {
                cro_target_Battle_initializemoverecord_07c408(&empty);
                records->records[9].first = empty.first;
                records->records[9].second = empty.second;
                records->counters[9] = zero;
            }
        }
    }
    volatile SceneMovePair &last_record = records->records[last_index];
    last_record.first = last_first;
    last_record.second = last_second;
    records->counters[last_index] = zero;
    BattleMoveSceneSlot *moves = reinterpret_cast<BattleMoveSceneSlot *>(receiver_bytes + 508);
    const BattleMoveSceneSlot *donor_moves = reinterpret_cast<const BattleMoveSceneSlot *>(donor_bytes + 508);
    for (unsigned index = 0; index < 4; ++index) {
        BattleMoveSceneSlot &move = moves[index];
        const unsigned move_id = donor_moves[index].move;
        move.move = move_id;
        move.flags = zero;
        if (move_id == 0)
            move.maximum_pp = zero;
        else
            move.maximum_pp = cro_target_Battle_getmovemaxpp_0004a0(move_id, 0);
        if (move.maximum_pp > 5)
            move.maximum_pp = 5;
        move.remaining_pp = move.maximum_pp;
        move.sync_core = zero;
    }
    receiver->event = 10000;
    receiver->counter = zero;
    receiver->pending_timer = zero;
    receiver->timer = zero;
    receiver->timer_kind = zero;
    receiver->default_slot = 18;
    receiver->timer_value = zero;
    receiver->flags |= 32;
    return 1;
}

extern "C" void battle_sequence_body_restore_original_participant(ParticipantRestoreState *incoming_participant)
{
    ParticipantRestoreState *participant = incoming_participant;
    __schedule_barrier();

    const unsigned zero = 0;
    __schedule_barrier();
    participant->pending = zero;
    participant->pending_kind = zero;
    *reinterpret_cast<__packed Half *>(participant->stage_flags) = zero;
    participant->pending_stage = zero;
    if (participant->flags & 32) {
        cro_target_Battle_readresetparticipant_07bd18(participant, participant->core, 0, 1);
        cro_target_Battle_clearparticipantmode_07b94c(participant);
        participant->flags &= ~32u;
    }
    cro_target_Battle_clearparticipantmode_07b94c(participant);
    for (unsigned index = 0; index < 4; ++index) {
        ParticipantRestoreMove &move = participant->moves[index];
        const unsigned flags = move.flags;
        const unsigned origin = move.saved_flags;
        move.flags = flags & ~15u;
        move.saved_flags = origin & ~15u;
    }
    participant->pending_timer = zero;
    participant->timer = zero;
    participant->timer_kind = zero;
    participant->default_slot = 18;
    participant->timer_value = zero;
    cro_target_Battle_resetparticipantevent_090684(participant->event_data);
    if (participant->choice != 31) {
        participant->choice = 31;
        participant->choice_value = zero;
    }
    participant->flags &= ~64u;
    participant->linked_core = zero;
    participant->linked_slot = 31;
    participant->dirty = 1;
    participant->stage_counter = zero;
    cro_target_Battle_resetparticipantmoves_07bc58(participant, 0);
    volatile Byte *const stages = participant->stages;
    stages[0] = 6;
    stages[1] = 6;
    stages[2] = 6;
    stages[3] = 6;
    stages[4] = 6;
    stages[5] = 6;
    stages[6] = 6;
    const unsigned form = participant->flags & 31;
    participant->form = form;
    participant->moves[3].form_property = participant->original_property;
    cro_target_Battle_changeform_000320(participant->core, form);
    const unsigned old_hp = cro_target_Battle_participantproperty_0903c4(participant, 13);
    const unsigned old_maximum = cro_target_Battle_participantproperty_0903c4(participant, 14);
    const unsigned maximum = cro_target_Battle_readcoremaximum_000420(participant->core);
    participant->maximum_hp = maximum;
    if (old_maximum < maximum) {
        const unsigned hp = static_cast<Half>(maximum - old_maximum + participant->hp);
        participant->hp = hp;
        if (static_cast<Half>(maximum) < hp)
            participant->hp = maximum;
    }
    if (maximum < old_maximum && maximum < old_hp) {
        const unsigned excess = static_cast<Half>(old_hp - maximum);
        const unsigned hp = participant->hp;
        if (excess < hp)
            participant->hp = hp - excess;
        else {
            participant->hp = zero;
            cro_target_Battle_resetcorehp_000410(participant->core);
        }
    }
    const unsigned limit = static_cast<Half>(cro_target_Battle_formparameter_07bee8(
        participant->species, participant->form, 35));
    participant->moves[3].form_limit = limit;
    if (!limit)
        participant->moves[3].form_limit = 1;
}

extern "C" void battle_sequence_prepare_scene_animation(SceneAnimationView *incoming_owner, unsigned incoming_selection, unsigned incoming_alternate)
{
    unsigned selection = incoming_selection;
    __schedule_barrier();
    SceneAnimationView *owner = incoming_owner;
    __schedule_barrier();
    unsigned alternate = incoming_alternate;
    __schedule_barrier();

    unsigned *mode = &cro_address_Battle_08f7f4;
    SceneAnimationView *view = owner;
    __schedule_barrier();
    unsigned requested = 0xa01;
    if (*mode != requested)
        *mode = requested;
    cro_target_Battle_resetview_078664(view);
    view->selected = view->methods->get_slot(view, selection);
    view->selected_secondary = view->methods->get_slot(view, selection);
    view->selected_tertiary = view->methods->get_slot(view, selection);
    const unsigned slot = view->methods->get_slot(view, selection);
    void *participant = view->methods->get_participant(view, slot);
    view->actor_resource = cro_target_Battle_getentityresource_0008d0(
        cro_target_Battle_getparticipantentity_07b618(participant));
    view->active_actor = view->methods->get_actor(view, view->selected);
    view->phase = 0;
    cro_target_Battle_updateview_076f58(view->context);
    cro_target_Battle_clearview_076f2c(view->context);
    if (!view->methods->alternate(view) && !view->methods->supports_slot(view, view->selected))
        view->message = 0x3da;
    else
        view->message = alternate ? 0x3db : 0x3d9;
    if (view->methods->ready(view))
        view->phase = 255;
}

extern "C" unsigned battle_sequence_restore_scene_move_pp(BattleMoveSceneParticipant *incoming_participant, unsigned incoming_index, unsigned incoming_amount)
{
    BattleMoveSceneParticipant *participant = incoming_participant;
    __schedule_barrier();
    unsigned index = incoming_index;
    __schedule_barrier();
    unsigned amount = incoming_amount;
    __schedule_barrier();

    if (index >= 4)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    BattleMoveSceneSlot &slot = participant->moves[index];
    const unsigned remaining = static_cast<Byte>(slot.remaining_pp + amount);
    const unsigned maximum = slot.maximum_pp;
    slot.remaining_pp = remaining;
    if (remaining > maximum)
        slot.remaining_pp = maximum;
    if (slot.sync_core)
        slot.core_pp = slot.remaining_pp;
    return slot.move;
}


extern "C" void battle_field_order_restore_original_participant(ParticipantRestoreState *participant)
{
    const unsigned zero = 0;
    participant->pending = zero;
    __schedule_barrier();
    participant->pending_kind = zero;
    *reinterpret_cast<__packed Half *>(participant->stage_flags) = zero;
    participant->pending_stage = zero;
    if (participant->flags & 32) {
        cro_target_Battle_readresetparticipant_07bd18(participant, participant->core, 0, 1);
        cro_target_Battle_clearparticipantmode_07b94c(participant);
        participant->flags &= ~32u;
    }
    cro_target_Battle_clearparticipantmode_07b94c(participant);
    for (unsigned index = 0; index < 4; ++index) {
        ParticipantRestoreMove &move = participant->moves[index];
        const unsigned flags = move.flags;
        const unsigned origin = move.saved_flags;
        move.flags = flags & ~15u;
        move.saved_flags = origin & ~15u;
    }
    participant->pending_timer = zero;
    participant->timer = zero;
    participant->timer_kind = zero;
    participant->default_slot = 18;
    participant->timer_value = zero;
    cro_target_Battle_resetparticipantevent_090684(participant->event_data);
    if (participant->choice != 31) {
        participant->choice = 31;
        participant->choice_value = zero;
    }
    participant->flags &= ~64u;
    participant->linked_core = zero;
    participant->linked_slot = 31;
    participant->dirty = 1;
    participant->stage_counter = zero;
    cro_target_Battle_resetparticipantmoves_07bc58(participant, 0);
    volatile Byte *const stages = participant->stages;
    stages[0] = 6;
    stages[1] = 6;
    stages[2] = 6;
    stages[3] = 6;
    stages[4] = 6;
    stages[5] = 6;
    stages[6] = 6;
    const unsigned form = participant->flags & 31;
    participant->form = form;
    participant->moves[3].form_property = participant->original_property;
    cro_target_Battle_changeform_000320(participant->core, form);
    const unsigned old_hp = cro_target_Battle_participantproperty_0903c4(participant, 13);
    const unsigned old_maximum = cro_target_Battle_participantproperty_0903c4(participant, 14);
    const unsigned maximum = cro_target_Battle_readcoremaximum_000420(participant->core);
    participant->maximum_hp = maximum;
    if (old_maximum < maximum) {
        const unsigned hp = static_cast<Half>(maximum - old_maximum + participant->hp);
        participant->hp = hp;
        if (static_cast<Half>(maximum) < hp)
            participant->hp = maximum;
    }
    if (maximum < old_maximum && maximum < old_hp) {
        const unsigned excess = static_cast<Half>(old_hp - maximum);
        const unsigned hp = participant->hp;
        if (excess < hp)
            participant->hp = hp - excess;
        else {
            participant->hp = zero;
            cro_target_Battle_resetcorehp_000410(participant->core);
        }
    }
    const unsigned limit = static_cast<Half>(cro_target_Battle_formparameter_07bee8(
        participant->species, participant->form, 35));
    participant->moves[3].form_limit = limit;
    if (!limit)
        participant->moves[3].form_limit = 1;
}
