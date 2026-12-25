#include "../../../leaf_fields.hpp"
using cro::field;
struct StatusCompare { unsigned index; unsigned short *previous,*current; }; struct StatusGroup { unsigned index; unsigned short *entry; };
__global_reg(2) unsigned char *state;
__global_reg(1) unsigned index;
__global_reg(4) unsigned short *statuses;
__global_reg(3) unsigned short *selected;
__global_reg(6) unsigned short *previous;
__global_reg(7) unsigned short *current;

// CRO file offset 0xb95c.
extern "C" void battle_command_live_group_status_fields_selected()
{
    selected=statuses+index;
}

// CRO file offset 0xb988.
extern "C" void *battle_command_live_group_status_fields_recorder()
{
    return field<void *>(state,2812);
}

// CRO file offset 0xb998.
extern "C" unsigned battle_command_live_group_status_fields_actor_index()
{
    return state[2706];
}

// CRO file offset 0xb99c.
extern "C" __value_in_regs StatusCompare battle_command_live_group_status_fields_compare(unsigned actor)
{
    StatusCompare args={actor,previous+actor,current+actor}; return args;
}

// CRO file offset 0xb9e8.
extern "C" __value_in_regs StatusGroup battle_command_live_group_status_fields_current(unsigned actor)
{
    StatusGroup args={actor,current+index}; return args;
}
