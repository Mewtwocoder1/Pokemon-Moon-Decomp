#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned mode;

// CRO file offset 0x3cb04.
extern "C" void battle_scene_live_actor_layout_mode_mode(unsigned char *layout)
{
    mode=layout[34];
}
