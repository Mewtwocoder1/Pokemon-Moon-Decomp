#include "battle_participant_candidate_evaluation_armcc.cpp"

// CRO file offset 0x2a9b0. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_evaluate_party_candidates_layout_capture_02a9b0(CandidateScore * incoming_scores, void * incoming_context, void * incoming_configuration, CandidateParty * incoming_party, CandidateParticipant * incoming_participant)
{
    CandidateScore * scores = incoming_scores;
    __schedule_barrier();
    void * context = incoming_context;
    __schedule_barrier();
    void * configuration = incoming_configuration;
    __schedule_barrier();
    CandidateParty * party = incoming_party;
    __schedule_barrier();
    CandidateParticipant * participant = incoming_participant;
    __schedule_barrier();
    for (unsigned index = 0; index < 6; ++index) {
        CandidateScore &score = scores[index];
        score.active = 1;
        score.flags[6] = 0;
        score.flags[7] = 0;
        score.flags[5] = 0;
        score.flags[4] = 0;
        score.flags[3] = 0;
        score.flags[2] = 0;
        score.flags[1] = 0;
        score.flags[0] = 0;
        score.score = 0;
    }
    const unsigned count = party->count;
    for (unsigned index = 0; index < count; ++index) {
        CandidateParticipant *candidate = cro_target_Battle_getpartyentry_091690(party, index);
        CandidateScore &score = scores[index];
        if (cro_target_Battle_isunavailable_091660(candidate)) continue;
        void *volatile record = candidate->record;
        CandidateInput input;
        input.flags = cro_target_Battle_getcandidateflags_091738(configuration);
        input.context = cro_target_Battle_getevaluationcontext_0005d8(context);
        CandidateParticipant *volatile source = participant;
        unsigned species = source->species;
        unsigned form = source->form;
        input.ability = cro_target_Battle_getspeciesproperty_07bee8(species, form, 9);
        input.first_rank = cro_target_Battle_getparticipantvalue_0903c4(participant, 15);
        input.second_rank = cro_target_Battle_getparticipantvalue_0903c4(candidate, 15);
        input.relationship = cro_target_Battle_getrelationship_08e7cc(configuration, candidate);
        input.record_kind = cro_target_Battle_getrecordkind_0005e0(record);
        input.same_slot = cro_target_Battle_issameslot_0de278(participant, candidate->slot);
        input.active = cro_target_Battle_isconfigurationactive_0dd914(configuration);
        input.special_item = candidate->item == 231;
        volatile unsigned identity[2];
        identity[0] = candidate->species;
        identity[1] = candidate->form;
        Byte value = cro_target_Battle_getparticipantvalue_0903c4(candidate, 15);
        input.compatible = cro_target_Battle_checkcompatibility_0acacc(identity[0], identity[1], value);
        input.permitted = cro_target_Battle_isrecordpermitted_0003a8(context, record);
        CandidateResult result;
        cro_target_Battle_evaluatecandidate_097ed0(&input, &result);
        score.score = result.score;
        score.flags[7] = result.first;
        score.flags[6] = result.second;
    }
}
