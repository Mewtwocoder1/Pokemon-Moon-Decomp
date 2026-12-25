#include "../../../leaf_fields.hpp"
using cro::field;
struct SortArgs { unsigned first,second; void *old_actor,*new_actor; }; struct DistanceArgs { unsigned first,second; float *old_distance,*new_distance; };
__global_reg(4) float *distance;
__global_reg(3) void **actors;

// CRO file offset 0x35d18.
extern "C" __value_in_regs DistanceArgs battle_scene_live_sorted_distance_pairs_distance(unsigned first,unsigned second,float *old_distance)
{
    DistanceArgs args={first,second,old_distance,distance+second}; return args;
}

// CRO file offset 0x35d38.
extern "C" __value_in_regs SortArgs battle_scene_live_sorted_distance_pairs_actor(unsigned first,unsigned second,void *old_actor)
{
    SortArgs args={first,second,old_actor,actors[second]}; return args;
}

// CRO file offset 0x35d40.
extern "C" void battle_scene_live_sorted_distance_pairs_swap(unsigned first,unsigned second,void *old_actor,void *new_actor)
{
    actors[first]=new_actor; actors[second]=old_actor;
}
