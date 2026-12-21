#include "../../leaf_fields.hpp"

using cro::field;
typedef unsigned char Byte;

struct RankEventState {
    Byte reserved_000[4];
    void *battle;
    void *participants;
    void *messages;
};

struct RankParticipant {
    void *core;
    Byte reserved_004[8];
    unsigned short species;
    Byte reserved_00e[11];
    Byte slot;
};

struct RankMove {
    unsigned short id;
    unsigned short original_id;
    unsigned short types;
    Byte type;
    Byte category;
    signed char modifier;
    Byte parameter;
    Byte reserved_00a[2];
    unsigned extra;
    unsigned short power;
    Byte flag;
    Byte reserved_013;
    unsigned flags;
};

struct RankTargetList {
    RankParticipant *entries[4];
    unsigned short primary[4];
    unsigned short secondary[4];
    Byte flags[4];
    unsigned short keys[4];
    Byte count;
    Byte peak_count;
    Byte cursor;
    Byte reserved;
};

// CRO file offset 0xdfe38. Read the count of a target list during collection.
extern "C" unsigned battle_read_target_list_count(const void *list)
{
    return field<Byte>(list, 44);
}

extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_eventarg_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_eventoutput_08593c(unsigned, unsigned);
extern "C" void cro_target_Battle_eventresult_085a98(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_eventread_085a08(unsigned);
extern "C" void cro_target_Battle_eventrun_0707f4(RankEventState *, unsigned);
extern "C" unsigned cro_target_Battle_saveextent_085184(unsigned *);
extern "C" void cro_target_Battle_restoreextent_082af8(unsigned *, unsigned);
extern "C" void cro_target_Battle_queuemessage_086d44(void *, unsigned, unsigned, ...);
extern "C" void cro_target_Battle_notice_08671c(void *, unsigned, unsigned, unsigned, ...);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_moveflag_0001f0(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_rankbypass_020d88(RankEventState *, RankParticipant *, RankParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_rankcount_001260(unsigned);
extern "C" unsigned cro_target_Battle_rankeffect_001268(unsigned, unsigned, int *);
extern "C" void cro_target_Battle_appendfailure_07d0d4(void *, unsigned);
extern "C" __softfp unsigned cro_target_Battle_checkstage_07db1c(RankEventState *, unsigned, RankParticipant *, unsigned,
    int, unsigned, unsigned, unsigned, float, float, unsigned, unsigned);
extern "C" __softfp unsigned cro_target_Battle_applystage_07d484(RankEventState *, unsigned, RankParticipant *, unsigned,
    int, unsigned, unsigned, unsigned, float, float, unsigned, void *, unsigned, unsigned);

// The two incoming words are forwarded unchanged through the soft-float stack ABI.
// CRO file offset 0x7ebf8. Dispatch rank effects from the move data and report successful stage changes.
extern "C" __softfp unsigned battle_dispatch_move_rank_effects(RankEventState *state, const RankMove *move,
    RankParticipant *actor, RankParticipant *target, float reason_word, float notify_word, unsigned validate_only)
{
    bool any_result = false;
    const unsigned source_slot = actor->slot;
    unsigned bypass = cro_target_Battle_moveflag_0001f0(move->id, 13);
    if (!bypass)
        bypass = cro_target_Battle_rankbypass_020d88(state, actor, target, move->id);
    const unsigned count = cro_target_Battle_rankcount_001260(move->id);
    Byte *failures = reinterpret_cast<Byte *>(state) + 8500;
    unsigned &extent = field<unsigned>(state, 7460);
    for (unsigned index = 0; index < count; ++index) {
        bool applied = false;
        int amount;
        const unsigned stat = cro_target_Battle_rankeffect_001268(move->id, index, &amount);
        __nop();
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(3, actor->slot);
        __nop();
        cro_target_Battle_eventarg_08626c(4, target->slot);
        cro_target_Battle_eventoutput_08593c(35, stat);
        cro_target_Battle_eventoutput_08593c(36, amount);
        cro_target_Battle_eventoutput_08593c(57, 1);
        cro_target_Battle_eventrun_0707f4(state, 112);
        __nop();
        const Byte selected_stat = cro_target_Battle_eventread_085a08(35);
        amount = cro_target_Battle_eventread_085a08(36);
        const Byte multiplier = cro_target_Battle_eventread_085a08(57);
        if (multiplier > 1)
            amount *= multiplier;
        __nop();
        cro_target_Battle_eventend_0861c4();
        if (selected_stat == 8 || !selected_stat) {
            cro_target_Battle_appendfailure_07d0d4(failures, 1);
            __nop();
            __nop();
            continue;
        }
        if (selected_stat == 10) {
            for (unsigned current = 1; current < 6; ++current) {
                unsigned success;
                if (validate_only) {
                    success = cro_target_Battle_checkstage_07db1c(state, source_slot, target, static_cast<Byte>(current),
                        amount, 0, source_slot, 0, reason_word, notify_word, bypass != 0, 1);
                    __nop();
                    __nop();
                } else {
                    success = cro_target_Battle_applystage_07d484(state, source_slot, target, static_cast<Byte>(current),
                        amount, 0, source_slot, 0, reason_word, notify_word, 1, 0, bypass != 0, 1);
                }
                if (success)
                    applied = true;
            }
        } else {
            if (validate_only) {
                applied = cro_target_Battle_checkstage_07db1c(state, source_slot, target, selected_stat,
                    amount, 0, source_slot, 0, reason_word, notify_word, bypass != 0, 1) != 0;
                __nop();
                __nop();
            } else {
                applied = cro_target_Battle_applystage_07d484(state, source_slot, target, selected_stat,
                    amount, 0, source_slot, 0, reason_word, notify_word, 1, 0, bypass != 0, 1) != 0;
            }
        }
        if (!applied)
            continue;
        if (!validate_only) {
            const unsigned saved = cro_target_Battle_saveextent_085184(&extent);
            const unsigned move_id = move->id;
            cro_target_Battle_eventbegin_08633c();
            __nop();
            cro_target_Battle_eventarg_08626c(3, target->slot);
            cro_target_Battle_eventarg_08626c(18, move_id);
            cro_target_Battle_eventarg_08626c(35, selected_stat);
            cro_target_Battle_eventarg_08626c(36, amount);
            cro_target_Battle_eventrun_0707f4(state, 117);
            __nop();
            __nop();
            cro_target_Battle_eventend_0861c4();
            extent = saved;
        }
        any_result = true;
    }
    return any_result;
}

// CRO file offset 0x7f41c. Remove a selected target and adjust the iterator cursor.
extern "C" void battle_remove_rank_event_target(RankTargetList *targets, const RankParticipant *target)
{
    const unsigned count = targets->count;
    for (unsigned index = 0; index < count; ++index) {
        if (field<RankParticipant *>(targets, index * 4) == target) {
            if (index + 1 < count) {
                unsigned shift = 0;
                unsigned remaining = count - index;
                __schedule_barrier();
                --remaining;
#pragma unroll(0)
                do {
                    const unsigned position = index + shift;
                    --remaining;
                    RankParticipant **entry = &targets->entries[position];
                    ++shift;
                    RankParticipant *next = entry[1];
                    targets->entries[position] = next;
                } while (remaining);
            }
            const unsigned old_count = targets->count;
            const unsigned old_cursor = targets->cursor;
            __schedule_barrier();
            targets->count = old_count - 1;
            targets->cursor = old_cursor - 1;
            return;
        }
    }
}

struct RankRoster {
    RankParticipant *entries[6];
    Byte count;
};
extern "C" unsigned cro_target_Battle_alternateslot_085e9c(RankParticipant *);
extern "C" unsigned cro_target_Battle_rosterside_089270(unsigned);
extern "C" void *cro_target_Battle_activecore_07b618(RankParticipant *);
extern "C" RankRoster *cro_target_Battle_getroster_0916f0(void *, unsigned);
extern "C" RankParticipant *cro_target_Battle_getmember_091690(RankRoster *, Byte);

// CRO file offset 0x7f85c. Find the original core in the selected alternate roster.
extern "C" RankParticipant *battle_resolve_rank_alternate_target(void *, void *rosters, RankParticipant *target)
{
    if (cro_target_Battle_alternateslot_085e9c(target)) {
        const unsigned side = cro_target_Battle_rosterside_089270(target->slot);
        const void *core = cro_target_Battle_activecore_07b618(target);
        RankRoster *roster = cro_target_Battle_getroster_0916f0(rosters, side);
        const unsigned count = roster->count;
        for (unsigned i = 0; i < count; ++i) {
            RankParticipant *candidate = cro_target_Battle_getmember_091690(roster, static_cast<Byte>(i));
            __nop();
            const bool same = candidate->core == core;
            __nop();
            if (same)
                return candidate;
        }
    }
    return target;
}

extern "C" unsigned cro_target_Battle_checkcommand_0843e8(void *, unsigned);
extern "C" unsigned cro_target_Battle_readproperty_0903c4(RankParticipant *, unsigned);

// CRO file offset 0x7f970. Read a remapped stat directly from the stored property fields.
extern "C" unsigned battle_read_rank_stored_property(RankParticipant *participant, unsigned property)
{
    void *commands = field<void *>(participant, 760);
    if (commands) {
        if (property == 9) {
            if (cro_target_Battle_checkcommand_0843e8(commands, 6))
                property = 11;
        } else if (property == 11) {
            if (cro_target_Battle_checkcommand_0843e8(commands, 6))
                property = 9;
        }
    }
    Byte *base = reinterpret_cast<Byte *>(participant) + 256;
    __schedule_barrier();
    switch (property) {
    case 8: return field<unsigned short>(base, 218);
    case 9: return field<unsigned short>(base, 220);
    case 10: return field<unsigned short>(base, 222);
    case 11: return field<unsigned short>(base, 224);
    case 12: return field<unsigned short>(base, 226);
    case 6:
    case 7: return 6;
    default: return cro_target_Battle_readproperty_0903c4(participant, property);
    }
}

// CRO file offset 0x7f9f4. Read the first stored combat stat.
extern "C" unsigned battle_read_rank_stored_attack(const void *stats)
{
    return field<unsigned short>(stats, 218);
}

// CRO file offset 0x7f9fc. Read the second stored combat stat.
extern "C" unsigned battle_read_rank_stored_defense(const void *stats)
{
    return field<unsigned short>(stats, 220);
}

// CRO file offset 0x7fa04. Read the third stored combat stat.
extern "C" unsigned battle_read_rank_stored_speed(const void *stats)
{
    return field<unsigned short>(stats, 222);
}

// CRO file offset 0x7fa0c. Read the fourth stored combat stat.
extern "C" unsigned battle_read_rank_stored_special_attack(const void *stats)
{
    return field<unsigned short>(stats, 224);
}

// CRO file offset 0x7fa14. Read the fifth stored combat stat.
extern "C" unsigned battle_read_rank_stored_special_defense(const void *stats)
{
    return field<unsigned short>(stats, 226);
}

extern "C" void *cro_target_Battle_pendingfirst_0601a8(unsigned, unsigned);
extern "C" void *cro_target_Battle_pendingnext_060080(void *);
extern "C" void cro_target_Battle_pendingrelease_0600d4(void *);

extern "C" unsigned cro_target_Battle_participanttype_086788(RankParticipant *, unsigned);
extern "C" void cro_target_Battle_postslotevent_054d78(RankParticipant *);

// CRO file offset 0x7ffec. Run the slot-specific event and return its allowed state.
extern "C" unsigned battle_check_rank_slot_event(RankEventState *state, RankParticipant *target, unsigned check_type)
{
    if (cro_target_Battle_checkcommand_0843e8(field<void *>(state, 28), 2))
        return 0;
    const unsigned type_match = check_type ? cro_target_Battle_participanttype_086788(target, 2) : 0;
    cro_target_Battle_eventbegin_08633c();
    __nop();
    cro_target_Battle_eventarg_08626c(2, target->slot);
    cro_target_Battle_eventresult_085a98(87, type_match);
    cro_target_Battle_eventresult_085a98(70, 0);
    cro_target_Battle_eventrun_0707f4(state, 18);
    __nop();
    cro_target_Battle_postslotevent_054d78(target);
    __nop();
    const Byte allowed = cro_target_Battle_eventread_085a08(87);
    const Byte blocked = cro_target_Battle_eventread_085a08(70);
    __nop();
    cro_target_Battle_eventend_0861c4();
    __nop();
    if (blocked)
        return 0;
    return allowed != 0;
}

extern "C" unsigned cro_target_Battle_chooserandom_082c00(unsigned);

extern "C" void cro_target_Battle_movelocknotice_084998(RankEventState *, RankParticipant *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_immobilized_01ab78(RankEventState *, RankParticipant *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_dispatchfainted_0867d8(RankEventState *, RankParticipant *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_rosterpending_08140c(RankEventState *);
extern "C" unsigned cro_target_Battle_rosterfilter_08058c(unsigned);
extern "C" unsigned cro_target_Battle_groupindex_085fd0(void *, unsigned);
extern "C" void cro_target_Battle_selectioncommand_07d3d4(unsigned long long *, unsigned, unsigned);
extern "C" void cro_target_Battle_submitcommand_07fe74(RankEventState *, RankParticipant *, unsigned, const unsigned long long *);

static __forceinline void rank_group_notice(RankEventState *state, RankParticipant *target, void *groups, unsigned message)
{
    const unsigned group = cro_target_Battle_groupindex_085fd0(groups, target->slot);
    if (group != 4)
        cro_target_Battle_queuemessage_086d44(state->messages, 101, group, message);
}

// CRO file offset 0x8445c. Report a prevented move and run the corresponding battle event.
extern "C" void battle_report_prevented_rank_move(RankEventState *state, RankParticipant *target,
    unsigned move, unsigned source, unsigned reason)
{
    if (reason != 5) {
        cro_target_Battle_movelocknotice_084998(state, target, move, source, reason);
        void *groups = reinterpret_cast<Byte *>(state) + 4192;
        switch (reason) {
        case 2: rank_group_notice(state, target, groups, 42); break;
        case 3: rank_group_notice(state, target, groups, 46); break;
        case 4: rank_group_notice(state, target, groups, 45); break;
        case 23: {
            unsigned long long selection;
            cro_target_Battle_selectioncommand_07d3d4(&selection, 2, target->slot);
            const unsigned long long packet = selection;
            cro_target_Battle_queuemessage_086d44(state->messages, 71, target->slot, 0,
                static_cast<unsigned>(packet), static_cast<unsigned>(packet >> 32));
            cro_target_Battle_submitcommand_07fe74(state, target, 2, &packet);
            rank_group_notice(state, target, groups, 42);
            break;
        }
        }
    } else {
        __nop();
        cro_target_Battle_immobilized_01ab78(state, target, move, source);
        const unsigned fainted = cro_target_Battle_dispatchfainted_0867d8(state, target, 0, 0);
        __nop();
        if (fainted) {
            const unsigned pending = cro_target_Battle_rosterpending_08140c(state);
            __nop();
            if (pending) {
                const unsigned formation = field<Byte>(state->battle, 2660);
                __nop();
                __nop();
                const unsigned skip = cro_target_Battle_rosterfilter_08058c(formation);
                __nop();
                if (skip)
                    return;
            }
        }
    }
    unsigned *extent = &field<unsigned>(state, 7460);
    const unsigned saved = cro_target_Battle_saveextent_085184(extent);
    __nop();
    cro_target_Battle_eventbegin_08633c();
    __nop();
    cro_target_Battle_eventarg_08626c(2, target->slot);
    cro_target_Battle_eventarg_08626c(18, move);
    cro_target_Battle_eventarg_08626c(38, reason);
    cro_target_Battle_eventrun_0707f4(state, 38);
    __nop();
    __nop();
    cro_target_Battle_eventend_0861c4();
    return cro_target_Battle_restoreextent_082af8(extent, saved);
}

extern "C" RankParticipant *cro_target_Battle_targetentry_082390(RankTargetList *, unsigned);
extern "C" unsigned cro_target_Battle_readpp_090a24(RankParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_ppoverride_08201c(void *, unsigned);
extern "C" void cro_target_Battle_reducepp_08e67c(RankParticipant *, unsigned, unsigned);
extern "C" void cro_target_Battle_ppupdate_08dcec(RankParticipant *, unsigned);

// CRO file offset 0x8468c. Calculate the selected move's PP consumption across all targets.
extern "C" void battle_consume_rank_move_pp(RankEventState *state, RankParticipant *actor,
    unsigned move, unsigned slot, RankTargetList *targets)
{
    cro_target_Battle_eventbegin_08633c();
    unsigned index = 0;
    cro_target_Battle_eventarg_08626c(5, targets->count);
    for (;;) {
        RankParticipant *target = cro_target_Battle_targetentry_082390(targets, index);
        __nop();
        if (!target)
            break;
        cro_target_Battle_eventarg_08626c(static_cast<Byte>(index + 6), target->slot);
        ++index;
        __nop();
    }
    cro_target_Battle_eventarg_08626c(3, actor->slot);
    cro_target_Battle_eventarg_08626c(18, move);
    cro_target_Battle_eventarg_08626c(27, slot);
    cro_target_Battle_eventoutput_08593c(36, 1);
    cro_target_Battle_eventrun_0707f4(state, 100);
    __nop();
    const unsigned requested = cro_target_Battle_eventread_085a08(36);
    __nop();
    cro_target_Battle_eventend_0861c4();
    unsigned amount = static_cast<Byte>(requested);
    const unsigned available = cro_target_Battle_readpp_090a24(actor, slot);
    if (amount >= available)
        amount = static_cast<Byte>(available);
    if (!amount)
        return;
    const unsigned skip = cro_target_Battle_ppoverride_08201c(state->battle, 6);
    __nop();
    if (skip)
        return;
    const unsigned actor_slot = actor->slot;
    cro_target_Battle_reducepp_08e67c(actor, slot, amount);
    cro_target_Battle_queuemessage_086d44(state->messages, 5, actor_slot, slot, amount);
    cro_target_Battle_ppupdate_08dcec(actor, slot);
    cro_target_Battle_queuemessage_086d44(state->messages, 7, actor_slot, slot);
}

extern "C" void cro_target_Battle_cleartargets_084380(RankTargetList *);
extern "C" void cro_target_Battle_selecttargetmode_044c10(void *, void *, RankParticipant *, unsigned,
    const RankMove *, unsigned, RankTargetList *, Byte *);
extern "C" RankParticipant *cro_target_Battle_redirecttarget_02bdf0(void *, RankEventState *, RankParticipant *, RankParticipant *, const RankMove *);
extern "C" void cro_target_Battle_appendtarget_080684(RankTargetList *, RankParticipant *);
extern "C" unsigned cro_target_Battle_targetgroup_081b40(void *, unsigned);
extern "C" void cro_target_Battle_adjusttargetlist_02bf34(void *, RankEventState *, unsigned, RankParticipant *, const RankMove *, unsigned, RankTargetList *);

// CRO file offset 0x847f0. Build the move's target list and apply single-target redirection.
extern "C" unsigned battle_prepare_rank_move_targets(void *engine, RankEventState *state, RankParticipant *actor,
    unsigned mode, const RankMove *move, RankTargetList *targets)
{
    const unsigned formation = field<Byte>(state->battle, 2660);
    Byte redirected = 0;
    unsigned selected = 31;
    if (!(move->flags & 1)) {
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3, actor->slot);
        cro_target_Battle_eventarg_08626c(25, move->type);
        cro_target_Battle_eventarg_08626c(18, move->id);
        cro_target_Battle_eventresult_085a98(4, 31);
        cro_target_Battle_eventresult_085a98(85, 0);
        cro_target_Battle_eventrun_0707f4(state, 48);
        selected = static_cast<Byte>(cro_target_Battle_eventread_085a08(4));
        cro_target_Battle_eventend_0861c4();
    }
    cro_target_Battle_cleartargets_084380(targets);
    field<Byte>(state, 3643) = 4;
    cro_target_Battle_selecttargetmode_044c10(state->battle, state->participants, actor, mode, move, selected, targets, &redirected);
    __nop();
    const unsigned first_count = targets->count;
    __nop();
    if (first_count == 1 && redirected) {
        RankParticipant *target = cro_target_Battle_targetentry_082390(targets, 0);
        RankParticipant *replacement = cro_target_Battle_redirecttarget_02bdf0(engine, state, target, actor, move);
        cro_target_Battle_cleartargets_084380(targets);
        cro_target_Battle_appendtarget_080684(targets, replacement);
    }
    const unsigned count = targets->count;
    __nop();
    if (count == 1) {
        RankParticipant *target = cro_target_Battle_targetentry_082390(targets, 0);
        __nop();
        if (target)
            field<Byte>(state, 3643) = cro_target_Battle_targetgroup_081b40(
                reinterpret_cast<Byte *>(state) + 4192, target->slot);
        cro_target_Battle_adjusttargetlist_02bf34(engine, state, formation, actor, move, mode, targets);
    }
    return targets->count;
}

extern "C" unsigned cro_target_Battle_targetvalue_08e7cc(void *, RankParticipant *);
extern "C" unsigned cro_target_Battle_hasrecord_08e790(RankParticipant *, unsigned);

static __forceinline void rank_notice(RankEventState *state, unsigned slot, unsigned message)
{
    cro_target_Battle_notice_08671c(state->messages, 126, message, slot, 0xffff0000u);
}
static __forceinline void rank_notice_arg(RankEventState *state, unsigned slot, unsigned message, unsigned move)
{
    cro_target_Battle_notice_08671c(state->messages, 126, message, slot, move, 0xffff0000u);
}
static __forceinline void rank_failure(RankEventState *state, unsigned slot, unsigned message)
{
    cro_target_Battle_notice_08671c(state->messages, 125, message, slot, 0xffff0000u);
}
static __forceinline void rank_report_arg(RankEventState *state, RankParticipant *target, unsigned move, unsigned source)
{
    cro_target_Battle_queuemessage_086d44(state->messages, 124, target->slot, source, move);
}

// CRO file offset 0x84998. Select the failure or status message for each move prevention reason.
extern "C" void battle_dispatch_rank_prevention_message(RankEventState *state, RankParticipant *target,
    unsigned move, unsigned source, unsigned reason)
{
    const unsigned slot = target->slot;
    switch (reason) {
    case 2:
        rank_notice(state, slot, 412);
        if (cro_target_Battle_targetvalue_08e7cc(state->battle, target) >= 150)
            return cro_target_Battle_notice_08671c(state->messages, 125, 261, 0xffff0000u);
        return;
    case 3: return rank_notice(state, slot, 368);
    case 19:
    case 25: return;
    case 4: return rank_notice(state, slot, 388);
    case 6: return rank_notice(state, slot, 484);
    case 7: return rank_notice(state, slot, 488);
    case 8: return rank_notice(state, slot, 448);
    case 9: return rank_notice_arg(state, slot, 794, move);
    case 18: return rank_notice(state, slot, 594);
    case 10: return rank_notice_arg(state, slot, 762, move);
    case 11: return rank_notice_arg(state, slot, 774, move);
    case 12: return rank_notice_arg(state, slot, 786, move);
    case 13: return rank_notice_arg(state, slot, 1196, move);
    case 32: return rank_notice(state, slot, 1852);
    case 33: return rank_notice(state, slot, 1880);
    case 14: return rank_notice(state, slot, 1200);
    case 15:
        cro_target_Battle_queuemessage_086d44(state->messages, 122, slot);
        rank_notice(state, slot, 602);
        return cro_target_Battle_queuemessage_086d44(state->messages, 123, slot);
    case 20: return rank_notice_arg(state, slot, 1464, move);
    case 22: {
        const unsigned has_record = cro_target_Battle_hasrecord_08e790(target, 0);
        __nop();
        if (has_record)
            return rank_failure(state, slot, 213);
        const unsigned random = cro_target_Battle_chooserandom_082c00(4);
        return rank_failure(state, slot, static_cast<Byte>(random) + 207);
    }
    case 23: return rank_failure(state, slot, 212);
    case 1:
        rank_report_arg(state, target, move, source);
        return rank_failure(state, slot, 92);
    case 26:
        rank_report_arg(state, target, move, source);
        return cro_target_Battle_notice_08671c(state->messages, 125, 268, 0xffff0000u);
    case 27:
        return cro_target_Battle_notice_08671c(state->messages, 125, 287, 0xffff0000u);
    case 28:
        return cro_target_Battle_notice_08671c(state->messages, 125, 288, 0xffff0000u);
    case 29: return rank_failure(state, slot, 293);
    case 30:
    case 31: return rank_failure(state, slot, 294);
    case 17:
    case 34:
        rank_report_arg(state, target, move, source);
        // Fall through to the general failure notice.
    default:
        return rank_failure(state, slot, 81);
    }
}

extern "C" unsigned cro_target_Battle_movetype_0001e0(unsigned);
extern "C" unsigned cro_target_Battle_movecategory_000390(unsigned);
extern "C" unsigned cro_target_Battle_participanttypes_08bb94(RankParticipant *);
extern "C" unsigned cro_target_Battle_moveparameter_000388(unsigned, unsigned);
extern "C" void cro_target_Battle_prepareactor_05a2f4(RankParticipant *);
extern "C" void cro_target_Battle_preparetypeevent_097d34(unsigned);
extern "C" unsigned cro_target_Battle_movepower_0001e8(unsigned);

// CRO file offset 0x84eac. Prepare the selected move context through the move-type events.
extern "C" void battle_prepare_rank_move_context(RankEventState *state, unsigned move, RankParticipant *actor, RankMove *output)
{
    cro_target_Battle_eventbegin_08633c();
    const unsigned slot = actor->slot;
    __schedule_barrier();
    cro_target_Battle_eventarg_08626c(2, slot);
    cro_target_Battle_eventarg_08626c(18, move);
    cro_target_Battle_eventresult_085a98(25, cro_target_Battle_movetype_0001e0(move));
    cro_target_Battle_eventoutput_08593c(32, cro_target_Battle_participanttypes_08bb94(actor));
    cro_target_Battle_eventoutput_08593c(30, cro_target_Battle_movecategory_000390(move));
    cro_target_Battle_eventoutput_08593c(97, cro_target_Battle_moveflag_0001f0(move, 0));
    cro_target_Battle_eventoutput_08593c(31, cro_target_Battle_moveparameter_000388(move, 27));
    cro_target_Battle_eventoutput_08593c(106, 0);
    cro_target_Battle_eventresult_085a98(80, 0);
    cro_target_Battle_prepareactor_05a2f4(actor);
    cro_target_Battle_eventrun_0707f4(state, 45);
    cro_target_Battle_preparetypeevent_097d34(25);
    cro_target_Battle_eventrun_0707f4(state, 46);
    output->id = move;
    output->original_id = move;
    output->type = cro_target_Battle_eventread_085a08(25);
    output->types = cro_target_Battle_eventread_085a08(32);
    output->category = cro_target_Battle_eventread_085a08(30);
    output->modifier = cro_target_Battle_eventread_085a08(97) != 0;
    output->parameter = cro_target_Battle_eventread_085a08(31);
    output->extra = 0;
    output->flags = 0;
    output->flag = 0;
    output->power = cro_target_Battle_movepower_0001e8(move);
    const unsigned special = cro_target_Battle_eventread_085a08(106);
    output->flags = (output->flags & ~8u) | ((special << 3) & 8);
    if (cro_target_Battle_eventread_085a08(80))
        output->type = 18;
    return cro_target_Battle_eventend_0861c4();
}

extern "C" unsigned cro_target_Battle_pendingflag_05f4a0(void *, unsigned);

// CRO file offset 0x85038. Remove inactive move records matching the selected move ID.
extern "C" void battle_cleanup_rank_pending_move(RankParticipant *target, unsigned move)
{
    void *record = cro_target_Battle_pendingfirst_0601a8(0, target->slot);
    while (record) {
        void *next = cro_target_Battle_pendingnext_060080(record);
        const unsigned id = field<unsigned short>(record, 56);
        __nop();
        if (id == move && !cro_target_Battle_pendingflag_05f4a0(record, 6))
            cro_target_Battle_pendingrelease_0600d4(record);
        record = next;
    }
}


extern "C" void battle_capture_reverse_report_prevented_rank_move(RankEventState *incoming_state, RankParticipant *incoming_target, unsigned incoming_move, unsigned incoming_source, unsigned incoming_reason)
{
    unsigned reason = incoming_reason;
    __schedule_barrier();
    unsigned source = incoming_source;
    __schedule_barrier();
    unsigned move = incoming_move;
    __schedule_barrier();
    RankParticipant *target = incoming_target;
    __schedule_barrier();
    RankEventState *state = incoming_state;
    __schedule_barrier();

    if (reason != 5) {
        cro_target_Battle_movelocknotice_084998(state, target, move, source, reason);
        void *groups = reinterpret_cast<Byte *>(state) + 4192;
        switch (reason) {
        case 2: rank_group_notice(state, target, groups, 42); break;
        case 3: rank_group_notice(state, target, groups, 46); break;
        case 4: rank_group_notice(state, target, groups, 45); break;
        case 23: {
            unsigned long long selection;
            cro_target_Battle_selectioncommand_07d3d4(&selection, 2, target->slot);
            const unsigned long long packet = selection;
            cro_target_Battle_queuemessage_086d44(state->messages, 71, target->slot, 0,
                static_cast<unsigned>(packet), static_cast<unsigned>(packet >> 32));
            cro_target_Battle_submitcommand_07fe74(state, target, 2, &packet);
            rank_group_notice(state, target, groups, 42);
            break;
        }
        }
    } else {
        __nop();
        cro_target_Battle_immobilized_01ab78(state, target, move, source);
        const unsigned fainted = cro_target_Battle_dispatchfainted_0867d8(state, target, 0, 0);
        __nop();
        if (fainted) {
            const unsigned pending = cro_target_Battle_rosterpending_08140c(state);
            __nop();
            if (pending) {
                const unsigned formation = field<Byte>(state->battle, 2660);
                __nop();
                __nop();
                const unsigned skip = cro_target_Battle_rosterfilter_08058c(formation);
                __nop();
                if (skip)
                    return;
            }
        }
    }
    unsigned *extent = &field<unsigned>(state, 7460);
    const unsigned saved = cro_target_Battle_saveextent_085184(extent);
    __nop();
    cro_target_Battle_eventbegin_08633c();
    __nop();
    cro_target_Battle_eventarg_08626c(2, target->slot);
    cro_target_Battle_eventarg_08626c(18, move);
    cro_target_Battle_eventarg_08626c(38, reason);
    cro_target_Battle_eventrun_0707f4(state, 38);
    __nop();
    __nop();
    cro_target_Battle_eventend_0861c4();
    return cro_target_Battle_restoreextent_082af8(extent, saved);
}

extern "C" unsigned battle_capture_reverse_prepare_rank_move_targets(void *incoming_engine, RankEventState *incoming_state, RankParticipant *incoming_actor, unsigned incoming_mode, const RankMove *incoming_move, RankTargetList *incoming_targets)
{
    RankTargetList *targets = incoming_targets;
    __schedule_barrier();
    const RankMove *move = incoming_move;
    __schedule_barrier();
    unsigned mode = incoming_mode;
    __schedule_barrier();
    RankParticipant *actor = incoming_actor;
    __schedule_barrier();
    RankEventState *state = incoming_state;
    __schedule_barrier();
    void *engine = incoming_engine;
    __schedule_barrier();

    const unsigned formation = field<Byte>(state->battle, 2660);
    Byte redirected = 0;
    unsigned selected = 31;
    if (!(move->flags & 1)) {
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3, actor->slot);
        cro_target_Battle_eventarg_08626c(25, move->type);
        cro_target_Battle_eventarg_08626c(18, move->id);
        cro_target_Battle_eventresult_085a98(4, 31);
        cro_target_Battle_eventresult_085a98(85, 0);
        cro_target_Battle_eventrun_0707f4(state, 48);
        selected = static_cast<Byte>(cro_target_Battle_eventread_085a08(4));
        cro_target_Battle_eventend_0861c4();
    }
    cro_target_Battle_cleartargets_084380(targets);
    field<Byte>(state, 3643) = 4;
    cro_target_Battle_selecttargetmode_044c10(state->battle, state->participants, actor, mode, move, selected, targets, &redirected);
    __nop();
    const unsigned first_count = targets->count;
    __nop();
    if (first_count == 1 && redirected) {
        RankParticipant *target = cro_target_Battle_targetentry_082390(targets, 0);
        RankParticipant *replacement = cro_target_Battle_redirecttarget_02bdf0(engine, state, target, actor, move);
        cro_target_Battle_cleartargets_084380(targets);
        cro_target_Battle_appendtarget_080684(targets, replacement);
    }
    const unsigned count = targets->count;
    __nop();
    if (count == 1) {
        RankParticipant *target = cro_target_Battle_targetentry_082390(targets, 0);
        __nop();
        if (target)
            field<Byte>(state, 3643) = cro_target_Battle_targetgroup_081b40(
                reinterpret_cast<Byte *>(state) + 4192, target->slot);
        cro_target_Battle_adjusttargetlist_02bf34(engine, state, formation, actor, move, mode, targets);
    }
    return targets->count;
}

extern "C" void battle_capture_reverse_consume_rank_move_pp(RankEventState *incoming_state, RankParticipant *incoming_actor, unsigned incoming_move, unsigned incoming_slot, RankTargetList *incoming_targets)
{
    RankTargetList *targets = incoming_targets;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    unsigned move = incoming_move;
    __schedule_barrier();
    RankParticipant *actor = incoming_actor;
    __schedule_barrier();
    RankEventState *state = incoming_state;
    __schedule_barrier();

    cro_target_Battle_eventbegin_08633c();
    unsigned index = 0;
    cro_target_Battle_eventarg_08626c(5, targets->count);
    for (;;) {
        RankParticipant *target = cro_target_Battle_targetentry_082390(targets, index);
        __nop();
        if (!target)
            break;
        cro_target_Battle_eventarg_08626c(static_cast<Byte>(index + 6), target->slot);
        ++index;
        __nop();
    }
    cro_target_Battle_eventarg_08626c(3, actor->slot);
    cro_target_Battle_eventarg_08626c(18, move);
    cro_target_Battle_eventarg_08626c(27, slot);
    cro_target_Battle_eventoutput_08593c(36, 1);
    cro_target_Battle_eventrun_0707f4(state, 100);
    __nop();
    const unsigned requested = cro_target_Battle_eventread_085a08(36);
    __nop();
    cro_target_Battle_eventend_0861c4();
    unsigned amount = static_cast<Byte>(requested);
    const unsigned available = cro_target_Battle_readpp_090a24(actor, slot);
    if (amount >= available)
        amount = static_cast<Byte>(available);
    if (!amount)
        return;
    const unsigned skip = cro_target_Battle_ppoverride_08201c(state->battle, 6);
    __nop();
    if (skip)
        return;
    const unsigned actor_slot = actor->slot;
    cro_target_Battle_reducepp_08e67c(actor, slot, amount);
    cro_target_Battle_queuemessage_086d44(state->messages, 5, actor_slot, slot, amount);
    cro_target_Battle_ppupdate_08dcec(actor, slot);
    cro_target_Battle_queuemessage_086d44(state->messages, 7, actor_slot, slot);
}


extern "C" unsigned battle_schedule_prepare_rank_move_targets(void *engine, RankEventState *state, RankParticipant *actor,
    unsigned mode, const RankMove *move, RankTargetList *targets)
{
    const unsigned formation = field<Byte>(state->battle, 2660);
    __schedule_barrier();
    Byte redirected = 0;
    unsigned selected = 31;
    if (!(move->flags & 1)) {
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3, actor->slot);
        cro_target_Battle_eventarg_08626c(25, move->type);
        cro_target_Battle_eventarg_08626c(18, move->id);
        cro_target_Battle_eventresult_085a98(4, 31);
        cro_target_Battle_eventresult_085a98(85, 0);
        cro_target_Battle_eventrun_0707f4(state, 48);
        selected = static_cast<Byte>(cro_target_Battle_eventread_085a08(4));
        cro_target_Battle_eventend_0861c4();
    }
    cro_target_Battle_cleartargets_084380(targets);
    field<Byte>(state, 3643) = 4;
    cro_target_Battle_selecttargetmode_044c10(state->battle, state->participants, actor, mode, move, selected, targets, &redirected);
    __nop();
    const unsigned first_count = targets->count;
    __nop();
    if (first_count == 1 && redirected) {
        RankParticipant *target = cro_target_Battle_targetentry_082390(targets, 0);
        RankParticipant *replacement = cro_target_Battle_redirecttarget_02bdf0(engine, state, target, actor, move);
        cro_target_Battle_cleartargets_084380(targets);
        cro_target_Battle_appendtarget_080684(targets, replacement);
    }
    const unsigned count = targets->count;
    __nop();
    if (count == 1) {
        RankParticipant *target = cro_target_Battle_targetentry_082390(targets, 0);
        __nop();
        if (target)
            field<Byte>(state, 3643) = cro_target_Battle_targetgroup_081b40(
                reinterpret_cast<Byte *>(state) + 4192, target->slot);
        cro_target_Battle_adjusttargetlist_02bf34(engine, state, formation, actor, move, mode, targets);
    }
    return targets->count;
}


extern "C" __softfp unsigned battle_sequence_body_dispatch_move_rank_effects(RankEventState *incoming_state, const RankMove *incoming_move, RankParticipant *incoming_actor, RankParticipant *incoming_target, float incoming_reason_word, float incoming_notify_word, unsigned incoming_validate_only)
{
    RankEventState *state = incoming_state;
    const RankMove *move = incoming_move;
    RankParticipant *actor = incoming_actor;
    RankParticipant *target = incoming_target;
    float reason_word = incoming_reason_word;
    float notify_word = incoming_notify_word;
    unsigned validate_only = incoming_validate_only;
    __schedule_barrier();

    bool any_result = false;
    __schedule_barrier();
    const unsigned source_slot = actor->slot;
    unsigned bypass = cro_target_Battle_moveflag_0001f0(move->id, 13);
    if (!bypass)
        bypass = cro_target_Battle_rankbypass_020d88(state, actor, target, move->id);
    const unsigned count = cro_target_Battle_rankcount_001260(move->id);
    Byte *failures = reinterpret_cast<Byte *>(state) + 8500;
    unsigned &extent = field<unsigned>(state, 7460);
    for (unsigned index = 0; index < count; ++index) {
        bool applied = false;
        int amount;
        const unsigned stat = cro_target_Battle_rankeffect_001268(move->id, index, &amount);
        __nop();
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(3, actor->slot);
        __nop();
        cro_target_Battle_eventarg_08626c(4, target->slot);
        cro_target_Battle_eventoutput_08593c(35, stat);
        cro_target_Battle_eventoutput_08593c(36, amount);
        cro_target_Battle_eventoutput_08593c(57, 1);
        cro_target_Battle_eventrun_0707f4(state, 112);
        __nop();
        const Byte selected_stat = cro_target_Battle_eventread_085a08(35);
        amount = cro_target_Battle_eventread_085a08(36);
        const Byte multiplier = cro_target_Battle_eventread_085a08(57);
        if (multiplier > 1)
            amount *= multiplier;
        __nop();
        cro_target_Battle_eventend_0861c4();
        if (selected_stat == 8 || !selected_stat) {
            cro_target_Battle_appendfailure_07d0d4(failures, 1);
            __nop();
            __nop();
            continue;
        }
        if (selected_stat == 10) {
            for (unsigned current = 1; current < 6; ++current) {
                unsigned success;
                if (validate_only) {
                    success = cro_target_Battle_checkstage_07db1c(state, source_slot, target, static_cast<Byte>(current),
                        amount, 0, source_slot, 0, reason_word, notify_word, bypass != 0, 1);
                    __nop();
                    __nop();
                } else {
                    success = cro_target_Battle_applystage_07d484(state, source_slot, target, static_cast<Byte>(current),
                        amount, 0, source_slot, 0, reason_word, notify_word, 1, 0, bypass != 0, 1);
                }
                if (success)
                    applied = true;
            }
        } else {
            if (validate_only) {
                applied = cro_target_Battle_checkstage_07db1c(state, source_slot, target, selected_stat,
                    amount, 0, source_slot, 0, reason_word, notify_word, bypass != 0, 1) != 0;
                __nop();
                __nop();
            } else {
                applied = cro_target_Battle_applystage_07d484(state, source_slot, target, selected_stat,
                    amount, 0, source_slot, 0, reason_word, notify_word, 1, 0, bypass != 0, 1) != 0;
            }
        }
        if (!applied)
            continue;
        if (!validate_only) {
            const unsigned saved = cro_target_Battle_saveextent_085184(&extent);
            const unsigned move_id = move->id;
            cro_target_Battle_eventbegin_08633c();
            __nop();
            cro_target_Battle_eventarg_08626c(3, target->slot);
            cro_target_Battle_eventarg_08626c(18, move_id);
            cro_target_Battle_eventarg_08626c(35, selected_stat);
            cro_target_Battle_eventarg_08626c(36, amount);
            cro_target_Battle_eventrun_0707f4(state, 117);
            __nop();
            __nop();
            cro_target_Battle_eventend_0861c4();
            extent = saved;
        }
        any_result = true;
    }
    return any_result;
}


extern "C" void battle_branch_order_report_prevented_rank_move(RankEventState *state, RankParticipant *target,
    unsigned move, unsigned source, unsigned reason)
{
    if (!(reason != 5)) {
        __nop();
        cro_target_Battle_immobilized_01ab78(state, target, move, source);
        const unsigned fainted = cro_target_Battle_dispatchfainted_0867d8(state, target, 0, 0);
        __nop();
        if (fainted) {
            const unsigned pending = cro_target_Battle_rosterpending_08140c(state);
            __nop();
            if (pending) {
                const unsigned formation = field<Byte>(state->battle, 2660);
                __nop();
                __nop();
                const unsigned skip = cro_target_Battle_rosterfilter_08058c(formation);
                __nop();
                if (skip)
                    return;
            }
        }
    } else {
        cro_target_Battle_movelocknotice_084998(state, target, move, source, reason);
        void *groups = reinterpret_cast<Byte *>(state) + 4192;
        switch (reason) {
        case 2: rank_group_notice(state, target, groups, 42); break;
        case 3: rank_group_notice(state, target, groups, 46); break;
        case 4: rank_group_notice(state, target, groups, 45); break;
        case 23: {
            unsigned long long selection;
            cro_target_Battle_selectioncommand_07d3d4(&selection, 2, target->slot);
            const unsigned long long packet = selection;
            cro_target_Battle_queuemessage_086d44(state->messages, 71, target->slot, 0,
                static_cast<unsigned>(packet), static_cast<unsigned>(packet >> 32));
            cro_target_Battle_submitcommand_07fe74(state, target, 2, &packet);
            rank_group_notice(state, target, groups, 42);
            break;
        }
        }
    }
    unsigned *extent = &field<unsigned>(state, 7460);
    const unsigned saved = cro_target_Battle_saveextent_085184(extent);
    __nop();
    cro_target_Battle_eventbegin_08633c();
    __nop();
    cro_target_Battle_eventarg_08626c(2, target->slot);
    cro_target_Battle_eventarg_08626c(18, move);
    cro_target_Battle_eventarg_08626c(38, reason);
    cro_target_Battle_eventrun_0707f4(state, 38);
    __nop();
    __nop();
    cro_target_Battle_eventend_0861c4();
    return cro_target_Battle_restoreextent_082af8(extent, saved);
}
