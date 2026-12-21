#include "../../leaf_fields.hpp"

using cro::field;
typedef unsigned char Byte;

extern "C" unsigned cro_target_Battle_partycount_000290(const void *);
extern "C" void *cro_target_Battle_partymember_0002f0(void *, unsigned);
extern "C" const void *cro_target_Battle_constpartymember_000298(const void *, unsigned);
extern "C" unsigned cro_target_Battle_partymonsno_0002a0(const void *);
extern "C" void cro_target_Battle_changeform_000320(void *, Byte);
extern "C" Byte cro_target_Battle_partymemberform_000510(const void *);
extern "C" Byte cro_target_Battle_coreform_001278(Byte);

// CRO file offset 0x7c148. Restore special forms from the original party where required.
extern "C" void battle_synchronize_party_forms(void *destination, const void *source)
{
    void *const party = destination;
    const void *const reference = source;
    const unsigned count = cro_target_Battle_partycount_000290(party);
    if (!count)
        return;
    __schedule_barrier();
    const unsigned first_species = 382;
    const unsigned second_species = first_species + 364;
    const unsigned third_species = first_species + 336;
    for (unsigned i = 0; i < count; ++i) {
        void *member = cro_target_Battle_partymember_0002f0(party, i);
        const void *original = cro_target_Battle_constpartymember_000298(reference, i);
        const unsigned species = cro_target_Battle_partymonsno_0002a0(member);
        if (species == 716) {
            cro_target_Battle_changeform_000320(member, 0);
            __nop();
            __nop();
            continue;
        }
        if (species == first_species) {
            cro_target_Battle_changeform_000320(member, 0);
            __nop();
            __nop();
        } else {
            const unsigned relative = species - 256;
            __schedule_barrier();
            if (relative == 127) {
                cro_target_Battle_changeform_000320(member, 0);
                __nop();
                __nop();
            }
        }
        if (species == second_species) {
            cro_target_Battle_changeform_000320(member, 0);
            __nop();
            __nop();
        } else if (species - 768 == 6) {
            const Byte form = cro_target_Battle_partymemberform_000510(member);
            __nop();
            __nop();
            cro_target_Battle_changeform_000320(member, cro_target_Battle_coreform_001278(form));
            __nop();
            __nop();
            continue;
        }
        if (species == third_species)
            cro_target_Battle_changeform_000320(member, cro_target_Battle_partymemberform_000510(original));
    }
}

extern "C" const Byte cro_address_Battle_07c354[4];
extern "C" void cro_target_Battle_commandassert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_rangeassert_0001b8(unsigned, unsigned, unsigned);

// CRO file offset 0x7c298. Resolve the offset within the matching six-entry participant range.
extern "C" unsigned battle_participant_range_offset(unsigned value)
{
    const Byte *ranges = cro_address_Battle_07c354;
    unsigned range = 0;
    bool found = false;
    for (unsigned i = 0; i < 4; ++i) {
        range = static_cast<Byte>(i);
        if (range >= 4)
            cro_target_Battle_rangeassert_0001b8(0, 0, 0);
        unsigned base = ranges[range];
        if (value >= base && value <= base + 5) {
            found = true;
            break;
        }
    }
    if (found) {
        if (range >= 4)
            cro_target_Battle_rangeassert_0001b8(0, 0, 0);
    } else {
        cro_target_Battle_commandassert_000188(0, 0, 0, 0);
        range = 0;
        __nop();
    }
    const unsigned base = ranges[range];
    if (value >= base && value < base + 6)
        return static_cast<Byte>(value - base);
    cro_target_Battle_commandassert_000188(0, 0, 0, 0);
    return 0;
}

struct SlotCommandPair {
    unsigned command;
    unsigned argument;
};

struct SlotCommandState {
    Byte kind;
    Byte flag;
    Byte reserved_002[2];
    unsigned selected;
    unsigned reserved_008;
    unsigned pending;
    Byte command;
    Byte ready;
    Byte active;
    Byte reserved_013;
    void *owners[11];
    unsigned long long pairs[11];
    unsigned counts[11];
    unsigned options[11][4];
    unsigned option_counts[11];
    unsigned occupied[11];
    unsigned short parameters[11];
};

extern "C" void cro_target_Battle_initializecommand_07c408(unsigned long long *);
extern "C" void *cro_target_Battle_createcommandowner_0cf744(unsigned, Byte);
extern "C" unsigned cro_target_Battle_commandoption_07d1d8(const SlotCommandPair *);

static __forceinline void reset_command_options(SlotCommandState *state, unsigned slot)
{
    volatile unsigned *options = state->options[slot];
    options[0] = 31;
    options[1] = 31;
    options[2] = 31;
    options[3] = 31;
}

static __forceinline void reset_one_command(SlotCommandState *state, unsigned slot)
{
    state->owners[slot] = 0;
    unsigned long long pair;
    cro_target_Battle_initializecommand_07c408(&pair);
    state->pairs[slot] = pair;
    state->counts[slot] = 0;
    state->option_counts[slot] = 0;
    state->occupied[slot] = 0;
    reset_command_options(state, slot);
}

