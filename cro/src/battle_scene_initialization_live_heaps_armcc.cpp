#include "battle_scene_initialization_armcc.cpp"

// Live heap owner and current per-participant heap view.
__global_reg(1) unsigned char *scene_owner;
__global_reg(3) unsigned char *creature_heap_view;
__global_reg(5) unsigned char *trainer_heap_view;

struct SceneHeapValues { void *allocation; void *allocator; };

// CRO file offset 0x31718.
extern "C" __value_in_regs SceneHeapValues battle_scene_capture_temporary_allocator(void *allocation, void *allocator)
{
    if (allocation)
        allocator = field<void *>(scene_owner, 24);
    SceneHeapValues values = {allocation, allocator};
    return values;
}

// CRO file offset 0x31760.
extern "C" __value_in_regs SceneHeapValues battle_scene_capture_creature_allocator(void *allocation, void *allocator)
{
    if (allocation)
        allocator = field<void *>(creature_heap_view, 32);
    SceneHeapValues values = {allocation, allocator};
    return values;
}

// CRO file offsets 0x318d4 and 0x319bc.
extern "C" __value_in_regs SceneHeapValues battle_scene_capture_trainer_allocator(void *allocation, void *allocator)
{
    if (allocation)
        allocator = field<void *>(trainer_heap_view, 48);
    SceneHeapValues values = {allocation, allocator};
    return values;
}
