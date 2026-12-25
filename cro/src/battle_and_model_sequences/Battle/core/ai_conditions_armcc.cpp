// AI comparison, type lookup and reserve-party predicates.
#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;

struct AiActor {
    void *record;
    Byte padding[14];
    Half item;
    Byte reserved[5];
    Byte slot;
};
struct AiState {
    void *owner, *battle, *query, *roster;
    AiActor *source, *target;
    Byte selected_move, padding25;
    Half move;
};
struct AiArgument {
    unsigned selector, value;
};

extern "C" {
unsigned cro_target_Battle_effectivespeed_082278(void *, AiActor *, unsigned);
int cro_target_Battle_stat_0903c4(AiActor *, unsigned);
void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Battle_types_08bb94(AiActor *);
unsigned cro_target_Battle_moveparameter_000388(unsigned, unsigned);
AiActor *cro_target_Battle_actor_08d1c4(AiState *, unsigned);
unsigned cro_target_Battle_damageestimate_079ab8(void *, unsigned, unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Battle_move_091068(AiActor *, unsigned);
unsigned cro_target_Battle_group_079988(AiState *, unsigned);
unsigned cro_target_Battle_grouptest_07994c(void *, unsigned, unsigned);
int cro_target_Battle_healthratio_08d8d0(AiActor *);
unsigned cro_target_Battle_unusablemoves_0de310(AiActor *);
int cro_target_Battle_fainted_091660(AiActor *);
unsigned cro_target_Battle_knownmove_079878(AiState *, AiActor *, unsigned);
unsigned cro_target_Battle_partyindex_08cda0(AiState *, unsigned);
void *cro_target_Battle_party_0916f0(void *, unsigned);
unsigned cro_target_Battle_activecount_05d6f0(void *, unsigned);
AiActor *cro_target_Battle_partymember_091690(void *, unsigned);
unsigned cro_target_Battle_status_07ff34(AiActor *);
unsigned cro_target_Battle_groupflag_0b4370(void *, unsigned, unsigned);
unsigned cro_target_Battle_moverequirement_0797d8(AiActor *, unsigned);
}

// CRO file offset 0x2dffc. Compare the selected participants' effective speeds.
extern "C" unsigned battle_ai_compare_speed(AiState *state, const AiArgument *argument)
{
    AiActor *source = state->source;
    AiActor *target = state->target;
    if (source && target) {
        unsigned comparison = argument->selector;
        unsigned first = cro_target_Battle_effectivespeed_082278(state->query, source, 1);
        unsigned second = cro_target_Battle_effectivespeed_082278(state->query, target, 1);
        switch (comparison) {
        case 0: return first > second;
        case 1: return first < second;
        case 2: return first == second;
        }
    }
    cro_target_Battle_assert_000188(0, 0, 0, 0);
    return 0;
}

// CRO file offset 0x2e0bc. Compare the selected participants' levels.
extern "C" unsigned battle_ai_compare_level(AiState *state, const AiArgument *argument)
{
    AiActor *source = state->source;
    AiActor *target = state->target;
    if (!source || !target) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    int first = cro_target_Battle_stat_0903c4(source, 15);
    int second = cro_target_Battle_stat_0903c4(target, 15);
    switch (argument->selector) {
    case 0: return first > second;
    case 2: return first == second;
    default: return second > first;
    }
}

// CRO file offset 0x2e164. Read one of the participant or move types selected by an AI command.
extern "C" unsigned battle_ai_read_type(AiState *state, const AiArgument *argument)
{
    unsigned selection = argument->selector;
    AiActor *source = state->source;
    AiActor *target = state->target;
    unsigned source_types = 0, target_types = 0;
    if (source)
        source_types = cro_target_Battle_types_08bb94(source);
    if (target)
        target_types = cro_target_Battle_types_08bb94(target);
    switch (selection) {
    case 0: return target_types & 31;
    case 1: return source_types & 31;
    case 2: return (target_types >> 5) & 31;
    case 3: return (source_types >> 5) & 31;
    case 4: return cro_target_Battle_moveparameter_000388(state->move, 0);
    case 5:
    case 7: {
        AiActor *actor = cro_target_Battle_actor_08d1c4(state, 2);
        __nop(); __nop();
        unsigned types = cro_target_Battle_types_08bb94(actor);
        return selection == 5 ? types & 31 : (types >> 5) & 31;
    }
    case 6:
    case 8: {
        AiActor *actor = cro_target_Battle_actor_08d1c4(state, 3);
        __nop(); __nop();
        unsigned types = cro_target_Battle_types_08bb94(actor);
        return selection == 6 ? types & 31 : (types >> 5) & 31;
    }
    default:
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
}

// CRO file offset 0x2e280. Rank the selected move against the participant's other damage estimates.
extern "C" unsigned battle_ai_rank_move_damage(AiState *state, const AiArgument *argument)
{
    unsigned flag = argument->selector != 0;
    AiActor *source = state->source;
    AiActor *target = state->target;
    if (!source || !target) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    unsigned source_slot = source->slot, target_slot = target->slot;
    unsigned current = cro_target_Battle_damageestimate_079ab8(state->query, source_slot, target_slot, state->move, 1, flag);
    if (!current)
        return 0;
    unsigned count = field<Byte>(source, 568);
    for (unsigned i = 0; i < count; ++i) {
        unsigned move = cro_target_Battle_move_091068(source, Byte(i));
        if (state->selected_move != i &&
            cro_target_Battle_damageestimate_079ab8(state->query, source_slot, target_slot, move, 1, flag) > current)
            return 1;
    }
    return 2;
}

// CRO file offset 0x2e3f8. Test a selected group's property.
extern "C" unsigned battle_ai_has_group_property(AiState *state, const AiArgument *argument)
{
    unsigned property = Byte(argument->value);
    unsigned group = cro_target_Battle_group_079988(state, argument->selector);
    return cro_target_Battle_grouptest_07994c(state->query, group, property) != 0;
}

// CRO file offset 0x2e484. Test the absence of the selected group's property.
extern "C" unsigned battle_ai_lacks_group_property(AiState *state, const AiArgument *argument)
{
    unsigned property = Byte(argument->value);
    unsigned group = cro_target_Battle_group_079988(state, argument->selector);
    return cro_target_Battle_grouptest_07994c(state->query, group, property) == 0;
}

// CRO file offset 0x2e4c8. Test a participant's rounded-up health percentage.
extern "C" unsigned battle_ai_health_equals(AiState *state, const AiArgument *argument)
{
    AiActor *actor = cro_target_Battle_actor_08d1c4(state, argument->selector);
    int fixed = cro_target_Battle_healthratio_08d8d0(actor);
    int percentage = (fixed >> 12) + ((fixed & 4095) != 0);
    return argument->value == static_cast<unsigned>(percentage);
}

// CRO file offset 0x2e570. Test whether a participant has at most one usable move.
extern "C" unsigned battle_ai_one_usable_move(AiState *state, const AiArgument *argument)
{
    AiActor *actor = cro_target_Battle_actor_08d1c4(state, argument->selector);
    unsigned count = field<Byte>(actor, 568);
    unsigned unusable = cro_target_Battle_unusablemoves_0de310(actor);
    return unusable >= count - 1 && count > 1;
}

// CRO file offset 0x2e624. Test a health percentage inequality.
extern "C" unsigned battle_ai_health_differs(AiState *state, const AiArgument *argument)
{
    AiActor *actor = cro_target_Battle_actor_08d1c4(state, argument->selector);
    int fixed = cro_target_Battle_healthratio_08d8d0(actor);
    int percentage = (fixed >> 12) + ((fixed & 4095) != 0);
    return argument->value != static_cast<unsigned>(percentage);
}

// CRO file offset 0x2e6d8. Compare the selected participant's held item.
extern "C" unsigned battle_ai_item_equals(AiState *state, const AiArgument *argument)
{
    AiActor *actor = cro_target_Battle_actor_08d1c4(state, argument->selector);
    return actor->item == argument->value;
}

static __forceinline unsigned ai_participant_knows_move(AiState *state, const AiArgument *argument)
{
    unsigned selection = argument->selector;
    unsigned move = Half(argument->value);
    AiActor *actor = cro_target_Battle_actor_08d1c4(state, selection);
    if (cro_target_Battle_fainted_091660(actor))
        return 0;
    if (selection != 1 && selection != 3)
        return cro_target_Battle_knownmove_079878(state, actor, move);
    unsigned count = field<Byte>(actor, 568);
    for (unsigned i = 0; i < count; ++i)
        if (cro_target_Battle_move_091068(actor, Byte(i)) == move)
            return 1;
    return 0;
}

// CRO file offset 0x2e700. Test whether the selected participant knows the requested move.
extern "C" unsigned battle_ai_knows_move(AiState *state, const AiArgument *argument)
{
    return ai_participant_knows_move(state, argument);
}

// CRO file offset 0x2e864. Test whether the selected participant lacks the requested move.
extern "C" unsigned battle_ai_lacks_move(AiState *state, const AiArgument *argument)
{
    return ai_participant_knows_move(state, argument) ^ 1;
}

static __forceinline unsigned ai_reserve_status(AiState *state, const AiArgument *argument)
{
    unsigned group = cro_target_Battle_partyindex_08cda0(state, argument->selector);
    void *party = cro_target_Battle_party_0916f0(state->roster, group);
    unsigned first = cro_target_Battle_activecount_05d6f0(state->battle, group);
    unsigned count = field<Byte>(party, 24);
    for (unsigned i = first; i < count; ++i) {
        AiActor *actor = cro_target_Battle_partymember_091690(party, Byte(i));
        __nop(); __nop();
        if (cro_target_Battle_status_07ff34(actor))
            return 1;
    }
    return 0;
}

// CRO file offset 0x2e924. Test whether a reserve participant has a status condition.
extern "C" unsigned battle_ai_reserve_has_status(AiState *state, const AiArgument *argument)
{
    return ai_reserve_status(state, argument);
}

// CRO file offset 0x2e9b4. Query the group's fixed property mask.
extern "C" unsigned battle_ai_group_flag(AiState *state, const AiArgument *argument)
{
    unsigned group = cro_target_Battle_group_079988(state, argument->selector);
    return cro_target_Battle_groupflag_0b4370(state->query, group, 3);
}

// CRO file offset 0x2ea40. Test whether all reserve participants are free of status conditions.
extern "C" unsigned battle_ai_reserve_lacks_status(AiState *state, const AiArgument *argument)
{
    return ai_reserve_status(state, argument) ^ 1;
}

// CRO file offset 0x2eb04. Find a living reserve participant below full health.
extern "C" unsigned battle_ai_reserve_needs_healing(AiState *state, const AiArgument *argument)
{
    unsigned group = cro_target_Battle_partyindex_08cda0(state, argument->selector);
    void *party = cro_target_Battle_party_0916f0(state->roster, group);
    unsigned count = field<Byte>(party, 24);
    unsigned first = cro_target_Battle_activecount_05d6f0(state->battle, group);
    for (unsigned i = first; i < count; ++i) {
        AiActor *actor = cro_target_Battle_partymember_091690(party, Byte(i));
        __nop();
        if (!cro_target_Battle_fainted_091660(actor) && cro_target_Battle_healthratio_08d8d0(actor) < 409600)
            return 1;
    }
    return 0;
}

// CRO file offset 0x2eba4. Find a living reserve participant with a move requiring PP recovery.
extern "C" unsigned battle_ai_reserve_needs_pp(AiState *state, const AiArgument *argument)
{
    unsigned group = cro_target_Battle_partyindex_08cda0(state, argument->selector);
    void *party = cro_target_Battle_party_0916f0(state->roster, group);
    unsigned count = field<Byte>(party, 24);
    unsigned first = cro_target_Battle_activecount_05d6f0(state->battle, group);
    for (unsigned i = first; i < count; ++i) {
        AiActor *actor = cro_target_Battle_partymember_091690(party, Byte(i));
        __nop();
        if (cro_target_Battle_fainted_091660(actor))
            continue;
        unsigned moves = field<Byte>(actor, 568);
        for (unsigned j = 0; j < moves; ++j)
            if (cro_target_Battle_moverequirement_0797d8(actor, Byte(j)))
                return 1;
    }
    return 0;
}

// CRO file offset 0x2ec68. Test whether the selected move's predicted damage can faint its target.
extern "C" unsigned battle_ai_move_can_faint(AiState *state, const AiArgument *)
{
    AiActor *source = state->source;
    AiActor *target = state->target;
    if (!source || !target) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    int health = cro_target_Battle_stat_0903c4(target, 13);
    unsigned move = state->move;
    unsigned target_slot = target->slot;
    unsigned source_slot = source->slot;
    int damage = cro_target_Battle_damageestimate_079ab8(state->query, source_slot, target_slot, move, 1, 0);
    return health <= damage;
}


extern "C" unsigned battle_sequence_body_ai_compare_level(AiState *incoming_state, const AiArgument *incoming_argument)
{
    AiState *state = incoming_state;
    const AiArgument *argument = incoming_argument;
    __schedule_barrier();

    AiActor *source = state->source;
    __schedule_barrier();
    AiActor *target = state->target;
    if (!source || !target) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    int first = cro_target_Battle_stat_0903c4(source, 15);
    int second = cro_target_Battle_stat_0903c4(target, 15);
    switch (argument->selector) {
    case 0: return first > second;
    case 2: return first == second;
    default: return second > first;
    }
}
