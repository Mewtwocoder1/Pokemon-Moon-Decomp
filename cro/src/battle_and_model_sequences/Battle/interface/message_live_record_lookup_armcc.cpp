#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned char *record;
__global_reg(7) unsigned index;

// CRO file offset 0xab36c.
extern "C" void battle_message_live_record_lookup_record(unsigned char *base)
{
    record=base+64*index;
}
