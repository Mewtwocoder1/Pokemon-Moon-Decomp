#include "../../../Battle/moves/move_queries_armcc.cpp"
#include "../../../leaf_fields.hpp"

// CRO file offset 0xb3270. Initialize the target-queue history through its packed record layout.
extern "C" void battle_initialize_target_queue_records(BattleTargetQueueHistory *history, void *roster)
{
    for (unsigned i = 0; i < 4; ++i) {
        BattleTargetQueueEntry &queue = history->queues[i];
        queue.count = 0;
        cro_target_Battle_filltargetqueue_000180(queue.slots, 24, 31);
        #pragma unroll(6)
        for (unsigned word = 0; word < 6; ++word)
            cro::field<volatile __packed unsigned>(queue.entry_flags, word * 4) = 0;
    }

    for (unsigned i = 0; i < 24; ++i) {
        if (!cro_target_Battle_targetpresent_088504(roster, static_cast<unsigned char>(i)))
            history->inactive[i] = 0;
        else
            history->inactive[i] = cro_target_Battle_istargetinactive_091660(
                cro_target_Battle_targetparticipant_0887e8(roster, static_cast<unsigned char>(i)));
        history->pending[i] = 0;
    }
    cro_target_Battle_filltargetqueue_000180(history->order, 24, 31);
    history->cursor = 0;
}
