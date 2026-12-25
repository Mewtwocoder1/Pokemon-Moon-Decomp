#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned value;

// CRO file offset 0xd63fc.
extern "C" void battle_effect_live_event_secondary_byte_store(unsigned flags,unsigned char *event)
{
    event[77]=value;
}
