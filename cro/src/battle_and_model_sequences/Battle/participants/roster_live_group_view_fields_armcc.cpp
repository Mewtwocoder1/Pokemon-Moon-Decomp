#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned char *state;
__global_reg(6) unsigned char *groups;
__global_reg(5) unsigned group;
__global_reg(4) unsigned char *entry;

// CRO file offset 0x27de4.
extern "C" void battle_roster_live_group_view_fields_groups()
{
    groups=state+1020;
}
