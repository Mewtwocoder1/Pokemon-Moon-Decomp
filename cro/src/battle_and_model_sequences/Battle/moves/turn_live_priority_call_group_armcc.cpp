#include "../../../leaf_fields.hpp"
using cro::field;
struct PriorityArgs { unsigned priority,move,modifier; };
extern "C" unsigned cro_target_Battle_priority_08031c(unsigned,void *,const void *,unsigned,PriorityArgs);
__global_reg(2) unsigned move;
__global_reg(8) unsigned modifier;
__global_reg(1) unsigned char *record;

// CRO file offset 0x1591c.
extern "C" unsigned battle_turn_live_priority_call_group_call(unsigned priority,unsigned mode)
{
    PriorityArgs args={priority,move,modifier};
    return cro_target_Battle_priority_08031c(mode,field<void *>(record,0),record+4,record[16],args);
}
