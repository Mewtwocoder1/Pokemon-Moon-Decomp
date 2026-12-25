#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned count;
__global_reg(3) unsigned active;

// CRO file offset 0x2598.
extern "C" void battle_command_live_item_count_limit_limit(unsigned requested)
{
    if(requested>count) active=count;
}
