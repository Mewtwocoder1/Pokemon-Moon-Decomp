#include "../../../leaf_fields.hpp"
using cro::field;
struct ResourceSearchArgs { void *state; unsigned index; unsigned result; };
__global_reg(6) unsigned index;
__global_reg(7) const unsigned *entry;

// CRO file offset 0x4009c.
extern "C" void battle_scene_live_resource_search_fields_lower_bound(int id,const unsigned *range,int match)
{
    if(id>match) index=range[1];
}

// CRO file offset 0x401a4.
extern "C" void battle_scene_live_resource_search_fields_upper_bound(int id,const unsigned *range,int match)
{
    if(id<match) index=range[1];
}

// CRO file offset 0x401e0.
extern "C" __value_in_regs ResourceSearchArgs battle_scene_live_resource_search_fields_result(void *state,unsigned index,unsigned offset)
{
    ResourceSearchArgs args={state,index,entry[offset/4]}; return args;
}
