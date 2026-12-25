#include "../../../leaf_fields.hpp"
using cro::field;
struct GroupArgs { void *actor; unsigned index; void *groups,*manager; };
__global_reg(6) unsigned char *state;
__global_reg(3) void *groups;
__global_reg(8) int duration;

// CRO file offset 0x5680c.
extern "C" void battle_effect_live_group_resource_fields_duration(int start,unsigned count,void *resource,int end)
{
    duration=end-start;
}

// CRO file offset 0x568d8.
extern "C" void battle_effect_live_group_resource_fields_groups()
{
    groups=field<void *>(state,344);
}

// CRO file offset 0x569dc.
extern "C" __value_in_regs GroupArgs battle_effect_live_group_resource_fields_group_args(void *actor,unsigned index)
{
    GroupArgs args={actor,index,field<void *>(state,344),0}; return args;
}

// CRO file offset 0x56a38.
extern "C" __value_in_regs GroupArgs battle_effect_live_group_resource_fields_manager(void *actor,unsigned index,void *group)
{
    GroupArgs args={actor,index,group,field<void *>(state,220)}; return args;
}
