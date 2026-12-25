#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned mode;

// CRO file offset 0xbbe78.
extern "C" void battle_effect_live_event_mode_default_mode(unsigned type)
{
    mode=type==3?4:8;
}
