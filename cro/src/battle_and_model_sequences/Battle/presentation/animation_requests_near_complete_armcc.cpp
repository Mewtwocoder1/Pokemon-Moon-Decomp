#include "../../../Battle/presentation/animation_requests_armcc.cpp"

// CRO file offset 0x7af34.

// CRO file offset 0x7bc58.
extern "C" void battle_clear_scene_participant_effects_near_1(ParticipantEffectState *state, unsigned flags)
{
    __schedule_barrier();
    const unsigned first = flags & 2 ? 6 : 0;
    const ParticipantEffectState::Effect saved = state->effects[2];
    const Byte saved_flag = state->flags[2];
    for (unsigned i = first; i < 42; ++i) {
        state->effects[i].first = 0.0f;
        state->effects[i].second = 0.0f;
    }
    cro_target_Battle_cleareffects_000628(state->flags, 42);
    if (flags & 1) {
        state->effects[2] = saved;
        state->flags[2] = saved_flag;
    }
}
