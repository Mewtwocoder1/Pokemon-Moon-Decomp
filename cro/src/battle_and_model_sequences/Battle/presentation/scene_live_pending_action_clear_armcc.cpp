#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *scene;
__global_reg(6) unsigned clear;

// CRO file offset 0x470e4.
extern "C" void battle_scene_live_pending_action_clear_clear(unsigned action)
{
    if(action!=94||field<unsigned>(scene,192)!=1) field<unsigned>(scene,204)=clear;
}
