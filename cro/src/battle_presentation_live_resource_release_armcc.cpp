#include "battle_scene_teardown_armcc.cpp"

// The shutdown procedure retains the scene and its cleared resource value across release calls.
__global_reg(2) PresentationScene *release_scene;
__global_reg(6) void *released_resource;
__global_reg(1) void *resource_array;
__global_reg(3) void *resource_queue;
__global_reg(4) unsigned char *queue_entry;

// CRO file offset 0x3b8b8.
extern "C" void battle_presentation_reset_actor_order()
{
    release_scene->actorOrderReady = reinterpret_cast<unsigned>(released_resource);
}

// CRO file offsets 0x3b9a0 and 0x3ba4c.
extern "C" void battle_presentation_store_shutdown_phase(unsigned phase)
{
    release_scene->shutdownPhase = phase;
}

// CRO file offset 0x3ba20. The live view is the indexed actor slot's owner address.
extern "C" void battle_presentation_clear_actor_slot()
{
    field<void *>(resource_queue, 240) = released_resource;
}

// CRO file offsets 0x3bafc–0x3bf60. Clear owner fields at the releases' completion sites.
extern "C" void battle_presentation_clear_released_handles()
{
    release_scene->viewArchive = released_resource;
    release_scene->background = released_resource;
    release_scene->auxiliaryGroups = released_resource;
    release_scene->secondaryGroups = released_resource;
    release_scene->actorGroups = released_resource;
    release_scene->actorSecondary = released_resource;
    release_scene->actorTertiary = released_resource;
    release_scene->actorPrimary = released_resource;
    release_scene->effectArchive = released_resource;
    release_scene->cache = released_resource;
    release_scene->smallBuffer = released_resource;
    release_scene->largeBuffer = released_resource;
    release_scene->registry = released_resource;
    release_scene->controller = released_resource;
    release_scene->view = released_resource;
    release_scene->camera = released_resource;
    release_scene->world = released_resource;
    release_scene->poolAllocator = released_resource;
    release_scene->resourceArray = released_resource;
    release_scene->voice = released_resource;
    release_scene->secondaryWork = released_resource;
    release_scene->primaryWork = released_resource;
}

// CRO file offsets 0x3bfa0–0x3c104.
extern "C" void battle_presentation_clear_released_allocators()
{
    release_scene->baseAllocator = released_resource;
    release_scene->waitAllocator = released_resource;
    release_scene->waitHeap = released_resource;
    release_scene->effectHeap = released_resource;
    release_scene->fullPowerAllocator = released_resource;
    release_scene->temporaryAllocator = released_resource;
    release_scene->residentAllocator = released_resource;
}

// CRO file offset 0x3be58.
extern "C" void battle_presentation_capture_resource_queue()
{
    resource_queue = field<void *>(queue_entry, 152);
}

// CRO file offset 0x3bee8.
extern "C" void battle_presentation_capture_resource_array()
{
    resource_array = release_scene->resourceArray;
}

// CRO file offset 0x3bf2c.
extern "C" void *battle_presentation_get_secondary_work()
{
    return release_scene->secondaryWork;
}
