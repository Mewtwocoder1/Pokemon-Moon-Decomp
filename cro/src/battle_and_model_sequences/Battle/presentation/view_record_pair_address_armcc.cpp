#include "../participants/participant_candidate_evaluation_armcc.cpp"
struct ViewParticipantRecordPair { void *record; void *context; };

// CRO file offset 0x27750.
extern "C" void battle_refresh_view_record_pair_fields(ViewParticipantProperties *view, void *configuration, unsigned unused, unsigned kind)
{
    const ViewParticipantRecordPair *pair = reinterpret_cast<const ViewParticipantRecordPair *>(&view->record);
    __schedule_barrier();
    unsigned species = 0;
    if (pair->record) {
        Byte query[280];
        cro_target_Battle_initializeviewquery_0ab58c(query);
        cro_target_Battle_readviewquery_088184(query, pair->record, pair->context);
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
