#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned variant;

// CRO file offset 0x3cee0.
extern "C" void battle_scene_live_actor_layout_variant_variant(unsigned char *layout)
{
    variant=layout[35];
}
