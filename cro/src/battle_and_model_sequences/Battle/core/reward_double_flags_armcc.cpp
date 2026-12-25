#include "../../../Battle/moves/move_lifecycle_armcc.cpp"

// CRO file offset 0x8c884. Apply the reward flags with an initial multiplier of one.
extern "C" unsigned battle_apply_reward_double_flags(unsigned reward, unsigned multiplier, const SceneBattleState *state)
{
    const bool first = state->double_reward != 0;
    const bool second = state->double_bonus != 0;
    if (first)
        multiplier = 2;
    if (second)
        multiplier <<= 1;
    if (multiplier > 1) {
        reward *= multiplier;
        if (reward > 99999)
            reward = 99999;
    }
    return reward;
}
