#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned result;

// CRO file offset 0xda474.
extern "C" void battle_effect_live_event_result_byte_store(unsigned flags,unsigned char *event)
{
    event[77]=result;
}
