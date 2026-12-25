#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *actor;

// CRO file offset 0x79fd4.
extern "C" void *battle_scene_live_actor_data_handle_handle()
{
    return field<void *>(actor,252);
}
