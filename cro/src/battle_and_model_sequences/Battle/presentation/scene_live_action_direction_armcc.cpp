#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *model;
__global_reg(2) unsigned alternate_direction;
__global_reg(3) unsigned default_direction;

// CRO file offsets 0x932ac and 0x932b0.
extern "C" void battle_scene_store_live_action_direction(unsigned direction)
{
    if(direction==4) model[744]=alternate_direction;
    else model[744]=default_direction;
}
