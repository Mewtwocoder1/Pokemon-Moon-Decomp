#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned offset;
__global_reg(2) unsigned clear;
__global_reg(1) unsigned char *state;

// CRO file offset 0x12a60.
extern "C" void battle_event_live_initialization_fields_offset()
{
    offset=8172;
}

// CRO file offset 0x12a7c.
extern "C" void battle_event_live_initialization_fields_clear()
{
    *reinterpret_cast<unsigned short *>(offset+reinterpret_cast<unsigned>(state))=clear;
}
