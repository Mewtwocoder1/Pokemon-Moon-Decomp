#include "battle_scene_resource_lifecycle_armcc.cpp"

// CRO file offset 0x311d0. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_select_direct_participant_layout_capture_0311d0(DirectSelector * incoming_selector, unsigned incoming_group, Byte * incoming_accepted, Byte * incoming_replaced, Byte * incoming_slot, Byte * incoming_targetGroup, Byte * incoming_replacement, void * incoming_output)
{
    DirectSelector * selector = incoming_selector;
    __schedule_barrier();
    unsigned group = incoming_group;
    __schedule_barrier();
    Byte * accepted = incoming_accepted;
    __schedule_barrier();
    Byte * replaced = incoming_replaced;
    __schedule_barrier();
    Byte * slot = incoming_slot;
    __schedule_barrier();
    Byte * targetGroup = incoming_targetGroup;
    __schedule_barrier();
    Byte * replacement = incoming_replacement;
    __schedule_barrier();
    void * output = incoming_output;
    __schedule_barrier();
    *accepted = 0;
    *replaced = 0;
    *targetGroup = 4;
    *slot = 31;
    *replacement = 4;
    unsigned other = cro_target_Battle_othergroup_08a280(selector->battle, group);
    unsigned count = cro_target_Battle_othercount_0916ac(selector->battle, group);
    unsigned chosen = 4;
    for (unsigned i = 0; i < count; ++i) {
        unsigned candidate = cro_target_Battle_groupmember_07acb4(selector->battle, other, Byte(i));
        DirectActor *actor = cro_target_Battle_actor_08d1f0(selector->roster, candidate);
        if (actor && !cro_target_Battle_fainted_091660(actor)) {
            if (chosen != 4)
                return;
            chosen = candidate;
        }
    }
    if (chosen == 4)
        return;
    DirectActor *actor = cro_target_Battle_actor_08d1f0(selector->roster, chosen);
    if (!actor || cro_target_Battle_restricted_079838(actor, 1) ||
        cro_target_Battle_partyblocked_0915e4(actor) || cro_target_Battle_switchblocked_0863a0(actor) ||
        cro_target_Battle_condition_0907fc(actor, 34))
        return;
    unsigned mapped = cro_target_Battle_mapmode_089af8(3, group);
    count = cro_target_Battle_modecount_07ad60(3, mapped);
    void *party = cro_target_Battle_party_0916f0(selector->roster, group);
    for (unsigned i = 0; i < count; ++i) {
        DirectActor *member = cro_target_Battle_partymember_091690(party, Byte(i));
        if (member && !cro_target_Battle_fainted_091660(member))
            continue;
        unsigned position = cro_target_Battle_modeslot_07acbc(3, mapped, Byte(i));
        if (position == 4)
            return;
        const DirectRuleTable *table = cro_target_Battle_directrules_0ddb58(selector->battle);
        for (int j = 0; j < 4; ++j) {
            const DirectRule &rule = table->rules[j];
            if (rule.limit > 0 && static_cast<unsigned>(rule.limit) <= selector->used[j])
                continue;
            if (rule.kind == 2) {
                unsigned health = cro_target_Battle_stat_0903c4(actor, 13);
                int maximum = cro_target_Battle_stat_0903c4(actor, 14);
                if (health >= static_cast<unsigned>(maximum * 2 / 3))
                    continue;
            } else if (rule.kind != 1) {
                continue;
            }
            if (!rule.data) {
                cro_target_Battle_assert_000188(0, 0, 0, 0);
                return;
            }
            cro_target_Battle_copydirectrule_000760(output, rule.data);
            ++selector->used[j];
            *accepted = 1;
            *targetGroup = chosen;
            *slot = actor->slot;
            *replaced = 1;
            *replacement = position;
            return;
        }
        return;
    }
}

// CRO file offset 0x311d0. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_select_direct_participant_layout_fields_0311d0(DirectSelector *selector, unsigned group,
    Byte *accepted, Byte *replaced, Byte *slot, Byte *targetGroup, Byte *replacement, void *output)
{
    *accepted = 0;
    __schedule_barrier();
    *replaced = 0;
    __schedule_barrier();
    *targetGroup = 4;
    __schedule_barrier();
    *slot = 31;
    *replacement = 4;
    unsigned other = cro_target_Battle_othergroup_08a280(selector->battle, group);
    unsigned count = cro_target_Battle_othercount_0916ac(selector->battle, group);
    unsigned chosen = 4;
    for (unsigned i = 0; i < count; ++i) {
        unsigned candidate = cro_target_Battle_groupmember_07acb4(selector->battle, other, Byte(i));
        DirectActor *actor = cro_target_Battle_actor_08d1f0(selector->roster, candidate);
        if (actor && !cro_target_Battle_fainted_091660(actor)) {
            if (chosen != 4)
                return;
            chosen = candidate;
        }
    }
    if (chosen == 4)
        return;
    DirectActor *actor = cro_target_Battle_actor_08d1f0(selector->roster, chosen);
    if (!actor || cro_target_Battle_restricted_079838(actor, 1) ||
        cro_target_Battle_partyblocked_0915e4(actor) || cro_target_Battle_switchblocked_0863a0(actor) ||
        cro_target_Battle_condition_0907fc(actor, 34))
        return;
    unsigned mapped = cro_target_Battle_mapmode_089af8(3, group);
    count = cro_target_Battle_modecount_07ad60(3, mapped);
    void *party = cro_target_Battle_party_0916f0(selector->roster, group);
    for (unsigned i = 0; i < count; ++i) {
        DirectActor *member = cro_target_Battle_partymember_091690(party, Byte(i));
        if (member && !cro_target_Battle_fainted_091660(member))
            continue;
        unsigned position = cro_target_Battle_modeslot_07acbc(3, mapped, Byte(i));
        if (position == 4)
            return;
        const DirectRuleTable *table = cro_target_Battle_directrules_0ddb58(selector->battle);
        for (int j = 0; j < 4; ++j) {
            const DirectRule &rule = table->rules[j];
            if (rule.limit > 0 && static_cast<unsigned>(rule.limit) <= selector->used[j])
                continue;
            if (rule.kind == 2) {
                unsigned health = cro_target_Battle_stat_0903c4(actor, 13);
                int maximum = cro_target_Battle_stat_0903c4(actor, 14);
                if (health >= static_cast<unsigned>(maximum * 2 / 3))
                    continue;
            } else if (rule.kind != 1) {
                continue;
            }
            if (!rule.data) {
                cro_target_Battle_assert_000188(0, 0, 0, 0);
                return;
            }
            cro_target_Battle_copydirectrule_000760(output, rule.data);
            ++selector->used[j];
            *accepted = 1;
            *targetGroup = chosen;
            *slot = actor->slot;
            *replaced = 1;
            *replacement = position;
            return;
        }
        return;
    }
}
