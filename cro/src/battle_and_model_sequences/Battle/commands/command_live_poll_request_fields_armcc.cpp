#include "../../../leaf_fields.hpp"
using cro::field;
struct PollArgs { unsigned count,slot; void *battle,*config; };
__global_reg(3) unsigned char *request;
__global_reg(5) unsigned clear;
__global_reg(1) unsigned char *state;

// CRO file offset 0x4418.
extern "C" void battle_command_live_poll_request_fields_request()
{
    request+=540;
}

// CRO file offset 0x44ac.
extern "C" __value_in_regs PollArgs battle_command_live_poll_request_fields_battle(unsigned count,unsigned slot)
{
    void *battle=field<void *>(state,0); state+=12; PollArgs args={count,slot,battle,0}; return args;
}

// CRO file offset 0x44b4.
extern "C" __value_in_regs PollArgs battle_command_live_poll_request_fields_config(unsigned count,unsigned slot,void *battle)
{
    void *config=field<void *>(state,0); state+=2804; PollArgs args={count,slot,battle,config}; return args;
}

// CRO file offset 0x44c0.
extern "C" void battle_command_live_poll_request_fields_count(unsigned count)
{
    request[13]=count;
}

// CRO file offset 0x44cc.
extern "C" void battle_command_live_poll_request_fields_clear()
{
    request[14]=clear;
}

// CRO file offset 0x4610.
extern "C" void *battle_command_live_poll_request_fields_manager(void *handler_result)
{
    if(!handler_result) handler_result=field<void *>(state,2816); return handler_result;
}
