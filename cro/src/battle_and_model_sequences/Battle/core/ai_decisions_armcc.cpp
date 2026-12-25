// AI move, party and matchup queries.
#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;

struct DecisionActor {
    void *record;
    Byte reserved[14];
    Half item;
    Byte padding[5], slot;
};
struct DecisionState {
    void *owner, *battle, *query, *roster;
    DecisionActor *source, *target;
    Byte selected_move, padding25;
    Half move;
};
struct DecisionArguments {
    unsigned first, second, third, fourth;
};
struct StatSelectors {
    Byte values[8];
};
struct AbilityRow {
    Byte type, reserved;
    Half ability[4];
};
typedef unsigned (*DecisionCallback)(void *, const DecisionArguments *);

extern "C" {
DecisionActor *cro_target_Battle_actor_08d1c4(DecisionState *, unsigned);
unsigned cro_target_Battle_types_08bb94(DecisionActor *);
unsigned cro_target_Battle_pp_090a24(DecisionActor *, unsigned);
void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
int cro_target_Battle_stat_0903c4(DecisionActor *, unsigned);
int cro_target_Battle_damaging_0001d8(unsigned);
unsigned cro_target_Battle_effectiveness_0797a8(void *, unsigned, unsigned, unsigned);
int cro_target_Battle_damage_079ab8(void *, unsigned, unsigned, unsigned, unsigned, unsigned);
void cro_target_Battle_setflag_0ddd28(void *, unsigned, unsigned);
unsigned cro_target_Battle_move_091068(DecisionActor *, unsigned);
unsigned cro_target_Battle_sourcegroup_079760(DecisionState *);
unsigned cro_target_Battle_targetgroup_0df5f0(DecisionState *);
unsigned cro_target_Battle_relation_089728(unsigned, unsigned, unsigned);
unsigned cro_target_Battle_group_079988(DecisionState *, unsigned);
unsigned cro_target_Battle_partyindex_08cdc8(void *, unsigned);
unsigned cro_target_Battle_partyselector_08cda0(DecisionState *, unsigned);
void *cro_target_Battle_party_0916f0(void *, unsigned);
unsigned cro_target_Battle_activecount_05d6f0(void *, unsigned);
DecisionActor *cro_target_Battle_partymember_091690(void *, unsigned);
int cro_target_Battle_available_086dec(DecisionActor *);
void *cro_target_Battle_configuration_07c118(void *, unsigned);
int cro_target_Battle_hasmove_0885ac(DecisionActor *, unsigned);
int cro_target_Battle_movepresent_08546c(DecisionActor *, unsigned);
int cro_target_Battle_moverestricted_07974c(void *, DecisionActor *, unsigned);
int cro_target_Battle_fainted_091660(DecisionActor *);
int cro_target_Battle_knownmove_079878(DecisionState *, DecisionActor *, unsigned);
unsigned cro_target_Battle_moveparameter_000388(unsigned, unsigned);
int cro_target_Battle_groupcondition_0de6fc(void *, unsigned, unsigned, unsigned);
unsigned cro_target_Battle_maxdamage_07969c(DecisionState *, DecisionActor *, DecisionActor *, unsigned);
int cro_target_Battle_partyposition_08aec0(void *, DecisionActor *);
void *cro_target_Battle_targetinfo_0ddc8c(void *);
unsigned cro_target_Battle_targetindex_080a10(void *, unsigned);
unsigned cro_target_Battle_condition_0907fc(DecisionActor *, unsigned);
unsigned cro_target_Battle_itemproperty_0914b8(unsigned, unsigned);
unsigned cro_target_Battle_previousmove_08dad8(DecisionActor *);
unsigned cro_target_Battle_movetype_0001e0(unsigned);
unsigned cro_target_Battle_power_0001e8(unsigned);
unsigned cro_target_Battle_slotgroup_08926c(unsigned);
int cro_target_Battle_samegroup_08bf78(void *, unsigned, unsigned);
int cro_target_Battle_abilityknown_02d064(unsigned);
unsigned cro_target_Battle_typeeffect_08baec(unsigned, unsigned);
unsigned cro_target_Battle_scaledpower_08ba1c(unsigned, unsigned);
extern const StatSelectors cro_address_Battle_02ee14;
extern const AbilityRow cro_address_Battle_03033c[5];
extern DecisionCallback const cro_address_Battle_030558[123];
}

