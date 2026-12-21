#include "../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;

struct LevelMoveSlot {
    Half move;
    Byte pp;
    Byte reserved_003;
    Byte pp_up;
    Byte reserved_005[9];
};
struct LevelParticipant {
    void *core;
    void *linked_core;
    unsigned experience;
    Half species;
    Half maximum_hp;
    Half hp;
    Half held_item;
    Byte reserved_014[4];
    Byte level;
    Byte slot;
    Byte reserved_01a[2];
    Half flags;
    Byte reserved_01e[444];
    Half powers[5];
    Byte reserved_1e4[14];
    Byte effort[10];
    LevelMoveSlot moves[4];
    Byte reserved_234[5];
    Byte form;
    Byte reserved_23a[28];
    Byte update_flags;
};
struct LevelIncrease {
    Byte level;
    Byte reserved;
    Half hp;
    Half powers[5];
};
extern "C" unsigned cro_target_Battle_experiencethreshold_0aca24(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_savecorestate_001290(void *);
extern "C" unsigned cro_target_Battle_readpower_0012a0(void *, unsigned);
extern "C" void cro_target_Battle_commiteffort_07ba18(LevelParticipant *, void *, void *);
extern "C" void cro_target_Battle_setexp_0017d8(void *, unsigned);
extern "C" unsigned cro_target_Battle_readmaximumhp_000420(void *);
extern "C" unsigned cro_target_Battle_readlevel_000428(void *);
extern "C" void cro_target_Battle_sethp_0017e0(void *, unsigned);
extern "C" void cro_target_Battle_setmove_0001a0(void *, Byte, unsigned);
extern "C" void cro_target_Battle_setppup_0017e8(void *, Byte, Byte);
extern "C" void cro_target_Battle_setpp_000498(void *, Byte, Byte);
extern "C" void cro_target_Battle_restorecorestate_0012d0(void *, unsigned);

// CRO file offset 0x8fc9c. Apply experience up to the next level and report stat increases.
extern "C" unsigned battle_apply_next_level_experience(LevelParticipant *participant, unsigned *remaining,
    LevelIncrease *increase)
{
    const unsigned zero = 0;
    if (participant->level < 100) {
        void *const core = participant->core;
        const unsigned old_experience = participant->experience;
        const unsigned total = *remaining + old_experience;
        const unsigned threshold = cro_target_Battle_experiencethreshold_0aca24(
            participant->species, participant->form, static_cast<Byte>(participant->level + 1));
        if (total >= threshold) {
            const unsigned gained = threshold - old_experience;
            const unsigned old_maximum = participant->maximum_hp;
            const unsigned saved = cro_target_Battle_savecorestate_001290(core);
            const unsigned attack = static_cast<Half>(cro_target_Battle_readpower_0012a0(participant->core, 1));
            const unsigned defense = static_cast<Half>(cro_target_Battle_readpower_0012a0(participant->core, 2));
            const unsigned speed = static_cast<Half>(cro_target_Battle_readpower_0012a0(participant->core, 3));
            const unsigned special_attack = static_cast<Half>(cro_target_Battle_readpower_0012a0(participant->core, 4));
            const unsigned special_defense = static_cast<Half>(cro_target_Battle_readpower_0012a0(participant->core, 5));
            cro_target_Battle_commiteffort_07ba18(participant, participant->effort, core);
            const unsigned experience = old_experience + gained;
            participant->experience = experience;
            cro_target_Battle_setexp_0017d8(core, experience);
            participant->maximum_hp = cro_target_Battle_readmaximumhp_000420(participant->core);
            participant->level = cro_target_Battle_readlevel_000428(core);
            const unsigned hp_gain = static_cast<Half>(participant->maximum_hp - old_maximum);
            increase->powers[0] = cro_target_Battle_readpower_0012a0(participant->core, 1);
            increase->powers[1] = cro_target_Battle_readpower_0012a0(participant->core, 2);
            increase->powers[2] = cro_target_Battle_readpower_0012a0(participant->core, 3);
            increase->powers[3] = cro_target_Battle_readpower_0012a0(participant->core, 4);
            increase->powers[4] = cro_target_Battle_readpower_0012a0(participant->core, 5);
            if (!(participant->flags & 32)) {
                participant->powers[0] = increase->powers[0];
                participant->powers[1] = increase->powers[1];
                participant->powers[2] = increase->powers[2];
                participant->powers[3] = increase->powers[3];
                participant->powers[4] = increase->powers[4];
            }
            increase->level = participant->level;
            increase->hp = hp_gain;
            increase->powers[0] -= attack;
            increase->powers[1] -= defense;
            increase->powers[2] -= speed;
            increase->powers[3] -= special_attack;
            increase->powers[4] -= special_defense;
            const unsigned hp = static_cast<Half>(participant->hp + hp_gain);
            participant->hp = hp;
            cro_target_Battle_sethp_0017e0(core, hp);
            void *const move_core = participant->core;
            for (unsigned index = 0; index < 4; ++index) {
                const LevelMoveSlot &move = participant->moves[index];
                cro_target_Battle_setmove_0001a0(move_core, static_cast<Byte>(index), move.move);
                cro_target_Battle_setppup_0017e8(move_core, static_cast<Byte>(index), move.pp_up);
                cro_target_Battle_setpp_000498(move_core, static_cast<Byte>(index), move.pp);
            }
            cro_target_Battle_restorecorestate_0012d0(core, saved);
            *remaining -= gained;
            participant->update_flags |= 4;
            return 1;
        }
        participant->experience = total;
        cro_target_Battle_setexp_0017d8(core, total);
    }
    if (increase) {
        field<unsigned>(increase, 0) = zero;
        field<unsigned>(increase, 4) = zero;
        field<unsigned>(increase, 8) = zero;
        field<Half>(increase, 12) = zero;
    }
    return 0;
}

struct RestrictionParticipant {
    Byte reserved_000[25];
    Byte slot;
};
struct RestrictionConfig {
    Byte reserved_000[808];
    Byte prohibit_special_move;
};
struct RestrictionBattle {
    Byte reserved_000[12];
    RestrictionConfig *config;
};
struct RestrictionContext {
    RestrictionBattle *battle;
    Byte reserved_004[8];
    void *roster;
    Byte reserved_010[60];
    void *field_state;
};
extern "C" unsigned cro_target_Battle_participantflag_086788(const RestrictionParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_fieldcondition_070c7c(void *, unsigned);
extern "C" unsigned cro_target_Battle_findformationslot_090864(RestrictionBattle *, void *, unsigned);
extern "C" unsigned cro_target_Battle_collectactiveslots_08b994(RestrictionBattle *, void *, unsigned, Byte *);
extern "C" RestrictionParticipant *cro_target_Battle_readrosterslot_0887e8(void *, unsigned);
extern "C" unsigned cro_target_Battle_participantproperty_0903c4(const RestrictionParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_gethelditem_0905e4(const RestrictionParticipant *, void *);
extern "C" unsigned cro_target_Battle_checkfieldcondition_0843e8(void *, unsigned);
extern "C" unsigned cro_target_Battle_hasrecordflag_0907fc(const RestrictionParticipant *, unsigned);

// CRO file offset 0x90144. Classify switching restrictions from opposing abilities and active records.
extern "C" unsigned battle_check_switch_restrictions(RestrictionContext *context, RestrictionParticipant *participant,
    Byte *blocking_slot, Half *blocking_ability)
{
    if (cro_target_Battle_participantflag_086788(participant, 7))
        return 5;
    if (cro_target_Battle_fieldcondition_070c7c(context->field_state, 9) == 1)
        return 4;
    const unsigned group = cro_target_Battle_findformationslot_090864(context->battle, context->roster,
        participant->slot);
    Byte candidates[8];
    const unsigned count = cro_target_Battle_collectactiveslots_08b994(context->battle, context->roster,
        group | 256, candidates);
    for (unsigned index = 0; index < count; ++index) {
        RestrictionParticipant *candidate = cro_target_Battle_readrosterslot_0887e8(context->roster, candidates[index]);
        const unsigned ability = static_cast<Half>(cro_target_Battle_participantproperty_0903c4(candidate, 17));
        if (ability == 23) {
            if (cro_target_Battle_participantproperty_0903c4(participant, 17) == 23)
                continue;
        } else if (ability == 71) {
            const unsigned item = cro_target_Battle_gethelditem_0905e4(participant, context->field_state);
            if (!cro_target_Battle_checkfieldcondition_0843e8(context->field_state, 2) &&
                !cro_target_Battle_hasrecordflag_0907fc(participant, 32) &&
                !cro_target_Battle_hasrecordflag_0907fc(participant, 21) && item != 278) {
                if (cro_target_Battle_participantproperty_0903c4(participant, 17) == 26 ||
                    cro_target_Battle_participantflag_086788(participant, 2) ||
                    cro_target_Battle_hasrecordflag_0907fc(participant, 31) ||
                    cro_target_Battle_hasrecordflag_0907fc(participant, 33) || item == 541)
                    continue;
            }
        } else if (ability == 42) {
            if (!cro_target_Battle_participantflag_086788(participant, 8))
                continue;
        } else {
            continue;
        }
        *blocking_slot = candidate->slot;
        *blocking_ability = ability;
        return 0;
    }
    if (cro_target_Battle_hasrecordflag_0907fc(participant, 22) ||
        cro_target_Battle_hasrecordflag_0907fc(participant, 8) ||
        cro_target_Battle_hasrecordflag_0907fc(participant, 21)) {
        *blocking_slot = participant->slot;
        *blocking_ability = 0;
        return 3;
    }
    return 5;
}

struct MoveRestrictionMessage {
    Half id;
    Byte selector;
    Byte flags;
    unsigned arguments[8];
};
extern "C" void cro_target_Battle_initializeeventmessage_091260(MoveRestrictionMessage *, unsigned, unsigned);
extern "C" void cro_target_Battle_appendeventmessage_091228(MoveRestrictionMessage *, unsigned);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
struct RestrictionMoveRecord { unsigned words[2]; };
extern "C" void cro_target_Battle_copymoverecord_08db38(RestrictionMoveRecord *, const RestrictionParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_readrecordmove_08daec(const RestrictionMoveRecord *);
extern "C" unsigned cro_target_Battle_isknownmove_0885ac(const RestrictionParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_moveisusable_0001d8(unsigned);
extern "C" unsigned cro_target_Battle_participantcanrepeat_05f290(const RestrictionParticipant *);
extern "C" unsigned cro_target_Battle_readpreviousmove_05f620(const RestrictionParticipant *);
extern "C" unsigned cro_target_Battle_getrecordmove_07c9f4(const RestrictionParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_movetypeflag_0001f0(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_checkmovefieldrestriction_07ca84(void *, RestrictionBattle *, void *,
    const RestrictionParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_testparticipantflag_079838(const RestrictionParticipant *, unsigned);

static __forceinline void append_participant_slot(MoveRestrictionMessage *message, const RestrictionParticipant *participant)
{
    __nop();
    cro_target_Battle_appendeventmessage_091228(message, participant->slot);
}

static __forceinline void write_slot_move_message(MoveRestrictionMessage *message,
    const RestrictionParticipant *participant, unsigned category, unsigned id, unsigned move)
{
    if (message) {
        const unsigned message_id = id;
        __schedule_barrier();
        cro_target_Battle_initializeeventmessage_091260(message, category, message_id);
        append_participant_slot(message, participant);
        cro_target_Battle_appendeventmessage_091228(message, move);
        __nop();
        __nop();
    }
}

// CRO file offset 0x90a60. Check move restrictions and populate the message for the first blocking rule.
extern "C" unsigned battle_check_move_restrictions(RestrictionContext *context, RestrictionParticipant *participant,
    unsigned move, unsigned alternate, MoveRestrictionMessage *message)
{
    if (move == 165)
        return 0;
    const unsigned held_item = cro_target_Battle_gethelditem_0905e4(participant, context->field_state);
    if (held_item) {
        if (cro_target_Battle_hasrecordflag_0907fc(participant, 28)) {
            RestrictionMoveRecord snapshot;
            RestrictionMoveRecord copied;
            cro_target_Battle_copymoverecord_08db38(&copied, participant, 28);
            snapshot = copied;
            const unsigned fixed_move = cro_target_Battle_readrecordmove_08daec(&snapshot);
            if (cro_target_Battle_isknownmove_0885ac(participant, fixed_move) && fixed_move != move) {
                if (!fixed_move || fixed_move >= 720)
                    cro_target_Battle_assert_000188(0, 0, 0, 0);
                if (message) {
                    cro_target_Battle_initializeeventmessage_091260(message, 1, 109);
                    cro_target_Battle_appendeventmessage_091228(message, held_item);
                    cro_target_Battle_appendeventmessage_091228(message, fixed_move);
                    __nop();
                    __nop();
                }
                return 1;
            }
        }
        if (held_item == 640 && !cro_target_Battle_moveisusable_0001d8(move)) {
            if (message) {
                cro_target_Battle_initializeeventmessage_091260(message, 1, 110);
                cro_target_Battle_appendeventmessage_091228(message, held_item);
                __nop();
                __nop();
            }
            return 1;
        }
    }
    if (!alternate) {
        if (cro_target_Battle_hasrecordflag_0907fc(participant, 23)) {
            RestrictionMoveRecord snapshot;
            RestrictionMoveRecord copied;
            cro_target_Battle_copymoverecord_08db38(&copied, participant, 23);
            snapshot = copied;
            const unsigned fixed_move = cro_target_Battle_readrecordmove_08daec(&snapshot);
            if (move != fixed_move) {
                write_slot_move_message(message, participant, 1, 111, fixed_move);
                return 1;
            }
        }
        if (cro_target_Battle_hasrecordflag_0907fc(participant, 11) && !cro_target_Battle_moveisusable_0001d8(move)) {
            write_slot_move_message(message, participant, 2, 0x2fa, move);
            return 1;
        }
        if (cro_target_Battle_hasrecordflag_0907fc(participant, 12) &&
            !cro_target_Battle_participantcanrepeat_05f290(participant) &&
            cro_target_Battle_readpreviousmove_05f620(participant) == move) {
            write_slot_move_message(message, participant, 2, 0x306, move);
            return 1;
        }
        if (cro_target_Battle_hasrecordflag_0907fc(participant, 13) &&
            cro_target_Battle_getrecordmove_07c9f4(participant, 13) == move) {
            write_slot_move_message(message, participant, 2, 0x31a, move);
            return 1;
        }
        if (cro_target_Battle_hasrecordflag_0907fc(participant, 15) &&
            cro_target_Battle_movetypeflag_0001f0(move, 12)) {
            write_slot_move_message(message, participant, 2, 0x4ac, move);
            return 1;
        }
        if (cro_target_Battle_checkfieldcondition_0843e8(context->field_state, 3) &&
            cro_target_Battle_checkmovefieldrestriction_07ca84(context->field_state, context->battle,
                context->roster, participant, move)) {
            write_slot_move_message(message, participant, 2, 0x312, move);
            return 1;
        }
        if (cro_target_Battle_checkfieldcondition_0843e8(context->field_state, 2) &&
            cro_target_Battle_movetypeflag_0001f0(move, 9)) {
            write_slot_move_message(message, participant, 2, 0x5b8, move);
            return 1;
        }
    }
    if (move == 562 && !cro_target_Battle_testparticipantflag_079838(participant, 0)) {
        if (message) {
            cro_target_Battle_initializeeventmessage_091260(message, 2, 1600);
            append_participant_slot(message, participant);
            __nop();
            __nop();
        }
        return 1;
    }
    if (context->battle->config->prohibit_special_move && cro_target_Battle_movetypeflag_0001f0(move, 14)) {
        if (message) {
            cro_target_Battle_initializeeventmessage_091260(message, 1, 268);
            __nop();
            __nop();
        }
        return 1;
    }
    if (!alternate && cro_target_Battle_hasrecordflag_0907fc(participant, 24) &&
        cro_target_Battle_movetypeflag_0001f0(move, 8)) {
        if (message) {
            cro_target_Battle_initializeeventmessage_091260(message, 2, 0x73c);
            append_participant_slot(message, participant);
        }
        return 1;
    }
    return 0;
}

struct SceneRecordCursor {
    void *battle;
    Byte reserved_004[8];
    void *roster;
    void *active_slot;
    unsigned *active_record;
    Byte *active_count;
    Byte reserved_01c[2678];
    Byte group;
    Byte reserved_a93[7];
    Byte counts[90];
    Byte count;
    Byte reserved_af5[19];
    unsigned records[90];
};
extern "C" void *cro_target_Battle_resolvegroupmember_08e180(void *, unsigned);
extern "C" void cro_target_Battle_clearrecord_090744(unsigned *);

// CRO file offset 0x90694. Initialize the next slot's record cursor using prior per-slot counts.
extern "C" void battle_initialize_record_cursor(SceneRecordCursor *cursor)
{
    const Byte *const count_field = &cursor->count;
    const unsigned count = cursor->count;
    unsigned total = 0;
    if (count) {
        const volatile Byte *entry = reinterpret_cast<const volatile Byte *>(cursor) + 2713;
        if (count & 1)
            total = *++entry;
        unsigned pairs = count >> 1;
        unsigned second_total = 0;
        if (pairs) {
#pragma unroll(1)
            do {
                const unsigned first = entry[1];
                entry += 2;
                const unsigned second = *entry;
                --pairs;
                total = static_cast<Byte>(first + total);
                second_total = static_cast<Byte>(second_total + second);
            } while (pairs);
        }
        total = static_cast<Byte>(total + second_total);
    }
    cursor->active_slot = cro_target_Battle_resolvegroupmember_08e180(cursor->roster, cursor->group);
    const unsigned index = *count_field;
    const unsigned offset = index + total;
    Byte *const active_count = cursor->counts + index;
    unsigned *const active_record = cursor->records + offset;
    cursor->active_count = active_count;
    cursor->active_record = active_record;
    *cursor->active_count = 0;
    cro_target_Battle_clearrecord_090744(cursor->active_record);
}

// CRO file offset 0x91228. Append one argument to a message with a packed argument count.
extern "C" void battle_append_restriction_argument(MoveRestrictionMessage *message, unsigned argument)
{
    const unsigned flags = message->flags;
    unsigned capacity = 8;
    __schedule_barrier();
    if (capacity > (flags >> 4)) {
        const unsigned count = flags >> 4;
        unsigned next = count << 4;
        __schedule_barrier();
        next = (next + 16) & 0xf0;
        message->flags = (flags & ~0xf0u) | next;
        message->arguments[count] = argument;
    }
}

// CRO file offset 0x91260. Reset an event message's eight arguments and install its category and id.
extern "C" void battle_initialize_restriction_message(MoveRestrictionMessage *message, unsigned category, unsigned id)
{
    const unsigned old_flags = static_cast<volatile MoveRestrictionMessage *>(message)->flags;
    const unsigned zero = 0;
    message->id = id;
    volatile unsigned *arguments = message->arguments;
    arguments[0] = zero;
    arguments[1] = zero;
    arguments[2] = zero;
    arguments[3] = zero;
    arguments[4] = zero;
    __schedule_barrier();
    const unsigned masked_category = category & 15;
    __schedule_barrier();
    arguments[5] = zero;
    const unsigned cleared_flags = old_flags & ~255u;
    arguments[6] = zero;
    __schedule_barrier();
    const unsigned flags = cleared_flags | masked_category;
    arguments[7] = zero;
    message->flags = flags;
    message->selector = zero;
}

struct RestrictionFormationConfig {
    Byte reserved_000[101];
    Byte formation;
};
struct RestrictionFormationState {
    Byte reserved_000[12];
    RestrictionFormationConfig *configuration;
    Byte reserved_010[2644];
    Byte mode;
};
extern "C" unsigned cro_target_Battle_getslotgroup_089270(unsigned);
extern "C" int cro_target_Battle_groupselection_07e7bc(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_readformationslot_089b38(unsigned, unsigned, unsigned);

// CRO file offset 0x90864. Resolve a participant occurrence to its formation slot.
extern "C" unsigned battle_find_restriction_formation_slot(RestrictionFormationState *state, void *selection, unsigned slot)
{
    const unsigned group = cro_target_Battle_getslotgroup_089270(slot);
    const int occurrence = cro_target_Battle_groupselection_07e7bc(selection, group, slot);
    if (occurrence < 0)
        return 4;
    Byte remaining = occurrence;
    Byte index = 0;
    do {
        RestrictionFormationConfig *configuration = state->configuration;
        const unsigned mode = state->mode;
        const unsigned current = cro_target_Battle_readformationslot_089b38(mode, configuration->formation, index);
        if (current == group) {
            if (!remaining)
                break;
            --remaining;
        }
        ++index;
    } while (index < 4);
    return index == 4 ? 4 : index;
}

// CRO file offset 0x8f274. Read a roster's formation mode before member validation.
extern "C" unsigned battle_read_restriction_formation_mode(const RestrictionFormationState *state)
{
    return state->mode;
}

struct RestrictionSceneView {
    Byte reserved_000[216];
    void *scene;
};
extern "C" unsigned cro_address_Battle_0910f8;
extern "C" unsigned cro_address_Battle_091138;
extern "C" unsigned cro_target_Battle_querysceneaction_0b030c(void *);
extern "C" void cro_target_Battle_clearsceneaction_0b03cc(void *);
extern "C" void cro_target_Battle_releasescene_077c44(void *);
extern "C" void cro_target_Battle_resetscene_077c18(void *);

// CRO file offset 0x910a8. Read the action selection after synchronizing the scene action mode.
extern "C" unsigned battle_query_restriction_scene_action(RestrictionSceneView *view, Byte *selection)
{
    unsigned *mode = &cro_address_Battle_0910f8;
    Byte *output = selection;
    __schedule_barrier();
    const unsigned requested = 4079;
    if (*mode != requested)
        *mode = requested;
    const unsigned action = cro_target_Battle_querysceneaction_0b030c(view->scene);
    if (!action)
        return 0;
    if (action == 16)
        *output = 0;
    else if (action == 17)
        *output = 1;
    return 1;
}

// CRO file offset 0x91100. Clear the scene action and reset its view.
extern "C" void battle_clear_restriction_scene_action(RestrictionSceneView *owner)
{
    unsigned *mode = &cro_address_Battle_091138;
    RestrictionSceneView *view = owner;
    __schedule_barrier();
    const unsigned requested = 4071;
    if (*mode != requested)
        *mode = requested;
    cro_target_Battle_clearsceneaction_0b03cc(view->scene);
    cro_target_Battle_releasescene_077c44(view->scene);
    cro_target_Battle_resetscene_077c18(view->scene);
}

// CRO file offset 0x911e4. Build a message containing the current lead slot and another argument.
extern "C" void battle_build_restriction_slot_message(RestrictionContext *context,
    MoveRestrictionMessage *message, unsigned argument)
{
    const unsigned slot = field<Byte>(context->battle, 2686);
    cro_target_Battle_initializeeventmessage_091260(message, 1, 68);
    cro_target_Battle_appendeventmessage_091228(message, slot);
    cro_target_Battle_appendeventmessage_091228(message, argument);
}


extern "C" unsigned battle_stage_check_switch_restrictions(RestrictionContext *incoming_context, RestrictionParticipant *incoming_participant, Byte *incoming_blocking_slot, Half *incoming_blocking_ability)
{
    RestrictionContext *context = incoming_context;
    RestrictionParticipant *participant = incoming_participant;
    Byte *blocking_slot = incoming_blocking_slot;
    Half *blocking_ability = incoming_blocking_ability;
    __schedule_barrier();

    if (cro_target_Battle_participantflag_086788(participant, 7))
        return 5;
    if (cro_target_Battle_fieldcondition_070c7c(context->field_state, 9) == 1)
        return 4;
    const unsigned group = cro_target_Battle_findformationslot_090864(context->battle, context->roster,
        participant->slot);
    Byte candidates[8];
    const unsigned count = cro_target_Battle_collectactiveslots_08b994(context->battle, context->roster,
        group | 256, candidates);
    for (unsigned index = 0; index < count; ++index) {
        RestrictionParticipant *candidate = cro_target_Battle_readrosterslot_0887e8(context->roster, candidates[index]);
        const unsigned ability = static_cast<Half>(cro_target_Battle_participantproperty_0903c4(candidate, 17));
        if (ability == 23) {
            if (cro_target_Battle_participantproperty_0903c4(participant, 17) == 23)
                continue;
        } else if (ability == 71) {
            const unsigned item = cro_target_Battle_gethelditem_0905e4(participant, context->field_state);
            if (!cro_target_Battle_checkfieldcondition_0843e8(context->field_state, 2) &&
                !cro_target_Battle_hasrecordflag_0907fc(participant, 32) &&
                !cro_target_Battle_hasrecordflag_0907fc(participant, 21) && item != 278) {
                if (cro_target_Battle_participantproperty_0903c4(participant, 17) == 26 ||
                    cro_target_Battle_participantflag_086788(participant, 2) ||
                    cro_target_Battle_hasrecordflag_0907fc(participant, 31) ||
                    cro_target_Battle_hasrecordflag_0907fc(participant, 33) || item == 541)
                    continue;
            }
        } else if (ability == 42) {
            if (!cro_target_Battle_participantflag_086788(participant, 8))
                continue;
        } else {
            continue;
        }
        *blocking_slot = candidate->slot;
        *blocking_ability = ability;
        return 0;
    }
    if (cro_target_Battle_hasrecordflag_0907fc(participant, 22) ||
        cro_target_Battle_hasrecordflag_0907fc(participant, 8) ||
        cro_target_Battle_hasrecordflag_0907fc(participant, 21)) {
        *blocking_slot = participant->slot;
        *blocking_ability = 0;
        return 3;
    }
    return 5;
}

extern "C" void battle_stage_initialize_record_cursor(SceneRecordCursor *incoming_cursor)
{
    SceneRecordCursor *cursor = incoming_cursor;
    __schedule_barrier();

    const Byte *const count_field = &cursor->count;
    const unsigned count = cursor->count;
    unsigned total = 0;
    if (count) {
        const volatile Byte *entry = reinterpret_cast<const volatile Byte *>(cursor) + 2713;
        if (count & 1)
            total = *++entry;
        unsigned pairs = count >> 1;
        unsigned second_total = 0;
        if (pairs) {
#pragma unroll(1)
            do {
                const unsigned first = entry[1];
                entry += 2;
                const unsigned second = *entry;
                --pairs;
                total = static_cast<Byte>(first + total);
                second_total = static_cast<Byte>(second_total + second);
            } while (pairs);
        }
        total = static_cast<Byte>(total + second_total);
    }
    cursor->active_slot = cro_target_Battle_resolvegroupmember_08e180(cursor->roster, cursor->group);
    const unsigned index = *count_field;
    const unsigned offset = index + total;
    Byte *const active_count = cursor->counts + index;
    unsigned *const active_record = cursor->records + offset;
    cursor->active_count = active_count;
    cursor->active_record = active_record;
    *cursor->active_count = 0;
    cro_target_Battle_clearrecord_090744(cursor->active_record);
}

extern "C" void battle_stage_build_restriction_slot_message(RestrictionContext *incoming_context, MoveRestrictionMessage *incoming_message, unsigned incoming_argument)
{
    unsigned argument = incoming_argument;
    RestrictionContext *context = incoming_context;
    MoveRestrictionMessage *message = incoming_message;
    __schedule_barrier();

    const unsigned slot = field<Byte>(context->battle, 2686);
    cro_target_Battle_initializeeventmessage_091260(message, 1, 68);
    cro_target_Battle_appendeventmessage_091228(message, slot);
    cro_target_Battle_appendeventmessage_091228(message, argument);
}


extern "C" void battle_schedule_build_restriction_slot_message(RestrictionContext *incoming_context, MoveRestrictionMessage *incoming_message, unsigned incoming_argument)
{
    MoveRestrictionMessage *message = incoming_message;
    RestrictionContext *context = incoming_context;
    unsigned argument = incoming_argument;
    __schedule_barrier();

    const unsigned slot = field<Byte>(context->battle, 2686);
    cro_target_Battle_initializeeventmessage_091260(message, 1, 68);
    cro_target_Battle_appendeventmessage_091228(message, slot);
    cro_target_Battle_appendeventmessage_091228(message, argument);
}
