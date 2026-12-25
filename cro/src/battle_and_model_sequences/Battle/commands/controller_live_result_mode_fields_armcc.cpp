#include "../../../leaf_fields.hpp"
using cro::field;
struct RewardArgs { void *config; unsigned mode,reward; };
__global_reg(2) unsigned char *state;
__global_reg(3) unsigned char *record;
__global_reg(5) unsigned ready;

// CRO file offset 0xfe80.
extern "C" void battle_controller_live_result_mode_fields_record(void *config,unsigned type)
{
    if(type==1) record=state+2048;
}

// CRO file offset 0xfe88.
extern "C" void battle_controller_live_result_mode_fields_record_tail(void *config,unsigned type)
{
    if(type==1) record+=900;
}

// CRO file offset 0xffe8.
extern "C" void *battle_controller_live_result_mode_fields_secondary(void *primary)
{
    if(!primary) primary=field<void *>(state,2700); return primary;
}

// CRO file offset 0x10050.
extern "C" __value_in_regs RewardArgs battle_controller_live_result_mode_fields_reward_modifier(void *config,unsigned mode,unsigned reward)
{
    RewardArgs args={config,state[3245],reward}; return args;
}

// CRO file offset 0x1008c.
extern "C" unsigned battle_controller_live_result_mode_fields_reward(unsigned current)
{
    if(reinterpret_cast<unsigned>(record)==1) current=field<unsigned>(state,2664); return current;
}

// CRO file offset 0x10114.
extern "C" __value_in_regs RewardArgs battle_controller_live_result_mode_fields_ready(void *config,unsigned mode,unsigned flags)
{
    RewardArgs args={config,flags|(ready<<1),flags}; return args;
}
