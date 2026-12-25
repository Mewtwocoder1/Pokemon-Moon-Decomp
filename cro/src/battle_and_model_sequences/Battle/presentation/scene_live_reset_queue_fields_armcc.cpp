#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *scene;
__global_reg(6) unsigned index;
__global_reg(4) void *actor_list;
__global_reg(5) void *resource_list;

// CRO file offset 0x383a8.
extern "C" unsigned battle_scene_live_reset_queue_fields_active()
{
    return scene[564];
}

// CRO file offset 0x383f8.
extern "C" void battle_scene_live_reset_queue_fields_entry(void *queue,void **actors,void **resources)
{
    actor_list=actors[index]; resource_list=resources[index];
}

// CRO file offset 0x38464.
extern "C" bool battle_scene_live_reset_queue_fields_capacity()
{
    return index<32;
}

// CRO file offset 0x38498.
extern "C" void battle_scene_live_reset_queue_fields_finish(void *owner,unsigned active)
{
    scene[564]=active;
}
