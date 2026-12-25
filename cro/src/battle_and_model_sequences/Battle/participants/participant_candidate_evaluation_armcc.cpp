#include "../../../leaf_fields.hpp"
typedef unsigned char Byte;
typedef unsigned short Half;
struct CandidateScore {
    unsigned score;
    Byte flags[8];
    Byte active;
    Byte padding[3];
};
struct CandidateParty { Byte reserved[24]; Byte count; };
struct CandidateParticipant { void *record; Byte reserved[8]; Half species; Byte unknown[4]; Half item; Byte gap[5]; Byte slot; Byte fields[543]; Byte form; };
struct CandidateEvaluation {
    Byte mode, pad[3];
    void *query, *positions, *random;
    Byte random_state[2505];
    Byte difficulty;
};
struct CandidateInput {
    Byte flags; Byte padding[3];
    unsigned context, ability, first_rank, second_rank, relationship, record_kind;
    Byte same_slot, active, special_item, compatible, permitted;
    Byte reserved[7];
};
struct CandidateResult { unsigned score; Byte first, second; };
extern "C" CandidateParticipant *cro_target_Battle_getpartyentry_091690(CandidateParty *, Byte);
extern "C" unsigned cro_target_Battle_isunavailable_091660(CandidateParticipant *);
extern "C" Byte cro_target_Battle_getcandidateflags_091738(void *);
extern "C" unsigned cro_target_Battle_getevaluationcontext_0005d8(void *);
extern "C" unsigned cro_target_Battle_getspeciesproperty_07bee8(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_getparticipantvalue_0903c4(CandidateParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_getrelationship_08e7cc(void *, CandidateParticipant *);
extern "C" unsigned cro_target_Battle_getrecordkind_0005e0(void *);
extern "C" Byte cro_target_Battle_issameslot_0de278(CandidateParticipant *, unsigned);
extern "C" Byte cro_target_Battle_isconfigurationactive_0dd914(void *);
extern "C" Byte cro_target_Battle_checkcompatibility_0acacc(unsigned, unsigned, Byte);
extern "C" Byte cro_target_Battle_isrecordpermitted_0003a8(void *, void *);
extern "C" void cro_target_Battle_evaluatecandidate_097ed0(const CandidateInput *, CandidateResult *);
extern "C" unsigned cro_target_Battle_resolvecandidateindex_090850(void *, unsigned, unsigned);
extern "C" void **cro_target_Battle_readcandidateposition_08d1f0(void *, unsigned);
extern "C" void cro_target_Battle_setcandidatecontext_0005e8(void *, void *, void *);
extern "C" unsigned cro_target_Battle_generatecandidate_0005f0(void *, void *, void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_countcandidateattributes_0005f8(void *);
extern "C" unsigned cro_target_Battle_randomrange_000600(void *, unsigned);
extern "C" void cro_target_Battle_setcandidateattribute_000608(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_setcandidatecategory_000610(void *, unsigned);

// Batch source.
// CRO file offset 0x2a9b0. Populate evaluation scores for the party.
extern "C" void battle_evaluate_party_candidates(CandidateScore *scores, void *context, void *configuration, CandidateParty *party, CandidateParticipant *participant)
{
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

// CRO file offset 0x2abd4. Generate candidate attributes using the configured difficulty.
extern "C" unsigned battle_generate_candidate_attributes(CandidateEvaluation *evaluation, void *output, unsigned selection, unsigned category)
{
    unsigned index = cro_target_Battle_resolvecandidateindex_090850(evaluation->query, selection, 0);
    void **position = cro_target_Battle_readcandidateposition_08d1f0(evaluation->positions, index);
    if (!position) return 0;
    void *record = *position;
    switch (category) {
    case 2: case 5: category = 1; break;
    case 3: category = 2; break;
    case 4: category = 3; break;
    default: category = 0; break;
    }
    cro_target_Battle_setcandidatecontext_0005e8(evaluation->random, record, evaluation->random_state);
    unsigned level = evaluation->difficulty;
    unsigned rank;
    if (level <= 10) rank = 1;
    else if (level <= 20) rank = 5;
    else if (level <= 30) rank = 9;
    else rank = 13;
    if (!cro_target_Battle_generatecandidate_0005f0(evaluation->random, output, evaluation->random_state, category, rank)) return 0;
    level = evaluation->difficulty;
    if (level < 5) category = 0;
    else if (level < 10) category = 1;
    else if (level < 20) category = 2;
    else if (level < 30) category = 3;
    else category = 4;
    while (cro_target_Battle_countcandidateattributes_0005f8(output) < category) {
        Byte attribute = cro_target_Battle_randomrange_000600(evaluation->random_state, 6);
        cro_target_Battle_setcandidateattribute_000608(output, attribute, 31);
    }
    unsigned roll = cro_target_Battle_randomrange_000600(evaluation->random_state, 100);
    level = evaluation->difficulty;
    unsigned threshold;
    if (level < 10) threshold = 0;
    else if (level < 20) threshold = 5;
    else if (level < 30) threshold = 10;
    else threshold = 15;
    if (roll < threshold)
        cro_target_Battle_setcandidatecategory_000610(output, 2);
    return 1;
}

struct ViewParticipantProperties { Byte reserved[976]; void *record, *context; unsigned unknown; Half species; Byte kind, special; };
extern "C" void cro_target_Battle_initializeviewquery_0ab58c(void *);
extern "C" void cro_target_Battle_readviewquery_088184(void *, void *, void *);
extern "C" unsigned cro_target_Battle_getviewqueryspecies_08dc38(void *);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_isviewspecial_089c04(void *);
extern "C" unsigned cro_target_Battle_isviewalternate_0ddb64(void *);

// CRO file offset 0x2774c. Refresh participant species and view classification.
extern "C" void battle_refresh_view_classification(ViewParticipantProperties *view, void *configuration, unsigned, unsigned kind)
{
    unsigned species = 0;
    if (view->record) {
        Byte query[280];
        cro_target_Battle_initializeviewquery_0ab58c(query);
        cro_target_Battle_readviewquery_088184(query, view->record, view->context);
        species = cro_target_Battle_getviewqueryspecies_08dc38(query);
    }
    view->species = species;
    Byte classification;
    switch (kind) {
    case 0: case 3: classification = 1; break;
    case 1: case 4: case 5: classification = 0; break;
    case 2: case 6: classification = 2; break;
    default: cro_target_Battle_assert_000188(0,0,0,0); classification = 2; break;
    }
    view->kind = classification;
    if (cro_target_Battle_isviewspecial_089c04(configuration) || cro_target_Battle_isviewalternate_0ddb64(configuration))
        view->special = 1;
    else if (kind == 3 || kind == 4)
        view->special = 2;
    else
        view->special = 0;
}