// CRO file offset 0x2ed24. Test the selected actor's three packed type fields.
extern "C" unsigned battle_ai_actor_has_type(DecisionState *state, const DecisionArguments *argument)
{
    DecisionActor *actor = cro_target_Battle_actor_08d1c4(state, argument->first);
    unsigned type = Byte(argument->second);
    unsigned packed = cro_target_Battle_types_08bb94(actor);
    if (type == 18)
        return 0;
    return (packed & 31) == type || ((packed >> 5) & 31) == type || ((packed >> 10) & 31) == type;
}

// CRO file offset 0x2ed70. Read the remaining PP of the selected move.
extern "C" unsigned battle_ai_selected_move_pp(DecisionState *state)
{
    DecisionActor *actor = state->source;
    if (actor)
        return cro_target_Battle_pp_090a24(actor, state->selected_move);
    cro_target_Battle_assert_000188(0, 0, 0, 0);
    return 0;
}

// CRO file offset 0x2edb8. Sum the seven positive stat-stage changes.
extern "C" unsigned battle_ai_positive_stages(DecisionState *state, const DecisionArguments *argument)
{
    DecisionActor *actor = cro_target_Battle_actor_08d1c4(state, argument->first);
    unsigned sum = 0;
    unsigned long long packed = field<unsigned long long>(&cro_address_Battle_02ee14, 0);
    const Byte *selectors = reinterpret_cast<const Byte *>(&packed);
    for (unsigned i = 0; i < 7; ++i) {
        int value = cro_target_Battle_stat_0903c4(actor, selectors[i]);
        if (value > 6)
            sum += value - 6;
    }
    return sum;
}

// CRO file offset 0x2ee58. Read the matchup score for a specified actor pair and move.
extern "C" unsigned battle_ai_matchup_score(DecisionState *state, const DecisionArguments *argument)
{
    DecisionActor *source = cro_target_Battle_actor_08d1c4(state, argument->first);
    DecisionActor *target = cro_target_Battle_actor_08d1c4(state, argument->second);
    unsigned move = Half(argument->third);
    if (!source || !target) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 7;
    }
    void *query = state->query;
    unsigned value;
    if (!query) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        value = 14;
    } else {
        if (!cro_target_Battle_damaging_0001d8(move))
            return 7;
        unsigned target_slot = target->slot;
        unsigned source_slot = source->slot;
        value = cro_target_Battle_effectiveness_0797a8(query, source_slot, target_slot, move);
    }
    return value == 14 ? 7 : value;
}

// CRO file offset 0x2ef28. Test whether predicted damage is insufficient to faint the target.
extern "C" unsigned battle_ai_move_cannot_faint(DecisionState *state)
{
    DecisionActor *source = state->source;
    DecisionActor *target = state->target;
    unsigned knockout = 0;
    if (source && target) {
        int health = cro_target_Battle_stat_0903c4(state->target, 13);
        unsigned move = state->move;
        unsigned target_slot = target->slot;
        unsigned source_slot = source->slot;
        int damage = cro_target_Battle_damage_079ab8(state->query, source_slot, target_slot, move, 1, 0);
        knockout = health <= damage;
    } else {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    }
    return knockout ^ 1;
}

// CRO file offset 0x2efe0. Write the requested flag in the AI roster record.
extern "C" void battle_ai_write_roster_flag(DecisionState *state, const DecisionArguments *argument)
{
    unsigned address = reinterpret_cast<unsigned>(state->roster) + 328;
    if (address)
        cro_target_Battle_setflag_0ddd28(reinterpret_cast<void *>(address), 10, Half(argument->first));
}

