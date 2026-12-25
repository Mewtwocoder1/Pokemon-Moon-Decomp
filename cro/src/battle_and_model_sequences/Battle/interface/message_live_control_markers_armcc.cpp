#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned marker;
__global_reg(5) unsigned newline;

// CRO file offset 0x98194.
extern "C" void battle_message_live_control_markers_marker()
{
    marker=48641;
}

// CRO file offset 0x9819c.
extern "C" void battle_message_live_control_markers_newline()
{
    newline=marker-251;
}

// CRO file offset 0x98214.
extern "C" bool battle_message_live_control_markers_second_code(unsigned current,unsigned index,unsigned count,unsigned second)
{
    return current==newline || second==newline;
}

// CRO file offset 0x98284.
extern "C" bool battle_message_live_control_markers_terminator(void *record,unsigned index,unsigned code)
{
    return code==48640 || code==marker;
}
