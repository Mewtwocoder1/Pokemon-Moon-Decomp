#include "battle_notification_presentation_armcc.cpp"

// CRO file offset 0x777e8.
extern "C" void battle_release_notification_effect(NotificationPresentation *state)
{
    const int index = field<int>(state->effect, 168);
    BitSlots *slots = state->bitSlots;
    const int word = index / 32;
    const int bit = index % 32;
    if (!(slots->words[word] & (1u << bit))) cro_target_Battle_assert_0001b8(0,0,0);
    slots->words[word] -= 1u << bit;
    method<Action>(state->effect, 228)(state->effect);
    if (state->effect) {
        method<Action>(state->effect, 4)(state->effect);
        state->effect = 0;
    }
    if (state->resource) {
        cro_target_Battle_releaseresource_000288(state->resource);
        state->resource = 0;
    }
    state->effectPhase = 7;
}
