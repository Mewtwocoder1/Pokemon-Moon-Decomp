#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned flags;

// CRO file offset 0xd1768.
extern "C" void battle_effect_live_event_flag_set_flag()
{
    flags|=0x800000;
}
