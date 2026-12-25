#include "../../../leaf_fields.hpp"
using cro::field;
struct FlagArgs { void *owner; unsigned active; };
__global_reg(1) unsigned char *state;

// CRO file offset 0x43794.
extern "C" __value_in_regs FlagArgs battle_scene_live_secondary_flag_flag(void *owner,unsigned active)
{
    if(active) active=state[26]; FlagArgs args={owner,active}; return args;
}