// CRO file offset 0x2f03c. Test whether one of the first actor's moves is effective against the second.
extern "C" unsigned battle_ai_has_effective_move(DecisionState *state, const DecisionArguments *argument)
{
    DecisionActor *source = cro_target_Battle_actor_08d1c4(state, argument->first);
    DecisionActor *target = cro_target_Battle_actor_08d1c4(state, argument->second);
    if (!source || !target) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    unsigned count = field<Byte>(source, 568);
    for (unsigned i = 0; i < count; ++i) {
        unsigned move = cro_target_Battle_move_091068(source, Byte(i));
        unsigned target_slot = target->slot, source_slot = source->slot;
        if (cro_target_Battle_effectiveness_0797a8(state->query, source_slot, target_slot, move) >= 8)
            return 1;
    }
    return 0;
}

// CRO file offset 0x2f108. Check whether the source and target groups are allies.
extern "C" unsigned battle_ai_groups_related(DecisionState *state)
{
    unsigned source = cro_target_Battle_sourcegroup_079760(state);
    if (source == cro_target_Battle_targetgroup_0df5f0(state))
        return 0;
    unsigned mode = field<Byte>(state->battle, 2660);
    unsigned target = cro_target_Battle_targetgroup_0df5f0(state);
    source = cro_target_Battle_sourcegroup_079760(state);
    return cro_target_Battle_relation_089728(mode, source, target);
}

// CRO file offset 0x2f168. Count the available reserve participants of the selected group.
extern "C" unsigned battle_ai_available_reserves(DecisionState *state, const DecisionArguments *argument)
{
    const volatile DecisionState *view = state;
    unsigned group = cro_target_Battle_group_079988(state, argument->first);
    group = cro_target_Battle_partyindex_08cdc8(view->battle, group);
    void *party = cro_target_Battle_party_0916f0(view->roster, group);
    unsigned first = cro_target_Battle_activecount_05d6f0(view->battle, group);
    unsigned count = field<Byte>(party, 24);
    unsigned available = 0;
    for (unsigned i = first; i < count; ++i) {
        DecisionActor *actor = cro_target_Battle_partymember_091690(party, Byte(i));
        __nop(); __nop();
        if (cro_target_Battle_available_086dec(actor))
            ++available;
    }
    return available;
}

// CRO file offset 0x2f238. Return a stat difference relative to the source actor.
extern "C" int battle_ai_stat_difference(DecisionState *state, const DecisionArguments *argument)
{
    DecisionActor *source = state->source;
    if (!source) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    DecisionActor *other = cro_target_Battle_actor_08d1c4(state, argument->first);
    unsigned stat = Byte(argument->second);
    int value = cro_target_Battle_stat_0903c4(other, stat);
    return value - cro_target_Battle_stat_0903c4(source, stat);
}

// CRO file offset 0x2f2a0. Test a specific matchup score or its lower/upper score class.
extern "C" unsigned battle_ai_matchup_test(DecisionState *state, const DecisionArguments *argument)
{
    DecisionActor *source = cro_target_Battle_actor_08d1c4(state, argument->first);
    DecisionActor *target = cro_target_Battle_actor_08d1c4(state, argument->second);
    unsigned move = Half(argument->third);
    unsigned comparison = Byte(argument->fourth);
    if (!source || !target) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    void *query = state->query;
    unsigned score;
    if (!query) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        score = 14;
    } else {
        if (!cro_target_Battle_damaging_0001d8(move))
            return 0;
        unsigned target_slot = target->slot;
        unsigned source_slot = source->slot;
        score = cro_target_Battle_effectiveness_0797a8(query, source_slot, target_slot, move);
    }
    if (score == 14)
        return 0;
    if (comparison == 5)
        return score <= 5;
    if (comparison == 9)
        return score >= 9;
    return score == comparison;
}

