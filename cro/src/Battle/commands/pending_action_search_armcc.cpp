#include "../participants/participant_callbacks_armcc.cpp"

// CRO file offset 0x217e0. Find the next matching queued action.

// CRO file offset 0x217e0. Search the pending records using their common roster base.
extern "C" CallbackQueueRecord *battle_pending_action_search_160(CallbackQueueState *state, unsigned slot, unsigned start)
{
    for (unsigned index = start; index < state->count; ++index) {
        unsigned char *position = reinterpret_cast<unsigned char *>(state) + index * sizeof(CallbackQueueRecord);
        if (!position[3709] &&
            cro_target_Battle_getqueuedactionkind_0909e8(reinterpret_cast<const unsigned *>(position + 3696)) == 1 &&
            cro_target_Battle_getqueuedactionslot_0909b0(reinterpret_cast<const unsigned *>(position + 3696), cro::field<CallbackParticipant *>(position,3692)) == slot)
            return &state->records[index];
    }
    return 0;
}
