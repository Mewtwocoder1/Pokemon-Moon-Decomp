#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned mode;
__global_reg(7) unsigned alternate;

// CRO file offset 0x313f4.
extern "C" void battle_scene_live_transition_special_mode_mode()
{
    if(mode==4) mode=alternate;
}