// CRO file offset 0x7c380. Reset the eleven slot commands and shared state.
extern "C" void battle_clear_all_participant_commands(SlotCommandState *state)
{
    unsigned i = 0;
    do {
        const unsigned slot = static_cast<Byte>(i);
        __schedule_barrier();
        reset_one_command(state, slot);
        ++i;
    } while (i < 11);
    volatile SlotCommandState *fields = state;
    fields->flag = 0;
    fields->selected = 255;
    fields->pending = 0;
    fields->command = 31;
    fields->active = 0;
    fields->ready = 0;
}

// CRO file offset 0x7c478. Install a command and append its unique option to the slot.
extern "C" unsigned battle_install_participant_command(SlotCommandState *state, unsigned slot,
    const SlotCommandPair *command, unsigned parameter)
{
    if (state->occupied[slot])
        return 0;
    if (state->kind) {
        void *owner = cro_target_Battle_createcommandowner_0cf744(slot, static_cast<Byte>(parameter));
        state->owners[slot] = owner;
        if (!owner)
            return 0;
    }
    state->occupied[slot] = 1;
    *reinterpret_cast<SlotCommandPair *>(&state->pairs[slot]) = *command;
    state->counts[slot] = 0;
    state->option_counts[slot] = 0;
    state->parameters[slot] = static_cast<unsigned short>(parameter);
    reset_command_options(state, slot);
    const unsigned option = cro_target_Battle_commandoption_07d1d8(command);
    __nop();
    if (option == 31)
        return 1;
    if (slot >= 11)
        cro_target_Battle_commandassert_000188(0, 0, 0, 0);
    __schedule_barrier();
    if (slot >= 11) {
        cro_target_Battle_commandassert_000188(0, 0, 0, 0);
        __nop();
        __nop();
        return 1;
    }
    if (!state->occupied[slot])
        return 1;
    const unsigned count = state->option_counts[slot];
    if (count >= 4)
        return 1;
    if (count) {
        const unsigned first_count = count & 1;
        unsigned index = 0;
        while (index < first_count) {
            if (state->options[slot][index] == option)
                return 1;
            ++index;
        }
        for (index = first_count; index < count; index += 2) {
            if (state->options[slot][index] == option || state->options[slot][index + 1] == option)
                return 1;
        }
    }
    state->options[slot][count] = option;
    state->option_counts[slot] = count + 1;
    return 1;
}

// CRO file offset 0x7c604. Reset just the requested slot.
extern "C" void battle_clear_participant_command(SlotCommandState *state, unsigned slot)
{
    reset_one_command(state, slot);
}

struct CandidateViewSources { void *first; void *second; };
struct CandidateViewArguments { unsigned weight; unsigned seed; };
struct CandidateView {
    const void *methods;
    CandidateViewSources sources;
    unsigned weight;
    unsigned reserved_010[2];
    Byte flag;
    Byte reserved_019;
    unsigned short first;
    unsigned short second;
    Byte reserved_01e[2];
    unsigned state;
    unsigned candidates[24][2];
    Byte active;
    Byte reserved_0e5[3];
    void *random;
};
extern "C" const Byte cro_address_Battle_07c6f4[];
extern "C" void *cro_target_Battle_alloccandidate_000210(unsigned, void *);
extern "C" void *cro_target_Battle_constructcandidate_000230(void *);
extern "C" void cro_target_Battle_seedcandidate_000250(void *, unsigned);

// CRO file offset 0x7c670. Initialize a candidate view and its random number source.
extern "C" CandidateView *battle_initialize_participant_candidate_view(CandidateView *view,
    void *heap, CandidateViewSources sources, CandidateViewArguments arguments)
{
    const unsigned weight = arguments.weight;
    const unsigned seed = arguments.seed;
    const unsigned zero = 0;
    volatile CandidateView *fields = view;
    const void *methods = cro_address_Battle_07c6f4;
    fields->weight = weight;
    fields->reserved_010[0] = zero;
    fields->methods = methods;
    fields->reserved_010[1] = zero;
    __schedule_barrier();
    view->sources = sources;
    __schedule_barrier();
    fields->flag = zero;
    fields->first = zero;
    fields->second = zero;
    fields->state = zero;
    fields->active = zero;
    fields->random = 0;
    void *random = cro_target_Battle_alloccandidate_000210(28, heap);
    if (random)
        random = cro_target_Battle_constructcandidate_000230(random);
    view->random = random;
    cro_target_Battle_seedcandidate_000250(random, seed);
    unsigned i = 0;
    do {
        fields->candidates[i][0] = zero;
        __schedule_barrier();
        fields->candidates[i][1] = zero;
        ++i;
        __schedule_barrier();
    } while (i < 24);
    return view;
}

struct EventParticipant {
    Byte reserved[25];
    Byte slot;
};

