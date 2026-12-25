#include "../../../Battle/records/local_records_armcc.cpp"
struct ChoiceActorAnimationRequest { ChoiceActorPhase *state; unsigned enabled; unsigned animation; unsigned duration; };

// CRO file offsets 0x6b4d0, 0x6b508, 0x6b5c4.
extern "C" __value_in_regs ChoiceActorAnimationRequest battle_read_choice_actor_animation_request(ChoiceActorPhase *state, const ChoiceActorPhaseData *data)
{
    cro_target_Battle_actorvisibility_001468(state, 1);
    ChoiceActorAnimationRequest request;
    request.enabled = data->animation_enabled;
    request.state = state;
    request.animation = 219;
    request.duration = 89;
    return request;
}
