#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *slots;
__global_reg(5) unsigned char *state;

// CRO file offset 0xaa7b0.
extern "C" void battle_widget_live_global_selection_slots_slots()
{
    slots=state+30720;
}