struct CommandEventState {
    Byte reserved[4];
    void *battle;
    unsigned reserved_008;
    void *messages;
};

extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_eventarg_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_eventresult_085a98(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_eventread_085a08(unsigned);
extern "C" void cro_target_Battle_eventrun_0707f4(CommandEventState *, unsigned);
extern "C" void cro_target_Battle_preparetarget_0963d8(EventParticipant *);
extern "C" unsigned cro_target_Battle_typefactor_07d208(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_combinefactor_07d204(unsigned, unsigned);

// CRO file offset 0x7cf7c. Evaluate the two-component effectiveness event for a selected target.
extern "C" unsigned battle_evaluate_participant_effectiveness(CommandEventState *state,
    EventParticipant *actor, EventParticipant *target, unsigned primary_type, unsigned opposing_type, unsigned inverse)
{
    const unsigned event = inverse ? 79 : 78;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3, actor->slot);
    cro_target_Battle_eventarg_08626c(4, target->slot);
    cro_target_Battle_eventarg_08626c(24, opposing_type);
    cro_target_Battle_eventarg_08626c(25, primary_type);
    cro_target_Battle_eventresult_085a98(80, 0);
    cro_target_Battle_eventresult_085a98(81, 0);
    cro_target_Battle_eventresult_085a98(61, 14);
    cro_target_Battle_eventresult_085a98(26, 18);
    cro_target_Battle_preparetarget_0963d8(target);
    cro_target_Battle_eventrun_0707f4(state, event);
    const bool immune_override = cro_target_Battle_eventread_085a08(80) != 0;
    const bool forced_result = cro_target_Battle_eventread_085a08(81) != 0;
    const Byte secondary_type = cro_target_Battle_eventread_085a08(26);
    unsigned factor = static_cast<Byte>(cro_target_Battle_eventread_085a08(61));
    cro_target_Battle_eventend_0861c4();
    if (forced_result)
        return 7;
    if (factor == 14)
        factor = cro_target_Battle_typefactor_07d208(primary_type, opposing_type);
    if (secondary_type != 18) {
        const unsigned secondary = cro_target_Battle_typefactor_07d208(secondary_type, opposing_type);
        factor = cro_target_Battle_combinefactor_07d204(factor, secondary);
    }
    if (!factor && immune_override)
        return 7;
    return factor;
}

struct ParticipantByteQueue {
    Byte values[5];
    Byte reserved[3];
    unsigned count;
    Byte enabled;
};

// CRO file offset 0x7d0d4. Append a participant byte when the five-entry queue is enabled.
extern "C" void battle_append_participant_byte(ParticipantByteQueue *queue, unsigned value)
{
    if (!queue->enabled)
        return;
    const unsigned count = queue->count;
    if (count >= 5)
        return cro_target_Battle_commandassert_000188(0, 0, 0, 0);
    queue->count = count + 1;
    queue->values[count] = value;
}

struct PackedCommandParameter {
    unsigned long long prefix : 14;
    unsigned long long parameter : 16;
    unsigned long long suffix : 34;
};
struct PackedCommandWideParameter {
    unsigned long long prefix : 20;
    unsigned long long parameter : 16;
    unsigned long long suffix : 28;
};

// CRO file offset 0x7d110. Update the format-specific packed command parameter.
extern "C" void battle_update_packed_participant_parameter(SlotCommandPair *pair, unsigned value)
{
    const unsigned kind = pair->command & 7;
    if (kind == 1) {
        reinterpret_cast<volatile PackedCommandParameter *>(pair)->parameter = value;
    } else if (kind == 3 || kind == 2) {
        reinterpret_cast<volatile PackedCommandParameter *>(pair)->parameter = value;
    } else if (kind == 4) {
        reinterpret_cast<volatile PackedCommandWideParameter *>(pair)->parameter = value;
    }
}

struct EventMove {
    unsigned short id;
    Byte reserved[4];
    Byte type;
    Byte category;
    signed char modifier;
};
extern "C" EventParticipant *cro_target_Battle_targetlistentry_082390(void *, unsigned);
extern "C" unsigned cro_target_Battle_targetalternate_0dff14(void *, EventParticipant *, unsigned *);
extern "C" unsigned cro_target_Battle_targetnormal_0e0080(void *, EventParticipant *, unsigned *);

// CRO file offset 0x7d218. Accumulate eligible target parameters and dispatch the resulting battle event.
extern "C" void battle_dispatch_accumulated_target_event(CommandEventState *state, EventParticipant *actor,
    void *list, const unsigned *flags, const EventMove *move, unsigned parameter, unsigned alternate, unsigned followup)
{
    const Byte count = field<Byte>(list, 44);
    unsigned total = 0;
    unsigned targets = 0;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3, actor->slot);
    cro_target_Battle_eventarg_08626c(82, parameter);
    cro_target_Battle_eventarg_08626c(18, move->id);
    cro_target_Battle_eventarg_08626c(25, move->type);
    cro_target_Battle_eventarg_08626c(30, move->category);
    cro_target_Battle_eventarg_08626c(97, move->modifier);
    cro_target_Battle_eventarg_08626c(107, *flags & 1);
    for (unsigned i = 0; i < count; ++i) {
        EventParticipant *target = cro_target_Battle_targetlistentry_082390(list, i);
        unsigned amount;
        unsigned valid;
        if (alternate) {
            valid = cro_target_Battle_targetalternate_0dff14(list, target, &amount);
            __nop();
            __nop();
        } else {
            __nop();
            valid = cro_target_Battle_targetnormal_0e0080(list, target, &amount);
        }
        if (valid) {
            total += amount;
            cro_target_Battle_eventarg_08626c(static_cast<Byte>(targets + 6), target->slot);
            ++targets;
        }
    }
    if (targets) {
        cro_target_Battle_eventarg_08626c(5, targets);
        cro_target_Battle_eventresult_085a98(76, 0);
        cro_target_Battle_eventresult_085a98(77, 0);
        cro_target_Battle_eventarg_08626c(54, total);
        cro_target_Battle_eventrun_0707f4(state, 157);
        __nop();
        if (!cro_target_Battle_eventread_085a08(77))
            cro_target_Battle_eventrun_0707f4(state, followup);
    }
    __nop();
    cro_target_Battle_eventend_0861c4();
}

