#include "../../../leaf_fields.hpp"
using cro::field;
struct CameraArgs { void *scene; unsigned mode; };

__global_reg(3) unsigned char *actor;

// CRO file offset 0x3ac94.
extern "C" unsigned battle_scene_live_camera_actor_fields_disabled()
{
    return actor[219];
}

// CRO file offset 0x3aca0.
extern "C" unsigned battle_scene_live_camera_actor_fields_active()
{
    return actor[218];
}
