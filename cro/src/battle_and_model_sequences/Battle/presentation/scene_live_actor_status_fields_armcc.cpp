#include "../../../leaf_fields.hpp"
using cro::field;
struct StatusArgs { unsigned enabled; unsigned char *actor; };
__global_reg(3) unsigned char *scene;

// CRO file offset 0x36a34.
extern "C" __value_in_regs StatusArgs battle_scene_live_actor_status_fields_second(unsigned enabled)
{
    StatusArgs args={enabled,field<unsigned char *>(scene,260)}; return args;
}

// CRO file offset 0x36a44.
extern "C" __value_in_regs StatusArgs battle_scene_live_actor_status_fields_fourth(unsigned enabled)
{
    StatusArgs args={enabled,field<unsigned char *>(scene,268)}; return args;
}