struct SelectionRandom { Byte reserved[8]; void *random; };
extern "C" SelectionRandom cro_address_Battle_07d480;
extern "C" unsigned cro_target_Battle_selectionrandom_000600(void *, unsigned);

static __forceinline unsigned participant_simple_command(unsigned slot)
{
    return ((slot << 3) & 248) | 1;
}

// CRO file offset 0x7d3d4. Initialize a selection command using the requested selection kind.
extern "C" void battle_initialize_participant_selection(SlotCommandPair *pair, unsigned kind, unsigned slot)
{
    unsigned value;
    switch (kind) {
    case 1: value = participant_simple_command(slot); break;
    case 2: {
        const unsigned first = ((slot << 3) & 248) | 2;
        const unsigned second = cro_target_Battle_selectionrandom_000600(cro_address_Battle_07d480.random, 3) + 2;
        value = (first & ~16128u) | ((second << 8) & 16128);
        break;
    }
    case 3: value = participant_simple_command(slot); break;
    case 4: value = participant_simple_command(slot); break;
    case 5: value = participant_simple_command(slot); break;
    default:
        cro_target_Battle_commandassert_000188(0, 0, 0, 0);
        value = (slot << 3) & 248;
        break;
    }
    pair->argument = 0;
    pair->command = value;
}

// CRO file offset 0x7d62c. Build a command with both selectors and a packed move parameter.
extern "C" void battle_initialize_participant_move_command(SlotCommandPair *pair, unsigned first, unsigned second, unsigned move)
{
    union PackedMoveCommand {
        unsigned long long value;
        struct {
            unsigned long long kind : 3;
            unsigned long long first : 5;
            unsigned long long second : 6;
            unsigned long long move : 16;
            unsigned long long other : 34;
        } fields;
    } command;
    command.value = 0;
    command.fields.first = first;
    command.fields.kind = 2;
    command.fields.second = second;
    command.fields.move = move;
    *reinterpret_cast<unsigned long long *>(pair) = command.value;
}

extern "C" void cro_target_Battle_participantgroup_0885e8(void *, unsigned, Byte *, Byte *);
extern "C" unsigned cro_target_Battle_mapgroup_089af8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_groupsize_07ad60(unsigned, unsigned);

// CRO file offset 0x7d6b0. Check whether the mapped group has room for its selected participant.
extern "C" bool battle_check_participant_group_capacity(void *state, unsigned slot)
{
    if (slot >= 4)
        return false;
    Byte group;
    Byte index;
    cro_target_Battle_participantgroup_0885e8(state, slot, &group, &index);
    if (group == 4)
        return false;
    const unsigned mapped = cro_target_Battle_mapgroup_089af8(field<Byte>(state, 2660), group);
    const unsigned capacity = cro_target_Battle_groupsize_07ad60(field<Byte>(state, 2660), mapped);
    return capacity > index;
}

