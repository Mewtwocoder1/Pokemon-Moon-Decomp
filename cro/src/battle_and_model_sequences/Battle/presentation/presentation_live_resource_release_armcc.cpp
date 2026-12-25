#include "scene_teardown_armcc.cpp"

// The shutdown procedure retains the scene and its cleared resource value across release calls.
__global_reg(2) PresentationScene *release_scene;
__global_reg(6) void *released_resource;
__global_reg(1) void *resource_array;
__global_reg(3) void *resource_queue;
__global_reg(4) unsigned char *queue_entry;

// CRO file offset 0x3b8b8.
extern "C" void battle_presentation_reset_actor_order()
{
    release_scene->actor_order_ready = reinterpret_cast<unsigned>(released_resource);
}

// CRO file offsets 0x3b9a0 and 0x3ba4c.
extern "C" void battle_presentation_store_shutdown_phase(unsigned phase)
{
    release_scene->shutdown_phase = phase;
}

// CRO file offset 0x3ba20. The live view is the indexed actor slot's owner address.
extern "C" void battle_presentation_clear_actor_slot()
{
    field<void *>(resource_queue, 240) = released_resource;
}

// CRO file offsets 0x3bafc–0x3bf60. Clear owner fields at the releases' completion sites.
extern "C" void battle_presentation_clear_released_handles()
{
    release_scene->view_archive = released_resource;
    release_scene->background = released_resource;
    release_scene->auxiliary_groups = released_resource;
    release_scene->secondary_groups = released_resource;
    release_scene->actor_groups = released_resource;
    release_scene->actor_secondary = released_resource;
    release_scene->actor_tertiary = released_resource;
    release_scene->actor_primary = released_resource;
    release_scene->effect_archive = released_resource;
    release_scene->cache = released_resource;
    release_scene->small_buffer = released_resource;
    release_scene->large_buffer = released_resource;
    release_scene->registry = released_resource;
    release_scene->controller = released_resource;
    release_scene->view = released_resource;
    release_scene->camera = released_resource;
    release_scene->world = released_resource;
    release_scene->pool_allocator = released_resource;
    release_scene->scene_resource_array = released_resource;
    release_scene->voice = released_resource;
    release_scene->secondary_work = released_resource;
    release_scene->primary_work = released_resource;
}

// CRO file offsets 0x3bfa0–0x3c104.
extern "C" void battle_presentation_clear_released_allocators()
{
    release_scene->base_allocator = released_resource;
    release_scene->wait_allocator = released_resource;
    release_scene->wait_heap = released_resource;
    release_scene->effect_heap = released_resource;
    release_scene->full_power_allocator = released_resource;
    release_scene->temporary_allocator = released_resource;
    release_scene->resident_allocator = released_resource;
}

// CRO file offset 0x3be58.
extern "C" void battle_presentation_capture_resource_queue()
{
    resource_queue = field<void *>(queue_entry, 152);
}

// CRO file offset 0x3bee8.
extern "C" void battle_presentation_capture_resource_array()
{
    resource_array = release_scene->scene_resource_array;
}

// CRO file offset 0x3bf2c.
extern "C" void *battle_presentation_get_secondary_work()
{
    return release_scene->secondary_work;
}