// CRO file offset 0x2f3a8. Check that a particular move is usable under the selected configuration.
extern "C" unsigned battle_ai_move_is_usable(DecisionState *state, const DecisionArguments *argument)
{
    unsigned group = cro_target_Battle_partyselector_08cda0(state, argument->first);
    void *configuration = cro_target_Battle_configuration_07c118(state->battle, group);
    DecisionActor *actor = cro_target_Battle_actor_08d1c4(state, argument->first);
    unsigned move = Half(argument->second);
    return cro_target_Battle_hasmove_0885ac(actor, move) &&
        cro_target_Battle_movepresent_08546c(actor, move) &&
        !cro_target_Battle_moverestricted_07974c(configuration, actor, move);
}

static __forceinline unsigned ai_move_property(DecisionState *state, const DecisionArguments *argument)
{
    unsigned selection = argument->first;
    unsigned value = argument->second;
    DecisionActor *actor = cro_target_Battle_actor_08d1c4(state, selection);
    if (cro_target_Battle_fainted_091660(actor))
        return 0;
    unsigned count = field<Byte>(actor, 568);
    if (selection != 1 && selection != 3) {
        for (unsigned i = 0; i < count; ++i) {
            unsigned move = cro_target_Battle_move_091068(actor, Byte(i));
            if (cro_target_Battle_knownmove_079878(state, actor, move) &&
                cro_target_Battle_moveparameter_000388(move, 28) == value)
                return 1;
        }
    } else {
        for (unsigned i = 0; i < count; ++i) {
            unsigned move = cro_target_Battle_move_091068(actor, Byte(i));
            __nop();
            if (cro_target_Battle_moveparameter_000388(move, 28) == value)
                return 1;
        }
    }
    return 0;
}

// CRO file offset 0x2f590. Test whether a known move has the selected property.
extern "C" unsigned battle_ai_has_move_property(DecisionState *state, const DecisionArguments *argument)
{
    return ai_move_property(state, argument);
}

// CRO file offset 0x2f680. Test the three group-condition channels of a selected actor.
extern "C" unsigned battle_ai_has_group_condition(DecisionState *state, const DecisionArguments *argument)
{
    DecisionActor *actor = cro_target_Battle_actor_08d1c4(state, argument->first);
    unsigned slot = actor->slot;
    void *query = state->query;
    return cro_target_Battle_groupcondition_0de6fc(query, slot, 0, 1) ||
        cro_target_Battle_groupcondition_0de6fc(query, slot, 0, 2) ||
        cro_target_Battle_groupcondition_0de6fc(query, slot, 0, 3);
}

// CRO file offset 0x2f72c. Test the absence of a move having the requested property.
extern "C" unsigned battle_ai_lacks_move_property(DecisionState *state, const DecisionArguments *argument)
{
    return ai_move_property(state, argument) ^ 1;
}

// CRO file offset 0x2f814. Test whether a reserve participant has a stronger move against the target.
extern "C" unsigned battle_ai_reserve_has_stronger_move(DecisionState *state, const DecisionArguments *argument)
{
    DecisionActor *source = state->source;
    DecisionActor *target = state->target;
    if (!source || !target) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    unsigned flag = argument->first != 0;
    unsigned group = cro_target_Battle_sourcegroup_079760(state);
    group = cro_target_Battle_partyindex_08cdc8(state->battle, group);
    void *party = cro_target_Battle_party_0916f0(state->roster, group);
    unsigned first = cro_target_Battle_activecount_05d6f0(state->battle, group);
    unsigned count = field<Byte>(party, 24);
    unsigned current = cro_target_Battle_maxdamage_07969c(state, source, target, flag);
    for (unsigned i = first; i < count; ++i) {
        DecisionActor *actor = cro_target_Battle_partymember_091690(party, Byte(i));
        __nop();
        if (!cro_target_Battle_fainted_091660(actor) &&
            cro_target_Battle_maxdamage_07969c(state, actor, target, flag) > current)
            return 1;
    }
    return 0;
}

static __forceinline unsigned ai_has_powered_move(DecisionState *state)
{
    DecisionActor *actor = state->source;
    if (actor) {
        unsigned count = field<Byte>(actor, 568);
        for (unsigned i = 0; i < count; ++i) {
            unsigned move = cro_target_Battle_move_091068(actor, Byte(i));
            __nop();
            if (cro_target_Battle_moveparameter_000388(move, 3))
                return 1;
        }
    }
    return 0;
}