extern "C" unsigned cro_target_Battle_participantfainted_091660(EventParticipant *);
extern "C" unsigned cro_target_Battle_moveparameter_000388(unsigned, unsigned);
extern "C" void cro_target_Battle_eventoutput_08593c(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_chanceroll_082c00(unsigned);
extern "C" unsigned cro_target_Battle_chanceoverride_08201c(void *, unsigned);
extern "C" void cro_target_Battle_enqueueeffect_07ebf8(CommandEventState *, const EventMove *, EventParticipant *, EventParticipant *, unsigned, unsigned, unsigned);

// CRO file offset 0x7d72c. Evaluate a secondary move effect and enqueue it when the chance test succeeds.
extern "C" void battle_evaluate_secondary_move_effect(CommandEventState *state, const EventMove *move,
    EventParticipant *actor, EventParticipant *target)
{
    if (cro_target_Battle_participantfainted_091660(target))
        return;
    Byte chance = cro_target_Battle_moveparameter_000388(move->id, 22);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3, actor->slot);
    cro_target_Battle_eventarg_08626c(4, target->slot);
    cro_target_Battle_eventarg_08626c(18, move->id);
    cro_target_Battle_eventresult_085a98(70, 0);
    cro_target_Battle_eventoutput_08593c(42, chance);
    cro_target_Battle_eventrun_0707f4(state, 103);
    const Byte blocked = cro_target_Battle_eventread_085a08(70);
    chance = cro_target_Battle_eventread_085a08(42);
    cro_target_Battle_eventend_0861c4();
    if (blocked)
        return;
    if (chance > cro_target_Battle_chanceroll_082c00(100) || cro_target_Battle_chanceoverride_08201c(state->battle, 0)) {
        unsigned &counter = field<unsigned>(state, 3636);
        ++counter;
        if (!counter)
            counter = 1;
        cro_target_Battle_enqueueeffect_07ebf8(state, move, actor, target, counter, 0, 0);
    }
}

extern "C" unsigned cro_target_Battle_readrule_0b2b88(unsigned);
extern "C" unsigned cro_target_Battle_checkrule_0907fc(void *, unsigned);

// CRO file offset 0x7d86c. Return the first available rule accepted by the participant.
extern "C" unsigned battle_find_participant_rule(void *participant)
{
    unsigned index = 0;
    while (true) {
        const unsigned current = index++;
        __schedule_barrier();
        const unsigned rule = cro_target_Battle_readrule_0b2b88(current);
        __nop();
        if (!rule)
            return 0;
        const unsigned accepted = cro_target_Battle_checkrule_0907fc(participant, rule);
        __nop();
        if (accepted)
            return rule;
    }
}

extern "C" unsigned cro_target_Battle_checkstageoverride_0843e8(void *, unsigned);
extern "C" unsigned cro_target_Battle_alternatestage_07f970(void *, unsigned);
extern "C" unsigned cro_target_Battle_defaultstage_0903c4(void *, unsigned);

// CRO file offset 0x7d8b0. Resolve the stage-dependent stat query, including the special override.
extern "C" unsigned battle_read_participant_adjusted_stage(void *participant, unsigned stat)
{
    void *override_state = field<void *>(participant, 760);
    unsigned adjusted = stat;
    if (override_state) {
        if (stat == 9) {
            const unsigned override = cro_target_Battle_checkstageoverride_0843e8(override_state, 6);
            __nop();
            adjusted = override ? 11 : 9;
        } else if (stat == 11) {
            const unsigned override = cro_target_Battle_checkstageoverride_0843e8(override_state, 6);
            __nop();
            if (override)
                adjusted = 9;
        }
    }
    switch (adjusted) {
    case 8:
    case 10:
        if (field<signed char>(participant, 490 + adjusted - 8) < 6)
            return cro_target_Battle_alternatestage_07f970(participant, stat);
        break;
    case 9:
    case 11:
        if (field<signed char>(participant, 490 + adjusted - 8) > 6)
            return cro_target_Battle_alternatestage_07f970(participant, stat);
        break;
    }
    return cro_target_Battle_defaultstage_0903c4(participant, stat);
}

