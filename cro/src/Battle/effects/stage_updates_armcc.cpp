extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);

extern "C" void battle_set_stage_at_08dd6c(signed char *state, unsigned selector, unsigned char value)
{
    signed char *stage;
    switch (selector) {
    case 1: stage = state + 490; break;
    case 2: stage = state + 491; break;
    case 3: stage = state + 492; break;
    case 4: stage = state + 493; break;
    case 5: stage = state + 494; break;
    case 6: stage = state + 495; break;
    case 7: stage = state + 496; break;
    default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return;
    }
    if (value <= 12)
        *stage = value;
    else
        cro_target_Battle_four_000188(0, 0, 0, 0);
}

extern "C" unsigned battle_lower_stage_at_08de04(signed char *state, unsigned selector, unsigned char amount)
{
    signed char *stage;
    switch (selector) {
    case 1: stage = state + 490; break;
    case 2: stage = state + 491; break;
    case 3: stage = state + 492; break;
    case 4: stage = state + 493; break;
    case 5: stage = state + 494; break;
    case 6: stage = state + 495; break;
    case 7: stage = state + 496; break;
    default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return 0;
    }
    int current = *stage;
    if (current <= 0)
        return 0;
    if (current - amount < 0)
        amount = static_cast<unsigned char>(current);
    *stage = current - amount;
    return amount;
}

extern "C" unsigned battle_raise_stage_at_08ef64(signed char *state, unsigned selector, unsigned char amount)
{
    signed char *stage;
    switch (selector) {
    case 1: stage = state + 490; break;
    case 2: stage = state + 491; break;
    case 3: stage = state + 492; break;
    case 4: stage = state + 493; break;
    case 5: stage = state + 494; break;
    case 6: stage = state + 495; break;
    case 7: stage = state + 496; break;
    default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return 0;
    }
    int current = *stage;
    if (current >= 12)
        return 0;
    if (current + amount > 12)
        amount = static_cast<unsigned char>(12 - current);
    *stage = current + amount;
    return amount;
}

struct StagePointTotals {
    unsigned short total;
    unsigned char pips[6];
    unsigned char reserved_008;
    unsigned char changed;
};

struct StagePointParticipant {
    unsigned char reserved_000[498];
    StagePointTotals stage_points;
};

// CRO file offset 0x8ceec. Apply an increase within the total and individual stage limits.
extern "C" void battle_increase_stage_points(StagePointParticipant *participant, unsigned selector,
    unsigned char amount)
{
    unsigned char increase = amount;
    StagePointTotals *const points = &participant->stage_points;
    if (!increase || points->total >= 510)
        return;
    const unsigned total = points->total + increase;
    if (total > 510) {
        increase = static_cast<unsigned char>(increase - total + 254);
        if (!increase)
            return;
    }

    unsigned char *stage;
    switch (selector) {
    case 0: stage = &points->pips[0]; break;
    case 1: stage = &points->pips[1]; break;
    case 2: stage = &points->pips[2]; break;
    case 5: stage = &points->pips[3]; break;
    case 3: stage = &points->pips[4]; break;
    case 4: stage = &points->pips[5]; break;
    default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        stage = 0;
        break;
    }
    __schedule_barrier();
    if (stage) {
        const unsigned previous = *stage;
        __schedule_barrier();
        const unsigned increased = previous + increase;
        if (increased > 252)
            increase = static_cast<unsigned char>(increase - increased + 252);
        *stage = previous + increase;
        points->total += increase;
        points->changed = 1;
    }
}

struct ParticipantMoveCounter {
    unsigned short move;
    unsigned char count;
    unsigned char limit;
    unsigned char reserved_004[4];
    unsigned char linked_count;
    unsigned char reserved_009[3];
    unsigned char linked;
    unsigned char reserved_00d;
};

struct ParticipantMoveCounters {
    unsigned char reserved_000[508];
    ParticipantMoveCounter moves[4];
};

// CRO file offset 0x8cfe0. Update a move counter and its linked count.
extern "C" unsigned battle_increase_move_counter(ParticipantMoveCounters *participant, unsigned slot,
    unsigned char amount)
{
    if (slot >= 4)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    volatile ParticipantMoveCounter &counter = participant->moves[slot];
    const unsigned char increased = static_cast<unsigned char>(counter.count + amount);
    const unsigned char limit = counter.limit;
    counter.count = increased;
    if (increased > limit)
        counter.count = limit;
    if (counter.linked)
        counter.linked_count = counter.count;
    return counter.move;
}

struct ParticipantConvertedStats {
    unsigned char reserved_000[474];
    unsigned short stats[5];
    unsigned char reserved_1e4[276];
    void *conversion;
};

extern "C" unsigned cro_target_Battle_checksstatconversion_0843e8(void *, unsigned);