// CRO file offset 0x2f9b4. Test for a move with a nonzero property-three value.
extern "C" unsigned battle_ai_has_powered_move(DecisionState *state)
{
    return ai_has_powered_move(state);
}

// CRO file offset 0x2fa6c. Test that no move has a nonzero property-three value.
extern "C" unsigned battle_ai_lacks_powered_move(DecisionState *state)
{
    return ai_has_powered_move(state) ^ 1;
}

// CRO file offset 0x2fad0. Rank the selected move against all available active-party alternatives.
extern "C" unsigned battle_ai_rank_party_damage(DecisionState *volatile state, const DecisionArguments *argument)
{
    DecisionActor *source = state->source;
    DecisionActor *volatile target = state->target;
    if (!source || !target) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    unsigned flag = argument->first != 0;
    unsigned move = state->move;
    unsigned target_slot = target->slot, source_slot = source->slot;
    unsigned current = cro_target_Battle_damage_079ab8(state->query, source_slot, target_slot, move, 1, flag);
    unsigned group = cro_target_Battle_sourcegroup_079760(state);
    group = cro_target_Battle_partyindex_08cdc8(state->battle, group);
    void *party = cro_target_Battle_party_0916f0(state->roster, group);
    int source_index = cro_target_Battle_partyposition_08aec0(party, source);
    if (source_index < 0 || !current)
        return 0;
    unsigned count = cro_target_Battle_activecount_05d6f0(state->battle, group);
    for (unsigned i = 0; i < count; ++i) {
        DecisionActor *volatile actor = cro_target_Battle_partymember_091690(party, Byte(i));
        __nop();
        if (!cro_target_Battle_available_086dec(actor))
            continue;
        unsigned moves = field<Byte>(actor, 568);
        for (unsigned j = 0; j < moves; ++j) {
            if (i == static_cast<unsigned>(source_index) && state->selected_move == j)
                continue;
            unsigned candidate = cro_target_Battle_move_091068(actor, Byte(j));
            target_slot = target->slot;
            source_slot = actor->slot;
            if (static_cast<unsigned>(cro_target_Battle_damage_079ab8(state->query, source_slot, target_slot, candidate, 1, flag)) > current)
                return 1;
        }
    }
    return 2;
}

// CRO file offset 0x2fcc8. Read the one-based target position in a two-group battle.
extern "C" unsigned battle_ai_target_position(DecisionState *state, const DecisionArguments *argument)
{
    if (field<Byte>(state->battle, 2660) != 2) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 1;
    }
    unsigned group = cro_target_Battle_partyselector_08cda0(state, argument->first);
    __nop(); __nop();
    void *target_info = cro_target_Battle_targetinfo_0ddc8c(state->query);
    __nop();
    return cro_target_Battle_targetindex_080a10(target_info, group) + 1;
}

// CRO file offset 0x2fd50. Read the held item's property unless the actor is item-blocked.
extern "C" unsigned battle_ai_held_item_property(DecisionState *state, const DecisionArguments *argument)
{
    DecisionActor *actor = cro_target_Battle_actor_08d1c4(state, argument->first);
    if (cro_target_Battle_condition_0907fc(actor, 19))
        return 0;
    return cro_target_Battle_itemproperty_0914b8(actor->item, 6);
}

