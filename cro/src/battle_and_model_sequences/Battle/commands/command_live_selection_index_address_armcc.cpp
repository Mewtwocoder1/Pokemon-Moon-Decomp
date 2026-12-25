#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned cro_address_Battle_00a5c0[];
__global_reg(5) unsigned *selection;

// CRO file offset 0xa4e4.
extern "C" void battle_command_live_selection_index_address_selection()
{
    selection=cro_address_Battle_00a5c0;
}
