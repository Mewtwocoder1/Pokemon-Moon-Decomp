#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *state;
__global_reg(1) unsigned char *owner;

// CRO file offset 0x77370.
extern "C" void battle_scene_live_animation_state_address_state()
{
    state=owner+452;
}