template <bool Greater>
static __forceinline unsigned ai_usable_move_matchup(DecisionState *volatile state, const DecisionArguments *argument)
{
    DecisionActor *source = cro_target_Battle_actor_08d1c4(state, argument->first);
    DecisionActor *target = cro_target_Battle_actor_08d1c4(state, argument->second);
    unsigned comparison = Byte(argument->third);
    if (!source || !target) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    unsigned group = cro_target_Battle_partyselector_08cda0(state, argument->first);
    void *configuration = cro_target_Battle_configuration_07c118(state->battle, group);
    unsigned count = field<Byte>(source, 568);
    for (unsigned i = 0; i < count; ++i) {
        unsigned move = cro_target_Battle_move_091068(source, Byte(i));
        if (!cro_target_Battle_hasmove_0885ac(source, move) ||
            !cro_target_Battle_movepresent_08546c(source, move) ||
            cro_target_Battle_moverestricted_07974c(configuration, source, move))
            continue;
        void *query = state->query;
        unsigned score;
        if (!query || !source || !target) {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            score = 14;
        } else {
            if (!cro_target_Battle_damaging_0001d8(move))
                continue;
            unsigned target_slot = target->slot;
            unsigned source_slot = source->slot;
            score = cro_target_Battle_effectiveness_0797a8(query, source_slot, target_slot, move);
        }
        if (score != 14 && (Greater ? score > comparison : score == comparison))
            return 1;
    }
    return 0;
}

// CRO file offset 0x2fe0c. Test for a usable move with an effectiveness score above the threshold.
extern "C" unsigned battle_ai_usable_move_above_score(DecisionState *state, const DecisionArguments *argument)
{
    return ai_usable_move_matchup<true>(state, argument);
}

// CRO file offset 0x2ffa8. Test for a usable move matching the requested effectiveness score.
extern "C" unsigned battle_ai_usable_move_equal_score(DecisionState *state, const DecisionArguments *argument)
{
    return ai_usable_move_matchup<false>(state, argument);
}

// CRO file offset 0x30148. Compare the requested actor's previous move with the source's best damage.
extern "C" unsigned battle_ai_previous_move_stronger(DecisionState *state, const DecisionArguments *argument)
{
    DecisionActor *source = state->source;
    DecisionActor *target = state->target;
    if (!source || !target) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    DecisionActor *other = cro_target_Battle_actor_08d1c4(state, argument->first);
    unsigned flag = argument->second != 0;
    unsigned current = cro_target_Battle_maxdamage_07969c(state, source, target, flag);
    unsigned move = cro_target_Battle_previousmove_08dad8(other);
    unsigned target_slot = target->slot, other_slot = other->slot;
    unsigned damage = cro_target_Battle_damage_079ab8(state->query, other_slot, target_slot, move, 1, flag);
    return current < damage;
}

// CRO file offset 0x30228. Check whether the actor's known ability absorbs the chosen move type.
extern "C" unsigned battle_ai_type_absorbing_ability(DecisionState *state, const DecisionArguments *argument)
{
    DecisionActor *actor = cro_target_Battle_actor_08d1c4(state, argument->first);
    unsigned type = cro_target_Battle_movetype_0001e0(Half(argument->second));
    unsigned group = cro_target_Battle_partyselector_08cda0(state, 1);
    void *battle = state->battle;
    unsigned ability = Byte(cro_target_Battle_stat_0903c4(actor, 17));
    unsigned actor_group = cro_target_Battle_slotgroup_08926c(actor->slot);
    if (!cro_target_Battle_samegroup_08bf78(battle, group, actor_group) && !cro_target_Battle_abilityknown_02d064(actor->slot))
        ability = 0;
    for (unsigned i = 0; i < 5; ++i) {
        const AbilityRow &row = cro_address_Battle_03033c[i];
        if (row.type != type)
            continue;
        unsigned candidate = row.ability[0];
        if (!candidate)
            continue;
        if (candidate == ability)
            return 1;
        candidate = row.ability[1];
        if (!candidate)
            continue;
        if (candidate == ability)
            return 1;
        candidate = row.ability[2];
        if (!candidate)
            continue;
        if (candidate == ability)
            return 1;
        candidate = row.ability[3];
        if (candidate && candidate == ability)
            return 1;
    }
    return 0;
}

