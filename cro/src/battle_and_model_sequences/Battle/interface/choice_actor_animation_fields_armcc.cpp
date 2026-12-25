#include "../../../Battle/records/local_records_armcc.cpp"
extern "C" ChoiceActorPhaseData *battle_get_actor_phase_data(ChoiceActorPhase *);

// CRO file offset 0x6b470.
extern "C" void battle_set_choice_actor_phase_captured_data(unsigned phase, ChoiceActorPhase *state)
{
    ChoiceActorPhaseData *data = battle_get_actor_phase_data(state);
    if (state->data.phase == phase)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    state->data.phase = phase;
    if (phase == 0)
        return;
    __schedule_barrier();

    if (phase == 1) {
        cro_target_Battle_actorvisibility_001468(state, 1);
        if (cro::field<volatile unsigned char>(data,196))
            cro_target_Battle_actoranimation_0014c0(state,0,219,89);
        else
            cro_target_Battle_actoranimationtable_0015a0(state,0,219,cro_address_Battle_06b67c);
        return;
    }
    if (phase == 2) {
        if (cro::field<volatile unsigned char>(data,196))
            cro_target_Battle_actoranimation_0014c0(state,0,219,89);
        else
            cro_target_Battle_actoranimationtable_0015a0(state,0,219,cro_address_Battle_06b67c);
        phase = state->data.selection;
        ChoiceActorEntry *entry = &state->data.entries[phase];
        unsigned frame = 0;
        if (entry->mode == 0) {
            if (cro_target_Battle_actorready_06681c(entry->alternate))
                frame = entry->alternate->frame;
        } else if (entry->mode == 1) {
            if (cro_target_Battle_actorready_066810(entry->primary))
                frame = entry->primary->frame;
        }
        if (!frame)
            return;
        state->data.selection = phase;
        state->data.cursor_slot = cro_address_Battle_06b680[phase];
        return cro_target_Battle_actorcursor_0014d8(state->data.notification, state->data.cursor_group, frame);
    }
    if (phase == 3) {
        if (cro::field<volatile unsigned char>(data,196))
            cro_target_Battle_actoranimation_0014c0(state,0,219,89);
        else
            cro_target_Battle_actoranimationtable_0015a0(state,0,219,cro_address_Battle_06b67c);
        if (!state->data.fallback)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        state->data.cursor_slot = 5;
        ChoiceActorDefault *fallback = state->data.fallback;
        fallback->methods->set_visible(fallback, true);
        fallback = state->data.fallback;
        return cro_target_Battle_actorcursor_0014d8(
            state->data.notification, state->data.cursor_group, fallback->frame);
    }
    if (phase == 4)
        return cro_target_Battle_actorsetup_066828(state, 0);
    if (phase == 5)
        return;
    if (phase == 6)
        return cro_target_Battle_actornotify_0014d0(state->data.notification, 0, 3);
    if (phase == 7)
        return cro_target_Battle_actorvisibility_001468(state, 0);
}
