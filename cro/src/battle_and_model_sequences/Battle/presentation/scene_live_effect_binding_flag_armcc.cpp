#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *actor;

// CRO file offset 0x59598.
extern "C" void battle_scene_live_effect_binding_flag_flag(unsigned flag)
{
    actor[816]=flag;
}
