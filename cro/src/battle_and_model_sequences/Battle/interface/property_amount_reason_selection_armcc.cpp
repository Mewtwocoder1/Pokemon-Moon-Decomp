#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offset 0x8287c.

// CRO file offset 0x8287c.
extern "C" void battle_apply_property_amount_event_selector_0(BattlePropertyAmountState *incoming_state,
    BattleModeTwoParticipant *incoming_participant, unsigned incoming_property, unsigned incoming_amount)
{
    BattlePropertyAmountState * state = incoming_state;
    __schedule_barrier();
    BattleModeTwoParticipant * participant = incoming_participant;
    __schedule_barrier();
    unsigned property = incoming_property;
    __schedule_barrier();
    unsigned amount = incoming_amount;
    __schedule_barrier();
    unsigned *const queue_extent = &state->queue_extent;
    const unsigned saved_extent = cro_target_Battle_savequeueextent_085184(queue_extent);
    __schedule_barrier();
    cro_target_Battle_beginmoveevent_08633c();
    cro_target_Battle_setmoveeventargument_08626c(2, participant->slot);
    cro_target_Battle_setmoveeventargument_08626c(33, property);
    cro_target_Battle_setsortargument_08593c(54, amount);
    cro_target_Battle_runsortevent_0707f4(state, 130);
    const unsigned adjusted = cro_target_Battle_readcommandargument_085a08(54);
    cro_target_Battle_endmoveevent_0861c4();

    if (adjusted != 0) {
        unsigned reason = 0;
        if (property == 4) reason = 39;
        else if (property == 5) reason = 38;
        else if (property == 9) reason = 40;
        else if (property == 10) reason = 41;
        struct {
            BattleQueuedMoveValue copy;
            BattleQueuedMoveValue value;
        } queued;
        cro_target_Battle_readqueuedmovevalue_08db38(&queued.value, participant, property);
        queued.copy = queued.value;
        const unsigned category = cro_target_Battle_readpropertycategory_082004(&queued.copy);

        cro_target_Battle_beginmoveevent_08633c();
        cro_target_Battle_setmoveeventargument_08626c(4, participant->slot);
        cro_target_Battle_setmoveeventargument_08626c(102, reason);
        cro_target_Battle_enableeventargument_085a98(87, 1);
        cro_target_Battle_runsortevent_0707f4(state, 152);
        const unsigned allowed = cro_target_Battle_readcommandargument_085a08(87);
        if (allowed != 0) {
            cro_target_Battle_endmoveevent_0861c4();
            switch (property) {
            case 4:
                report_property_amount(state, participant, 44);
                break;
            case 5:
                report_property_amount(state, participant, 43);
                break;
            case 9:
                report_property_amount(state, participant, 68);
                break;
            case 10:
                report_property_amount(state, participant, 67);
                break;
            }

            cro_target_Battle_cleartargeteffect_084424(state->effect);
            cro_target_Battle_preparepropertyeffect_057060(state->effect, participant, property);
            const unsigned scale_bits = category;
            void *const effect = state->effect;
            __schedule_barrier();
            BattlePropertyAmountOptions options;
            options.scale_bits = scale_bits;
            options.effect = effect;
            options.check_selection = 1;
            cro_target_Battle_dispatchpropertyamount_081ebc(state, participant, adjusted, reason, options);
        } else {
            cro_target_Battle_endmoveevent_0861c4();
        }
    }
    cro_target_Battle_restorepropertyextent_082af8(queue_extent, saved_extent);
}
