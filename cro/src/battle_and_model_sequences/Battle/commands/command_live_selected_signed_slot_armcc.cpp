#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned selected;

// CRO file offset 0xc254.
extern "C" int battle_command_live_selected_signed_slot_selected()
{
    return static_cast<signed char>(selected);
}