extern "C" unsigned cro_target_Battle_raisestage_08ef64(EventParticipant *, unsigned, Byte);
extern "C" unsigned cro_target_Battle_lowerstage_08de04(EventParticipant *, unsigned, Byte);
extern "C" void cro_target_Battle_stagecommand_086d44(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_stagenotice_08671c(void *, unsigned, unsigned, unsigned, ...);

// CRO file offset 0x7d9b4. Apply a stat stage change and queue the appropriate messages.
extern "C" void battle_apply_participant_stage_change(CommandEventState *state, EventParticipant *participant,
    unsigned stat, int amount, unsigned source, unsigned show_notice, unsigned report)
{
    const unsigned slot = participant->slot;
    if (amount > 0) {
        const unsigned applied = cro_target_Battle_raisestage_08ef64(participant, stat, static_cast<Byte>(amount));
        cro_target_Battle_stagecommand_086d44(state->messages, 10, slot, stat, applied);
        if (report)
            cro_target_Battle_stagecommand_086d44(state->messages, 77, slot, stat, static_cast<Byte>(applied));
        if (show_notice) {
            if (source)
                cro_target_Battle_stagenotice_08671c(state->messages, 126, 1264, slot, source, stat, applied, 0xffff0000u);
            else
                cro_target_Battle_stagenotice_08671c(state->messages, 126, 36, slot, stat, applied, 0xffff0000u);
        }
    } else {
        const unsigned applied = cro_target_Battle_lowerstage_08de04(participant, stat, static_cast<Byte>(-amount));
        cro_target_Battle_stagecommand_086d44(state->messages, 11, slot, stat, applied);
        if (report) {
            __nop();
            cro_target_Battle_stagecommand_086d44(state->messages, 78, slot, stat, static_cast<Byte>(applied));
        }
        cro_target_Battle_stagenotice_08671c(state->messages, 126, 120, slot, stat, applied, 0xffff0000u);
    }
}


extern "C" unsigned battle_stage_install_participant_command(SlotCommandState *incoming_state, unsigned incoming_slot, const SlotCommandPair *incoming_command, unsigned incoming_parameter)
{
    unsigned slot = incoming_slot;
    SlotCommandState *state = incoming_state;
    const SlotCommandPair *command = incoming_command;
    unsigned parameter = incoming_parameter;
    __schedule_barrier();

    if (state->occupied[slot])
        return 0;
    if (state->kind) {
        void *owner = cro_target_Battle_createcommandowner_0cf744(slot, static_cast<Byte>(parameter));
        state->owners[slot] = owner;
        if (!owner)
            return 0;
    }
    state->occupied[slot] = 1;
    *reinterpret_cast<SlotCommandPair *>(&state->pairs[slot]) = *command;
    state->counts[slot] = 0;
    state->option_counts[slot] = 0;
    state->parameters[slot] = static_cast<unsigned short>(parameter);
    reset_command_options(state, slot);
    const unsigned option = cro_target_Battle_commandoption_07d1d8(command);
    __nop();
    if (option == 31)
        return 1;
    if (slot >= 11)
        cro_target_Battle_commandassert_000188(0, 0, 0, 0);
    __schedule_barrier();
    if (slot >= 11) {
        cro_target_Battle_commandassert_000188(0, 0, 0, 0);
        __nop();
        __nop();
        return 1;
    }
    if (!state->occupied[slot])
        return 1;
    const unsigned count = state->option_counts[slot];
    if (count >= 4)
        return 1;
    if (count) {
        const unsigned first_count = count & 1;
        unsigned index = 0;
        while (index < first_count) {
            if (state->options[slot][index] == option)
                return 1;
            ++index;
        }
        for (index = first_count; index < count; index += 2) {
            if (state->options[slot][index] == option || state->options[slot][index + 1] == option)
                return 1;
        }
    }
    state->options[slot][count] = option;
    state->option_counts[slot] = count + 1;
    return 1;
}

extern "C" unsigned battle_stage_read_participant_adjusted_stage(void *incoming_participant, unsigned incoming_stat)
{
    void *participant = incoming_participant;
    unsigned stat = incoming_stat;
    __schedule_barrier();

    void *override_state = field<void *>(participant, 760);
    unsigned adjusted = stat;
    if (override_state) {
        if (stat == 9) {
            const unsigned override = cro_target_Battle_checkstageoverride_0843e8(override_state, 6);
            __nop();
            adjusted = override ? 11 : 9;
        } else if (stat == 11) {
            const unsigned override = cro_target_Battle_checkstageoverride_0843e8(override_state, 6);
            __nop();
            if (override)
                adjusted = 9;
        }
    }
    switch (adjusted) {
    case 8:
    case 10:
        if (field<signed char>(participant, 490 + adjusted - 8) < 6)
            return cro_target_Battle_alternatestage_07f970(participant, stat);
        break;
    case 9:
    case 11:
        if (field<signed char>(participant, 490 + adjusted - 8) > 6)
            return cro_target_Battle_alternatestage_07f970(participant, stat);
        break;
    }
    return cro_target_Battle_defaultstage_0903c4(participant, stat);
}

extern "C" void battle_stage_clear_all_participant_commands(SlotCommandState *incoming_state)
{
    SlotCommandState *state = incoming_state;
    __schedule_barrier();

    unsigned i = 0;
    do {
        const unsigned slot = static_cast<Byte>(i);
        __schedule_barrier();
        reset_one_command(state, slot);
        ++i;
    } while (i < 11);
    volatile SlotCommandState *fields = state;
    fields->flag = 0;
    fields->selected = 255;
    fields->pending = 0;
    fields->command = 31;
    fields->active = 0;
    fields->ready = 0;
}

extern "C" unsigned battle_stage_participant_range_offset(unsigned incoming_value)
{
    unsigned value = incoming_value;
    __schedule_barrier();

    const Byte *ranges = cro_address_Battle_07c354;
    unsigned range = 0;
    bool found = false;
    for (unsigned i = 0; i < 4; ++i) {
        range = static_cast<Byte>(i);
        if (range >= 4)
            cro_target_Battle_rangeassert_0001b8(0, 0, 0);
        unsigned base = ranges[range];
        if (value >= base && value <= base + 5) {
            found = true;
            break;
        }
    }
    if (found) {
        if (range >= 4)
            cro_target_Battle_rangeassert_0001b8(0, 0, 0);
    } else {
        cro_target_Battle_commandassert_000188(0, 0, 0, 0);
        range = 0;
        __nop();
    }
    const unsigned base = ranges[range];
    if (value >= base && value < base + 6)
        return static_cast<Byte>(value - base);
    cro_target_Battle_commandassert_000188(0, 0, 0, 0);
    return 0;
}

extern "C" void battle_stage_clear_participant_command(SlotCommandState *incoming_state, unsigned incoming_slot)
{
    SlotCommandState *state = incoming_state;
    unsigned slot = incoming_slot;
    __schedule_barrier();

    reset_one_command(state, slot);
}


extern "C" unsigned battle_schedule_install_participant_command(SlotCommandState *incoming_state, unsigned incoming_slot, const SlotCommandPair *incoming_command, unsigned incoming_parameter)
{
    unsigned parameter = incoming_parameter;
    const SlotCommandPair *command = incoming_command;
    SlotCommandState *state = incoming_state;
    unsigned slot = incoming_slot;
    __schedule_barrier();

    if (state->occupied[slot])
        return 0;
    if (state->kind) {
        void *owner = cro_target_Battle_createcommandowner_0cf744(slot, static_cast<Byte>(parameter));
        state->owners[slot] = owner;
        if (!owner)
            return 0;
    }
    state->occupied[slot] = 1;
    *reinterpret_cast<SlotCommandPair *>(&state->pairs[slot]) = *command;
    state->counts[slot] = 0;
    state->option_counts[slot] = 0;
    state->parameters[slot] = static_cast<unsigned short>(parameter);
    reset_command_options(state, slot);
    const unsigned option = cro_target_Battle_commandoption_07d1d8(command);
    __nop();
    if (option == 31)
        return 1;
    if (slot >= 11)
        cro_target_Battle_commandassert_000188(0, 0, 0, 0);
    __schedule_barrier();
    if (slot >= 11) {
        cro_target_Battle_commandassert_000188(0, 0, 0, 0);
        __nop();
        __nop();
        return 1;
    }
    if (!state->occupied[slot])
        return 1;
    const unsigned count = state->option_counts[slot];
    if (count >= 4)
        return 1;
    if (count) {
        const unsigned first_count = count & 1;
        unsigned index = 0;
        while (index < first_count) {
            if (state->options[slot][index] == option)
                return 1;
            ++index;
        }
        for (index = first_count; index < count; index += 2) {
            if (state->options[slot][index] == option || state->options[slot][index + 1] == option)
                return 1;
        }
    }
    state->options[slot][count] = option;
    state->option_counts[slot] = count + 1;
    return 1;
}

extern "C" void battle_sequence_body_dispatch_accumulated_target_event(CommandEventState *incoming_state, EventParticipant *incoming_actor, void *incoming_list, const unsigned *incoming_flags, const EventMove *incoming_move, unsigned incoming_parameter, unsigned incoming_alternate, unsigned incoming_followup)
{
    const unsigned *flags = incoming_flags;
    CommandEventState *state = incoming_state;
    unsigned alternate = incoming_alternate;
    EventParticipant *actor = incoming_actor;
    void *list = incoming_list;
    const EventMove *move = incoming_move;
    unsigned parameter = incoming_parameter;
    unsigned followup = incoming_followup;
    __schedule_barrier();

    const Byte count = field<Byte>(list, 44);
    __schedule_barrier();
    unsigned total = 0;
    unsigned targets = 0;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3, actor->slot);
    cro_target_Battle_eventarg_08626c(82, parameter);
    cro_target_Battle_eventarg_08626c(18, move->id);
    cro_target_Battle_eventarg_08626c(25, move->type);
    cro_target_Battle_eventarg_08626c(30, move->category);
    cro_target_Battle_eventarg_08626c(97, move->modifier);
    cro_target_Battle_eventarg_08626c(107, *flags & 1);
    for (unsigned i = 0; i < count; ++i) {
        EventParticipant *target = cro_target_Battle_targetlistentry_082390(list, i);
        unsigned amount;
        unsigned valid;
        if (alternate) {
            valid = cro_target_Battle_targetalternate_0dff14(list, target, &amount);
            __nop();
            __nop();
        } else {
            __nop();
            valid = cro_target_Battle_targetnormal_0e0080(list, target, &amount);
        }
        if (valid) {
            total += amount;
            cro_target_Battle_eventarg_08626c(static_cast<Byte>(targets + 6), target->slot);
            ++targets;
        }
    }
    if (targets) {
        cro_target_Battle_eventarg_08626c(5, targets);
        cro_target_Battle_eventresult_085a98(76, 0);
        cro_target_Battle_eventresult_085a98(77, 0);
        cro_target_Battle_eventarg_08626c(54, total);
        cro_target_Battle_eventrun_0707f4(state, 157);
        __nop();
        if (!cro_target_Battle_eventread_085a08(77))
            cro_target_Battle_eventrun_0707f4(state, followup);
    }
    __nop();
    cro_target_Battle_eventend_0861c4();
}

