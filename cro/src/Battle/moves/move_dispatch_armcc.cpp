#include "../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;

struct MoveRecordParticipant {
    Byte reserved_000[18];
    unsigned short item;
    Byte reserved_014[549];
    Byte form;
};
struct MoveRecordPacket {
    unsigned short species;
    Byte form;
    Byte reserved;
    unsigned short item;
    unsigned short move;
};
struct MoveRecordEligibility {
    Byte reserved_000[4];
    Byte enabled;
    Byte blocked;
};
extern "C" unsigned cro_target_Battle_species_07bfb4(const MoveRecordParticipant *);
extern "C" unsigned cro_target_Battle_recordmove_001838(const MoveRecordPacket *);
extern "C" unsigned cro_target_Battle_querymove_001840(const MoveRecordPacket *);
extern "C" unsigned cro_target_Battle_checkrecord_05d3e8(const MoveRecordParticipant *);
extern "C" unsigned cro_target_Battle_checkrestriction_05d3c0(const MoveRecordParticipant *);
extern "C" unsigned cro_target_Battle_moveslot_091068(const MoveRecordParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_queryrecord_085144(const MoveRecordParticipant *, unsigned);

// CRO file offset 0x8509c. Submit the species, form, held item and move to the record service.
extern "C" unsigned battle_submit_move_record(const MoveRecordParticipant *participant, unsigned move)
{
    MoveRecordPacket packet;
    const MoveRecordParticipant *const owner = participant;
    __schedule_barrier();
    packet.species = cro_target_Battle_species_07bfb4(owner);
    packet.form = participant->form;
    __schedule_barrier();
    packet.item = static_cast<const volatile MoveRecordParticipant *>(owner)->item;
    packet.move = move;
    return cro_target_Battle_recordmove_001838(&packet);
}

// CRO file offset 0x850dc. Query the selected move slot when records are enabled.
extern "C" unsigned battle_query_eligible_move_record(const MoveRecordEligibility *state,
    const MoveRecordParticipant *participant, unsigned slot)
{
    if (!state->enabled || state->blocked || cro_target_Battle_checkrecord_05d3e8(participant) ||
        cro_target_Battle_checkrestriction_05d3c0(participant))
        return 0;
    return cro_target_Battle_queryrecord_085144(participant, cro_target_Battle_moveslot_091068(participant, slot));
}

// CRO file offset 0x85144. Query the record service using the same four fields.
extern "C" unsigned battle_query_move_record(const MoveRecordParticipant *participant, unsigned move)
{
    MoveRecordPacket packet;
    const MoveRecordParticipant *const owner = participant;
    __schedule_barrier();
    packet.species = cro_target_Battle_species_07bfb4(owner);
    packet.form = participant->form;
    __schedule_barrier();
    packet.item = static_cast<const volatile MoveRecordParticipant *>(owner)->item;
    packet.move = move;
    return cro_target_Battle_querymove_001840(&packet);
}

struct DispatchOutput {
    unsigned short move;
    Byte source_group;
    Byte target_group;
    Byte report;
    Byte flags;
    Byte padding[2];
    unsigned packed_report;
};
struct DispatchParticipant {
    Byte reserved[25];
    Byte slot;
};
struct DispatchTargets {
    Byte reserved[44];
    Byte count;
    Byte peak_count;
};
struct DispatchReportIds {
    unsigned short primary;
    unsigned short secondary;
};
struct DispatchState {
    Byte reserved_000[12];
    void *messages;
    Byte reserved_010[3500];
    DispatchOutput *output;
    Byte reserved_dc0[672];
    Byte roster[1];
};
extern "C" void cro_target_Battle_resetreport_084380(void *);
extern "C" unsigned cro_target_Battle_getreportid_07f938(void *, unsigned);
extern "C" unsigned cro_target_Battle_getslotgroup_085fd0(void *, unsigned);
extern "C" DispatchParticipant *cro_target_Battle_gettarget_082390(const DispatchTargets *, unsigned);

// CRO file offset 0x831dc. Set up the move report and identify a single target's group.
extern "C" void battle_initialize_move_dispatch_report(DispatchState *state, DispatchParticipant *actor,
    DispatchTargets *targets, DispatchReportIds *ids)
{
    cro_target_Battle_resetreport_084380(field<void *>(state, 4256));
    ids->primary = cro_target_Battle_getreportid_07f938(state->messages, 89);
    ids->secondary = cro_target_Battle_getreportid_07f938(state->messages, 70);
    DispatchOutput *const output = state->output;
    const unsigned peak_count = targets->peak_count;
    void *const roster = state->roster;
    output->source_group = cro_target_Battle_getslotgroup_085fd0(roster, actor->slot);
    output->target_group = 4;
    output->flags &= ~3;
    output->packed_report = 0;
    if (peak_count == 1 && targets->count) {
        DispatchParticipant *target = cro_target_Battle_gettarget_082390(targets, 0);
        if (target)
            output->target_group = cro_target_Battle_getslotgroup_085fd0(roster, target->slot);
    }
}

struct ResourceHandle;
struct ResourceVTable {
    void (*unused)(ResourceHandle *);
    void (*release)(ResourceHandle *);
};
struct ResourceHandle {
    ResourceVTable *vtable;
};
struct ResourceCollection {
    unsigned header;
    Byte records[4][28];
    Byte reserved_074[16];
    void *primary[24];
    void *secondary[24];
    Byte reserved_144[4];
    Byte embedded[488];
    ResourceHandle *manager;
    ResourceHandle *auxiliary;
    Byte active_slot;
};
extern "C" void cro_target_Battle_release_000208(void *);
extern "C" void cro_target_Battle_destroyarray_001458(void *, const void *, unsigned, unsigned);
extern "C" Byte *cro_target_Battle_constructarray_000238(void *, const void *, unsigned, unsigned);
extern "C" Byte *cro_target_Battle_initialize_0276e0(void *);
extern "C" void *cro_target_Battle_allocate_000210(unsigned, void *);
extern "C" ResourceHandle *cro_target_Battle_constructmanager_043a58(void *, void *);
extern "C" ResourceHandle *cro_target_Battle_constructauxiliary_0411a8(void *, void *);
extern "C" void *cro_target_Battle_constructentry_0289dc(void *);
extern "C" const Byte cro_address_Battle_087d98[];
extern "C" const Byte cro_address_Battle_087e40[];

// CRO file offset 0x87cc4. Destroy managers, release all slot resources, and destroy embedded records.
extern "C" ResourceCollection *battle_release_participant_resources(ResourceCollection *collection)
{
    if (collection->auxiliary) {
        ResourceHandle *handle = collection->auxiliary;
        handle->vtable->release(handle);
        collection->auxiliary = 0;
    }
    if (collection->manager) {
        ResourceHandle *handle = collection->manager;
        handle->vtable->release(handle);
        collection->manager = 0;
    }
    for (unsigned slot = 0; slot < 24; ++slot) {
        void *entry = collection->primary[slot];
        if (entry) {
            __nop();
            __nop();
            cro_target_Battle_release_000208(entry);
            collection->primary[slot] = 0;
        }
    }
    for (unsigned slot = 0; slot < 24; ++slot) {
        void *entry = collection->secondary[slot];
        if (entry) {
            __nop();
            __nop();
            cro_target_Battle_release_000208(entry);
            collection->secondary[slot] = 0;
        }
    }
    Byte *const embedded = collection->embedded;
    __schedule_barrier();
    ResourceCollection *const result = reinterpret_cast<ResourceCollection *>(embedded - 328);
    cro_target_Battle_destroyarray_001458(embedded - 324, cro_address_Battle_087d98, 28, 4);
    return result;
}

// CRO file offset 0x87d9c. Construct the per-battle resource managers and 24 slot entries.
extern "C" ResourceCollection *battle_initialize_participant_resources(ResourceCollection *collection, void *heap)
{
    collection->header = 0;
    Byte *records_base = cro_target_Battle_constructarray_000238(collection->records,
        cro_address_Battle_087e40, 28, 4);
    Byte *embedded = cro_target_Battle_initialize_0276e0(records_base + 324);
    collection = reinterpret_cast<ResourceCollection *>(embedded - 328);
    __schedule_barrier();
    static_cast<volatile ResourceCollection *>(collection)->active_slot = 31;
    void *manager = cro_target_Battle_allocate_000210(308, heap);
    collection->manager = manager ? cro_target_Battle_constructmanager_043a58(manager, heap) : 0;
    void *auxiliary = cro_target_Battle_allocate_000210(148, heap);
    collection->auxiliary = auxiliary ? cro_target_Battle_constructauxiliary_0411a8(auxiliary, heap) : 0;
    for (unsigned slot = 0; slot < 24; ++slot) {
        void *entry = cro_target_Battle_allocate_000210(768, heap);
        if (entry) {
            __nop();
            entry = cro_target_Battle_constructentry_0289dc(entry);
        }
        collection->secondary[slot] = entry;
    }
    return collection;
}

extern "C" const signed char cro_address_Battle_087f5c[];
extern "C" const signed char cro_address_Battle_087f60[];
extern "C" const signed char cro_address_Battle_087f64[];
extern "C" const signed char cro_address_Battle_087f68[];
extern "C" const signed char cro_address_Battle_087f6c[];
extern "C" const signed char cro_address_Battle_087f70[];
extern "C" const signed char cro_address_Battle_087f74[];
extern "C" const signed char cro_address_Battle_087f78[];
extern "C" const signed char cro_address_Battle_087f7c[];
extern "C" void cro_target_Battle_invalidmode_0001b8(unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x87e50. Select a signed slot mapping using format, side, subtype, and position.
extern "C" int battle_get_format_slot_mapping(unsigned format, unsigned side, unsigned subtype, unsigned position)
{
    const signed char *mapping;
    switch (format) {
    case 0:
    case 3:
        if (position < 4) {
            if (!side)
                return cro_address_Battle_087f5c[position];
            mapping = cro_address_Battle_087f60;
            return mapping[position];
        }
        break;
    case 1:
        switch (subtype) {
        case 0:
            if (position < 4) {
                mapping = !side ? cro_address_Battle_087f64 : cro_address_Battle_087f68;
                return mapping[position];
            }
            break;
        case 1:
            return 0;
        case 2:
            if (position < 4)
                return cro_address_Battle_087f6c[position];
            break;
        case 3:
            if (position < 4)
                return cro_address_Battle_087f70[position];
            break;
        case 4:
            if (position < 4)
                return cro_address_Battle_087f74[position];
            break;
        default:
            cro_target_Battle_invalidmode_0001b8(0, 0, 0);
            __nop();
            __nop();
            return 0;
        }
        break;
    case 2:
        if (position < 4) {
            mapping = !side ? cro_address_Battle_087f78 : cro_address_Battle_087f7c;
            return mapping[position];
        }
        break;
    default:
        cro_target_Battle_invalidmode_0001b8(0, 0, 0);
        __nop();
        __nop();
        return 0;
    }
    cro_target_Battle_assert_000188(0, 0, 0, 0);
    __nop();
    __nop();
    return 0;
}

// CRO file offset 0x87f80. Return the capacity for the format's subtype.
extern "C" unsigned battle_get_format_slot_capacity(unsigned format, unsigned subtype)
{
    switch (format) {
    case 0:
    case 3:
        return 2;
    case 1:
        switch (subtype) {
        case 0: return 2;
        case 1:
        case 2:
        case 3: return 4;
        case 4: return 3;
        default:
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            return 2;
        }
    case 2:
        return 4;
    default:
        cro_target_Battle_invalidmode_0001b8(0, 0, 0);
        return 0;
    }
}

struct DispatchMove {
    unsigned short id;
    Byte reserved_002[16];
    Byte report_variant;
};
struct DispatchCondition {
    unsigned low;
    unsigned high;
};
extern "C" void cro_target_Battle_rewindtargets_085b8c(DispatchTargets *);
extern "C" DispatchParticipant *cro_target_Battle_nexttarget_085b68(DispatchTargets *);
extern "C" unsigned cro_target_Battle_applyrank_07ebf8(DispatchState *, const DispatchMove *,
    DispatchParticipant *, DispatchParticipant *, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_moveparameter_000388(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_movecondition_0003c8(unsigned);
extern "C" void cro_target_Battle_packcondition_07ea60(unsigned, DispatchParticipant *, DispatchCondition *);
extern "C" unsigned cro_target_Battle_applycondition_07e824(DispatchState *, DispatchParticipant *,
    DispatchParticipant *, unsigned, unsigned, unsigned, DispatchCondition, unsigned, unsigned,
    unsigned, unsigned);
extern "C" void cro_target_Battle_notice_08671c(void *, unsigned, unsigned, unsigned, ...);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_eventarg_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_eventresult_085a98(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_eventread_085a08(unsigned);
extern "C" void cro_target_Battle_eventrun_0707f4(DispatchState *, unsigned);
extern "C" unsigned cro_target_Battle_applyeffect_018820(DispatchState *, DispatchParticipant *,
    DispatchParticipant *, unsigned, Byte *, unsigned, unsigned, unsigned);

// CRO file offset 0x83ae8. Apply the rank changes to each selected target.
extern "C" void battle_dispatch_rank_to_targets(DispatchState *state, DispatchParticipant *actor,
    const DispatchMove *move, DispatchTargets *targets)
{
    unsigned applied = 0;
    unsigned &sequence = field<unsigned>(state, 3636);
    if (++sequence == 0)
        sequence = 1;
    const unsigned reason = sequence;
    cro_target_Battle_rewindtargets_085b8c(targets);
    while (DispatchParticipant *target = cro_target_Battle_nexttarget_085b68(targets)) {
        __nop();
        if (cro_target_Battle_applyrank_07ebf8(state, move, actor, target, reason, 1, 0)) {
            applied = 1;
            state->output->flags |= 1;
        }
    }
    if (!applied && !(field<Byte>(state, 3653) & 32))
    {
        cro_target_Battle_notice_08671c(state->messages, 125, 81, 0xffff0000);
        __nop();
        __nop();
    }
}

// CRO file offset 0x83b88. Build a status condition for each selected target.
extern "C" void battle_dispatch_status_to_targets(DispatchState *state, DispatchParticipant *actor,
    unsigned move, DispatchTargets *targets)
{
    const unsigned condition = static_cast<unsigned short>(cro_target_Battle_moveparameter_000388(move, 11));
    const unsigned flags = cro_target_Battle_movecondition_0003c8(move);
    unsigned applied = 0;
    if (targets->count) {
        cro_target_Battle_rewindtargets_085b8c(targets);
        while (DispatchParticipant *target = cro_target_Battle_nexttarget_085b68(targets)) {
            DispatchCondition packet;
            cro_target_Battle_packcondition_07ea60(flags, actor, &packet);
            if (cro_target_Battle_applycondition_07e824(state, actor, target, move, condition, 1, packet, 0, 0, 0, 0)) {
                applied = 1;
                state->output->flags |= 1;
            }
        }
        if (applied || (field<Byte>(state, 3653) & 32))
            return;
    }
    cro_target_Battle_notice_08671c(state->messages, 125, 81, 0xffff0000);
    __nop();
    __nop();
}

// CRO file offset 0x83cbc. Resolve event 198 and attempt its effect on the selected targets.
extern "C" void battle_dispatch_event_effect_to_targets(DispatchState *state, DispatchParticipant *actor,
    DispatchTargets *targets)
{
    Byte suppressed = 0;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3, actor->slot);
    cro_target_Battle_eventresult_085a98(94, 0);
    cro_target_Battle_eventrun_0707f4(state, 198);
    const unsigned effect = static_cast<unsigned short>(cro_target_Battle_eventread_085a08(94));
    __nop();
    cro_target_Battle_eventend_0861c4();
    __nop();
    cro_target_Battle_rewindtargets_085b8c(targets);
    while (DispatchParticipant *target = cro_target_Battle_nexttarget_085b68(targets)) {
        __nop();
        if (cro_target_Battle_applyeffect_018820(state, actor, target, 0, &suppressed, effect, 0, 0))
            state->output->flags |= 1;
        else if (!suppressed) {
            cro_target_Battle_notice_08671c(state->messages, 125, 81, 0xffff0000);
            __nop();
            __nop();
        }
    }
}

struct AfterAmountParticipant {
    Byte reserved_000[25];
    Byte slot;
    Byte reserved_01a[439];
    Byte previous_source;
    Byte source;
};
struct AfterAmountState {
    unsigned reserved;
    void *battle;
    void *participants;
    void *messages;
};
extern "C" unsigned cro_target_Battle_checksource_092144(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_queuemessage_086d44(void *, unsigned, unsigned, ...);
extern "C" void cro_target_Battle_reporttarget_0227fc(AfterAmountState *, AfterAmountParticipant *);
extern "C" void cro_target_Battle_runevent_0707f4(AfterAmountState *, unsigned);
extern "C" void cro_target_Battle_eventoutput_08593c(unsigned, unsigned);
extern "C" void cro_target_Battle_cleanupfainted_08f2ac(AfterAmountParticipant *);
extern "C" unsigned cro_target_Battle_findgroup_08926c(unsigned);
extern "C" unsigned cro_target_Battle_getattribute_0903c4(AfterAmountParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_groupcount_03105c(void *);
extern "C" unsigned cro_target_Battle_getgroup_08cdc8(void *, unsigned);
extern "C" unsigned cro_target_Battle_groupcheck_08bf78(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_getslot_0800cc(void *, unsigned);
extern "C" AfterAmountParticipant *cro_target_Battle_findparticipant_09003c(void *, unsigned);
extern "C" void cro_target_Battle_recordthreshold_0dd6a8(void *, AfterAmountParticipant *, unsigned);
extern "C" void cro_target_Battle_clearslot_0b3fb8(void *, unsigned);
extern "C" void cro_target_Battle_recordknockout_08c114(AfterAmountParticipant *);
extern "C" void cro_target_Battle_recordscore_089e20(void *, unsigned);

// CRO file offset 0x86924. Resolve the final source attribution and update the active roster.
extern "C" unsigned battle_finish_target_after_amount(AfterAmountState *state,
    AfterAmountParticipant *participant, unsigned suppress, unsigned slot)
{
    const unsigned source = participant->source;
    const Byte previous_source = static_cast<volatile AfterAmountParticipant *>(participant)->previous_source;
    (void)previous_source;
    unsigned attributable = 0;
    unsigned show_source = 0;
    if (!cro_target_Battle_checksource_092144(state->battle, slot, source) &&
        source != 31 && source != slot) {
        attributable = 1;
        if (field<Byte>(state->battle, 2660) == 2)
            show_source = 1;
    }
    if (!suppress) {
        cro_target_Battle_queuemessage_086d44(state->messages, 79, slot, show_source);
        cro_target_Battle_reporttarget_0227fc(state, participant);
    }
    __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventoutput_08593c(2, slot);
    cro_target_Battle_runevent_0707f4(state, 207);
    __nop();
    __nop();
    cro_target_Battle_eventend_0861c4();
    __nop();
    cro_target_Battle_cleanupfainted_08f2ac(participant);
    __nop();
    const unsigned group = cro_target_Battle_findgroup_08926c(slot);
    if (group == field<Byte>(state->battle, 2686)) {
        const unsigned attribute = cro_target_Battle_getattribute_0903c4(participant, 15);
        unsigned maximum = 1;
        const unsigned limit = cro_target_Battle_groupcount_03105c(state->battle);
        const unsigned active_group = field<Byte>(state->battle, 2686);
        void *const roster = reinterpret_cast<Byte *>(state) + 4192;
        for (unsigned index = 0; index <= limit; ++index) {
            const unsigned member_group = cro_target_Battle_getgroup_08cdc8(state->battle, static_cast<Byte>(index));
            if (member_group != 4 &&
                !cro_target_Battle_groupcheck_08bf78(state->battle, active_group, member_group)) {
                const unsigned member_slot = cro_target_Battle_getslot_0800cc(roster, static_cast<Byte>(index));
                if (member_slot != 31) {
                    AfterAmountParticipant *member = cro_target_Battle_findparticipant_09003c(state->participants, member_slot);
                    __nop();
                    const unsigned member_attribute = cro_target_Battle_getattribute_0903c4(member, 15);
                    if (member_attribute > maximum)
                        maximum = member_attribute;
                }
            }
        }
        cro_target_Battle_recordthreshold_0dd6a8(state->battle, participant,
            static_cast<int>(attribute + 30) <= static_cast<int>(maximum));
    }

    cro_target_Battle_clearslot_0b3fb8(reinterpret_cast<Byte *>(state) + 4192, slot);
    if (attributable) {
        AfterAmountParticipant *source_participant = cro_target_Battle_findparticipant_09003c(state->participants, source);
        if (source_participant) {
            cro_target_Battle_recordknockout_08c114(source_participant);
            cro_target_Battle_queuemessage_086d44(state->messages, 45, source_participant->slot);
        }
    }

    const unsigned target_group = cro_target_Battle_findgroup_08926c(slot);
    const unsigned active_group = field<Byte>(state->battle, 2686);
    if (target_group == active_group)
        cro_target_Battle_recordscore_089e20(state->battle, 105);
    else if (!cro_target_Battle_groupcheck_08bf78(state->battle, target_group, active_group)) {
        cro_target_Battle_recordscore_089e20(state->battle, 21);
        cro_target_Battle_recordscore_089e20(state->battle, 111);
    }
    __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventoutput_08593c(2, slot);
    cro_target_Battle_runevent_0707f4(state, 208);
    __nop();
    __nop();
    cro_target_Battle_eventend_0861c4();
    return 1;
}


extern "C" unsigned battle_sequence_finish_target_after_amount(AfterAmountState *incoming_state, AfterAmountParticipant *incoming_participant, unsigned incoming_suppress, unsigned incoming_slot)
{
    AfterAmountState *state = incoming_state;
    __schedule_barrier();
    AfterAmountParticipant *participant = incoming_participant;
    __schedule_barrier();
    unsigned suppress = incoming_suppress;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();

    const unsigned source = participant->source;
    const Byte previous_source = static_cast<volatile AfterAmountParticipant *>(participant)->previous_source;
    (void)previous_source;
    unsigned attributable = 0;
    unsigned show_source = 0;
    if (!cro_target_Battle_checksource_092144(state->battle, slot, source) &&
        source != 31 && source != slot) {
        attributable = 1;
        if (field<Byte>(state->battle, 2660) == 2)
            show_source = 1;
    }
    if (!suppress) {
        cro_target_Battle_queuemessage_086d44(state->messages, 79, slot, show_source);
        cro_target_Battle_reporttarget_0227fc(state, participant);
    }
    __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventoutput_08593c(2, slot);
    cro_target_Battle_runevent_0707f4(state, 207);
    __nop();
    __nop();
    cro_target_Battle_eventend_0861c4();
    __nop();
    cro_target_Battle_cleanupfainted_08f2ac(participant);
    __nop();
    const unsigned group = cro_target_Battle_findgroup_08926c(slot);
    if (group == field<Byte>(state->battle, 2686)) {
        const unsigned attribute = cro_target_Battle_getattribute_0903c4(participant, 15);
        unsigned maximum = 1;
        const unsigned limit = cro_target_Battle_groupcount_03105c(state->battle);
        const unsigned active_group = field<Byte>(state->battle, 2686);
        void *const roster = reinterpret_cast<Byte *>(state) + 4192;
        for (unsigned index = 0; index <= limit; ++index) {
            const unsigned member_group = cro_target_Battle_getgroup_08cdc8(state->battle, static_cast<Byte>(index));
            if (member_group != 4 &&
                !cro_target_Battle_groupcheck_08bf78(state->battle, active_group, member_group)) {
                const unsigned member_slot = cro_target_Battle_getslot_0800cc(roster, static_cast<Byte>(index));
                if (member_slot != 31) {
                    AfterAmountParticipant *member = cro_target_Battle_findparticipant_09003c(state->participants, member_slot);
                    __nop();
                    const unsigned member_attribute = cro_target_Battle_getattribute_0903c4(member, 15);
                    if (member_attribute > maximum)
                        maximum = member_attribute;
                }
            }
        }
        cro_target_Battle_recordthreshold_0dd6a8(state->battle, participant,
            static_cast<int>(attribute + 30) <= static_cast<int>(maximum));
    }

    cro_target_Battle_clearslot_0b3fb8(reinterpret_cast<Byte *>(state) + 4192, slot);
    if (attributable) {
        AfterAmountParticipant *source_participant = cro_target_Battle_findparticipant_09003c(state->participants, source);
        if (source_participant) {
            cro_target_Battle_recordknockout_08c114(source_participant);
            cro_target_Battle_queuemessage_086d44(state->messages, 45, source_participant->slot);
        }
    }

    const unsigned target_group = cro_target_Battle_findgroup_08926c(slot);
    const unsigned active_group = field<Byte>(state->battle, 2686);
    if (target_group == active_group)
        cro_target_Battle_recordscore_089e20(state->battle, 105);
    else if (!cro_target_Battle_groupcheck_08bf78(state->battle, target_group, active_group)) {
        cro_target_Battle_recordscore_089e20(state->battle, 21);
        cro_target_Battle_recordscore_089e20(state->battle, 111);
    }
    __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventoutput_08593c(2, slot);
    cro_target_Battle_runevent_0707f4(state, 208);
    __nop();
    __nop();
    cro_target_Battle_eventend_0861c4();
    return 1;
}

extern "C" void battle_sequence_initialize_move_dispatch_report(DispatchState *incoming_state, DispatchParticipant *incoming_actor, DispatchTargets *incoming_targets, DispatchReportIds *incoming_ids)
{
    DispatchState *state = incoming_state;
    __schedule_barrier();
    DispatchParticipant *actor = incoming_actor;
    __schedule_barrier();
    DispatchTargets *targets = incoming_targets;
    __schedule_barrier();
    DispatchReportIds *ids = incoming_ids;
    __schedule_barrier();

    cro_target_Battle_resetreport_084380(field<void *>(state, 4256));
    ids->primary = cro_target_Battle_getreportid_07f938(state->messages, 89);
    ids->secondary = cro_target_Battle_getreportid_07f938(state->messages, 70);
    DispatchOutput *const output = state->output;
    const unsigned peak_count = targets->peak_count;
    void *const roster = state->roster;
    output->source_group = cro_target_Battle_getslotgroup_085fd0(roster, actor->slot);
    output->target_group = 4;
    output->flags &= ~3;
    output->packed_report = 0;
    if (peak_count == 1 && targets->count) {
        DispatchParticipant *target = cro_target_Battle_gettarget_082390(targets, 0);
        if (target)
            output->target_group = cro_target_Battle_getslotgroup_085fd0(roster, target->slot);
    }
}

extern "C" void battle_sequence_dispatch_event_effect_to_targets(DispatchState *incoming_state, DispatchParticipant *incoming_actor, DispatchTargets *incoming_targets)
{
    DispatchState *state = incoming_state;
    __schedule_barrier();
    DispatchParticipant *actor = incoming_actor;
    __schedule_barrier();
    DispatchTargets *targets = incoming_targets;
    __schedule_barrier();

    Byte suppressed = 0;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3, actor->slot);
    cro_target_Battle_eventresult_085a98(94, 0);
    cro_target_Battle_eventrun_0707f4(state, 198);
    const unsigned effect = static_cast<unsigned short>(cro_target_Battle_eventread_085a08(94));
    __nop();
    cro_target_Battle_eventend_0861c4();
    __nop();
    cro_target_Battle_rewindtargets_085b8c(targets);
    while (DispatchParticipant *target = cro_target_Battle_nexttarget_085b68(targets)) {
        __nop();
        if (cro_target_Battle_applyeffect_018820(state, actor, target, 0, &suppressed, effect, 0, 0))
            state->output->flags |= 1;
        else if (!suppressed) {
            cro_target_Battle_notice_08671c(state->messages, 125, 81, 0xffff0000);
            __nop();
            __nop();
        }
    }
}

extern "C" void battle_sequence_dispatch_rank_to_targets(DispatchState *incoming_state, DispatchParticipant *incoming_actor, const DispatchMove *incoming_move, DispatchTargets *incoming_targets)
{
    DispatchState *state = incoming_state;
    __schedule_barrier();
    DispatchParticipant *actor = incoming_actor;
    __schedule_barrier();
    const DispatchMove *move = incoming_move;
    __schedule_barrier();
    DispatchTargets *targets = incoming_targets;
    __schedule_barrier();

    unsigned applied = 0;
    unsigned &sequence = field<unsigned>(state, 3636);
    if (++sequence == 0)
        sequence = 1;
    const unsigned reason = sequence;
    cro_target_Battle_rewindtargets_085b8c(targets);
    while (DispatchParticipant *target = cro_target_Battle_nexttarget_085b68(targets)) {
        __nop();
        if (cro_target_Battle_applyrank_07ebf8(state, move, actor, target, reason, 1, 0)) {
            applied = 1;
            state->output->flags |= 1;
        }
    }
    if (!applied && !(field<Byte>(state, 3653) & 32))
    {
        cro_target_Battle_notice_08671c(state->messages, 125, 81, 0xffff0000);
        __nop();
        __nop();
    }
}

extern "C" unsigned battle_sequence_query_eligible_move_record(const MoveRecordEligibility *incoming_state, const MoveRecordParticipant *incoming_participant, unsigned incoming_slot)
{
    const MoveRecordParticipant *participant = incoming_participant;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    const MoveRecordEligibility *state = incoming_state;
    __schedule_barrier();

    if (!state->enabled || state->blocked || cro_target_Battle_checkrecord_05d3e8(participant) ||
        cro_target_Battle_checkrestriction_05d3c0(participant))
        return 0;
    return cro_target_Battle_queryrecord_085144(participant, cro_target_Battle_moveslot_091068(participant, slot));
}
