#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offset 0xb575c.
extern "C" void battle_scale_repeated_move_command_typed_capture_forward(const BattleQueuedSlotEntry *incoming_entry, void *incoming_context, unsigned incoming_slot)
{
    const BattleQueuedSlotEntry * entry = incoming_entry;
    __schedule_barrier();
    void * context = incoming_context;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    void *owner = context;
    __schedule_barrier();
    const BattleQueuedSlotEntry *saved_entry = entry;
    __schedule_barrier();
    const unsigned selected_slot = slot;
    __schedule_barrier();
    if (cro_target_Battle_readcommandargument_085a08(3) != selected_slot)
        return;
    if (cro_target_Battle_isexcludedmove_05fc00(static_cast<unsigned short>(
        cro_target_Battle_readcommandargument_085a08(18))))
        return;
    BattleModeTwoParticipant *participant = cro_target_Battle_findtargetparticipant_090034(owner, selected_slot);
    const unsigned scale = static_cast<unsigned short>(cro_target_Battle_readstoredmovescale_05fbf4(participant));
    if (!scale)
        return;
    const unsigned move = static_cast<unsigned short>(cro_target_Battle_readcommandargument_085a08(18));
    if (cro_target_Battle_readstoredmove_08dad8(participant) != move)
        return;
    int percent = cro_target_Battle_signeditemparameter_0914b8(saved_entry->key, 3) * static_cast<int>(scale);
    float rounding = 0.5f;
    __schedule_barrier();
    percent += 100;
    if (percent > 200)
        percent = 200;
    const int fixed_integer = percent * 4096;
    __schedule_barrier();
    const float fixed = static_cast<float>(fixed_integer);
    if (percent > 0)
        rounding = fixed + rounding;
    else
        rounding = fixed - rounding;
    const int rounded = static_cast<int>(rounding);
    cro_target_Battle_scalecommandrecord_080f58(57, rounded / 100);
}

// CRO file offset 0xac7fc.
extern "C" unsigned battle_calculate_loss_penalty_typed_capture_reverse(BattlePrizeState *incoming_state, void *incoming_context)
{
    void * context = incoming_context;
    __schedule_barrier();
    BattlePrizeState * state = incoming_state;
    __schedule_barrier();
    BattlePrizeRoster *roster = cro_target_Battle_prizeroster_0916f0(context, 0);
    const unsigned count = roster->count;
    unsigned maximum = 0;
    for (unsigned i = 0; i < count; ++i) {
        BattleModeTwoParticipant *member = cro_target_Battle_prizeparticipant_091690(roster, static_cast<unsigned char>(i));
        __nop();
        const unsigned level = cro_target_Battle_prizestat_0903c4(member, 15);
        if (maximum < level)
            maximum = level;
    }
    BattlePrizeParameters *parameters = state->parameters;
    void *penalty_data;
    if (!parameters->use_local)
        penalty_data = parameters->save + 13968;
    else
        penalty_data = reinterpret_cast<unsigned char *>(parameters) + 4500;
    return cro_target_Battle_penalty_001d90(penalty_data, maximum);
}
