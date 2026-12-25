#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned multiplier_flag;
__global_reg(3) unsigned reward;

// CRO file offset 0xf83c.
extern "C" void battle_reward_live_multiplier_fields_multiplier_flag(const unsigned char *state)
{
    multiplier_flag=state[3244];
}

// CRO file offset 0xf860.
extern "C" void battle_reward_live_multiplier_fields_reward(const unsigned char *state)
{
    reward=field<unsigned>(state,2664);
}

// CRO file offset 0xf868.
extern "C" void battle_reward_live_multiplier_fields_multiply(const void *state,unsigned multiplier)
{
    reward*=multiplier;
}
