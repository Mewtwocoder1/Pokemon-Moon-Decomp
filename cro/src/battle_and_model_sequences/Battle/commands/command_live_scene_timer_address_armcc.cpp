#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned cro_address_Battle_00a024[];
__global_reg(7) unsigned *timer;

// CRO file offset 0x9dec.
extern "C" void battle_command_live_scene_timer_address_timer()
{
    timer=cro_address_Battle_00a024;
}
