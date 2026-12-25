#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *event;
__global_reg(3) unsigned value;
__global_reg(4) unsigned clear;

// CRO file offset 0x8e148.
extern "C" void battle_event_live_value_reset_fields_value()
{
    field<unsigned short>(event,66)=value; field<unsigned short>(event,64)=clear;
}

// CRO file offset 0x8e168.
extern "C" void battle_event_live_value_reset_fields_history()
{
    field<unsigned short>(event,236)=clear;
}
