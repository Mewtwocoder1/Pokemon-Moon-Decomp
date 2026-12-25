#include "../../../Battle/moves/move_queries_armcc.cpp"

extern "C" unsigned battle_read_target_list_count(const void *);

// CRO file offset 0xdfe40.
extern "C" unsigned battle_collect_same_side_targets_with_count_accessor(BattleMoveTargetList *source, BattleModeDispatchState *battle,
    BattleModeTwoParticipant *participant, BattleMoveTargetList *output)
{
    cro_target_Battle_resetbanktargets_084380(output);
    const unsigned source_slot = participant->slot;
    const unsigned count = source->count;
    for (unsigned index = 0; index < count; ++index) {
        __schedule_barrier();
        BattleModeTwoParticipant *target = index < battle_read_target_list_count(source) ? source->participants[index] : 0;
        __schedule_barrier();
        const bool opposing = cro_target_Battle_skipentrytarget_092144(battle, source_slot, target->slot) != 0;
        __nop();
        if (!opposing)
            cro_target_Battle_appendqueuedtarget_080684(output, target);
    }
    return output->count;
}

// CRO file offset 0xdfec8.
extern "C" unsigned battle_collect_opposing_side_targets_with_count_accessor(BattleMoveTargetList *source, BattleModeDispatchState *battle,
    BattleModeTwoParticipant *participant, BattleMoveTargetList *output)
{
    const unsigned count = source->count;
    const unsigned source_slot = participant->slot;
    cro_target_Battle_resetbanktargets_084380(output);
    for (unsigned index = 0; index < count; ++index) {
        __schedule_barrier();
        BattleModeTwoParticipant *target = index < battle_read_target_list_count(source) ? source->participants[index] : 0;
        __schedule_barrier();
        const bool opposing = cro_target_Battle_skipentrytarget_092144(battle, source_slot, target->slot) != 0;
        __nop();
        if (opposing)
            cro_target_Battle_appendqueuedtarget_080684(output, target);
    }
    return output->count;
}

// CRO file offset 0xe0044.
extern "C" unsigned battle_collect_active_list_targets_with_count_accessor(BattleMoveTargetList *source, BattleMoveTargetList *output)
{
    const unsigned count = source->count;
    cro_target_Battle_resetbanktargets_084380(output);
    for (unsigned index = 0; index < count; ++index) {
        BattleModeTwoParticipant *target = index < battle_read_target_list_count(source) ? source->participants[index] : 0;
        const bool inactive = cro_target_Battle_istargetinactive_091660(target) != 0;
        __nop();
        if (!inactive)
            cro_target_Battle_appendqueuedtarget_080684(output, target);
    }
    return output->count;
}
