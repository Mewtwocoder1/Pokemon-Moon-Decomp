#include "../../../leaf_fields.hpp"
using cro::field;
struct ListArgs { unsigned index; void *event; unsigned slot; };
__global_reg(8) void **rosters;
__global_reg(2) unsigned index;
__global_reg(5) const unsigned char *slots;

// CRO file offset 0xc9ec8.
extern "C" void *battle_effect_live_roster_source_array_roster()
{
    return rosters[index];
}

// CRO file offset 0xc9f78.
extern "C" __value_in_regs ListArgs battle_effect_live_roster_source_array_slot(unsigned index,void *event)
{
    ListArgs args={index,event,*slots++}; return args;
}
