#include "../../../Battle/core/guarded_queries_armcc.cpp"

// CRO file offset 0x70490. battle_advance_interest_countdown source with original operation scheduling.
extern "C" void battle_refine_070490_captured(InterestCallback * incoming_callback, InterestCountdown * incoming_state)
{
    InterestCallback * callback = incoming_callback;
    __schedule_barrier();
    InterestCountdown * state = incoming_state;
    __schedule_barrier();

    const int remaining = static_cast<int>(static_cast<unsigned>(state->remaining) - 1);
    state->remaining = remaining;
    if (remaining < -16) {
        cro_target_Battle_interestenable_07052c(state->listener, 0);
        return cro_target_Battle_interestrelease_000dd0(callback->owner, callback);
    }

    if (remaining <= 0)
        return cro_target_Battle_interestforward_0704ec(state->listener, 0);
    return cro_target_Battle_interestforward_0704ec(state->listener, &state->position);
}
