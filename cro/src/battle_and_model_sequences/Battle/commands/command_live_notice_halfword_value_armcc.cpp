#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *notice;

// CRO file offset 0xcc5c.
extern "C" void battle_command_live_notice_halfword_value_value(unsigned value)
{
    field<unsigned short>(notice,20)=value;
}
