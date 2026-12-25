#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *scene;

// CRO file offset 0xe0964.
extern "C" unsigned battle_scene_live_resource_count_update_count()
{
    return field<unsigned>(scene,700);
}

// CRO file offset 0xe096c.
extern "C" void battle_scene_live_resource_count_update_store(unsigned count)
{
    field<unsigned>(scene,700)=count;
}