// CRO file offset 0x8d554. Set a stat, redirecting the affected pair when conversion is active.
extern "C" void battle_set_converted_participant_stat(ParticipantConvertedStats *participant,
    unsigned stat, unsigned short value)
{
    const unsigned short stat_value = value;
    void *conversion = participant->conversion;
    __schedule_barrier();
    if (conversion) {
        switch (stat) {
        case 9:
            if (cro_target_Battle_checksstatconversion_0843e8(conversion, 6))
                stat = 11;
            break;
        case 11:
            if (cro_target_Battle_checksstatconversion_0843e8(conversion, 6))
                stat = 9;
            break;
        }
    }
    switch (stat) {
    case 8: participant->stats[0] = stat_value; break;
    case 9: participant->stats[1] = stat_value; break;
    case 10: participant->stats[2] = stat_value; break;
    case 11: participant->stats[3] = stat_value; break;
    case 12: participant->stats[4] = stat_value; break;
    default: cro_target_Battle_four_000188(0, 0, 0, 0); break;
    }
}

struct StageTransferParticipant {
    unsigned char reserved_000[32];
    unsigned long long records[42];
    unsigned char counters[42];
    unsigned char reserved_19a[80];
    __packed unsigned first_stages;
    unsigned short middle_stages;
    unsigned char last_stage;
    unsigned char reserved_1f1;
    unsigned char reserved_1f2[97];
    unsigned char transfer_flags[2];
    unsigned char pending_transfer;
    unsigned char reserved_256[156];
    unsigned short transfer_counter;
};

extern "C" unsigned cro_target_Battle_cantransferrecord_093348(unsigned short, StageTransferParticipant *);
extern "C" unsigned cro_target_Battle_gettransferstat_07f970(StageTransferParticipant *, unsigned);
extern "C" void cro_target_Battle_settransferstat_08d554(StageTransferParticipant *, unsigned, unsigned short);
extern "C" void cro_target_Battle_cleartransferredrecords_07bc58(StageTransferParticipant *, unsigned);

// CRO file offset 0x8d06c. Transfer allowed records and stage changes to the receiving participant.
extern "C" void battle_transfer_participant_stages(
    StageTransferParticipant *destination, StageTransferParticipant *source)
{
    unsigned index = 0;
    StageTransferParticipant *const donor = source;
    StageTransferParticipant *const receiver = destination;
    __schedule_barrier();
    receiver->first_stages = donor->first_stages;
    receiver->middle_stages = donor->middle_stages;
    receiver->last_stage = donor->last_stage;
    receiver->transfer_counter = donor->transfer_counter;

    for (; index < 42; ++index) {
        if ((static_cast<unsigned>(donor->records[index]) & 7) &&
            cro_target_Battle_cantransferrecord_093348(index, receiver)) {
            receiver->records[index] = donor->records[index];
            receiver->counters[index] = donor->counters[index];
        }
    }

    unsigned char *const source_flags = donor->transfer_flags;
    unsigned char *const destination_flags = receiver->transfer_flags;
    __schedule_barrier();
    if (source_flags[1] & 4) {
        destination_flags[1] |= 4;
        const unsigned short first = cro_target_Battle_gettransferstat_07f970(receiver, 8);
        const unsigned short second = cro_target_Battle_gettransferstat_07f970(receiver, 9);
        cro_target_Battle_settransferstat_08d554(receiver, 8, second);
        cro_target_Battle_settransferstat_08d554(receiver, 9, first);
    }
    if (source_flags[1] & 2)
        destination_flags[1] |= 2;

    donor->transfer_counter = 0;
    cro_target_Battle_cleartransferredrecords_07bc58(donor, 2);
    volatile unsigned char *const stages = reinterpret_cast<unsigned char *>(donor) + 490;
    stages[0] = 6;
    stages[1] = 6;
    stages[2] = 6;
    stages[3] = 6;
    stages[4] = 6;
    stages[5] = 6;
    stages[6] = 6;
    *reinterpret_cast<__packed unsigned short *>(source_flags) = 0;
    donor->pending_transfer = 0;
}

struct FormationLookupRoster {
    void *participants[6];
    unsigned char count;
};

struct FormationLookupTable {
    void *battle;
    FormationLookupRoster rosters[4];
};

extern "C" void cro_target_Battle_decodeformationkey_0885e4(void *, unsigned, unsigned char *, unsigned char *);
extern "C" void *cro_target_Battle_readformationparticipant_091690(FormationLookupRoster *, unsigned);

// CRO file offset 0x8d1f0. Resolve a formation key to a participant if its slot exists.
extern "C" void *battle_find_formation_participant(FormationLookupTable *table, unsigned key)
{
    unsigned char side;
    unsigned char slot;
    cro_target_Battle_decodeformationkey_0885e4(table->battle, key, &side, &slot);
    if (side == 4)
        return 0;
    FormationLookupRoster *roster = &table->rosters[side];
    __schedule_barrier();
    const unsigned count = roster->count;
    __schedule_barrier();
    const unsigned index = slot;
    if (index < count)
        return cro_target_Battle_readformationparticipant_091690(roster, index);
    return 0;
}

