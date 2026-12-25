#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned count;

// CRO file offset 0x4206c.
extern "C" void battle_scene_live_selection_count_reset_count(unsigned char *scene)
{
    field<unsigned>(scene,92)=count;
}
