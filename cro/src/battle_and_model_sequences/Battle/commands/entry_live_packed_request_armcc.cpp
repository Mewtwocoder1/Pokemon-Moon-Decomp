#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned high_id;
__global_reg(6) unsigned layout_value;

// CRO file offset 0x5ae34.
extern "C" void battle_entry_live_packed_request_high_id(void *data,unsigned mode,unsigned packed)
{
    high_id=packed>>16;
}
