#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *state;

// CRO file offset 0x91594.
extern "C" unsigned battle_participant_live_controller_flag_set_active(unsigned active)
{
    if(active) state[2712]=1; else active=state[2712]; return active;
}