extern "C" unsigned battle_evaluate_switch_read_participant_adjusted_stage(void *participant, unsigned stat)
{
    void *override_state = field<void *>(participant, 760);
    unsigned adjusted = stat;
    if (override_state) {
        if (stat == 9) {
            const unsigned override = cro_target_Battle_checkstageoverride_0843e8(override_state, 6);
            __nop();
            adjusted = override ? 11 : 9;
        } else if (stat == 11) {
            const unsigned override = cro_target_Battle_checkstageoverride_0843e8(override_state, 6);
            __nop();
            if (override)
                adjusted = 9;
        }
    }
    const unsigned selection = (adjusted);
    __schedule_barrier();
    switch (selection) {
    case 8:
    case 10:
        if (field<signed char>(participant, 490 + adjusted - 8) < 6)
            return cro_target_Battle_alternatestage_07f970(participant, stat);
        break;
    case 9:
    case 11:
        if (field<signed char>(participant, 490 + adjusted - 8) > 6)
            return cro_target_Battle_alternatestage_07f970(participant, stat);
        break;
    }
    return cro_target_Battle_defaultstage_0903c4(participant, stat);
}


extern "C" unsigned battle_loop_guard_install_participant_command(SlotCommandState *state, unsigned slot,
    const SlotCommandPair *command, unsigned parameter)
{
    if (state->occupied[slot])
        return 0;
    if (state->kind) {
        void *owner = cro_target_Battle_createcommandowner_0cf744(slot, static_cast<Byte>(parameter));
        state->owners[slot] = owner;
        if (!owner)
            return 0;
    }
    state->occupied[slot] = 1;
    *reinterpret_cast<SlotCommandPair *>(&state->pairs[slot]) = *command;
    state->counts[slot] = 0;
    state->option_counts[slot] = 0;
    state->parameters[slot] = static_cast<unsigned short>(parameter);
    reset_command_options(state, slot);
    const unsigned option = cro_target_Battle_commandoption_07d1d8(command);
    __nop();
    if (option == 31)
        return 1;
    if (slot >= 11)
        cro_target_Battle_commandassert_000188(0, 0, 0, 0);
    __schedule_barrier();
    if (slot >= 11) {
        cro_target_Battle_commandassert_000188(0, 0, 0, 0);
        __nop();
        __nop();
        return 1;
    }
    if (!state->occupied[slot])
        return 1;
    const unsigned count = state->option_counts[slot];
    if (count >= 4)
        return 1;
    if (count) {
        const unsigned first_count = count & 1;
        unsigned index = 0;
        if (index < first_count) {
        do {
            if (state->options[slot][index] == option)
                return 1;
            ++index;
        } while (index < first_count);
    }
        for (index = first_count; index < count; index += 2) {
            if (state->options[slot][index] == option || state->options[slot][index + 1] == option)
                return 1;
        }
    }
    state->options[slot][count] = option;
    state->option_counts[slot] = count + 1;
    return 1;
}