struct StageTransferTarget {
    unsigned reserved_000[3];
    unsigned short species;
};

extern "C" const unsigned short cro_address_Battle_0933f0[12];
extern "C" unsigned cro_target_Battle_gettransferproperty_0903c4(StageTransferTarget *, unsigned);
extern "C" unsigned cro_target_Battle_blocktypedrecord_07d990(unsigned);
extern "C" unsigned cro_target_Battle_blockspeciesrecord_0797d0(StageTransferTarget *);

// CRO file offset 0x93348. Check whether a move record can transfer to this participant.
extern "C" bool battle_can_transfer_stage_record(unsigned record, StageTransferTarget *target)
{
    const unsigned short *const allowed = cro_address_Battle_0933f0;
    __schedule_barrier();
    StageTransferTarget *const participant = target;
    unsigned index = 0;
    do {
        const unsigned short *const pair = allowed + index;
        const unsigned first = pair[0];
        __schedule_barrier();
        if (first == record || pair[1] == record)
            return true;
        index += 2;
    } while (index < 12);
    switch (record) {
    case 16: {
        const unsigned char type = cro_target_Battle_gettransferproperty_0903c4(participant, 16);
        if (!cro_target_Battle_blocktypedrecord_07d990(type))
            return true;
        break;
    }
    case 33:
        if (participant->species != 94 || !cro_target_Battle_blockspeciesrecord_0797d0(participant))
            return true;
        break;
    }
    return false;
}

struct FormationChoice;

struct FormationChoiceMethods {
    unsigned reserved_000[91];
    unsigned (*map_slot)(FormationChoice *, unsigned);
};

struct FormationChoiceBattle {
    unsigned char reserved_000[2660];
    unsigned char formation;
};

struct FormationChoice {
    const FormationChoiceMethods *methods;
    FormationChoiceBattle *battle;
};

