#include "../participants/participant_callbacks_armcc.cpp"

// CRO file offset 0x217e0. Find the next matching queued action.

// CRO file offset 0x217e0.
extern "C" CallbackQueueRecord *battle_pending_action_search_575(unsigned start, unsigned slot, CallbackQueueState *state)
{
    unsigned index = start;
    __schedule_barrier();
    for (; index < state->count; ++index) {
        unsigned char *position = reinterpret_cast<unsigned char *>(state) + index * sizeof(CallbackQueueRecord);
        __schedule_barrier();
        if (!cro::field<volatile unsigned char>(position,3709)) {
            if (cro_target_Battle_getqueuedactionkind_0909e8(reinterpret_cast<const unsigned *>(position + 3696)) != 1) continue;
            __schedule_barrier();
            if (cro_target_Battle_getqueuedactionslot_0909b0(reinterpret_cast<const unsigned *>(position + 3696), cro::field<CallbackParticipant *volatile>(position,3692)) == slot)
            return &state->records[index];
        }
    }
    return 0;
}
