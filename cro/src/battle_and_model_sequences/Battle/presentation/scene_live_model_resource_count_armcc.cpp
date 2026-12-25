#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *scene;

// CRO file offset 0x4db4c.
extern "C" void *battle_scene_live_model_resource_count_registry()
{
    return field<void *>(scene,696);
}

// CRO file offset 0x4db54.
extern "C" unsigned battle_scene_live_model_resource_count_count()
{
    return field<unsigned>(scene,700);
}

// CRO file offset 0x4db5c.
extern "C" void battle_scene_live_model_resource_count_store(unsigned count)
{
    field<unsigned>(scene,700)=count;
}