extern "C" void *cro_target_Battle_resolveformationslot_031138(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_applyformationchoice_08d2d0(FormationChoiceBattle *, void *);

// CRO file offset 0x8d288. Map and forward a choice to the formation handler that follows.
extern "C" unsigned battle_map_formation_choice(FormationChoice *choice, unsigned slot)
{
    const unsigned selected = slot;
    const unsigned formation = choice->battle->formation;
    __schedule_barrier();
    const unsigned mapped_slot = choice->methods->map_slot(choice, selected);
    void *request = cro_target_Battle_resolveformationslot_031138(formation, mapped_slot);
    __schedule_barrier();
    return cro_target_Battle_applyformationchoice_08d2d0(choice->battle, request);
}

struct ParticipantStageHistory {
    unsigned char reserved_000[574];
    unsigned char changed;
    unsigned char reserved_23f;
    unsigned short turns;
    unsigned char reserved_242[14];
    unsigned short pending;
    unsigned char pending_kind;
    unsigned char reserved_253[153];
    unsigned char history[3];
    unsigned char cursor;
};

// CRO file offset 0x8d4e8. Advance the stage history and mark the current entry cleared.
extern "C" void battle_advance_participant_stage_history(ParticipantStageHistory *participant)
{
    participant->pending = 0;
    participant->pending_kind = 0;
    if (participant->turns < 9999)
        ++participant->turns;
    volatile ParticipantStageHistory *const fields = participant;
    const unsigned char next = fields->cursor + 1;
    fields->cursor = next;
    if (next >= 3)
        fields->cursor = 0;
    const unsigned index = fields->cursor;
    unsigned char *const history = participant->history;
    __schedule_barrier();
    history[index] = 0;
    __schedule_barrier();
    participant->changed = 1;
}

struct ParticipantResetMove {
    unsigned char reserved_000;
    unsigned char origin;
    unsigned char reserved_002[5];
    unsigned char flags;
    unsigned char reserved_008[2];
    unsigned short ability;
    unsigned char reserved_00c[2];
};

struct ParticipantResetState {
    void *core;
    void *linked_core;
    unsigned reserved_008;
    unsigned short species;
    unsigned char reserved_00e[8];
    unsigned short original_ability;
    unsigned reserved_018;
    unsigned short flags;
    unsigned char reserved_01e[408];
    unsigned char linked_slot;
    unsigned char reserved_1b7[51];
    unsigned char stages[7];
    unsigned char reserved_1f1[15];
    ParticipantResetMove moves[4];
    unsigned char reserved_238;
    unsigned char form;
    unsigned char reserved_23a[2];
    unsigned char reserved_23c;
    unsigned char default_slot;
    unsigned char dirty;
    unsigned char reserved_23f;
    unsigned short counter;
    unsigned short event_value;
    unsigned short timed_value;
    unsigned short reserved_246;
    unsigned short reserved_248;
    unsigned char timed_kind;
    unsigned char reserved_24b;
    unsigned short timer;
    unsigned short reserved_24e;
    unsigned short pending;
    unsigned char pending_kind;
    unsigned char stage_flags[2];
    unsigned char pending_stage;
    unsigned char reserved_256;
    unsigned char event_handle[5];
    unsigned char event_payload[144];
    unsigned short event_state;
    unsigned char event_history[3];
    unsigned char reserved_2f1;
    unsigned short stage_counter;
    unsigned short choice_value;
    unsigned char choice;
};

extern "C" void cro_target_Battle_readresetparticipant_07bd18(ParticipantResetState *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_clearparticipantmode_07b94c(ParticipantResetState *);
extern "C" void cro_target_Battle_resetparticipantevent_090684(void *);
extern "C" void cro_target_Battle_resetparticipantmoves_07bc58(ParticipantResetState *, unsigned);
extern "C" unsigned cro_target_Battle_ismegaform_000548(const void *);
extern "C" unsigned cro_target_Battle_isprimalform_001250(unsigned short, unsigned char);
extern "C" unsigned cro_target_Battle_readform_000510(const void *);
extern "C" unsigned cro_target_Battle_readformability_0012a8(const void *);
extern "C" void cro_target_Battle_changeform_000320(void *, unsigned char);
extern "C" void cro_target_Battle_cleareventpayload_000628(void *, unsigned);

// CRO file offset 0x8dec4. Reset the participant and restore its form-dependent fields.
extern "C" void battle_reset_participant_state(ParticipantResetState *participant)
{
    participant->pending = 0;
    participant->pending_kind = 0;
    if (participant->flags & 32) {
        cro_target_Battle_readresetparticipant_07bd18(participant, participant->core, 0, 1);
        cro_target_Battle_clearparticipantmode_07b94c(participant);
        participant->flags &= ~32;
    }
    cro_target_Battle_clearparticipantmode_07b94c(participant);

    for (unsigned index = 0; index < 4; ++index) {
        ParticipantResetMove &move = participant->moves[index];
        const unsigned flags = move.flags;
        const unsigned origin = move.origin;
        move.flags = flags & ~15;
        move.origin = origin & ~15;
    }
    participant->timer = 0;
    participant->reserved_248 = 0;
    participant->timed_kind = 0;
    participant->default_slot = 18;
    participant->timed_value = 0;
    cro_target_Battle_resetparticipantevent_090684(participant->event_handle);
    if (participant->choice != 31) {
        participant->choice = 31;
        participant->choice_value = 0;
    }
    participant->flags &= ~64;
    __schedule_barrier();
    participant->linked_core = 0;
    participant->linked_slot = 31;
    participant->dirty = 1;
    __schedule_barrier();
    if (!(participant->stage_flags[1] & 64)) {
        participant->stage_counter = 0;
        cro_target_Battle_resetparticipantmoves_07bc58(participant, 3);
        volatile unsigned char *stages = participant->stages;
        stages[0] = 6;
        stages[1] = 6;
        stages[2] = 6;
        stages[3] = 6;
        stages[4] = 6;
        stages[5] = 6;
        stages[6] = 6;
        *reinterpret_cast<__packed unsigned short *>(participant->stage_flags) = 0;
        participant->pending_stage = 0;
    }
    if (cro_target_Battle_ismegaform_000548(participant->core) ||
        cro_target_Battle_isprimalform_001250(participant->species, participant->form) ||
        (participant->flags & 256)) {
        participant->form = cro_target_Battle_readform_000510(participant->core);
        participant->moves[3].ability = cro_target_Battle_readformability_0012a8(participant->core);
    } else {
        const unsigned char original_form = participant->flags & 31;
        participant->form = original_form;
        participant->moves[3].ability = participant->original_ability;
        cro_target_Battle_changeform_000320(participant->core, original_form);
    }
}

// CRO file offset 0x8e05c. Reload the participant and reset its stages and move flags.
extern "C" void battle_reset_participant_fields(ParticipantResetState *participant)
{
    cro_target_Battle_readresetparticipant_07bd18(participant, participant->core, 0, 1);
    *reinterpret_cast<__packed unsigned short *>(participant->stage_flags) = 0;
    participant->pending_stage = 0;
    participant->pending = 0;
    participant->pending_kind = 0;
    participant->stage_counter = 0;

    for (unsigned index = 0; index < 4; ++index) {
        ParticipantResetMove &move = participant->moves[index];
        const unsigned flags = move.flags;
        const unsigned origin = move.origin;
        move.flags = flags & ~15;
        move.origin = origin & ~15;
    }
    participant->timer = 0;
    participant->reserved_248 = 0;
    participant->timed_kind = 0;
    participant->default_slot = 18;
    participant->timed_value = 0;
    cro_target_Battle_resetparticipantmoves_07bc58(participant, 3);
    volatile unsigned char *stages = participant->stages;
    stages[0] = 6;
    stages[1] = 6;
    stages[2] = 6;
    stages[3] = 6;
    stages[4] = 6;
    stages[5] = 6;
    stages[6] = 6;
}

// CRO file offset 0x8e114. Set the event value and clear its payload and history.
extern "C" void battle_reset_participant_event_value(ParticipantResetState *participant, unsigned short value)
{
    ParticipantResetState *const owner = participant;
    const unsigned short saved_value = value;
    __schedule_barrier();
    if (value >= 9999)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    owner->event_value = saved_value;
    owner->counter = 0;
    __schedule_barrier();
    owner->flags |= 128;
    cro_target_Battle_cleareventpayload_000628(owner->event_payload, sizeof(owner->event_payload));
    owner->event_state = 0;
    owner->event_history[0] = 0;
    owner->event_history[1] = 0;
    owner->event_history[2] = 0;
}

struct ParticipantUpdateEntry {
    unsigned short species;
    unsigned short form;
    unsigned short related_value;
    unsigned short related_species;
    unsigned short related_form;
};

struct EvolutionSituationTail {
    unsigned words[2];
};

struct EvolutionSituation {
    float payload[8];
    EvolutionSituationTail tail;
};

struct ParticipantUpdateTable {
    unsigned char phase;
    unsigned char reserved_001[59];
    EvolutionSituation evolution;
    unsigned char reserved_064;
    unsigned char formation;
    unsigned char reserved_066;
    unsigned char action_state;
    unsigned char reserved_068[656];
    void *inventory;
    unsigned char reserved_2fc[373];
    unsigned char evolution_slot_flags[6];
    unsigned char reserved_477[65];
    ParticipantUpdateEntry primary[6];
    ParticipantUpdateEntry secondary[6];
};

struct ParticipantGroupList;

struct ParticipantUpdateOwner {
    unsigned reserved_000[3];
    ParticipantUpdateTable *table;
    unsigned char reserved_010[2552];
    const void *parties[4];
    unsigned char reserved_a18[32];
    ParticipantGroupList *care_groups[2];
    unsigned char reserved_a40[36];
    unsigned char mode;
    unsigned char reserved_a65[25];
    unsigned char lead_group;
};

struct ParticipantUpdateSubject {
    const void *core;
    unsigned char reserved_004[8];
    unsigned short species;
    unsigned char reserved_00e[11];
    unsigned char slot;
    unsigned char reserved_01a[438];
    unsigned char care_type;
    unsigned char reserved_1d1[104];
    unsigned char form;
    unsigned char reserved_23a[28];
    unsigned char flags[32];
};

struct ParticipantUpdateRelation {
    const ParticipantUpdateSubject *subject;
    unsigned short value;
};

extern "C" unsigned cro_target_Battle_findslotgroup_089270(unsigned);
extern "C" unsigned cro_target_Battle_firstgroupslot_088884(unsigned);
extern "C" unsigned cro_target_Battle_formationside_089af8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_readformationslot_089b38(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_readupdatespecies_0002a0(const void *);

// CRO file offset 0x8d634. Update the participant's formation entry and optional relation.
extern "C" void battle_update_participant_formation(ParticipantUpdateOwner *owner,
                                                  const ParticipantUpdateSubject *subject,
                                                  const ParticipantUpdateRelation *relation)
{
    if (owner->table->phase != 3)
        return;

    const unsigned slot = subject->slot;
    const unsigned group = cro_target_Battle_findslotgroup_089270(slot);
    int relative_slot = static_cast<int>(slot) - static_cast<int>(cro_target_Battle_firstgroupslot_088884(group));
    if (relative_slot < 0) {
        cro_target_Battle_four_000188(0, 0, 0, 0);
        relative_slot = 0;
    }

    const unsigned lead = owner->lead_group;
    unsigned bias = 0;
    const bool primary = group == lead || (owner->mode != 2 && group == ((lead + 2) & 3));
    if (primary ? lead != group : group >= 2)
        bias = 3;
    unsigned index = static_cast<unsigned char>(relative_slot + bias);
    if (static_cast<unsigned char>(index) >= 6) {
        cro_target_Battle_four_000188(0, 0, 0, 0);
        index = 5;
    }

    ParticipantUpdateTable *table = owner->table;
    ParticipantUpdateEntry *entries = primary ? table->primary : table->secondary;
    entries[index].species = cro_target_Battle_readupdatespecies_0002a0(subject->core);
    entries[index].form = cro_target_Battle_readform_000510(subject->core);

    if (relation) {
        const unsigned related_slot = relation->subject->slot;
        bool record_relation = slot == 31 || related_slot == 31;
        if (!record_relation) {
            const unsigned mode = owner->mode;
            const unsigned subject_group = cro_target_Battle_findslotgroup_089270(slot);
            const unsigned subject_side = cro_target_Battle_formationside_089af8(mode, subject_group);
            const unsigned related_mode = owner->mode;
            const unsigned related_group = cro_target_Battle_findslotgroup_089270(related_slot);
            record_relation = subject_side != cro_target_Battle_formationside_089af8(related_mode, related_group);
        }
        if (record_relation) {
            entries[index].related_species = cro_target_Battle_readupdatespecies_0002a0(relation->subject->core);
            entries[index].related_form = cro_target_Battle_readform_000510(relation->subject->core);
            entries[index].related_value = relation->value;
            return;
        }
    }
    entries[index].related_species = 0;
    entries[index].related_form = 0;
    entries[index].related_value = 0;
}

// CRO file offset 0x8d86c. Find an occurrence of the requested slot in formation order.
extern "C" unsigned battle_find_formation_slot_occurrence(const ParticipantUpdateOwner *owner,
                                                          unsigned slot, unsigned char occurrence)
{
    const ParticipantUpdateOwner *const formation_owner = owner;
    __schedule_barrier();
    for (unsigned char index = 0; index < 4; ++index) {
        const ParticipantUpdateTable *table = formation_owner->table;
        const unsigned mode = formation_owner->mode;
        __schedule_barrier();
        const unsigned current = cro_target_Battle_readformationslot_089b38(mode, table->formation, index);
        if (current == slot) {
            if (occurrence == 0)
                return index;
            --occurrence;
        }
    }
    return 4;
}

struct ParticipantGroup {
    unsigned char reserved_000[24];
    unsigned char count;
    unsigned char reserved_019[3];
};

struct ParticipantGroupList {
    unsigned reserved_000;
    ParticipantGroup groups[4];
};

extern "C" const ParticipantUpdateSubject *cro_target_Battle_readgroupmember_091690(const ParticipantGroup *, unsigned);
extern "C" unsigned cro_target_Battle_resolvesceneslot_08ec18(ParticipantUpdateOwner *, unsigned);
extern "C" unsigned cro_target_Battle_addinventoryitem_0018f0(void *, unsigned short, unsigned short, bool);

// CRO file offset 0x7e7bc. Find the index of a slot within a participant group.
extern "C" int battle_find_group_member_index(const ParticipantGroupList *list, unsigned group, unsigned slot)
{
    const ParticipantGroup *members = &list->groups[group];
    const unsigned target_slot = slot;
    __schedule_barrier();
    const unsigned count = members->count;
    unsigned index = 0;
    if (count == 0)
        return -1;
    do {
        const ParticipantUpdateSubject *member =
            cro_target_Battle_readgroupmember_091690(members, static_cast<unsigned char>(index));
        if (member->slot == target_slot)
            return index;
    } while (++index < count);
    return -1;
}

extern "C" int cro_target_Battle_findgroupmemberindex_07e7bc(const ParticipantGroupList *, unsigned, unsigned);

// CRO file offset 0x8ff84. Map a participant slot through the current formation.
extern "C" unsigned battle_resolve_participant_scene_slot(ParticipantUpdateOwner *owner,
                                                         const ParticipantGroupList *list, unsigned slot)
{
    ParticipantUpdateOwner *const scan_owner = owner;
    const unsigned target_slot = slot;
    __schedule_barrier();
    const unsigned group = cro_target_Battle_findslotgroup_089270(slot);
    __schedule_barrier();
    const int occurrence = cro_target_Battle_findgroupmemberindex_07e7bc(list, group, target_slot);
    if (occurrence < 0)
        return 255;

    unsigned char remaining = occurrence;
    unsigned index = 4;
    for (unsigned char candidate = 0; candidate < 4; ++candidate) {
        const ParticipantUpdateTable *table = scan_owner->table;
        const unsigned mode = scan_owner->mode;
        __schedule_barrier();
        const unsigned current = cro_target_Battle_readformationslot_089b38(mode, table->formation, candidate);
        if (current == group) {
            if (remaining == 0) {
                index = candidate;
                break;
            }
            --remaining;
        }
    }
    if (index == 4)
        return 255;
    return cro_target_Battle_resolvesceneslot_08ec18(owner, index);
}

// CRO file offset 0x900e8. Add one inventory item for the active lead group.
extern "C" unsigned battle_add_lead_group_item(ParticipantUpdateOwner *owner, unsigned group, unsigned item)
{
    ParticipantUpdateTable *table = owner->table;
    if (table->action_state != 1 && owner->lead_group == group) {
        return cro_target_Battle_addinventoryitem_0018f0(table->inventory, item, 1, true);
    }
    return 0;
}

extern "C" unsigned cro_target_Battle_readparticipantflag_079838(const ParticipantUpdateSubject *, unsigned);
extern "C" unsigned cro_target_Battle_slotposition_08966c(unsigned);
extern "C" const void *cro_target_Battle_evolvemanager_0018d0();
extern "C" unsigned short cro_target_Battle_evolvedspeciesbylevel_0018d8(
    const void *, const void *, const void *, const EvolutionSituation *, unsigned *);

// CRO file offset 0x79838. Test a bit in the participant flag array.
extern "C" unsigned battle_test_participant_flag(const ParticipantUpdateSubject *participant, unsigned flag)
{
    const unsigned char *flags = participant->flags;
    __schedule_barrier();
    const unsigned index = flag >> 3;
    const unsigned bit = flag & 7;
    __schedule_barrier();
    const unsigned value = flags[index];
    const unsigned mask = static_cast<unsigned char>(1u << bit);
    return (mask & value) != 0;
}

// CRO file offset 0x8e344. Check whether a participant would evolve on level up.
extern "C" unsigned battle_check_participant_level_evolution(
    const ParticipantUpdateOwner *owner, const ParticipantUpdateSubject *participant)
{
    const ParticipantUpdateSubject *const subject = participant;
    const ParticipantUpdateOwner *const battle = owner;
    __schedule_barrier();
    if (!cro_target_Battle_readparticipantflag_079838(subject, 2))
        return 0;

    const unsigned slot = subject->slot;
    const unsigned group = cro_target_Battle_findslotgroup_089270(slot);
    __schedule_barrier();
    const ParticipantUpdateTable *const table = battle->table;
    __schedule_barrier();
    const EvolutionSituation &source = table->evolution;
    const float first = source.payload[0];
    const float second = source.payload[1];
    const float third = source.payload[2];
    const float fourth = source.payload[3];
    const float fifth = source.payload[4];
    const float sixth = source.payload[5];
    const float seventh = source.payload[6];
    const float eighth = source.payload[7];
    __schedule_barrier();
    EvolutionSituation situation;
    situation.payload[0] = first;
    situation.payload[1] = second;
    situation.payload[2] = third;
    situation.payload[3] = fourth;
    situation.payload[4] = fifth;
    situation.payload[5] = sixth;
    situation.payload[6] = seventh;
    situation.payload[7] = eighth;
    situation.tail = source.tail;
    const unsigned current_group = cro_target_Battle_findslotgroup_089270(slot);
    const unsigned lead_group = battle->lead_group;
    __schedule_barrier();
    bool slot_condition = false;
    if (lead_group == current_group) {
        const unsigned position = cro_target_Battle_slotposition_08966c(slot);
        slot_condition = battle->table->evolution_slot_flags[position] != 0;
    }
    reinterpret_cast<unsigned char *>(&situation)[6] = slot_condition;

    const void *manager = cro_target_Battle_evolvemanager_0018d0();
    const void *core = subject->core;
    const void *const *party = &battle->parties[group];
    __schedule_barrier();
    if (!*party)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    const unsigned short evolved =
        cro_target_Battle_evolvedspeciesbylevel_0018d8(manager, core, *party, &situation, 0);
    return evolved != subject->species;
}

struct ParticipantCareManager;

extern "C" ParticipantUpdateSubject *cro_target_Battle_readcareparticipant_08e194(ParticipantGroup *, unsigned);
extern "C" unsigned cro_target_Battle_caremanagerloaded_000220(const ParticipantCareManager *);
extern "C" unsigned cro_target_Battle_careparticipantfainted_091660(const ParticipantUpdateSubject *);
extern "C" unsigned cro_target_Battle_readcareproperty_0903c4(ParticipantUpdateSubject *, unsigned);
extern "C" unsigned cro_target_Battle_carewaterenabled_001878(ParticipantCareManager *, int, int, int);
extern "C" unsigned cro_target_Battle_carehairenabled_001880(ParticipantCareManager *, int, int, int);
extern "C" unsigned cro_target_Battle_caredustenabled_001888(ParticipantCareManager *, int, int, int);
extern "C" unsigned cro_target_Battle_caredirtenabled_001890(ParticipantCareManager *, int, int, int);
extern "C" ParticipantGroup *cro_target_Battle_readcaregroup_08ebd8(ParticipantGroupList *, unsigned);
extern "C" void cro_target_Battle_updategroupcare_089108(ParticipantGroup *, ParticipantCareManager *);

// CRO file offset 0x89108. Clear unsupported care states from a participant group.
extern "C" void battle_update_group_care_state(ParticipantGroup *group, ParticipantCareManager *manager)
{
    ParticipantCareManager *const care = manager;
    ParticipantGroup *const roster = group;
    unsigned participant_index = 0;
    __schedule_barrier();
    const unsigned count = group->count;
    for (; participant_index < count; ++participant_index) {
        ParticipantUpdateSubject *participant =
            cro_target_Battle_readcareparticipant_08e194(roster, static_cast<unsigned char>(participant_index));
        if (participant && care && cro_target_Battle_caremanagerloaded_000220(care)) {
            unsigned care_enabled = 0;
            if (!cro_target_Battle_careparticipantfainted_091660(participant)) {
                const unsigned species = participant->species;
                const unsigned form = participant->form;
                const unsigned variant =
                    static_cast<unsigned char>(cro_target_Battle_readcareproperty_0903c4(participant, 18));
                __schedule_barrier();
                const unsigned care_type = participant->care_type;
                __schedule_barrier();
                switch (care_type) {
                case 4: care_enabled = cro_target_Battle_carewaterenabled_001878(care, species, form, variant); break;
                case 1: care_enabled = cro_target_Battle_carehairenabled_001880(care, species, form, variant); break;
                case 3: care_enabled = cro_target_Battle_caredustenabled_001888(care, species, form, variant); break;
                case 2: care_enabled = cro_target_Battle_caredirtenabled_001890(care, species, form, variant); break;
                default: continue;
                }
            }
            if (!(care_enabled ^ 1))
                continue;
            __schedule_barrier();
            participant->care_type = 0;
        } else {
            cro_target_Battle_four_000188(0, 0, 0, 0);
        }
    }
}

// CRO file offset 0xf9c0. Apply care-state updates to both rosters for a group.
extern "C" void battle_update_roster_care_state(
    const ParticipantUpdateOwner *owner, ParticipantCareManager *manager, unsigned group)
{
    const unsigned selected = group;
    ParticipantCareManager *const care = manager;
    __schedule_barrier();
    if (care && selected < 4) {
        ParticipantGroupList *reserve = owner->care_groups[1];
        if (reserve) {
            ParticipantGroup *members = cro_target_Battle_readcaregroup_08ebd8(reserve, selected);
            cro_target_Battle_updategroupcare_089108(members, care);
        } else {
            cro_target_Battle_four_000188(0, 0, 0, 0);
        }

        ParticipantGroupList *active = owner->care_groups[0];
        if (active) {
            ParticipantGroup *members = cro_target_Battle_readcaregroup_08ebd8(active, selected);
            cro_target_Battle_updategroupcare_089108(members, care);
            return;
        }
    }
    cro_target_Battle_four_000188(0, 0, 0, 0);
}


extern "C" void battle_stage_transfer_participant_stages(StageTransferParticipant *incoming_destination, StageTransferParticipant *incoming_source)
{
    StageTransferParticipant *source = incoming_source;
    StageTransferParticipant *destination = incoming_destination;
    __schedule_barrier();

    unsigned index = 0;
    StageTransferParticipant *const donor = source;
    StageTransferParticipant *const receiver = destination;
    __schedule_barrier();
    receiver->first_stages = donor->first_stages;
    receiver->middle_stages = donor->middle_stages;
    receiver->last_stage = donor->last_stage;
    receiver->transfer_counter = donor->transfer_counter;

    for (; index < 42; ++index) {
        if ((static_cast<unsigned>(donor->records[index]) & 7) &&
            cro_target_Battle_cantransferrecord_093348(index, receiver)) {
            receiver->records[index] = donor->records[index];
            receiver->counters[index] = donor->counters[index];
        }
    }

    unsigned char *const source_flags = donor->transfer_flags;
    unsigned char *const destination_flags = receiver->transfer_flags;
    __schedule_barrier();
    if (source_flags[1] & 4) {
        destination_flags[1] |= 4;
        const unsigned short first = cro_target_Battle_gettransferstat_07f970(receiver, 8);
        const unsigned short second = cro_target_Battle_gettransferstat_07f970(receiver, 9);
        cro_target_Battle_settransferstat_08d554(receiver, 8, second);
        cro_target_Battle_settransferstat_08d554(receiver, 9, first);
    }
    if (source_flags[1] & 2)
        destination_flags[1] |= 2;

    donor->transfer_counter = 0;
    cro_target_Battle_cleartransferredrecords_07bc58(donor, 2);
    volatile unsigned char *const stages = reinterpret_cast<unsigned char *>(donor) + 490;
    stages[0] = 6;
    stages[1] = 6;
    stages[2] = 6;
    stages[3] = 6;
    stages[4] = 6;
    stages[5] = 6;
    stages[6] = 6;
    *reinterpret_cast<__packed unsigned short *>(source_flags) = 0;
    donor->pending_transfer = 0;
}

extern "C" unsigned battle_stage_map_formation_choice(FormationChoice *incoming_choice, unsigned incoming_slot)
{
    FormationChoice *choice = incoming_choice;
    unsigned slot = incoming_slot;
    __schedule_barrier();

    const unsigned selected = slot;
    const unsigned formation = choice->battle->formation;
    __schedule_barrier();
    const unsigned mapped_slot = choice->methods->map_slot(choice, selected);
    void *request = cro_target_Battle_resolveformationslot_031138(formation, mapped_slot);
    __schedule_barrier();
    return cro_target_Battle_applyformationchoice_08d2d0(choice->battle, request);
}
