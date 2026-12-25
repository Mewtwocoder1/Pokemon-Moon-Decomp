#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned child;
__global_reg(1) unsigned index;
__global_reg(6) unsigned group;

// CRO file offset 0x65794.
extern "C" void battle_message_live_layout_child_index_child()
{
    child=index+group;
}
