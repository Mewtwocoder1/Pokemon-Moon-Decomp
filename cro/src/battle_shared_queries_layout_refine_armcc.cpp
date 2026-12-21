#include "battle_shared_queries_armcc.cpp"

// CRO file offset 0x840f4. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_query_move_event_layout_fields_0840f4(void *context, QueryParticipant *participant, unsigned move, unsigned event, QueryMessageParameters parameters)
{
    QueryMoveDescription *description = parameters.description;
    __schedule_barrier();
    QueryTargetList *targets = parameters.targets;
    __schedule_barrier();
    unsigned detail, kind, format;
    __schedule_barrier();
    if (description) {
        detail = description->value;
        kind = description->kind;
        format = description->format;
    } else {
        detail = 0;
        kind = 0;
        format = cro_target_Battle_getmoveformat_000390(move);
    }
    unsigned count = targets ? targets->count : 0;
    __nop();
    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryargument_08626c(18, move);
    cro_target_Battle_insertqueryargument_08626c(23, kind);
    cro_target_Battle_insertqueryargument_08626c(2, participant->slot);
    cro_target_Battle_insertqueryargument_08626c(28, detail);
    cro_target_Battle_insertqueryargument_08626c(30, format);
    cro_target_Battle_setqueryargument_085a98(38, 0);
    cro_target_Battle_insertqueryargument_08626c(5, count);
    for (Byte index = 0; index < count; ++index) {
        QueryParticipant *target = cro_target_Battle_gettargetparticipant_082390(targets, index);
        __nop();
        __nop();
        cro_target_Battle_insertqueryargument_08626c(static_cast<Byte>(index + 6), target->slot);
    }
    if (description)
        cro_target_Battle_insertqueryargument_08626c(25, description->mode);
    cro_target_Battle_dispatchqueryevent_0707f4(context, event);
    unsigned result = static_cast<Byte>(cro_target_Battle_readcommandargument_085a08(38));
    __nop();
    cro_target_Battle_endqueryevent_0861c4();
    return result;
}
