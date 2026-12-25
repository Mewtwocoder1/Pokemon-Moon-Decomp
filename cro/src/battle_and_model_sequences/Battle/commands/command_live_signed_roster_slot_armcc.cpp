#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) const signed char *slot;
__global_reg(6) int selected;

// CRO file offset 0xb30c.
extern "C" void battle_command_live_signed_roster_slot_selected()
{
    selected=*slot;
}