static __forceinline unsigned max_type_power(DecisionActor *actor, DecisionActor *target)
{
    unsigned best = 0;
    unsigned count = field<Byte>(actor, 568);
    for (unsigned i = 0; i < count; ++i) {
        if (!cro_target_Battle_pp_090a24(actor, Byte(i)))
            continue;
        unsigned move = cro_target_Battle_move_091068(actor, Byte(i));
        __nop();
        if (!cro_target_Battle_damaging_0001d8(move))
            continue;
        unsigned type = cro_target_Battle_movetype_0001e0(move);
        unsigned power = cro_target_Battle_power_0001e8(move);
        unsigned packed_types = cro_target_Battle_types_08bb94(target);
        unsigned effectiveness = cro_target_Battle_typeeffect_08baec(type, packed_types);
        unsigned scaled = cro_target_Battle_scaledpower_08ba1c(power, effectiveness);
        if (scaled > best)
            best = scaled;
    }
    return best;
}

// CRO file offset 0x30378. Read the strongest typed move power against the two opposing participants.
extern "C" unsigned battle_ai_maximum_type_power(DecisionState *state, const DecisionArguments *argument)
{
    DecisionActor *actor = cro_target_Battle_actor_08d1c4(state, argument->first);
    DecisionActor *first = cro_target_Battle_actor_08d1c4(state, 0);
    DecisionActor *second = cro_target_Battle_actor_08d1c4(state, 2);
    unsigned best = max_type_power(actor, first);
    if (first != second) {
        unsigned alternative = max_type_power(actor, second);
        if (alternative > best)
            best = alternative;
    }
    return best;
}

// CRO file offset 0x30508. Dispatch the selected AI predicate through the callback table.
extern "C" unsigned battle_ai_dispatch_predicate(void *, const unsigned *command)
{
    unsigned index = Byte(command[2]);
    void *context = reinterpret_cast<void *>(command[1]);
    const DecisionArguments *argument = reinterpret_cast<const DecisionArguments *>(command+3);
    if (index < 123 && cro_address_Battle_030558[index])
        return cro_address_Battle_030558[index](context, argument);
    cro_target_Battle_assert_000188(0, 0, 0, 0);
    return 0;
}


extern "C" unsigned battle_capture_ai_maximum_type_power(DecisionState *incoming_state, const DecisionArguments *incoming_argument)
{
    DecisionState *state = incoming_state;
    __schedule_barrier();
    const DecisionArguments *argument = incoming_argument;
    __schedule_barrier();

    DecisionActor *actor = cro_target_Battle_actor_08d1c4(state, argument->first);
    DecisionActor *first = cro_target_Battle_actor_08d1c4(state, 0);
    DecisionActor *second = cro_target_Battle_actor_08d1c4(state, 2);
    unsigned best = max_type_power(actor, first);
    if (first != second) {
        unsigned alternative = max_type_power(actor, second);
        if (alternative > best)
            best = alternative;
    }
    return best;
}

extern "C" unsigned battle_capture_reverse_ai_previous_move_stronger(DecisionState *incoming_state, const DecisionArguments *incoming_argument)
{
    const DecisionArguments *argument = incoming_argument;
    __schedule_barrier();
    DecisionState *state = incoming_state;
    __schedule_barrier();

    DecisionActor *source = state->source;
    DecisionActor *target = state->target;
    if (!source || !target) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    DecisionActor *other = cro_target_Battle_actor_08d1c4(state, argument->first);
    unsigned flag = argument->second != 0;
    unsigned current = cro_target_Battle_maxdamage_07969c(state, source, target, flag);
    unsigned move = cro_target_Battle_previousmove_08dad8(other);
    unsigned target_slot = target->slot, other_slot = other->slot;
    unsigned damage = cro_target_Battle_damage_079ab8(state->query, other_slot, target_slot, move, 1, flag);
    return current < damage;
}

extern "C" int battle_capture_reverse_ai_stat_difference(DecisionState *incoming_state, const DecisionArguments *incoming_argument)
{
    const DecisionArguments *argument = incoming_argument;
    __schedule_barrier();
    DecisionState *state = incoming_state;
    __schedule_barrier();

    DecisionActor *source = state->source;
    if (!source) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    DecisionActor *other = cro_target_Battle_actor_08d1c4(state, argument->first);
    unsigned stat = Byte(argument->second);
    int value = cro_target_Battle_stat_0903c4(other, stat);
    return value - cro_target_Battle_stat_0903c4(source, stat);
}
