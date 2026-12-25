#include "../../../Battle/moves/move_scene_armcc.cpp"

// CRO file offset 0x8e834.

// CRO file offset 0x8e834.
extern "C" unsigned battle_copy_transformed_participant_volatile_scalar_fields(ParticipantRestoreState *receiver,
    const ParticipantRestoreState *donor)
{
    if ((receiver->flags & 32) || (donor->flags & 32) || donor->stage_counter)
        return 0;
    const unsigned zero = 0;
    if (!(cro_address_Battle_08eb34 & 1) &&
        cro_target_Battle_guardacquire_000948(&cro_address_Battle_08eb34)) {
        clear_scene_participant_backup(cro_address_Battle_08eb38);
        cro_target_Battle_guardrelease_000950(&cro_address_Battle_08eb34);
    }
    Byte *const receiver_bytes = reinterpret_cast<Byte *>(receiver);
    const Byte *const donor_bytes = reinterpret_cast<const Byte *>(donor);
    cro_target_Battle_copy_0001b0(cro_address_Battle_08eb44, receiver_bytes + 508, 56);
    cro_target_Battle_copyparticipantbase_028208(cro_address_Battle_08eb38, receiver);
    const bool preserve_flag = (donor->stage_flags[1] & 2) != 0;
    const Byte saved_slot = field<volatile Byte>(receiver, 570);
    const Half saved_counter = receiver->stage_counter;
    const float last_first = field<volatile const float>(donor, 360);
    const float last_second = field<volatile const float>(donor, 364);
    __schedule_barrier();
    cro_target_Battle_copyparticipantstate_0283e4(receiver, donor);
    receiver->pending = zero;
    receiver->pending_kind = zero;
    *reinterpret_cast<__packed Half *>(receiver->stage_flags) = zero;
    receiver->pending_stage = zero;
    cro_target_Battle_copyparticipantbase_028208(receiver, cro_address_Battle_08eb38);
    receiver->stage_counter = saved_counter;
    cro_target_Battle_copy_0001b0(receiver_bytes + 508, cro_address_Battle_08eb44, 56);
    field<volatile Byte>(receiver, 570) = saved_slot;
    if (preserve_flag)
        receiver->stage_flags[1] |= 2;
    const unsigned last_index = 41;
    SceneMoveRecordState *records = reinterpret_cast<SceneMoveRecordState *>(receiver);
    if (cro_target_Battle_ismoverecordgroup_07fe64(last_index)) {
        SceneMovePair empty;
        for (unsigned index = 1; index < 6; ++index) {
            cro_target_Battle_initializemoverecord_07c408(&empty);
            records->records[index] = empty;
            records->counters[index] = zero;
            if (static_cast<Half>(index) == 2) {
                cro_target_Battle_initializemoverecord_07c408(&empty);
                records->records[9].first = empty.first;
                records->records[9].second = empty.second;
                records->counters[9] = zero;
            }
        }
    }
    volatile SceneMovePair &last_record = records->records[last_index];
    last_record.first = last_first;
    last_record.second = last_second;
    records->counters[last_index] = zero;
    BattleMoveSceneSlot *moves = reinterpret_cast<BattleMoveSceneSlot *>(receiver_bytes + 508);
    const BattleMoveSceneSlot *donor_moves = reinterpret_cast<const BattleMoveSceneSlot *>(donor_bytes + 508);
    for (unsigned index = 0; index < 4; ++index) {
        BattleMoveSceneSlot &move = moves[index];
        const unsigned move_id = donor_moves[index].move;
        move.move = move_id;
        move.flags = zero;
        if (move_id == 0)
            move.maximum_pp = zero;
        else
            move.maximum_pp = cro_target_Battle_getmovemaxpp_0004a0(move_id, 0);
        if (move.maximum_pp > 5)
            move.maximum_pp = 5;
        move.remaining_pp = move.maximum_pp;
        move.sync_core = zero;
    }
    receiver->event = 10000;
    receiver->counter = zero;
    receiver->pending_timer = zero;
    receiver->timer = zero;
    receiver->timer_kind = zero;
    receiver->default_slot = 18;
    receiver->timer_value = zero;
    receiver->flags |= 32;
    return 1;
}
