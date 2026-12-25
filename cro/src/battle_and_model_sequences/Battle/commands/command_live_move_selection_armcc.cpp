#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned char *entry;

// CRO file offset 0x3fcc.
extern "C" void battle_command_live_move_selection_entry(unsigned char *base)
{
    entry=base+2816;
}
