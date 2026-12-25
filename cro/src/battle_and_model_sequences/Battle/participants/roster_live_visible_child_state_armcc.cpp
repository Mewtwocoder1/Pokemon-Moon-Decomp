#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *child_fields;
__global_reg(7) unsigned cleared;

// CRO file offset 0x9d85c.
extern "C" void battle_roster_reset_closed_child(unsigned closed)
{
    if(closed) child_fields[8]=cleared;
}
