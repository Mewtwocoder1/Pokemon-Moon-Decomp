#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned parameter;

// CRO file offset 0xad3b4.
extern "C" void battle_message_live_dispatch_field_count_parameter()
{
    parameter=14;
}
