#include "battle_scene_initialization_armcc.cpp"
__global_reg(2) ResourceNode *active_node;
__global_reg(7) unsigned in_use_value;

// CRO file offset 0x320b4.
extern "C" void battle_scene_mark_queue_node_active()
{
    active_node->inUse = in_use_value;
}

// CRO file offsets 0x32198, 0x321ac and 0x321b8.
extern "C" void battle_scene_mark_camera_dirty(void *camera)
{
    field<Byte>(camera, 56) = in_use_value;
}
