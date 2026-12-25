#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *slots;
__global_reg(1) unsigned index;

// CRO file offset 0x2b1bc.
extern "C" void battle_item_live_selection_clear_slots(unsigned char *state)
{
    slots=state+5;
}
