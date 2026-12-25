#include "../../../Battle/participants/participant_dispatch_armcc.cpp"

// CRO file offset 0x422c4.
extern "C" unsigned battle_dispatch_participant_category_fields(BattleParticipantList *list, unsigned mode, short invalid)
{
    switch (mode) {
    case 2:
        list->count = 0;
        for (int index = 0; index < list->slot_count; ++index) {
            BattleParticipant *const participant = list->source->methods->participant_at(list->source, index & 255);
            if (participant && !cro_target_Battle_query_091660(participant)) {
                participant_entry(list).slot = index;
                ++list->count;
            }
        }
        return list->count > 0;
    case 0:
        list->count = list->previous_count;
        return 1;
    case 1:
        list->count = 1;
        return 1;
    case 3: {
        const BattleParticipant *const participant = list->source->methods->active_participant(list->source);
        if (!participant)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        list->count = 0;
        if (!participant->primary_flag)
            return 0;
        list->count = 1;
        return 1;
    }
    case 4: {
        const BattleParticipant *const participant = list->source->methods->active_participant(list->source);
        if (!participant)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        list->count = 0;
        if (!participant->secondary_flag)
            return 0;
        list->count = 1;
        return 1;
    }
    case 5:
        return cro_target_Battle_listsecondaryparticipants_04268c(list);
    case 6:
        return cro_target_Battle_listtertiaryparticipants_0428d0(list);
    case 7: {
        BattleParticipant *const participant = list->source->methods->active_participant(list->source);
        if (!participant)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        list->count = 0;
        for (int index = 0; index < 8; ++index) {
            const BattleParticipantRule &rule = cro_address_Battle_042468[index];
            const unsigned selector = rule.selector & 255;
            if (!cro_target_Battle_participantrule_0843e8(participant, selector))
                continue;
            participant_entry(list).selection = cro_target_Battle_participantselection_070c7c(participant, selector);
            participant_entry(list).value = rule.value;
            participant_entry(list).slot = -1;
            if (selector == 9)
                participant_entry(list).selection = 0;
            ++list->count;
        }
        return list->count > 0;
    }
    case 8:
        return cro_target_Battle_listadditionalparticipants_042474(list);
    case 9:
        list->count = 0;
        __schedule_barrier();
        for (int index = 0; index < list->slot_count; ++index) {
            BattleParticipant *const participant = list->source->methods->participant_at(list->source, index & 255);
            if (!participant || cro_target_Battle_query_091660(participant)
                || !cro_target_Battle_participantcategoryready_070c68(participant))
                continue;
            const unsigned category = participant->category;
            if (category) {
                const BattleParticipantRule &rule = cro_address_Battle_04246c[category];
                participant_entry(list).slot = index;
                participant_entry(list).selection = invalid;
                participant_entry(list).value = rule.value;
                ++list->count;
            }
        }
        return list->count > 0;
    case 10:
        list->count = 0;
        for (int index = 0; index < list->slot_count; ++index) {
            BattleParticipant *const participant = list->source->methods->participant_at(list->source, index & 255);
            if (!participant)
                continue;
            for (int rule_index = 0; rule_index < 6; ++rule_index) {
                const BattleParticipantRule &rule = cro_address_Battle_042470[rule_index];
                if (cro_target_Battle_participanteligible_08dba8(participant, rule.selector & 255)) {
                    participant_entry(list).slot = index;
                    participant_entry(list).selection = -1;
                    participant_entry(list).value = rule.value;
                    ++list->count;
                }
            }
        }
        return list->count > 0;
    default:
        return 0;
    }
}
