#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *selection;
__global_reg(8) unsigned reserved;

// CRO file offset 0x811f4.
extern "C" void battle_move_live_selection_result_fields_default_slots()
{
    selection[2]=reserved; selection[3]=reserved;
}