extern "C" void battle_field_order_dispatch_accumulated_target_event(CommandEventState *state, EventParticipant *actor,
    void *list, const unsigned *flags, const EventMove *move, unsigned parameter, unsigned alternate, unsigned followup)
{
    const Byte count = field<Byte>(list, 44);
    unsigned total = 0;
    __schedule_barrier();
    unsigned targets = 0;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3, actor->slot);
    cro_target_Battle_eventarg_08626c(82, parameter);
    cro_target_Battle_eventarg_08626c(18, move->id);
    cro_target_Battle_eventarg_08626c(25, move->type);
    cro_target_Battle_eventarg_08626c(30, move->category);
    cro_target_Battle_eventarg_08626c(97, move->modifier);
    cro_target_Battle_eventarg_08626c(107, *flags & 1);
    for (unsigned i = 0; i < count; ++i) {
        EventParticipant *target = cro_target_Battle_targetlistentry_082390(list, i);
        unsigned amount;
        unsigned valid;
        if (alternate) {
            valid = cro_target_Battle_targetalternate_0dff14(list, target, &amount);
            __nop();
            __nop();
        } else {
            __nop();
            valid = cro_target_Battle_targetnormal_0e0080(list, target, &amount);
        }
        if (valid) {
            total += amount;
            cro_target_Battle_eventarg_08626c(static_cast<Byte>(targets + 6), target->slot);
            ++targets;
        }
    }
    if (targets) {
        cro_target_Battle_eventarg_08626c(5, targets);
        cro_target_Battle_eventresult_085a98(76, 0);
        cro_target_Battle_eventresult_085a98(77, 0);
        cro_target_Battle_eventarg_08626c(54, total);
        cro_target_Battle_eventrun_0707f4(state, 157);
        __nop();
        if (!cro_target_Battle_eventread_085a08(77))
            cro_target_Battle_eventrun_0707f4(state, followup);
    }
    __nop();
    cro_target_Battle_eventend_0861c4();
}
